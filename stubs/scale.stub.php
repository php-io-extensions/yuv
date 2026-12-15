<?php

/** @generate-function-entries */

function ScalePlane(int $src, int $src_stride, int $src_width, int $src_height, int $dst, int $dst_stride, int $dst_width, int $dst_height, int $filtering): int {}

function ScalePlane_16(int $src, int $src_stride, int $src_width, int $src_height, int $dst, int $dst_stride, int $dst_width, int $dst_height, int $filtering): int {}

function ScalePlane_12(int $src, int $src_stride, int $src_width, int $src_height, int $dst, int $dst_stride, int $dst_width, int $dst_height, int $filtering): int {}

function I420Scale(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I420Scale_16(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I420Scale_12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I444Scale(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I444Scale_16(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I444Scale_12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I422Scale(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I422Scale_16(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function I422Scale_12(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $dst_width, int $dst_height, int $filtering): int {}

function NV12Scale(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $dst_width, int $dst_height, int $filtering): int {}

#if LIBYUV_VERSION >= 1993
function NV16Scale(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $dst_width, int $dst_height, int $filtering): int {}
#endif

function NV24Scale(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $dst_width, int $dst_height, int $filtering): int {}

#if LIBYUV_VERSION >= 1993
function P010Scale(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $dst_width, int $dst_height, int $filtering): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P210Scale(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $dst_width, int $dst_height, int $filtering): int {}
#endif

#if LIBYUV_VERSION >= 1993
function P410Scale(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $src_width, int $src_height, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $dst_width, int $dst_height, int $filtering): int {}
#endif

