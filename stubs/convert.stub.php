<?php

/** @generate-function-entries */

#if LIBYUV_VERSION >= 1993
function I444ToI422(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

function I444ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I444ToNV12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function I444ToNV21(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

function I422ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I422ToI444(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I422ToI210(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function MM21ToNV12(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function MM21ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function MM21ToYUY2(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_yuy2, int $dst_stride_yuy2, int $width, int $height): int {}

function MT2TToP010(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function I422ToNV12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function I422ToNV21(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

function I420Copy(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I420ToI444(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I010Copy(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I010ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I210ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I210ToI422(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I410ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I410ToI444(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I012ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I212ToI422(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I212ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I412ToI444(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I412ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function P010ToNV12(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function I410ToI210(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

function I410ToI010(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I210ToI010(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I010ToI410(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I210ToI410(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I010ToP010(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function I010ToNV12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function I210ToP210(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function I410ToP410(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function I012ToP012(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function I212ToP212(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function I412ToP412(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function I400ToI420(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function J420ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I400ToNV21(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

function NV12ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function NV21ToI420(int $src_y, int $src_stride_y, int $src_vu, int $src_stride_vu, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function NV16ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function NV24ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

function NV12ToNV24(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function NV16ToNV24(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function NV24ToNV16(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function NV16ToNV12(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function NV24ToNV12(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function P010ToI010(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function P210ToI210(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P410ToI410(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P010ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P210ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P410ToI420(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

function P012ToI012(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function P010ToP410(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function P210ToP410(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function P410ToP210(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P210ToP010(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P410ToP010(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function YUY2ToI420(int $src_yuy2, int $src_stride_yuy2, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function UYVYToI420(int $src_uyvy, int $src_stride_uyvy, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function AYUVToNV12(int $src_ayuv, int $src_stride_ayuv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function AYUVToNV21(int $src_ayuv, int $src_stride_ayuv, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

function Android420ToI420(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_pixel_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ARGBToI420Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

function ARGBToI420Alpha(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_a, int $dst_stride_a, int $width, int $height): int {}

function BGRAToI420(int $src_bgra, int $src_stride_bgra, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function ABGRToI420(int $src_abgr, int $src_stride_abgr, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function AR30ToI420(int $src_ar30, int $src_stride_ar30, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function AB30ToI420(int $src_ab30, int $src_stride_ab30, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function BGRAToI422(int $src_bgra, int $src_stride_bgra, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function RGBAToI422(int $src_rgba, int $src_stride_rgba, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

function RGBAToI420(int $src_rgba, int $src_stride_rgba, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RGB24ToI420(int $src_rgb24, int $src_stride_rgb24, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RGB24ToJ420(int $src_rgb24, int $src_stride_rgb24, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RAWToI420(int $src_raw, int $src_stride_raw, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RAWToI444(int $src_raw, int $src_stride_raw, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RAWToJ420(int $src_raw, int $src_stride_raw, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RAWToJ444(int $src_raw, int $src_stride_raw, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RGB565ToI420(int $src_rgb565, int $src_stride_rgb565, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function ARGB1555ToI420(int $src_argb1555, int $src_stride_argb1555, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function ARGB4444ToI420(int $src_argb4444, int $src_stride_argb4444, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function RGB24ToJ400(int $src_rgb24, int $src_stride_rgb24, int $dst_yj, int $dst_stride_yj, int $width, int $height): int {}

function RAWToJ400(int $src_raw, int $src_stride_raw, int $dst_yj, int $dst_stride_yj, int $width, int $height): int {}

#if defined(HAVE_LIBYUV_MJPG)
function MJPGToI420(int $sample, int $sample_size, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $src_width, int $src_height, int $dst_width, int $dst_height): int {}
#endif

#if defined(HAVE_LIBYUV_MJPG)
function MJPGToNV21(int $sample, int $sample_size, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $src_width, int $src_height, int $dst_width, int $dst_height): int {}
#endif

#if defined(HAVE_LIBYUV_MJPG)
function MJPGToNV12(int $sample, int $sample_size, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $src_width, int $src_height, int $dst_width, int $dst_height): int {}
#endif

#if defined(HAVE_LIBYUV_MJPG)
function MJPGSize(int $sample, int $sample_size, int & $width, int & $height): int {}
#endif

function ConvertToI420(int $sample, int $sample_size, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $crop_x, int $crop_y, int $src_width, int $src_height, int $crop_width, int $crop_height, int $rotation, int $fourcc): int {}

