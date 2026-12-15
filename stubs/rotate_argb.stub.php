<?php

/** @generate-function-entries */

function ARGBRotate(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $src_width, int $src_height, int $mode): int {}

#if LIBYUV_VERSION >= 1993
function RGBRotate(int $src_rgb, int $src_stride_rgb, int $dst_rgb, int $dst_stride_rgb, int $src_width, int $src_height, int $mode): int {}
#endif

