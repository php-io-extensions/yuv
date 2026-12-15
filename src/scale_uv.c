/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/scale_uv_arginfo.h"
ZEND_FUNCTION(UVScale)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UVScale((const uint8_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(UVScale_16)
{
	zend_long src_uv;
	zend_long src_stride_uv;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_uv;
	zend_long dst_stride_uv;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_uv)
		Z_PARAM_LONG(src_stride_uv)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_uv)
		Z_PARAM_LONG(dst_stride_uv)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(UVScale_16((const uint16_t*)(uintptr_t)src_uv, (int)src_stride_uv, (int)src_width, (int)src_height, (uint16_t*)(uintptr_t)dst_uv, (int)dst_stride_uv, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}


void yuv_scale_uv_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
