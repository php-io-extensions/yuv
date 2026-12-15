#!/bin/bash

# Builds libyuv 1993 with libjpeg when this machine does not already have it,
# then builds ext-yuv into each PHP given.
#
#   ./install-macos.sh                      # Homebrew php@8.4 (NTS) and php@8.4-zts
#   ./install-macos.sh /path/to/bin/php ... # specific PHP binaries
#   YUV_CONFIGURE="--enable-yuv-probes" ./install-macos.sh
#
# /usr/local is the prefix when it is writable. Otherwise the prefix is
# $HOME/.local. The dylib id is absolute ($PREFIX/lib/libyuv.dylib), so the
# PHP module finds it without DYLD_LIBRARY_PATH.
#
# For each PHP: phpize/configure/make in a temp copy, copy the .so into that
# PHP's extension_dir, re-sign it ad hoc, and enable it with 30-yuv.ini.

set -Eeuo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
LIBYUV_COMMIT="f3dfcf65a7f2a966ebb06a21a3aca97cb795d45d"
LIBYUV_URL="https://chromium.googlesource.com/libyuv/libyuv"
SOURCES=(config.m4 php_yuv.h src stubs)
INI_NAME="30-yuv.ini"

die() { printf '✖ %s\n' "$*" >&2; exit 1; }
warn() { printf '⚠ %s\n' "$*" >&2; }
step() { printf '▶ %s\n' "$*"; }

php_last() {
    "$1" -r "$2" | tail -1
}

[[ "$(uname -s)" == "Darwin" ]] || die "This installer targets macOS; on Debian or Raspberry Pi OS use install-debian-trixie.sh."

if [[ -w /usr/local ]]; then
    PREFIX="/usr/local"
else
    PREFIX="${HOME}/.local"
    warn "/usr/local is not writable; libyuv prefix is ${PREFIX}"
fi
mkdir -p "${PREFIX}/include" "${PREFIX}/lib"

jpeg_prefix() {
    local candidate
    for candidate in /opt/homebrew/opt/jpeg-turbo /usr/local/opt/jpeg-turbo /opt/homebrew/opt/jpeg /usr/local/opt/jpeg; do
        if [[ -d "${candidate}/include" ]]; then
            printf '%s\n' "$candidate"
            return 0
        fi
    done
    return 1
}

libyuv_ready() {
    local header="${PREFIX}/include/libyuv/version.h"
    local lib="${PREFIX}/lib/libyuv.dylib"
    [[ -r "$header" && -r "$lib" ]] || return 1
    grep -q 'LIBYUV_VERSION 1993' "$header" || return 1
    nm -gU "$lib" | grep -q ' _MJPGToI420$' || return 1
    otool -D "$lib" | grep -qx "${PREFIX}/lib/libyuv.dylib"
}

if libyuv_ready; then
    step "libyuv 1993 with JPEG is already at ${PREFIX}"
else
    JPEG="$(jpeg_prefix)" || die "libjpeg not found. brew install jpeg-turbo"
    command -v cmake >/dev/null 2>&1 || die "cmake not found"
    command -v git >/dev/null 2>&1 || die "git not found"
    SRC="$(mktemp -d "${TMPDIR:-/tmp}/libyuv-src.XXXXXX")"
    BUILD="$(mktemp -d "${TMPDIR:-/tmp}/libyuv-build.XXXXXX")"
    trap 'rm -rf "$SRC" "$BUILD"' EXIT
    step "Fetching libyuv ${LIBYUV_COMMIT}"
    git -C "$SRC" init -q
    git -C "$SRC" remote add origin "$LIBYUV_URL"
    git -C "$SRC" fetch --depth 1 origin "$LIBYUV_COMMIT"
    git -C "$SRC" checkout --detach FETCH_HEAD
    step "Building libyuv into ${PREFIX} (libjpeg ${JPEG})"
    cmake -S "$SRC" -B "$BUILD" \
        -DCMAKE_BUILD_TYPE=Release \
        -DCMAKE_INSTALL_PREFIX="$PREFIX" \
        -DCMAKE_INSTALL_NAME_DIR="${PREFIX}/lib" \
        -DCMAKE_PREFIX_PATH="$JPEG" \
        -DUNIT_TEST=OFF \
        -DLIBYUV_DISABLE_JPEG=OFF
    cmake --build "$BUILD" -j"$(sysctl -n hw.ncpu)"
    cmake --install "$BUILD"
    rm -rf "$SRC" "$BUILD"
    trap - EXIT
    libyuv_ready || die "libyuv installed at ${PREFIX} but the version, JPEG symbol, or dylib id does not match"
