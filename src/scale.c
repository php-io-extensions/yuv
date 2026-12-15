/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/scale_arginfo.h"
ZEND_FUNCTION(ScalePlane)
{
	zend_long src;
	zend_long src_stride;
	zend_long src_width;
	zend_long src_height;
	zend_long dst;
	zend_long dst_stride;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ScalePlane((const uint8_t*)(uintptr_t)src, (int)src_stride, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst, (int)dst_stride, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(ScalePlane_16)
{
	zend_long src;
	zend_long src_stride;
	zend_long src_width;
	zend_long src_height;
	zend_long dst;
	zend_long dst_stride;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ScalePlane_16((const uint16_t*)(uintptr_t)src, (int)src_stride, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst, (int)dst_stride, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(ScalePlane_12)
{
	zend_long src;
	zend_long src_stride;
	zend_long src_width;
	zend_long src_height;
	zend_long dst;
	zend_long dst_stride;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(src_stride)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst)
		Z_PARAM_LONG(dst_stride)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ScalePlane_12((const uint16_t*)(uintptr_t)src, (int)src_stride, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst, (int)dst_stride, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I420Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Scale((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I420Scale_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Scale_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I420Scale_12)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420Scale_12((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I444Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444Scale((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I444Scale_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444Scale_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I444Scale_12)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444Scale_12((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I422Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422Scale((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I422Scale_16)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422Scale_16((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(I422Scale_12)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(17, 17)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422Scale_12((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(NV12Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12Scale((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV16Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV16Scale((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}
#endif

ZEND_FUNCTION(NV24Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV24Scale((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P010Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010Scale((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P210Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210Scale((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410Scale)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P410Scale((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}
#endif


void yuv_scale_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
