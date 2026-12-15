<?php

/** @generate-function-entries */

function CopyPlane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): void {}

function CopyPlane_16(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): void {}

function Convert16To8Plane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $scale, int $width, int $height): void {}

function Convert8To16Plane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $bits, int $width, int $height): void {}

function Convert8To8Plane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $scale, int $bias, int $width, int $height): void {}

function SetPlane(int $dst_y, int $dst_stride_y, int $width, int $height, int $value): void {}

function DetilePlane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height, int $tile_height): int {}

function DetilePlane_16(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height, int $tile_height): int {}

function DetileSplitUVPlane(int $src_uv, int $src_stride_uv, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $tile_height): void {}

function DetileToYUY2(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_yuy2, int $dst_stride_yuy2, int $width, int $height, int $tile_height): void {}

function SplitUVPlane(int $src_uv, int $src_stride_uv, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): void {}

function MergeUVPlane(int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_uv, int $dst_stride_uv, int $width, int $height): void {}

function SplitUVPlane_16(int $src_uv, int $src_stride_uv, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $depth): void {}

function MergeUVPlane_16(int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_uv, int $dst_stride_uv, int $width, int $height, int $depth): void {}

function ConvertToMSBPlane_16(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height, int $depth): void {}

function ConvertToLSBPlane_16(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height, int $depth): void {}

function HalfMergeUVPlane(int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_uv, int $dst_stride_uv, int $width, int $height): void {}

function SwapUVPlane(int $src_uv, int $src_stride_uv, int $dst_vu, int $dst_stride_vu, int $width, int $height): void {}

function SplitRGBPlane(int $src_rgb, int $src_stride_rgb, int $dst_r, int $dst_stride_r, int $dst_g, int $dst_stride_g, int $dst_b, int $dst_stride_b, int $width, int $height): void {}

function MergeRGBPlane(int $src_r, int $src_stride_r, int $src_g, int $src_stride_g, int $src_b, int $src_stride_b, int $dst_rgb, int $dst_stride_rgb, int $width, int $height): void {}

function SplitARGBPlane(int $src_argb, int $src_stride_argb, int $dst_r, int $dst_stride_r, int $dst_g, int $dst_stride_g, int $dst_b, int $dst_stride_b, int $dst_a, int $dst_stride_a, int $width, int $height): void {}

function MergeARGBPlane(int $src_r, int $src_stride_r, int $src_g, int $src_stride_g, int $src_b, int $src_stride_b, int $src_a, int $src_stride_a, int $dst_argb, int $dst_stride_argb, int $width, int $height): void {}

function MergeXR30Plane(int $src_r, int $src_stride_r, int $src_g, int $src_stride_g, int $src_b, int $src_stride_b, int $dst_ar30, int $dst_stride_ar30, int $width, int $height, int $depth): void {}

function MergeAR64Plane(int $src_r, int $src_stride_r, int $src_g, int $src_stride_g, int $src_b, int $src_stride_b, int $src_a, int $src_stride_a, int $dst_ar64, int $dst_stride_ar64, int $width, int $height, int $depth): void {}

function MergeARGB16To8Plane(int $src_r, int $src_stride_r, int $src_g, int $src_stride_g, int $src_b, int $src_stride_b, int $src_a, int $src_stride_a, int $dst_argb, int $dst_stride_argb, int $width, int $height, int $depth): void {}

