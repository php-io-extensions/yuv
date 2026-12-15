<?php

/** @generate-function-entries */

function I420Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function I422Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function I444Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function I010Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function I210Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function I410Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function NV12ToI420Rotate(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function Android420ToI420Rotate(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $src_pixel_stride_uv, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $rotation): int {}

function RotatePlane(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height, int $mode): int {}

function RotatePlane90(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height): void {}

function RotatePlane180(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height): void {}

function RotatePlane270(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height): void {}

function RotatePlane_16(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height, int $mode): int {}

function SplitRotateUV(int $src_uv, int $src_stride_uv, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $mode): int {}

function SplitRotateUV90(int $src, int $src_stride, int $dst_a, int $dst_stride_a, int $dst_b, int $dst_stride_b, int $width, int $height): void {}

function SplitRotateUV180(int $src, int $src_stride, int $dst_a, int $dst_stride_a, int $dst_b, int $dst_stride_b, int $width, int $height): void {}

function SplitRotateUV270(int $src, int $src_stride, int $dst_a, int $dst_stride_a, int $dst_b, int $dst_stride_b, int $width, int $height): void {}

function TransposePlane(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height): void {}

function SplitTransposeUV(int $src, int $src_stride, int $dst_a, int $dst_stride_a, int $dst_b, int $dst_stride_b, int $width, int $height): void {}

