<div align="center" id="header">

<h1>ext-yuv</h1>

<h3>libyuv 1993 bound 1:1 into PHP 8.4+, linking the system libyuv</h3>


[![CI](https://img.shields.io/github/actions/workflow/status/php-io-extensions/yuv/ci.yml?style=flat-square&label=CI)](https://github.com/php-io-extensions/yuv/actions/workflows/ci.yml)
[![Packagist](https://img.shields.io/packagist/v/php-io-extensions/yuv?style=flat-square)](https://packagist.org/packages/php-io-extensions/yuv)
[![PHP](https://img.shields.io/packagist/dependency-v/php-io-extensions/yuv/php?style=flat-square&label=PHP)](https://packagist.org/packages/php-io-extensions/yuv)
[![License](https://img.shields.io/github/license/php-io-extensions/yuv?style=flat-square)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-linux_%7C_macos-blue?style=flat-square&logo=linux&logoColor=white)](https://chromium.googlesource.com/libyuv/libyuv)
[![OKF](https://img.shields.io/badge/OKF-0.2-6f42c1?style=flat-square&label=knowledge%20bundle)](.okf/index.md)
[![PIE](https://img.shields.io/badge/PIE-installable-4f5b93?style=flat-square&logo=php&logoColor=white)](https://github.com/php/pie)

</div>

Camera frames, scanouts, and window pixels do not share a layout. A Raven buffer is ARGB. A 16-bit panel wants RGB565. A 24-bit framebuffer wants RGB24 or RAW. Video arrives as I420 or NV12. Converting those planes in PHP, a byte at a time, is the slow path and an easy place to get the stride wrong.

<b>libyuv</b> is the C library Chrome uses for that conversion: ARGB and YUV in both directions, scale, rotate, and compare, with the CPU paths for the machine it was built on.

<b>The only problem?</b> PHP can't reach it. This extension binds the public C API one to one, under the C names. A plane is an integer address of the first row. The stride is bytes. The width and height are the C arguments, in the same order. It links the system libyuv. No defaults, no composites, no opinions: what the headers declare is what you call.

## Basic usage

```php
<?php
// 2×2 ARGB (stride 8) into ABGR. The address is the first row.
$ffi = FFI::cdef('void *malloc(size_t size); void free(void *ptr);');
$src = $ffi->malloc(16);
$dst = $ffi->malloc(16);
FFI::memcpy($src, hex2bin('112233ff445566807890abc001020304'), 16);
$srcAddr = $ffi->cast('uintptr_t*', FFI::addr($src))[0];
$dstAddr = $ffi->cast('uintptr_t*', FFI::addr($dst))[0];

echo ARGBToABGR($srcAddr, 8, $dstAddr, 8, 2, 2), "\n";          // 0
echo bin2hex(FFI::string($dst, 16)), "\n";                      // 332211ff66554480ab9078c003020104
echo ARGBToABGR(0, 8, $dstAddr, 8, 2, 2), "\n";                 // -1

$ffi->free($src);
$ffi->free($dst);
```

The same shape covers RGB565 (`ARGBToRGB565`), RGB24 (`ARGBToRGB24`), grey (`ARGBToI400`), and video (`I420ToARGB` takes Y, U, then V). An address is whatever your buffer already is: a framebuffer mapping, a Raven plane, or memory you allocated. `tests/CallersTest.php` records the bytes libyuv writes for one 2×2 input.

## Requirements

- PHP 8.4 or newer, NTS or ZTS, with `phpize` and `php-config`.
- A C compiler.
- libyuv `LIBYUV_VERSION` 1904 or newer. Functions added after 1904 are present when the installed libyuv has them. The header snapshot this package is generated from is 1993, commit `f3dfcf65a7f2a966ebb06a21a3aca97cb795d45d`.

```bash
# Debian Trixie, Ubuntu, Raspberry Pi OS. Trixie's libyuv is 1904.
sudo apt install build-essential php8.4-dev libyuv-dev

# macOS. There is no Homebrew formula. install-macos.sh builds libyuv.
xcode-select --install
brew install cmake jpeg-turbo
```

## Installation

### With PHP PIE (recommended)

```bash
pie install php-io-extensions/yuv
```

### Manually (install script)

```bash
git clone https://github.com/php-io-extensions/yuv.git
cd yuv

./install-debian-trixie.sh             # apt install libyuv-dev, then the php on PATH
./install-macos.sh                     # libyuv 1993 into /usr/local or $HOME/.local, then Homebrew php@8.4 and php@8.4-zts
./install-macos.sh /path/to/bin/php    # either script's mac form takes specific PHP binaries
```

On macOS, `/usr/local` is the prefix when that directory is writable. Otherwise the prefix is `$HOME/.local`. The dylib id is absolute, so the module loads without `DYLD_LIBRARY_PATH`.

### Manually (phpize)

```bash
phpize
./configure --with-yuv=/path/to/prefix   # the directory that contains include/libyuv/version.h
make -j"$(nproc 2>/dev/null || sysctl -n hw.ncpu)"
sudo make install
```

Then add `extension=yuv.so` to your `php.ini`, or to a file in the scan directory `php --ini` reports.

### Verify

```console
$ php --ri yuv

yuv

yuv support => enabled
Version => 0.11.0
libyuv => 1993
```

## API

The public C functions of `convert_from_argb.h`, `planar_functions.h`, `convert_argb.h`, `convert.h`, `convert_from.h`, `scale.h`, `scale_argb.h`, `scale_rgb.h`, `scale_uv.h`, `rotate.h`, `rotate_argb.h`, `compare.h`, `cpu_id.h`, and `video_common.h`. [SUPPORT.md](SUPPORT.md) lists each one. The knowledge bundle starts at [`.okf/index.md`](.okf/index.md). The full rules are in the [design spec](docs/superpowers/specs/2026-12-14-yuv-design.md).

### Translations

- **Plane pointers** (`uint8_t*`, `uint16_t*`, `int8_t*`, `int32_t*`, `float*`, and the dither matrix) are `int` addresses. The binding casts with `(uintptr_t)` and does not add an offset for a negative stride. Address `0` is passed through.
- **`int*` out-params** (`MJPGSize`'s width and height) are a by-ref `int`. `CpuId` writes `eax`, `ebx`, `ecx`, and `edx` into an `array` passed by reference. `TestCpuFlag` and `SetCpuFlags` are real functions; in the header they are static inline.
- **`YuvConstants` and `ArgbConstants`** are final classes. `kYuvI601Constants()` and the other `kYuv*` / `kYvu*` / `kArgb*` / `kAbgr*` / `kRgba*` / `kBgra*` functions return the library's own table. `pointer(): int` is that table's address. Matrix functions take the object.
- **Constants** are the C names: `LIBYUV_VERSION`, `FilterMode`, `RotationMode`, `FourCC`, and `kCpuHas*`.
- **`const char*`** (`ArmCpuCaps`, `RiscvCpuCaps`) is a `string`. `size_t` and the unsigned integer results are `int`. `float` parameters are `float`.
- **`ARGBToRGB565` and `ARGBToRGB565Dither`** are bound. The header marks both deprecated.
- **Not bound:** `row.h` and the other row headers, and the C++ `MJpegDecoder`. A `#define` alias (`ARGBToARGB` is `ARGBCopy`) is not a second function.

## License

MIT. libyuv is BSD. See [LICENSE](LICENSE).
