/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/rotate_argb_arginfo.h"
ZEND_FUNCTION(ARGBRotate)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long src_width;
	zend_long src_height;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBRotate((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)src_width, (int)src_height, (enum RotationMode)mode));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(RGBRotate)
{
	zend_long src_rgb;
	zend_long src_stride_rgb;
	zend_long dst_rgb;
	zend_long dst_stride_rgb;
	zend_long src_width;
	zend_long src_height;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_LONG(src_rgb)
		Z_PARAM_LONG(src_stride_rgb)
		Z_PARAM_LONG(dst_rgb)
		Z_PARAM_LONG(dst_stride_rgb)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBRotate((const uint8_t*)(uintptr_t)src_rgb, (int)src_stride_rgb, (uint8_t*)(uintptr_t)dst_rgb, (int)dst_stride_rgb, (int)src_width, (int)src_height, (enum RotationMode)mode));
}
#endif


void yuv_rotate_argb_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
