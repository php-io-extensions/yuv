/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/convert_argb_arginfo.h"
ZEND_FUNCTION(I420ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(J420ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J420ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(J420ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J420ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(U420ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U420ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(U420ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U420ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(J422ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J422ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(J422ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J422ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(H422ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H422ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(H422ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H422ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(U422ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U422ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(U422ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U422ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(I444ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(I444ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(J444ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J444ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(J444ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J444ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(H444ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H444ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(H444ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H444ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(U444ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U444ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(U444ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U444ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(I444ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(I444ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToARGB((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToABGR((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(H010ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H010ToARGB((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(H010ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H010ToABGR((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(U010ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U010ToARGB((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(U010ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U010ToABGR((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToARGB((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToABGR((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(H210ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H210ToARGB((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(H210ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H210ToABGR((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(U210ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U210ToARGB((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(U210ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U210ToABGR((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(I420AlphaToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420AlphaToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I420AlphaToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420AlphaToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I422AlphaToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422AlphaToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I422AlphaToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422AlphaToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I444AlphaToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444AlphaToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I444AlphaToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444AlphaToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I400ToARGB)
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

	RETURN_LONG(I400ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(J400ToARGB)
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

	RETURN_LONG(J400ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToYUV24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_yuv24;
	zend_long dst_stride_yuv24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_yuv24)
		Z_PARAM_LONG(dst_stride_yuv24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToYUV24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_yuv24, (int)dst_stride_yuv24, (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(YUY2ToARGB)
{
	zend_long src_yuy2;
	zend_long src_stride_yuy2;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_yuy2)
		Z_PARAM_LONG(src_stride_yuy2)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(YUY2ToARGB((const uint8_t*)(uintptr_t)src_yuy2, (int)src_stride_yuy2, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(UYVYToARGB)
{
	zend_long src_uyvy;
	zend_long src_stride_uyvy;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_uyvy)
		Z_PARAM_LONG(src_stride_uyvy)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UYVYToARGB((const uint8_t*)(uintptr_t)src_uyvy, (int)src_stride_uyvy, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToAR30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(H010ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H010ToAR30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(I010ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToAB30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(H010ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H010ToAB30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(U010ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U010ToAR30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(U010ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U010ToAB30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToAR30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(I210ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToAB30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(H210ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H210ToAR30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(H210ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H210ToAB30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(U210ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U210ToAR30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(U210ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(U210ToAB30((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(BGRAToARGB)
{
	zend_long src_bgra;
	zend_long src_stride_bgra;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_bgra)
		Z_PARAM_LONG(src_stride_bgra)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(BGRAToARGB((const uint8_t*)(uintptr_t)src_bgra, (int)src_stride_bgra, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToARGB)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToARGB((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(RGBAToARGB)
{
	zend_long src_rgba;
	zend_long src_stride_rgba;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_rgba)
		Z_PARAM_LONG(src_stride_rgba)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBAToARGB((const uint8_t*)(uintptr_t)src_rgba, (int)src_stride_rgba, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(RGB24ToARGB)
{
	zend_long src_rgb24;
	zend_long src_stride_rgb24;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_rgb24)
		Z_PARAM_LONG(src_stride_rgb24)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB24ToARGB((const uint8_t*)(uintptr_t)src_rgb24, (int)src_stride_rgb24, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToARGB)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToARGB((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(RAWToRGBA)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_rgba;
	zend_long dst_stride_rgba;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_rgba)
		Z_PARAM_LONG(dst_stride_rgba)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToRGBA((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_rgba, (int)dst_stride_rgba, (int)width, (int)height));
}

ZEND_FUNCTION(RGB565ToARGB)
{
	zend_long src_rgb565;
	zend_long src_stride_rgb565;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_rgb565)
		Z_PARAM_LONG(src_stride_rgb565)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB565ToARGB((const uint8_t*)(uintptr_t)src_rgb565, (int)src_stride_rgb565, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGB1555ToARGB)
{
	zend_long src_argb1555;
	zend_long src_stride_argb1555;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb1555)
		Z_PARAM_LONG(src_stride_argb1555)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGB1555ToARGB((const uint8_t*)(uintptr_t)src_argb1555, (int)src_stride_argb1555, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGB4444ToARGB)
{
	zend_long src_argb4444;
	zend_long src_stride_argb4444;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb4444)
		Z_PARAM_LONG(src_stride_argb4444)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGB4444ToARGB((const uint8_t*)(uintptr_t)src_argb4444, (int)src_stride_argb4444, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(AR30ToARGB)
{
	zend_long src_ar30;
	zend_long src_stride_ar30;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_ar30)
		Z_PARAM_LONG(src_stride_ar30)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR30ToARGB((const uint8_t*)(uintptr_t)src_ar30, (int)src_stride_ar30, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(AR30ToABGR)
{
	zend_long src_ar30;
	zend_long src_stride_ar30;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_ar30)
		Z_PARAM_LONG(src_stride_ar30)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR30ToABGR((const uint8_t*)(uintptr_t)src_ar30, (int)src_stride_ar30, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(AR30ToAB30)
{
	zend_long src_ar30;
	zend_long src_stride_ar30;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_ar30)
		Z_PARAM_LONG(src_stride_ar30)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR30ToAB30((const uint8_t*)(uintptr_t)src_ar30, (int)src_stride_ar30, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(AR64ToARGB)
{
	zend_long src_ar64;
	zend_long src_stride_ar64;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_ar64)
		Z_PARAM_LONG(src_stride_ar64)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR64ToARGB((const uint16_t*)(uintptr_t)src_ar64, (int)src_stride_ar64, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(AB64ToARGB)
{
	zend_long src_ab64;
	zend_long src_stride_ab64;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_ab64)
		Z_PARAM_LONG(src_stride_ab64)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AB64ToARGB((const uint16_t*)(uintptr_t)src_ab64, (int)src_stride_ab64, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(AR64ToAB64)
{
	zend_long src_ar64;
	zend_long src_stride_ar64;
	zend_long dst_ab64;
	zend_long dst_stride_ab64;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_ar64)
		Z_PARAM_LONG(src_stride_ar64)
		Z_PARAM_LONG(dst_ab64)
		Z_PARAM_LONG(dst_stride_ab64)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AR64ToAB64((const uint16_t*)(uintptr_t)src_ar64, (int)src_stride_ar64, (uint16_t*)(uintptr_t)dst_ab64, (int)dst_stride_ab64, (int)width, (int)height));
}

#if defined(HAVE_LIBYUV_MJPG)
ZEND_FUNCTION(MJPGToARGB)
{
	zend_long sample;
	zend_long sample_size;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_width;
	zend_long dst_height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MJPGToARGB((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)src_width, (int)src_height, (int)dst_width, (int)dst_height));
}
#endif

ZEND_FUNCTION(Android420ToARGB)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_pixel_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_pixel_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(Android420ToARGB((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_pixel_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(Android420ToABGR)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_pixel_stride_uv;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_pixel_stride_uv)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(Android420ToABGR((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_pixel_stride_uv, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToRGB565)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToRGB565((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToBGRA)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_bgra;
	zend_long dst_stride_bgra;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_bgra)
		Z_PARAM_LONG(dst_stride_bgra)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToBGRA((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_bgra, (int)dst_stride_bgra, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRGBA)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgba;
	zend_long dst_stride_rgba;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgba)
		Z_PARAM_LONG(dst_stride_rgba)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGBA((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgba, (int)dst_stride_rgba, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToBGRA)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_bgra;
	zend_long dst_stride_bgra;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_bgra)
		Z_PARAM_LONG(dst_stride_bgra)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToBGRA((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_bgra, (int)dst_stride_bgra, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGBA)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgba;
	zend_long dst_stride_rgba;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgba)
		Z_PARAM_LONG(dst_stride_rgba)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGBA((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgba, (int)dst_stride_rgba, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(J420ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J420ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(J420ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J420ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRGB24)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGB24((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRAW)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRAW((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGB565)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGB565((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (int)width, (int)height));
}

ZEND_FUNCTION(J420ToRGB565)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(J420ToRGB565((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToRGB565)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToRGB565((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRGB565)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGB565((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGB565Dither)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long dither4x4;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(dither4x4)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGB565Dither((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (const uint8_t*)(uintptr_t)dither4x4, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToARGB1555)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb1555;
	zend_long dst_stride_argb1555;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb1555)
		Z_PARAM_LONG(dst_stride_argb1555)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToARGB1555((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb1555, (int)dst_stride_argb1555, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToARGB4444)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb4444;
	zend_long dst_stride_argb4444;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb4444)
		Z_PARAM_LONG(dst_stride_argb4444)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToARGB4444((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb4444, (int)dst_stride_argb4444, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToAR30((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToAB30((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToAR30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToAR30((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(H420ToAB30)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ab30;
	zend_long dst_stride_ab30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ab30)
		Z_PARAM_LONG(dst_stride_ab30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(H420ToAB30((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ab30, (int)dst_stride_ab30, (int)width, (int)height));
}

ZEND_FUNCTION(I420ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I422ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I444ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I444ToRGB24Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444ToRGB24Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I010ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I210ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I410ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I410ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I010ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I012ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I012ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I012ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I012ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I210ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I410ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I410ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(P010ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(P210ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P410ToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(P010ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(P210ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P410ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P410ToAR30Matrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(I420AlphaToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420AlphaToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I422AlphaToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422AlphaToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I444AlphaToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I444AlphaToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I010AlphaToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010AlphaToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I210AlphaToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210AlphaToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(I410AlphaToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I410AlphaToARGBMatrix((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate));
}

ZEND_FUNCTION(NV12ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToRGB565Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToRGB565Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(NV12ToRGB24Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV12ToRGB24Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(NV21ToRGB24Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_vu;
	zend_long src_stride_vu;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_vu)
		Z_PARAM_LONG(src_stride_vu)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(NV21ToRGB24Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_vu, (int)src_stride_vu, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(YUY2ToARGBMatrix)
{
	zend_long src_yuy2;
	zend_long src_stride_yuy2;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_yuy2)
		Z_PARAM_LONG(src_stride_yuy2)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(YUY2ToARGBMatrix((const uint8_t*)(uintptr_t)src_yuy2, (int)src_stride_yuy2, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(UYVYToARGBMatrix)
{
	zend_long src_uyvy;
	zend_long src_stride_uyvy;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_uyvy)
		Z_PARAM_LONG(src_stride_uyvy)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UYVYToARGBMatrix((const uint8_t*)(uintptr_t)src_uyvy, (int)src_stride_uyvy, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(Android420ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_pixel_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_pixel_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(Android420ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (int)src_pixel_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRGBAMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgba;
	zend_long dst_stride_rgba;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgba)
		Z_PARAM_LONG(dst_stride_rgba)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGBAMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgba, (int)dst_stride_rgba, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGBAMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgba;
	zend_long dst_stride_rgba;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgba)
		Z_PARAM_LONG(dst_stride_rgba)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGBAMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgba, (int)dst_stride_rgba, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGB24Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGB24Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRGB24Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGB24Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I420ToRGB565Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGB565Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I422ToRGB565Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGB565Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I420ToAR30Matrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(11, 11)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToAR30Matrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I400ToARGBMatrix)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I400ToARGBMatrix((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height));
}

ZEND_FUNCTION(I420ToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToARGBMatrixFilter((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I422ToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToARGBMatrixFilter((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I422ToRGB24MatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422ToRGB24MatrixFilter((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I420ToRGB24MatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420ToRGB24MatrixFilter((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I010ToAR30MatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToAR30MatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I210ToAR30MatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToAR30MatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I010ToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010ToARGBMatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I210ToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210ToARGBMatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(I420AlphaToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(15, 15)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I420AlphaToARGBMatrixFilter((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate, (enum FilterMode)filter));
}

ZEND_FUNCTION(I422AlphaToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(15, 15)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I422AlphaToARGBMatrixFilter((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint8_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate, (enum FilterMode)filter));
}

ZEND_FUNCTION(I010AlphaToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(15, 15)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I010AlphaToARGBMatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate, (enum FilterMode)filter));
}

ZEND_FUNCTION(I210AlphaToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_a;
	zend_long src_stride_a;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long attenuate;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(15, 15)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_stride_a)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(attenuate)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(I210AlphaToARGBMatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint16_t*)(uintptr_t)src_v, (int)src_stride_v, (const uint16_t*)(uintptr_t)src_a, (int)src_stride_a, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (int)attenuate, (enum FilterMode)filter));
}

ZEND_FUNCTION(P010ToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010ToARGBMatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(P210ToARGBMatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210ToARGBMatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(P010ToAR30MatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P010ToAR30MatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(P210ToAR30MatrixFilter)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zval *yuvconstants;
	zend_long width;
	zend_long height;
	zend_long filter;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_OBJECT_OF_CLASS(yuvconstants, yuv_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
		Z_PARAM_LONG(filter)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(P210ToAR30MatrixFilter((const uint16_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, yuv_constants_arg(yuvconstants), (int)width, (int)height, (enum FilterMode)filter));
}

ZEND_FUNCTION(ConvertToARGB)
{
	zend_long sample;
	zend_long sample_size;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long crop_x;
	zend_long crop_y;
	zend_long src_width;
	zend_long src_height;
	zend_long crop_width;
	zend_long crop_height;
	zend_long rotation;
	zend_long fourcc;

	ZEND_PARSE_PARAMETERS_START(12, 12)
		Z_PARAM_LONG(sample)
		Z_PARAM_LONG(sample_size)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(crop_x)
		Z_PARAM_LONG(crop_y)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(crop_width)
		Z_PARAM_LONG(crop_height)
		Z_PARAM_LONG(rotation)
		Z_PARAM_LONG(fourcc)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ConvertToARGB((const uint8_t*)(uintptr_t)sample, (size_t)sample_size, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)crop_x, (int)crop_y, (int)src_width, (int)src_height, (int)crop_width, (int)crop_height, (enum RotationMode)rotation, (uint32_t)fourcc));
}


void yuv_convert_argb_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
