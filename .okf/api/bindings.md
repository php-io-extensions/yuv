---
type: API
title: Bindings
description: What ext-yuv binds, under which names, and how plane addresses cross.
resource: tools/bound.txt
tags: [yuv, libyuv, api]
status: draft
stale_after: 2027-06-15
generated: { by: grok/4.7, at: 2026-12-15T03:10:00Z }
---

# Bindings

478 C functions from the public headers, plus `TestCpuFlag`, `SetCpuFlags`, and `CpuId`. `AArch64CpuCaps` is one PHP function: the Linux declaration takes `hwcap` and `hwcap2`, and the other declaration takes none. 57 of the generated functions exist only in LIBYUV_VERSION 1993 (`tools/since-1993.txt`) and are compiled under `#if LIBYUV_VERSION >= 1993`.

Headers, in the order the callers need: `convert_from_argb.h`, `planar_functions.h`, `convert_argb.h`, then `convert.h`, `convert_from.h`, `scale.h`, `scale_argb.h`, `scale_rgb.h`, `scale_uv.h`, `rotate.h`, `rotate_argb.h`, `compare.h`, `cpu_id.h`, `video_common.h`.

A plane pointer is an `int` address of the first row. Stride is bytes. The binding casts with `(uintptr_t)` and does not adjust for a negative stride. Address `0` is passed through. libyuv's `int` return (`0` or `-1`) is the PHP return.

`YuvConstants` and `ArgbConstants` are final classes with a private constructor and `pointer(): int`. `kYuvI601Constants()` and the other exported `kYuv*` / `kYvu*` / `kArgb*` / `kAbgr*` / `kRgba*` / `kBgra*` symbols return the library's own table. Matrix functions take the object.

`MJPGSize` writes width and height through by-ref `int`s. `CpuId` writes four registers into an `array` passed by reference. `const char*` paths are strings.

`ARGBToRGB565` and `ARGBToRGB565Dither` are bound. The header marks both deprecated.

Not bound: `row.h`, `rotate_row.h`, `scale_row.h`, `compare_row.h`, `row_sve.h`, `cpu_support.h`, the C++ `mjpeg_decoder.h`, and the global `cpu_info_`. A `#define` alias is not a second function. A repeated prototype is bound once.

`MJPGToI420`, `MJPGToNV12`, `MJPGToNV21`, `MJPGToARGB`, and `MJPGSize` are registered when the linked libyuv exports `MJPGToI420`.
