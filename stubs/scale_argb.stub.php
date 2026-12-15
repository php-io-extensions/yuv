<?php

/** @generate-function-entries */

function ARGBScale(int $src_argb, int $src_stride_argb, int $src_width, int $src_height, int $dst_argb, int $dst_stride_argb, int $dst_width, int $dst_height, int $filtering): int {}

function ARGBScaleClip(int $src_argb, int $src_stride_argb, int $src_width, int $src_height, int $dst_argb, int $dst_stride_argb, int $dst_width, int $dst_height, int $clip_x, int $clip_y, int $clip_width, int $clip_height, int $filtering): int {}

function YUVToARGBScaleClip(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_fourcc, int $src_width, int $src_height, int $dst_argb, int $dst_stride_argb, int $dst_fourcc, int $dst_width, int $dst_height, int $clip_x, int $clip_y, int $clip_width, int $clip_height, int $filtering): int {}

