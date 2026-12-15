/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/convert_arginfo.h"
#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(I444ToI422)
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

	RETURN_LONG(I444ToI422((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(I444ToI420)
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

	RETURN_LONG(I444ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I444ToNV12)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToNV12((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(I444ToNV21)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToNV21((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToI420)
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

	RETURN_LONG(I422ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToI444)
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

	RETURN_LONG(I422ToI444((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToI210)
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

	RETURN_LONG(I422ToI210((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(MM21ToNV12)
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

	RETURN_LONG(MM21ToNV12((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(MM21ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MM21ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(MM21ToYUY2)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_yuy2;
	zend_long dst_stride_yuy2;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_yuy2)
		Z_PARAM_LONG(dst_stride_yuy2)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MM21ToYUY2((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_yuy2, (int)dst_stride_yuy2, (int)width, (int)height));
}

ZEND_FUNCTION(MT2TToP010)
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

	RETURN_LONG(MT2TToP010((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(I422ToNV12)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToNV12((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(I422ToNV21)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToNV21((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

ZEND_FUNCTION(I420Copy)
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

	RETURN_LONG(I420Copy((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToI444)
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

	RETURN_LONG(I420ToI444((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I010Copy)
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

	RETURN_LONG(I010Copy((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToI420)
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

	RETURN_LONG(I010ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToI420)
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

	RETURN_LONG(I210ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToI422)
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

	RETURN_LONG(I210ToI422((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I410ToI420)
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

	RETURN_LONG(I410ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I410ToI444)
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

	RETURN_LONG(I410ToI444((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I012ToI420)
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

	RETURN_LONG(I012ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I212ToI422)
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

	RETURN_LONG(I212ToI422((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I212ToI420)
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

	RETURN_LONG(I212ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I412ToI444)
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

	RETURN_LONG(I412ToI444((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I412ToI420)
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

	RETURN_LONG(I412ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(P010ToNV12)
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

	RETURN_LONG(P010ToNV12((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(I410ToI210)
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

	RETURN_LONG(I410ToI210((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(I410ToI010)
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

	RETURN_LONG(I410ToI010((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToI010)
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

	RETURN_LONG(I210ToI010((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToI410)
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

	RETURN_LONG(I010ToI410((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToI410)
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

	RETURN_LONG(I210ToI410((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToP010)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToP010((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToNV12)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToNV12((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToP210)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToP210((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(I410ToP410)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I410ToP410((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(I012ToP012)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I012ToP012((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(I212ToP212)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I212ToP212((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(I412ToP412)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I412ToP412((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(I400ToI420)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I400ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(J420ToI420)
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

	RETURN_LONG(J420ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(I400ToNV21)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I400ToNV21((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToI420)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV16ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV16ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV24ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV24ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(NV12ToNV24)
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

	RETURN_LONG(NV12ToNV24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(NV16ToNV24)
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

	RETURN_LONG(NV16ToNV24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV24ToNV16)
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

	RETURN_LONG(NV24ToNV16((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV16ToNV12)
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

	RETURN_LONG(NV16ToNV12((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV24ToNV12)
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

	RETURN_LONG(NV24ToNV12((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(P010ToI010)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010ToI010((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P210ToI210)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210ToI210((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410ToI410)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P410ToI410((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P010ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P210ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410ToI420)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P410ToI420((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(P012ToI012)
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

	ZEND_PARSE_PARAMETERS_START(12, 12)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P012ToI012((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint16_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(P010ToP410)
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

	RETURN_LONG(P010ToP410((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(P210ToP410)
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

	RETURN_LONG(P210ToP410((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410ToP210)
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

	RETURN_LONG(P410ToP210((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P210ToP010)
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

	RETURN_LONG(P210ToP010((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410ToP010)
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

	RETURN_LONG(P410ToP010((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(YUY2ToI420)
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

	RETURN_LONG(YUY2ToI420((const uint8_t*)(uintptr_t)src_yuy2, (int)src_stride_yuy2, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(UYVYToI420)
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

	RETURN_LONG(UYVYToI420((const uint8_t*)(uintptr_t)src_uyvy, (int)src_stride_uyvy, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(AYUVToNV12)
{
	zend_long src_ayuv;
	zend_long src_stride_ayuv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_ayuv)
		Z_PARAM_LONG(src_stride_ayuv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AYUVToNV12((const uint8_t*)(uintptr_t)src_ayuv, (int)src_stride_ayuv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(AYUVToNV21)
{
	zend_long src_ayuv;
	zend_long src_stride_ayuv;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_ayuv)
		Z_PARAM_LONG(src_stride_ayuv)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AYUVToNV21((const uint8_t*)(uintptr_t)src_ayuv, (int)src_stride_ayuv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

ZEND_FUNCTION(Android420ToI420)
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

	ZEND_PARSE_PARAMETERS_START(15, 15)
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
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(Android420ToI420((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_pixel_stride_uv, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToI420Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToI420Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(ARGBToI420Alpha)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long dst_a;
	zend_long dst_stride_a;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(dst_a)
		Z_PARAM_LONG(dst_stride_a)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToI420Alpha((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (uint8_t*)(uintptr_t)dst_a, (int)dst_stride_a, (int)width, (int)height));
}

ZEND_FUNCTION(BGRAToI420)
{
	zend_long src_bgra;
	zend_long src_stride_bgra;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_bgra)
		Z_PARAM_LONG(src_stride_bgra)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(BGRAToI420((const uint8_t*)(uintptr_t)src_bgra, (int)src_stride_bgra, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToI420)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToI420((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(AR30ToI420)
{
	zend_long src_ar30;
	zend_long src_stride_ar30;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_ar30)
		Z_PARAM_LONG(src_stride_ar30)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR30ToI420((const uint8_t*)(uintptr_t)src_ar30, (int)src_stride_ar30, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(AB30ToI420)
{
	zend_long src_ab30;
	zend_long src_stride_ab30;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_ab30)
		Z_PARAM_LONG(src_stride_ab30)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AB30ToI420((const uint8_t*)(uintptr_t)src_ab30, (int)src_stride_ab30, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(BGRAToI422)
{
	zend_long src_bgra;
	zend_long src_stride_bgra;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_bgra)
		Z_PARAM_LONG(src_stride_bgra)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(BGRAToI422((const uint8_t*)(uintptr_t)src_bgra, (int)src_stride_bgra, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(RGBAToI422)
{
	zend_long src_rgba;
	zend_long src_stride_rgba;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_rgba)
		Z_PARAM_LONG(src_stride_rgba)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBAToI422((const uint8_t*)(uintptr_t)src_rgba, (int)src_stride_rgba, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(RGBAToI420)
{
	zend_long src_rgba;
	zend_long src_stride_rgba;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_rgba)
		Z_PARAM_LONG(src_stride_rgba)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBAToI420((const uint8_t*)(uintptr_t)src_rgba, (int)src_stride_rgba, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RGB24ToI420)
{
	zend_long src_rgb24;
	zend_long src_stride_rgb24;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_rgb24)
		Z_PARAM_LONG(src_stride_rgb24)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB24ToI420((const uint8_t*)(uintptr_t)src_rgb24, (int)src_stride_rgb24, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RGB24ToJ420)
{
	zend_long src_rgb24;
	zend_long src_stride_rgb24;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_rgb24)
		Z_PARAM_LONG(src_stride_rgb24)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB24ToJ420((const uint8_t*)(uintptr_t)src_rgb24, (int)src_stride_rgb24, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToI420)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToI420((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToI444)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToI444((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToJ420)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToJ420((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToJ444)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToJ444((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RGB565ToI420)
{
	zend_long src_rgb565;
	zend_long src_stride_rgb565;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_rgb565)
		Z_PARAM_LONG(src_stride_rgb565)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB565ToI420((const uint8_t*)(uintptr_t)src_rgb565, (int)src_stride_rgb565, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(ARGB1555ToI420)
{
	zend_long src_argb1555;
	zend_long src_stride_argb1555;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb1555)
		Z_PARAM_LONG(src_stride_argb1555)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGB1555ToI420((const uint8_t*)(uintptr_t)src_argb1555, (int)src_stride_argb1555, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(ARGB4444ToI420)
{
	zend_long src_argb4444;
	zend_long src_stride_argb4444;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb4444)
		Z_PARAM_LONG(src_stride_argb4444)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGB4444ToI420((const uint8_t*)(uintptr_t)src_argb4444, (int)src_stride_argb4444, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(RGB24ToJ400)
{
	zend_long src_rgb24;
	zend_long src_stride_rgb24;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_rgb24)
		Z_PARAM_LONG(src_stride_rgb24)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB24ToJ400((const uint8_t*)(uintptr_t)src_rgb24, (int)src_stride_rgb24, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToJ400)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToJ400((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (int)width, (int)height));
}

#if defined(HAVE_LIBYUV_MJPG)
ZEND_FUNCTION(MJPGToI420)
{
	zend_long sample;
	zend_long sample_size;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_width;
	zend_long dst_height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MJPGToI420((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)src_width, (int)src_height, (int)dst_width, (int)dst_height));
}
#endif

#if defined(HAVE_LIBYUV_MJPG)
ZEND_FUNCTION(MJPGToNV21)
{
	zend_long sample;
	zend_long sample_size;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_width;
	zend_long dst_height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MJPGToNV21((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)src_width, (int)src_height, (int)dst_width, (int)dst_height));
}
#endif

#if defined(HAVE_LIBYUV_MJPG)
ZEND_FUNCTION(MJPGToNV12)
{
	zend_long sample;
	zend_long sample_size;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_width;
	zend_long dst_height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MJPGToNV12((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)src_width, (int)src_height, (int)dst_width, (int)dst_height));
}
#endif

#if defined(HAVE_LIBYUV_MJPG)
ZEND_FUNCTION(MJPGSize)
{
	zend_long sample;
	zend_long sample_size;
	zval *width;
	zval *height;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_ZVAL(width)
		Z_PARAM_ZVAL(height)
	ZEND_PARSE_PARAMETERS_END();

	int width_out = 0;
	int height_out = 0;
	int yuv_rc = MJPGSize((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, &width_out, &height_out);
	ZEND_TRY_ASSIGN_REF_LONG(width, width_out);
	ZEND_TRY_ASSIGN_REF_LONG(height, height_out);
	RETURN_LONG(yuv_rc);
}
#endif

ZEND_FUNCTION(ConvertToI420)
{
	zend_long sample;
	zend_long sample_size;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long crop_x;
	zend_long crop_y;
	zend_long src_width;
	zend_long src_height;
	zend_long crop_width;
	zend_long crop_height;
	zend_long rotation;
	zend_long fourcc;

	ZEND_PARSE_PARAMETERS_START(16, 16)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(crop_x)
		Z_PARAM_LONG(crop_y)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(crop_width)
		Z_PARAM_LONG(crop_height)
		Z_PARAM_LONG(rotation)
		Z_PARAM_LONG(fourcc)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ConvertToI420((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)crop_x, (int)crop_y, (int)src_width, (int)src_height, (int)crop_width, (int)crop_height, (enum RotationMode)rotation, (uint32_t)fourcc));
}


void yuv_convert_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