fi

if [[ $# -gt 0 ]]; then
    PHP_BINS=("$@")
else
    PHP_BINS=(/opt/homebrew/opt/php@8.4/bin/php /opt/homebrew/opt/php@8.4-zts/bin/php)
fi

BUILD_DIR=""
cleanup() { if [[ -n "$BUILD_DIR" ]]; then rm -rf "$BUILD_DIR"; fi; }
trap cleanup EXIT

for PHP_BIN in "${PHP_BINS[@]}"; do
    BIN_DIR="$(dirname "$PHP_BIN")"
    PHPIZE="${BIN_DIR}/phpize"
    PHP_CONFIG="${BIN_DIR}/php-config"
    for tool in "$PHP_BIN" "$PHPIZE" "$PHP_CONFIG"; do
        [[ -x "$tool" ]] || die "$tool not found or not executable"
    done

    step "Building for $(php_last "$PHP_BIN" 'echo PHP_VERSION, PHP_ZTS ? " ZTS" : " NTS";') (${PHP_BIN})"
    BUILD_DIR="$(mktemp -d "${TMPDIR:-/tmp}/yuv-build.XXXXXX")"
    export COPYFILE_DISABLE=1
    for f in "${SOURCES[@]}"; do
        cp -R "${SCRIPT_DIR}/${f}" "${BUILD_DIR}/"
    done
    if ! (cd "$BUILD_DIR" \
        && "$PHPIZE" \
        && ./configure --with-yuv="${PREFIX}" ${YUV_CONFIGURE:-} --with-php-config="$PHP_CONFIG" \
        && make -j"$(sysctl -n hw.ncpu)") >"${BUILD_DIR}/build.log" 2>&1; then
        tail -40 "${BUILD_DIR}/build.log" >&2
        die "Build failed for ${PHP_BIN}"
    fi

    EXT_DIR="$(php_last "$PHP_BIN" 'echo ini_get("extension_dir");')"
    SCAN_DIR="$(php_last "$PHP_BIN" 'echo PHP_CONFIG_FILE_SCAN_DIR;')"
    [[ -d "$EXT_DIR" ]] || die "extension_dir ${EXT_DIR} does not exist"
    [[ -n "$SCAN_DIR" && -d "$SCAN_DIR" ]] || die "conf.d scan dir '${SCAN_DIR}' does not exist"

    install -m 0755 "${BUILD_DIR}/modules/yuv.so" "${EXT_DIR}/yuv.so"
    codesign --force --sign - "${EXT_DIR}/yuv.so" >/dev/null 2>&1
    if grep -lqE '^[[:space:]]*extension[[:space:]]*=[[:space:]]*"?([^"]*/)?yuv(\.so)?"?[[:space:]]*$' "${SCAN_DIR}"/*.ini 2>/dev/null; then
        warn "an ini in ${SCAN_DIR} already loads yuv; kept"
    else
        printf 'extension=yuv\n' > "${SCAN_DIR}/${INI_NAME}"
    fi

    "$PHP_BIN" -r 'exit(extension_loaded("yuv") ? 0 : 1);' || die "yuv did not load in ${PHP_BIN}"
    step "Installed ${EXT_DIR}/yuv.so, enabled by ${SCAN_DIR}/${INI_NAME}"

    rm -rf "$BUILD_DIR"
    BUILD_DIR=""
done
