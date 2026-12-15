---
type: Runbook
title: Build, generate, test
description: Building ext-yuv on macOS and Debian, regenerating the sources, and running Pest.
resource: install-macos.sh
tags: [yuv, build]
status: draft
stale_after: 2027-06-15
generated: { by: grok/4.7, at: 2026-12-15T03:15:00Z }
---

# Build, generate, test

1. macOS: `./install-macos.sh`. It builds libyuv commit `f3dfcf65a7f2a966ebb06a21a3aca97cb795d45d` with libjpeg when the prefix does not already have LIBYUV_VERSION 1993, a `MJPGToI420` export, and an absolute dylib id. The prefix is `/usr/local` when that directory is writable, otherwise `$HOME/.local`. It then builds for Homebrew `php@8.4` and `php@8.4-zts`, signs ad hoc, and writes `30-yuv.ini`. Needs `cmake` and `jpeg-turbo`.
2. Debian/Pi: `./install-debian-trixie.sh`. It runs `apt install libyuv-dev` when `/usr/include/libyuv/version.h` is missing, and does not build a second libyuv. Trixie's package is LIBYUV_VERSION 1904, so the 1993-only functions are absent.
3. Probe build: `YUV_CONFIGURE=--enable-yuv-probes` with either script, or `./configure --with-yuv=DIR --enable-yuv-probes`. Never ship one.
4. Sources: `php tools/generate.php "$HOME/.local/include/libyuv" /path/to/trixie/include/libyuv`, then `php /opt/homebrew/opt/php@8.4/lib/php/build/gen_stub.php stubs`. Commit stubs, sources, arginfo, `SUPPORT.md`, `bindings.json`, and the three `tools/*.txt` lists together.
5. Pest on both builds: `php -d memory_limit=128M vendor/bin/pest`. The suite needs `ffi`. Planes are `malloc` addresses. After the suite, delete `vendor` and `composer.lock`.
6. CI (`.github/workflows/ci.yml`) is the same matrix as the other extensions: `ubuntu-24.04` and `macos-15`, PHP 8.4 and 8.5, NTS and ZTS. Neither runner image ships libyuv, so the job builds commit `f3dfcf65a7f2a966ebb06a21a3aca97cb795d45d` with libjpeg into the runner temp directory and configures `--with-yuv` at that prefix.
