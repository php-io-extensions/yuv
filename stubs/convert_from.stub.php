<?php

/** @generate-function-entries */

function I420ToI010(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I420ToI012(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I420ToI422(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I400Copy(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function I420ToNV12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function I420ToNV21(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function I420ToP010(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function I422ToP210(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function I444ToP410(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function I420ToP210(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

#if LIBYUV_VERSION >= 1993
function I420ToP410(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}
#endif

function I420ToYUY2(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_yuy2, int $dst_stride_yuy2, int $width, int $height): int {}

function I420ToUYVY(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_uyvy, int $dst_stride_uyvy, int $width, int $height): int {}

function ConvertFromI420(int $y, int $y_stride, int $u, int $u_stride, int $v, int $v_stride, int $dst_sample, int $dst_sample_stride, int $width, int $height, int $fourcc): int {}

