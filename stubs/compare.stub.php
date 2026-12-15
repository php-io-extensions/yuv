<?php

/** @generate-function-entries */

function HashDjb2(int $src, int $count, int $seed): int {}

function ComputeHammingDistance(int $src_a, int $src_b, int $count): int {}

function ARGBDetect(int $argb, int $stride_argb, int $width, int $height): int {}

function ComputeSumSquareError(int $src_a, int $src_b, int $count): int {}

function ComputeSumSquareErrorPlane(int $src_a, int $stride_a, int $src_b, int $stride_b, int $width, int $height): int {}

function SumSquareErrorToPsnr(int $sse, int $count): float {}

function CalcFramePsnr(int $src_a, int $stride_a, int $src_b, int $stride_b, int $width, int $height): float {}

function I420Psnr(int $src_y_a, int $stride_y_a, int $src_u_a, int $stride_u_a, int $src_v_a, int $stride_v_a, int $src_y_b, int $stride_y_b, int $src_u_b, int $stride_u_b, int $src_v_b, int $stride_v_b, int $width, int $height): float {}

function CalcFrameSsim(int $src_a, int $stride_a, int $src_b, int $stride_b, int $width, int $height): float {}

function I420Ssim(int $src_y_a, int $stride_y_a, int $src_u_a, int $stride_u_a, int $src_v_a, int $stride_v_a, int $src_y_b, int $stride_y_b, int $src_u_b, int $stride_u_b, int $src_v_b, int $stride_v_b, int $width, int $height): float {}