function I400ToI400(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function I422Copy(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I444Copy(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I210Copy(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I410Copy(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function NV12Copy(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function NV21Copy(int $src_y, int $src_stride_y, int $src_vu, int $src_stride_vu, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}

function YUY2ToI422(int $src_yuy2, int $src_stride_yuy2, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function UYVYToI422(int $src_uyvy, int $src_stride_uyvy, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function YUY2ToNV12(int $src_yuy2, int $src_stride_yuy2, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function UYVYToNV12(int $src_uyvy, int $src_stride_uyvy, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function NV12ToNV21(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_vu, int $dst_stride_vu, int $width, int $height): int {}
#endif

function YUY2ToY(int $src_yuy2, int $src_stride_yuy2, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function UYVYToY(int $src_uyvy, int $src_stride_uyvy, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function I420ToI400(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function I420Mirror(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function I400Mirror(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function NV12Mirror(int $src_y, int $src_stride_y, int $src_uv, int $src_stride_uv, int $dst_y, int $dst_stride_y, int $dst_uv, int $dst_stride_uv, int $width, int $height): int {}

function ARGBMirror(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function RGB24Mirror(int $src_rgb24, int $src_stride_rgb24, int $dst_rgb24, int $dst_stride_rgb24, int $width, int $height): int {}

function MirrorPlane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): void {}

#if LIBYUV_VERSION >= 1993
function MirrorPlane_16(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, int $width, int $height): void {}
#endif

function MirrorUVPlane(int $src_uv, int $src_stride_uv, int $dst_uv, int $dst_stride_uv, int $width, int $height): void {}

function RAWToRGB24(int $src_raw, int $src_stride_raw, int $dst_rgb24, int $dst_stride_rgb24, int $width, int $height): int {}

function I420Rect(int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $x, int $y, int $width, int $height, int $value_y, int $value_u, int $value_v): int {}

function ARGBRect(int $dst_argb, int $dst_stride_argb, int $dst_x, int $dst_y, int $width, int $height, int $value): int {}

function ARGBGrayTo(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBGray(int $dst_argb, int $dst_stride_argb, int $dst_x, int $dst_y, int $width, int $height): int {}

function ARGBSepia(int $dst_argb, int $dst_stride_argb, int $dst_x, int $dst_y, int $width, int $height): int {}

function ARGBColorMatrix(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $matrix_argb, int $width, int $height): int {}

function RGBColorMatrix(int $dst_argb, int $dst_stride_argb, int $matrix_rgb, int $dst_x, int $dst_y, int $width, int $height): int {}

function ARGBColorTable(int $dst_argb, int $dst_stride_argb, int $table_argb, int $dst_x, int $dst_y, int $width, int $height): int {}

function RGBColorTable(int $dst_argb, int $dst_stride_argb, int $table_argb, int $dst_x, int $dst_y, int $width, int $height): int {}

function ARGBLumaColorTable(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $luma, int $width, int $height): int {}

function ARGBPolynomial(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $poly, int $width, int $height): int {}

function HalfFloatPlane(int $src_y, int $src_stride_y, int $dst_y, int $dst_stride_y, float $scale, int $width, int $height): int {}

function ByteToFloat(int $src_y, int $dst_y, float $scale, int $width): int {}

function ARGBQuantize(int $dst_argb, int $dst_stride_argb, int $scale, int $interval_size, int $interval_offset, int $dst_x, int $dst_y, int $width, int $height): int {}

function ARGBCopyAlpha(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBExtractAlpha(int $src_argb, int $src_stride_argb, int $dst_a, int $dst_stride_a, int $width, int $height): int {}

function ARGBCopyYToAlpha(int $src_y, int $src_stride_y, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBBlend(int $src_argb0, int $src_stride_argb0, int $src_argb1, int $src_stride_argb1, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ARGBAlphaBlend(int $src_argb0, int $src_stride_argb0, int $src_argb1, int $src_stride_argb1, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}
#endif

function BlendPlane(int $src_y0, int $src_stride_y0, int $src_y1, int $src_stride_y1, int $alpha, int $alpha_stride, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function I420Blend(int $src_y0, int $src_stride_y0, int $src_u0, int $src_stride_u0, int $src_v0, int $src_stride_v0, int $src_y1, int $src_stride_y1, int $src_u1, int $src_stride_u1, int $src_v1, int $src_stride_v1, int $alpha, int $alpha_stride, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height): int {}

function ARGBMultiply(int $src_argb0, int $src_stride_argb0, int $src_argb1, int $src_stride_argb1, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBAdd(int $src_argb0, int $src_stride_argb0, int $src_argb1, int $src_stride_argb1, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBSubtract(int $src_argb0, int $src_stride_argb0, int $src_argb1, int $src_stride_argb1, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

#if LIBYUV_VERSION >= 1993
function ARGBOr(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height, int $value): int {}
#endif

function I422ToYUY2(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_yuy2, int $dst_stride_yuy2, int $width, int $height): int {}

function I422ToUYVY(int $src_y, int $src_stride_y, int $src_u, int $src_stride_u, int $src_v, int $src_stride_v, int $dst_uyvy, int $dst_stride_uyvy, int $width, int $height): int {}

function ARGBAttenuate(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBUnattenuate(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBComputeCumulativeSum(int $src_argb, int $src_stride_argb, int $dst_cumsum, int $dst_stride32_cumsum, int $width, int $height): int {}

function ARGBBlur(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $dst_cumsum, int $dst_stride32_cumsum, int $width, int $height, int $radius): int {}

function GaussPlane_F32(int $src, int $src_stride, int $dst, int $dst_stride, int $width, int $height): int {}

function ARGBShade(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height, int $value): int {}

function InterpolatePlane(int $src0, int $src_stride0, int $src1, int $src_stride1, int $dst, int $dst_stride, int $width, int $height, int $interpolation): int {}

function InterpolatePlane_16(int $src0, int $src_stride0, int $src1, int $src_stride1, int $dst, int $dst_stride, int $width, int $height, int $interpolation): int {}

function ARGBInterpolate(int $src_argb0, int $src_stride_argb0, int $src_argb1, int $src_stride_argb1, int $dst_argb, int $dst_stride_argb, int $width, int $height, int $interpolation): int {}

function I420Interpolate(int $src0_y, int $src0_stride_y, int $src0_u, int $src0_stride_u, int $src0_v, int $src0_stride_v, int $src1_y, int $src1_stride_y, int $src1_u, int $src1_stride_u, int $src1_v, int $src1_stride_v, int $dst_y, int $dst_stride_y, int $dst_u, int $dst_stride_u, int $dst_v, int $dst_stride_v, int $width, int $height, int $interpolation): int {}

function ARGBShuffle(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $shuffler, int $width, int $height): int {}

function AR64Shuffle(int $src_ar64, int $src_stride_ar64, int $dst_ar64, int $dst_stride_ar64, int $shuffler, int $width, int $height): int {}

function ARGBSobelToPlane(int $src_argb, int $src_stride_argb, int $dst_y, int $dst_stride_y, int $width, int $height): int {}

function ARGBSobel(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

function ARGBSobelXY(int $src_argb, int $src_stride_argb, int $dst_argb, int $dst_stride_argb, int $width, int $height): int {}

