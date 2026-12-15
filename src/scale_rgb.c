/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/scale_rgb_arginfo.h"
ZEND_FUNCTION(RGBScale)
{
	zend_long src_rgb;
	zend_long src_stride_rgb;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_rgb;
	zend_long dst_stride_rgb;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_rgb)
		Z_PARAM_LONG(src_stride_rgb)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_rgb)
		Z_PARAM_LONG(dst_stride_rgb)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RGBScale((const uint8_t*)(uintptr_t)src_rgb, (int)src_stride_rgb, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_rgb, (int)dst_stride_rgb, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}


void yuv_scale_rgb_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
