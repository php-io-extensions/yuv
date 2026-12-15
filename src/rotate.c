/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/rotate_arginfo.h"
ZEND_FUNCTION(I420Rotate)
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
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Rotate((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(I422Rotate)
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
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422Rotate((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(I444Rotate)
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
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444Rotate((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(I010Rotate)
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
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010Rotate((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(I210Rotate)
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
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210Rotate((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(I410Rotate)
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
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I410Rotate((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(NV12ToI420Rotate)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToI420Rotate((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(Android420ToI420Rotate)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_pixel_stride_uv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;
	zend_long rotation;

	ZEND_PARSE_PARAMETERS_START(16, 16)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_pixel_stride_uv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(rotation)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(Android420ToI420Rotate((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_pixel_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)rotation));
}

ZEND_FUNCTION(RotatePlane)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst;
	zend_long dst_stride;
	zend_long width;
	zend_long height;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RotatePlane((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(RotatePlane90)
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

	RotatePlane90((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height);
}

ZEND_FUNCTION(RotatePlane180)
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

	RotatePlane180((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height);
}

ZEND_FUNCTION(RotatePlane270)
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

	RotatePlane270((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height);
}

ZEND_FUNCTION(RotatePlane_16)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst;
	zend_long dst_stride;
	zend_long width;
	zend_long height;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RotatePlane_16((const uint16_t*)(uintptr_t)src, (int)src_stride, (uint16_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(SplitRotateUV)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(SplitRotateUV((const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height, (enum RotationMode)mode));
}

ZEND_FUNCTION(SplitRotateUV90)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long dst_b;
	zend_long dst_stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(dst_b)
		Z_PARAM_LONG(dst_stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitRotateUV90((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (uint8_t*)(uintptr_t)dst_b, (int)dst_stride_b, (int)width, (int)height);
}

ZEND_FUNCTION(SplitRotateUV180)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long dst_b;
	zend_long dst_stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(dst_b)
		Z_PARAM_LONG(dst_stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitRotateUV180((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (uint8_t*)(uintptr_t)dst_b, (int)dst_stride_b, (int)width, (int)height);
}

ZEND_FUNCTION(SplitRotateUV270)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long dst_b;
	zend_long dst_stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(dst_b)
		Z_PARAM_LONG(dst_stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitRotateUV270((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (uint8_t*)(uintptr_t)dst_b, (int)dst_stride_b, (int)width, (int)height);
}

ZEND_FUNCTION(TransposePlane)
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

	TransposePlane((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)width, (int)height);
}

ZEND_FUNCTION(SplitTransposeUV)
{
	zend_long src;
	zend_long src_stride;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long dst_b;
	zend_long dst_stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(dst_b)
		Z_PARAM_LONG(dst_stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	SplitTransposeUV((const uint8_t*)(uintptr_t)src, (int)src_stride, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (uint8_t*)(uintptr_t)dst_b, (int)dst_stride_b, (int)width, (int)height);
}


void yuv_rotate_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
