/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/convert_from_argb_arginfo.h"
ZEND_FUNCTION(ARGBCopy)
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

	RETURN_LONG(ARGBCopy((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToBGRA)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_bgra;
	zend_long dst_stride_bgra;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_bgra)
		Z_PARAM_LONG(dst_stride_bgra)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToBGRA((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_bgra, (int)dst_stride_bgra, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToABGR)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_abgr;
	zend_long dst_stride_abgr;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_abgr)
		Z_PARAM_LONG(dst_stride_abgr)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToABGR((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_abgr, (int)dst_stride_abgr, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToRGBA)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_rgba;
	zend_long dst_stride_rgba;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_rgba)
		Z_PARAM_LONG(dst_stride_rgba)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToRGBA((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_rgba, (int)dst_stride_rgba, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToAR30)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToAR30((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToAR30)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_ar30;
	zend_long dst_stride_ar30;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_ar30)
		Z_PARAM_LONG(dst_stride_ar30)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToAR30((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_ar30, (int)dst_stride_ar30, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToRGB24)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_rgb24;
	zend_long dst_stride_rgb24;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_rgb24)
		Z_PARAM_LONG(dst_stride_rgb24)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToRGB24((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_rgb24, (int)dst_stride_rgb24, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToRAW)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_raw;
	zend_long dst_stride_raw;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_raw)
		Z_PARAM_LONG(dst_stride_raw)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToRAW((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_raw, (int)dst_stride_raw, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToRGB565)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToRGB565((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToRGB565Dither)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_rgb565;
	zend_long dst_stride_rgb565;
	zend_long dither4x4;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_rgb565)
		Z_PARAM_LONG(dst_stride_rgb565)
		Z_PARAM_LONG(dither4x4)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToRGB565Dither((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_rgb565, (int)dst_stride_rgb565, (const uint8_t*)(uintptr_t)dither4x4, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToARGB1555)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb1555;
	zend_long dst_stride_argb1555;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb1555)
		Z_PARAM_LONG(dst_stride_argb1555)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToARGB1555((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb1555, (int)dst_stride_argb1555, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToARGB4444)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb4444;
	zend_long dst_stride_argb4444;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb4444)
		Z_PARAM_LONG(dst_stride_argb4444)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToARGB4444((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb4444, (int)dst_stride_argb4444, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToI444)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToI444((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToI444Matrix)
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

	RETURN_LONG(ARGBToI444Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(ARGBToAR64)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_ar64;
	zend_long dst_stride_ar64;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_ar64)
		Z_PARAM_LONG(dst_stride_ar64)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToAR64((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_ar64, (int)dst_stride_ar64, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToAB64)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_ab64;
	zend_long dst_stride_ab64;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_ab64)
		Z_PARAM_LONG(dst_stride_ab64)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToAB64((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_ab64, (int)dst_stride_ab64, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToI422)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToI422((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ABGRToI422)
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

	RETURN_LONG(ABGRToI422((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToI422Matrix)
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

	RETURN_LONG(ARGBToI422Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(ARGBToI420)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_u;
	zend_long dst_stride_u;
	zend_long dst_v;
	zend_long dst_stride_v;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_u)
		Z_PARAM_LONG(dst_stride_u)
		Z_PARAM_LONG(dst_v)
		Z_PARAM_LONG(dst_stride_v)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToI420((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_u, (int)dst_stride_u, (uint8_t*)(uintptr_t)dst_v, (int)dst_stride_v, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToJ420)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long dst_uj;
	zend_long dst_stride_uj;
	zend_long dst_vj;
	zend_long dst_stride_vj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(dst_uj)
		Z_PARAM_LONG(dst_stride_uj)
		Z_PARAM_LONG(dst_vj)
		Z_PARAM_LONG(dst_stride_vj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToJ420((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (uint8_t*)(uintptr_t)dst_uj, (int)dst_stride_uj, (uint8_t*)(uintptr_t)dst_vj, (int)dst_stride_vj, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToJ422)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long dst_uj;
	zend_long dst_stride_uj;
	zend_long dst_vj;
	zend_long dst_stride_vj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(dst_uj)
		Z_PARAM_LONG(dst_stride_uj)
		Z_PARAM_LONG(dst_vj)
		Z_PARAM_LONG(dst_stride_vj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToJ422((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (uint8_t*)(uintptr_t)dst_uj, (int)dst_stride_uj, (uint8_t*)(uintptr_t)dst_vj, (int)dst_stride_vj, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToJ444)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long dst_uj;
	zend_long dst_stride_uj;
	zend_long dst_vj;
	zend_long dst_stride_vj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(dst_uj)
		Z_PARAM_LONG(dst_stride_uj)
		Z_PARAM_LONG(dst_vj)
		Z_PARAM_LONG(dst_stride_vj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToJ444((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (uint8_t*)(uintptr_t)dst_uj, (int)dst_stride_uj, (uint8_t*)(uintptr_t)dst_vj, (int)dst_stride_vj, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToJ400)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToJ400((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToJ420)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long dst_uj;
	zend_long dst_stride_uj;
	zend_long dst_vj;
	zend_long dst_stride_vj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(dst_uj)
		Z_PARAM_LONG(dst_stride_uj)
		Z_PARAM_LONG(dst_vj)
		Z_PARAM_LONG(dst_stride_vj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToJ420((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (uint8_t*)(uintptr_t)dst_uj, (int)dst_stride_uj, (uint8_t*)(uintptr_t)dst_vj, (int)dst_stride_vj, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToJ422)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long dst_uj;
	zend_long dst_stride_uj;
	zend_long dst_vj;
	zend_long dst_stride_vj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(10, 10)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(dst_uj)
		Z_PARAM_LONG(dst_stride_uj)
		Z_PARAM_LONG(dst_vj)
		Z_PARAM_LONG(dst_stride_vj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToJ422((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (uint8_t*)(uintptr_t)dst_uj, (int)dst_stride_uj, (uint8_t*)(uintptr_t)dst_vj, (int)dst_stride_vj, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToJ400)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToJ400((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (int)width, (int)height));
}

ZEND_FUNCTION(RGBAToJ400)
{
	zend_long src_rgba;
	zend_long src_stride_rgba;
	zend_long dst_yj;
	zend_long dst_stride_yj;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_rgba)
		Z_PARAM_LONG(src_stride_rgba)
		Z_PARAM_LONG(dst_yj)
		Z_PARAM_LONG(dst_stride_yj)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBAToJ400((const uint8_t*)(uintptr_t)src_rgba, (int)src_stride_rgba, (uint8_t*)(uintptr_t)dst_yj, (int)dst_stride_yj, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToI400)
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

	RETURN_LONG(ARGBToI400((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToNV12)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV12((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToNV12Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV12Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToNV16)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV16((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToNV16Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV16Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToNV24)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV24((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToNV24Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV24Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToNV21Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV21Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(ARGBToNV21)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToNV21((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToP010)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToP010((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToP010Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToP010Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToP210)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToP210((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToP210Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToP210Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToP410)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToP410((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(ARGBToP410Matrix)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zval *argbconstants;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_OBJECT_OF_CLASS(argbconstants, yuv_argb_constants_ce)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToP410Matrix((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint16_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, yuv_argb_constants_arg(argbconstants), (int)width, (int)height));
}
#endif

ZEND_FUNCTION(ABGRToNV12)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToNV12((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}

ZEND_FUNCTION(ABGRToNV21)
{
	zend_long src_abgr;
	zend_long src_stride_abgr;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_abgr)
		Z_PARAM_LONG(src_stride_abgr)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ABGRToNV21((const uint8_t*)(uintptr_t)src_abgr, (int)src_stride_abgr, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToYUY2)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_yuy2;
	zend_long dst_stride_yuy2;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_yuy2)
		Z_PARAM_LONG(dst_stride_yuy2)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToYUY2((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_yuy2, (int)dst_stride_yuy2, (int)width, (int)height));
}

ZEND_FUNCTION(ARGBToUYVY)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_uyvy;
	zend_long dst_stride_uyvy;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_uyvy)
		Z_PARAM_LONG(dst_stride_uyvy)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBToUYVY((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_uyvy, (int)dst_stride_uyvy, (int)width, (int)height));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(RAWToNV21)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToNV21((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}
#endif

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(RGB24ToNV12)
{
	zend_long src_rgb24;
	zend_long src_stride_rgb24;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_rgb24)
		Z_PARAM_LONG(src_stride_rgb24)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGB24ToNV12((const uint8_t*)(uintptr_t)src_rgb24, (int)src_stride_rgb24, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)width, (int)height));
}
#endif

ZEND_FUNCTION(RAWToJNV21)
{
	zend_long src_raw;
	zend_long src_stride_raw;
	zend_long dst_y;
	zend_long dst_stride_y;
	zend_long dst_vu;
	zend_long dst_stride_vu;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_LONG(src_raw)
		Z_PARAM_LONG(src_stride_raw)
		Z_PARAM_LONG(dst_y)
		Z_PARAM_LONG(dst_stride_y)
		Z_PARAM_LONG(dst_vu)
		Z_PARAM_LONG(dst_stride_vu)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RAWToJNV21((const uint8_t*)(uintptr_t)src_raw, (int)src_stride_raw, (uint8_t*)(uintptr_t)dst_y, (int)dst_stride_y, (uint8_t*)(uintptr_t)dst_vu, (int)dst_stride_vu, (int)width, (int)height));
}


void yuv_convert_from_argb_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
