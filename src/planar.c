/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/planar_arginfo.h"
ZEND_FUNCTION(CopyPlane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	CopyPlane((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height);
}

ZEND_FUNCTION(CopyPlane_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	CopyPlane_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height);
}

ZEND_FUNCTION(Convert16To8Plane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long scale;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(scale)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	Convert16To8Plane((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)scale, (int)width, (int)height);
}

ZEND_FUNCTION(Convert8To16Plane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long bits;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(bits)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	Convert8To16Plane((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)bits, (int)width, (int)height);
}

ZEND_FUNCTION(Convert8To8Plane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long scale;
	zend_long bias;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(scale)
		Z_PARAM_LONG(bias)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	Convert8To8Plane((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)scale, (int)bias, (int)width, (int)height);
}

ZEND_FUNCTION(SetPlane)
{
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	SetPlane((uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height, (uint32_t)value);
}

ZEND_FUNCTION(DetilePlane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;
	zend_long tile_height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(tile_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(DetilePlane((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height, (int)tile_height));
}

ZEND_FUNCTION(DetilePlane_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;
	zend_long tile_height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(tile_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(DetilePlane_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height, (int)tile_height));
}

ZEND_FUNCTION(DetileSplitUVPlane)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;
	zend_long tile_height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(tile_height)
	ZEND_PARSE_PARAMETERS_END();

	DetileSplitUVPlane((const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (int)tile_height);
}

ZEND_FUNCTION(DetileToYUY2)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_yuy2;
	zend_long dst_stride_yuy2;
	zend_long width;
	zend_long height;
	zend_long tile_height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_yuy2)
		Z_PARAM_LONG(dst_stride_yuy2)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(tile_height)
	ZEND_PARSE_PARAMETERS_END();

	DetileToYUY2((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_yuy2, (int)dst_stride_yuy2, (int)width, (int)height, (int)tile_height);
}

ZEND_FUNCTION(SplitUVPlane)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitUVPlane((const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height);
}

ZEND_FUNCTION(MergeUVPlane)
{
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	MergeUVPlane((const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height);
}

ZEND_FUNCTION(SplitUVPlane_16)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	SplitUVPlane_16((const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(MergeUVPlane_16)
{
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	MergeUVPlane_16((const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(ConvertToMSBPlane_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	ConvertToMSBPlane_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(ConvertToLSBPlane_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	ConvertToLSBPlane_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(HalfMergeUVPlane)
{
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	HalfMergeUVPlane((const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height);
}

ZEND_FUNCTION(SwapUVPlane)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SwapUVPlane((const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height);
}

ZEND_FUNCTION(SplitRGBPlane)
{
	zend_long src_rgb;
	zend_long src_stride_rgb;
	zend_long dst_r;
	zend_long dst_stride_r;
	zend_long dst_g;
	zend_long dst_stride_g;
	zend_long dst_b;
	zend_long dst_stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_rgb)
		Z_PARAM_LONG(src_stride_rgb)
		Z_PARAM_LONG(dst_r)
		Z_PARAM_LONG(dst_stride_r)
		Z_PARAM_LONG(dst_g)
		Z_PARAM_LONG(dst_stride_g)
		Z_PARAM_LONG(dst_b)
		Z_PARAM_LONG(dst_stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitRGBPlane((const uint8_t*)(uintptr_t)src_rgb, (int)src_stride_rgb, (uint8_t*)(uintptr_t)dst_r, (int)dst_stride_r, (uint8_t*)(uintptr_t)dst_g, (int)dst_stride_g, (uint8_t*)(uintptr_t)dst_b, (int)dst_stride_b, (int)width, (int)height);
}

ZEND_FUNCTION(MergeRGBPlane)
{
	zend_long src_r;
	zend_long src_stride_r;
	zend_long src_g;
	zend_long src_stride_g;
	zend_long src_b;
	zend_long src_stride_b;
	zend_long dst_rgb;
	zend_long dst_stride_rgb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_r)
		Z_PARAM_LONG(src_stride_r)
		Z_PARAM_LONG(src_g)
		Z_PARAM_LONG(src_stride_g)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(src_stride_b)
		Z_PARAM_LONG(dst_rgb)
		Z_PARAM_LONG(dst_stride_rgb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	MergeRGBPlane((const uint8_t*)(uintptr_t)src_r, (int)src_stride_r, (const uint8_t*)(uintptr_t)src_g, (int)src_stride_g, (const uint8_t*)(uintptr_t)src_b, (int)src_stride_b, (uint8_t*)(uintptr_t)dst_rgb, (int)dst_stride_rgb, (int)width, (int)height);
}

ZEND_FUNCTION(SplitARGBPlane)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_r;
	zend_long dst_stride_r;
	zend_long dst_g;
	zend_long dst_stride_g;
	zend_long dst_b;
	zend_long dst_stride_b;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_r)
		Z_PARAM_LONG(dst_stride_r)
		Z_PARAM_LONG(dst_g)
		Z_PARAM_LONG(dst_stride_g)
		Z_PARAM_LONG(dst_b)
		Z_PARAM_LONG(dst_stride_b)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitARGBPlane((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_r, (int)dst_stride_r, (uint8_t*)(uintptr_t)dst_g, (int)dst_stride_g, (uint8_t*)(uintptr_t)dst_b, (int)dst_stride_b, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (int)width, (int)height);
}

ZEND_FUNCTION(MergeARGBPlane)
{
	zend_long src_r;
	zend_long src_stride_r;
	zend_long src_g;
	zend_long src_stride_g;
	zend_long src_b;
	zend_long src_stride_b;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_r)
		Z_PARAM_LONG(src_stride_r)
		Z_PARAM_LONG(src_g)
		Z_PARAM_LONG(src_stride_g)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(src_stride_b)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	MergeARGBPlane((const uint8_t*)(uintptr_t)src_r, (int)src_stride_r, (const uint8_t*)(uintptr_t)src_g, (int)src_stride_g, (const uint8_t*)(uintptr_t)src_b, (int)src_stride_b, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height);
}

ZEND_FUNCTION(MergeXR30Plane)
{
	zend_long src_r;
	zend_long src_stride_r;
	zend_long src_g;
	zend_long src_stride_g;
	zend_long src_b;
	zend_long src_stride_b;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_r)
		Z_PARAM_LONG(src_stride_r)
		Z_PARAM_LONG(src_g)
		Z_PARAM_LONG(src_stride_g)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(src_stride_b)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	MergeXR30Plane((const uint16_t*)(uintptr_t)src_r, (int)src_stride_r, (const uint16_t*)(uintptr_t)src_g, (int)src_stride_g, (const uint16_t*)(uintptr_t)src_b, (int)src_stride_b, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(MergeAR64Plane)
{
	zend_long src_r;
	zend_long src_stride_r;
	zend_long src_g;
	zend_long src_stride_g;
	zend_long src_b;
	zend_long src_stride_b;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_ar64;
	zend_long dst_stride_ar64;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_r)
		Z_PARAM_LONG(src_stride_r)
		Z_PARAM_LONG(src_g)
		Z_PARAM_LONG(src_stride_g)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(src_stride_b)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_ar64)
		Z_PARAM_LONG(dst_stride_ar64)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	MergeAR64Plane((const uint16_t*)(uintptr_t)src_r, (int)src_stride_r, (const uint16_t*)(uintptr_t)src_g, (int)src_stride_g, (const uint16_t*)(uintptr_t)src_b, (int)src_stride_b, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint16_t*)(uintptr_t)dst_ar64, (int)dst_stride_ar64, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(MergeARGB16To8Plane)
{
	zend_long src_r;
	zend_long src_stride_r;
	zend_long src_g;
	zend_long src_stride_g;
	zend_long src_b;
	zend_long src_stride_b;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long depth;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_r)
		Z_PARAM_LONG(src_stride_r)
		Z_PARAM_LONG(src_g)
		Z_PARAM_LONG(src_stride_g)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(src_stride_b)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(depth)
	ZEND_PARSE_PARAMETERS_END();

	MergeARGB16To8Plane((const uint16_t*)(uintptr_t)src_r, (int)src_stride_r, (const uint16_t*)(uintptr_t)src_g, (int)src_stride_g, (const uint16_t*)(uintptr_t)src_b, (int)src_stride_b, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (int)depth);
}

ZEND_FUNCTION(I400ToI400)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I400ToI400((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(I422Copy)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422Copy((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I444Copy)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444Copy((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I210Copy)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210Copy((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I410Copy)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I410Copy((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(NV12Copy)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12Copy((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(NV21Copy)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21Copy((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

ZEND_FUNCTION(YUY2ToI422)
{
	zend_long src_yuy2;
	zend_long src_stride_yuy2;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_yuy2)
		Z_PARAM_LONG(src_stride_yuy2)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(YUY2ToI422((const uint8_t*)(uintptr_t)src_yuy2, (int)src_stride_yuy2, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(UYVYToI422)
{
	zend_long src_uyvy;
	zend_long src_stride_uyvy;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_uyvy)
		Z_PARAM_LONG(src_stride_uyvy)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UYVYToI422((const uint8_t*)(uintptr_t)src_uyvy, (int)src_stride_uyvy, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(YUY2ToNV12)
{
	zend_long src_yuy2;
	zend_long src_stride_yuy2;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_yuy2)
		Z_PARAM_LONG(src_stride_yuy2)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(YUY2ToNV12((const uint8_t*)(uintptr_t)src_yuy2, (int)src_stride_yuy2, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(UYVYToNV12)
{
	zend_long src_uyvy;
	zend_long src_stride_uyvy;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_uyvy)
		Z_PARAM_LONG(src_stride_uyvy)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UYVYToNV12((const uint8_t*)(uintptr_t)src_uyvy, (int)src_stride_uyvy, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV12ToNV21)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToNV21((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(YUY2ToY)
{
	zend_long src_yuy2;
	zend_long src_stride_yuy2;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_yuy2)
		Z_PARAM_LONG(src_stride_yuy2)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(YUY2ToY((const uint8_t*)(uintptr_t)src_yuy2, (int)src_stride_yuy2, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(UYVYToY)
{
	zend_long src_uyvy;
	zend_long src_stride_uyvy;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_uyvy)
		Z_PARAM_LONG(src_stride_uyvy)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UYVYToY((const uint8_t*)(uintptr_t)src_uyvy, (int)src_stride_uyvy, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToI400)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToI400((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(I420Mirror)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Mirror((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I400Mirror)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I400Mirror((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(NV12Mirror)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12Mirror((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBMirror)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBMirror((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(RGB24Mirror)
{
	zend_long src_rgb24;
	zend_long src_stride_rgb24;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_rgb24)
		Z_PARAM_LONG(src_stride_rgb24)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB24Mirror((const uint8_t*)(uintptr_t)src_rgb24, (int)src_stride_rgb24, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(MirrorPlane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	MirrorPlane((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height);
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(MirrorPlane_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	MirrorPlane_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height);
}
#endif

ZEND_FUNCTION(MirrorUVPlane)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	MirrorUVPlane((const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height);
}

ZEND_FUNCTION(RAWToRGB24)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToRGB24((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(I420Rect)
{
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long x;
	zend_long y;
	zend_long width;
	zend_long height;
	zend_long value_y;
	zend_long value_u;
	zend_long value_v;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(x)
		Z_PARAM_LONG(y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(value_y)
		Z_PARAM_LONG(value_u)
		Z_PARAM_LONG(value_v)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Rect((uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)x, (int)y, (int)width, (int)height, (int)value_y, (int)value_u, (int)value_v));
}

ZEND_FUNCTION(ARGBRect)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBRect((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)dst_x, (int)dst_y, (int)width, (int)height, (uint32_t)value));
}

ZEND_FUNCTION(ARGBGrayTo)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBGrayTo((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBGray)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBGray((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)dst_x, (int)dst_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBSepia)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBSepia((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)dst_x, (int)dst_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBColorMatrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long matrix_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(matrix_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBColorMatrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const int8_t*)(uintptr_t)matrix_argb, (int)width, (int)height));
}

ZEND_FUNCTION(RGBColorMatrix)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long matrix_rgb;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(matrix_rgb)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBColorMatrix((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const int8_t*)(uintptr_t)matrix_rgb, (int)dst_x, (int)dst_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBColorTable)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long table_argb;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(table_argb)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBColorTable((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const uint8_t*)(uintptr_t)table_argb, (int)dst_x, (int)dst_y, (int)width, (int)height));
}

ZEND_FUNCTION(RGBColorTable)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long table_argb;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(table_argb)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBColorTable((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const uint8_t*)(uintptr_t)table_argb, (int)dst_x, (int)dst_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBLumaColorTable)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long luma;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(luma)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBLumaColorTable((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const uint8_t*)(uintptr_t)luma, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBPolynomial)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long poly;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(poly)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBPolynomial((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const float*)(uintptr_t)poly, (int)width, (int)height));
}

ZEND_FUNCTION(HalfFloatPlane)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	double scale;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_DOUBLE(scale)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(HalfFloatPlane((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (float)scale, (int)width, (int)height));
}

ZEND_FUNCTION(ByteToFloat)
{
	zend_long src_y;
	zend_long dst_y;
	double scale;
	zend_long width;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_DOUBLE(scale)
		Z_PARAM_LONG(width)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ByteToFloat((const uint8_t*)(uintptr_t)src_y, (float*)(uintptr_t)dst_y, (float)scale, (int)width));
}

ZEND_FUNCTION(ARGBQuantize)
{
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long scale;
	zend_long interval_size;
	zend_long interval_offset;
	zend_long dst_x;
	zend_long dst_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(scale)
		Z_PARAM_LONG(interval_size)
		Z_PARAM_LONG(interval_offset)
		Z_PARAM_LONG(dst_x)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBQuantize((uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)scale, (int)interval_size, (int)interval_offset, (int)dst_x, (int)dst_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBCopyAlpha)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBCopyAlpha((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBExtractAlpha)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBExtractAlpha((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBCopyYToAlpha)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBCopyYToAlpha((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBBlend)
{
	zend_long src_argb0;
	zend_long src_stride_argb0;
	zend_long src_argb1;
	zend_long src_stride_argb1;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb0)
		Z_PARAM_LONG(src_stride_argb0)
		Z_PARAM_LONG(src_argb1)
		Z_PARAM_LONG(src_stride_argb1)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBBlend((const uint8_t*)(uintptr_t)src_argb0, (int)src_stride_argb0, (const uint8_t*)(uintptr_t)src_argb1, (int)src_stride_argb1, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBAlphaBlend)
{
	zend_long src_argb0;
	zend_long src_stride_argb0;
	zend_long src_argb1;
	zend_long src_stride_argb1;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb0)
		Z_PARAM_LONG(src_stride_argb0)
		Z_PARAM_LONG(src_argb1)
		Z_PARAM_LONG(src_stride_argb1)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBAlphaBlend((const uint8_t*)(uintptr_t)src_argb0, (int)src_stride_argb0, (const uint8_t*)(uintptr_t)src_argb1, (int)src_stride_argb1, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(BlendPlane)
{
	zend_long src_y0;
	zend_long src_stride_y0;
	zend_long src_y1;
	zend_long src_stride_y1;
	zend_long alpha;
	zend_long alpha_stride;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y0)
		Z_PARAM_LONG(src_stride_y0)
		Z_PARAM_LONG(src_y1)
		Z_PARAM_LONG(src_stride_y1)
		Z_PARAM_LONG(alpha)
		Z_PARAM_LONG(alpha_stride)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(BlendPlane((const uint8_t*)(uintptr_t)src_y0, (int)src_stride_y0, (const uint8_t*)(uintptr_t)src_y1, (int)src_stride_y1, (const uint8_t*)(uintptr_t)alpha, (int)alpha_stride, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(I420Blend)
{
	zend_long src_y0;
	zend_long src_stride_y0;
	zend_long src_u0;
	zend_long src_stride_u0;
	zend_long src_v0;
	zend_long src_stride_v0;
	zend_long src_y1;
	zend_long src_stride_y1;
	zend_long src_u1;
	zend_long src_stride_u1;
	zend_long src_v1;
	zend_long src_stride_v1;
	zend_long alpha;
	zend_long alpha_stride;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(22, 22)
		Z_PARAM_LONG(src_y0)
		Z_PARAM_LONG(src_stride_y0)
		Z_PARAM_LONG(src_u0)
		Z_PARAM_LONG(src_stride_u0)
		Z_PARAM_LONG(src_v0)
		Z_PARAM_LONG(src_stride_v0)
		Z_PARAM_LONG(src_y1)
		Z_PARAM_LONG(src_stride_y1)
		Z_PARAM_LONG(src_u1)
		Z_PARAM_LONG(src_stride_u1)
		Z_PARAM_LONG(src_v1)
		Z_PARAM_LONG(src_stride_v1)
		Z_PARAM_LONG(alpha)
		Z_PARAM_LONG(alpha_stride)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Blend((const uint8_t*)(uintptr_t)src_y0, (int)src_stride_y0, (const uint8_t*)(uintptr_t)src_u0, (int)src_stride_u0, (const uint8_t*)(uintptr_t)src_v0, (int)src_stride_v0, (const uint8_t*)(uintptr_t)src_y1, (int)src_stride_y1, (const uint8_t*)(uintptr_t)src_u1, (int)src_stride_u1, (const uint8_t*)(uintptr_t)src_v1, (int)src_stride_v1, (const uint8_t*)(uintptr_t)alpha, (int)alpha_stride, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBMultiply)
{
	zend_long src_argb0;
	zend_long src_stride_argb0;
	zend_long src_argb1;
	zend_long src_stride_argb1;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb0)
		Z_PARAM_LONG(src_stride_argb0)
		Z_PARAM_LONG(src_argb1)
		Z_PARAM_LONG(src_stride_argb1)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBMultiply((const uint8_t*)(uintptr_t)src_argb0, (int)src_stride_argb0, (const uint8_t*)(uintptr_t)src_argb1, (int)src_stride_argb1, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBAdd)
{
	zend_long src_argb0;
	zend_long src_stride_argb0;
	zend_long src_argb1;
	zend_long src_stride_argb1;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb0)
		Z_PARAM_LONG(src_stride_argb0)
		Z_PARAM_LONG(src_argb1)
		Z_PARAM_LONG(src_stride_argb1)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBAdd((const uint8_t*)(uintptr_t)src_argb0, (int)src_stride_argb0, (const uint8_t*)(uintptr_t)src_argb1, (int)src_stride_argb1, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBSubtract)
{
	zend_long src_argb0;
	zend_long src_stride_argb0;
	zend_long src_argb1;
	zend_long src_stride_argb1;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb0)
		Z_PARAM_LONG(src_stride_argb0)
		Z_PARAM_LONG(src_argb1)
		Z_PARAM_LONG(src_stride_argb1)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBSubtract((const uint8_t*)(uintptr_t)src_argb0, (int)src_stride_argb0, (const uint8_t*)(uintptr_t)src_argb1, (int)src_stride_argb1, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBOr)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBOr((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (uint32_t)value));
}
#endif

ZEND_FUNCTION(I422ToYUY2)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_yuy2;
	zend_long dst_stride_yuy2;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_yuy2)
		Z_PARAM_LONG(dst_stride_yuy2)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToYUY2((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_yuy2, (int)dst_stride_yuy2, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToUYVY)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_uyvy;
	zend_long dst_stride_uyvy;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_uyvy)
		Z_PARAM_LONG(dst_stride_uyvy)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToUYVY((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_uyvy, (int)dst_stride_uyvy, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBAttenuate)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBAttenuate((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBUnattenuate)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBUnattenuate((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBComputeCumulativeSum)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_cumsum;
	zend_long dst_stride32_cumsum;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_cumsum)
		Z_PARAM_LONG(dst_stride32_cumsum)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBComputeCumulativeSum((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (int32_t*)(uintptr_t)dst_cumsum, (int)dst_stride32_cumsum, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBBlur)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_cumsum;
	zend_long dst_stride32_cumsum;
	zend_long width;
	zend_long height;
	zend_long radius;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_cumsum)
		Z_PARAM_LONG(dst_stride32_cumsum)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(radius)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBBlur((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int32_t*)(uintptr_t)dst_cumsum, (int)dst_stride32_cumsum, (int)width, (int)height, (int)radius));
}

ZEND_FUNCTION(GaussPlane_F32)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst;
	zend_long dst_stride;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(GaussPlane_F32((const float*)(uintptr_t)src, (int)src_stride, (float*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBShade)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long value;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBShade((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (uint32_t)value));
}

ZEND_FUNCTION(InterpolatePlane)
{
	zend_long src0;
	zend_long src_stride0;
	zend_long src1;
	zend_long src_stride1;
	zend_long dst;
	zend_long dst_stride;
	zend_long width;
	zend_long height;
	zend_long interpolation;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src0)
		Z_PARAM_LONG(src_stride0)
		Z_PARAM_LONG(src1)
		Z_PARAM_LONG(src_stride1)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(interpolation)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(InterpolatePlane((const uint8_t*)(uintptr_t)src0, (int)src_stride0, (const uint8_t*)(uintptr_t)src1, (int)src_stride1, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height, (int)interpolation));
}

ZEND_FUNCTION(InterpolatePlane_16)
{
	zend_long src0;
	zend_long src_stride0;
	zend_long src1;
	zend_long src_stride1;
	zend_long dst;
	zend_long dst_stride;
	zend_long width;
	zend_long height;
	zend_long interpolation;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src0)
		Z_PARAM_LONG(src_stride0)
		Z_PARAM_LONG(src1)
		Z_PARAM_LONG(src_stride1)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(interpolation)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(InterpolatePlane_16((const uint16_t*)(uintptr_t)src0, (int)src_stride0, (const uint16_t*)(uintptr_t)src1, (int)src_stride1, (uint16_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height, (int)interpolation));
}

ZEND_FUNCTION(ARGBInterpolate)
{
	zend_long src_argb0;
	zend_long src_stride_argb0;
	zend_long src_argb1;
	zend_long src_stride_argb1;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long interpolation;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb0)
		Z_PARAM_LONG(src_stride_argb0)
		Z_PARAM_LONG(src_argb1)
		Z_PARAM_LONG(src_stride_argb1)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(interpolation)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBInterpolate((const uint8_t*)(uintptr_t)src_argb0, (int)src_stride_argb0, (const uint8_t*)(uintptr_t)src_argb1, (int)src_stride_argb1, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (int)interpolation));
}

ZEND_FUNCTION(I420Interpolate)
{
	zend_long src0_y;
	zend_long src0_stride_y;
	zend_long src0_u;
	zend_long src0_stride_u;
	zend_long src0_v;
	zend_long src0_stride_v;
	zend_long src1_y;
	zend_long src1_stride_y;
	zend_long src1_u;
	zend_long src1_stride_u;
	zend_long src1_v;
	zend_long src1_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;
	zend_long interpolation;

	ZEND_PARSE_PARAMETERS_START(21, 21)
		Z_PARAM_LONG(src0_y)
		Z_PARAM_LONG(src0_stride_y)
		Z_PARAM_LONG(src0_u)
		Z_PARAM_LONG(src0_stride_u)
		Z_PARAM_LONG(src0_v)
		Z_PARAM_LONG(src0_stride_v)
		Z_PARAM_LONG(src1_y)
		Z_PARAM_LONG(src1_stride_y)
		Z_PARAM_LONG(src1_u)
		Z_PARAM_LONG(src1_stride_u)
		Z_PARAM_LONG(src1_v)
		Z_PARAM_LONG(src1_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(interpolation)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Interpolate((const uint8_t*)(uintptr_t)src0_y, (int)src0_stride_y, (const uint8_t*)(uintptr_t)src0_u, (int)src0_stride_u, (const uint8_t*)(uintptr_t)src0_v, (int)src0_stride_v, (const uint8_t*)(uintptr_t)src1_y, (int)src1_stride_y, (const uint8_t*)(uintptr_t)src1_u, (int)src1_stride_u, (const uint8_t*)(uintptr_t)src1_v, (int)src1_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (int)interpolation));
}

ZEND_FUNCTION(ARGBShuffle)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long shuffler;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(shuffler)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBShuffle((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (const uint8_t*)(uintptr_t)shuffler, (int)width, (int)height));
}

ZEND_FUNCTION(AR64Shuffle)
{
	zend_long src_ar64;
	zend_long src_stride_ar64;
	zend_long dst_ar64;
	zend_long dst_stride_ar64;
	zend_long shuffler;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_ar64)
		Z_PARAM_LONG(src_stride_ar64)
		Z_PARAM_LONG(dst_ar64)
		Z_PARAM_LONG(dst_stride_ar64)
		Z_PARAM_LONG(shuffler)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR64Shuffle((const uint16_t*)(uintptr_t)src_ar64, (int)src_stride_ar64, (uint16_t*)(uintptr_t)dst_ar64, (int)dst_stride_ar64, (const uint8_t*)(uintptr_t)shuffler, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBSobelToPlane)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBSobelToPlane((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBSobel)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBSobel((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBSobelXY)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBSobelXY((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}


void yuv_planar_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
