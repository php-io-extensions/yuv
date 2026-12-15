<?php

/** @generate-function-entries */

function ARGBCopy(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBToBGRA(int $src_argb, int $src_stride_argb, int $dst_bgra, int $dst_stride_bgra, int $width, int $height): int {}

function ARGBToABGR(int $src_argb, int $src_stride_argb, int $dst_abgr, int $dst_stride_abgr, int $width, int $height): int {}

function ARGBToRGBA(int $src_argb, int $src_stride_argb, int $dst_rgba, int $dst_stride_rgba, int $width, int $height): int {}

function ABGRToAR30(int $src_abgr, int $src_stride_abgr, int $dst_ar30, int $dst_stride_ar30, int $width, int $height): int {}

function ARGBToAR30(int $src_argb, int $src_stride_argb, int $dst_ar30, int $dst_stride_ar30, int $width, int $height): int {}

function ARGBToRGB24(int $src_argb, int $src_stride_argb, int $dst_rgb24, int $dst_stride_rgb24, int $width, int $height): int {}

function ARGBToRAW(int $src_argb, int $src_stride_argb, int $dst_raw, int $dst_stride_raw, int $width, int $height): int {}

function ARGBToRGB565(int $src_argb, int $src_stride_argb, int $dst_rgb565, int $dst_stride_rgb565, int $width, int $height): int {}

function ARGBToRGB565Dither(int $src_argb, int $src_stride_argb, int $dst_rgb565, int $dst_stride_rgb565, int $dither4x4, int $width, int $height): int {}

function ARGBToARGB1555(int $src_argb, int $src_stride_argb, int $dst_argb1555, int $dst_stride_argb1555, int $width, int $height): int {}

function ARGBToARGB4444(int $src_argb, int $src_stride_argb, int $dst_argb4444, int $dst_stride_argb4444, int $width, int $height): int {}

function ARGBToI444(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ARGBToI444Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

function ARGBToAR64(int $src_argb, int $src_stride_argb, int $dst_ar64, int $dst_stride_ar64, int $width, int $height): int {}

function ARGBToAB64(int $src_argb, int $src_stride_argb, int $dst_ab64, int $dst_stride_ab64, int $width, int $height): int {}

function ARGBToI422(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ABGRToI422(int $src_abgr, int $src_stride_abgr, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToI422Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

function ARGBToI420(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function ARGBToJ420(int $src_argb, int $src_stride_argb, int $dst_yj, int $dst_stride_yj, int $dst_uj, int $dst_stride_uj, int $dst_vj, int $dst_stride_vj, int $width, int $height): int {}

function ARGBToJ422(int $src_argb, int $src_stride_argb, int $dst_yj, int $dst_stride_yj, int $dst_uj, int $dst_stride_uj, int $dst_vj, int $dst_stride_vj, int $width, int $height): int {}

function ARGBToJ444(int $src_argb, int $src_stride_argb, int $dst_yj, int $dst_stride_yj, int $dst_uj, int $dst_stride_uj, int $dst_vj, int $dst_stride_vj, int $width, int $height): int {}

function ARGBToJ400(int $src_argb, int $src_stride_argb, int $dst_yj, int $dst_stride_yj, int $width, int $height): int {}

function ABGRToJ420(int $src_abgr, int $src_stride_abgr, int $dst_yj, int $dst_stride_yj, int $dst_uj, int $dst_stride_uj, int $dst_vj, int $dst_stride_vj, int $width, int $height): int {}

function ABGRToJ422(int $src_abgr, int $src_stride_abgr, int $dst_yj, int $dst_stride_yj, int $dst_uj, int $dst_stride_uj, int $dst_vj, int $dst_stride_vj, int $width, int $height): int {}

function ABGRToJ400(int $src_abgr, int $src_stride_abgr, int $dst_yj, int $dst_stride_yj, int $width, int $height): int {}

function RGBAToJ400(int $src_rgba, int $src_stride_rgba, int $dst_yj, int $dst_stride_yj, int $width, int $height): int {}

function ARGBToI400(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function ARGBToNV12(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ARGBToNV12Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToNV16(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToNV16Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToNV24(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToNV24Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToNV21Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

function ARGBToNV21(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ARGBToP010(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToP010Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToP210(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToP210Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToP410(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function ARGBToP410Matrix(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, ArgbConstants $argbconstants, int $width, int $height): int {}
#endif

function ABGRToNV12(int $src_abgr, int $src_stride_abgr, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function ABGRToNV21(int $src_abgr, int $src_stride_abgr, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

function ARGBToYUY2(int $src_argb, int $src_stride_argb, int $dst_yuy2, int $dst_stride_yuy2, int $width, int $height): int {}

function ARGBToUYVY(int $src_argb, int $src_stride_argb, int $dst_uyvy, int $dst_stride_uyvy, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function RAWToNV21(int $src_raw, int $src_stride_raw, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function RGB24ToNV12(int $src_rgb24, int $src_stride_rgb24, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function RAWToJNV21(int $src_raw, int $src_stride_raw, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

