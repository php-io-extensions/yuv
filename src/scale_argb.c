/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/scale_argb_arginfo.h"
ZEND_FUNCTION(ARGBScale)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_width;
	zend_long dst_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(9, 9)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBScale((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)dst_width, (int)dst_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(ARGBScaleClip)
{
	zend_long src_argb;
	zend_long src_stride_argb;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_width;
	zend_long dst_height;
	zend_long clip_x;
	zend_long clip_y;
	zend_long clip_width;
	zend_long clip_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(13, 13)
		Z_PARAM_LONG(src_argb)
		Z_PARAM_LONG(src_stride_argb)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(clip_x)
		Z_PARAM_LONG(clip_y)
		Z_PARAM_LONG(clip_width)
		Z_PARAM_LONG(clip_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBScaleClip((const uint8_t*)(uintptr_t)src_argb, (int)src_stride_argb, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (int)dst_width, (int)dst_height, (int)clip_x, (int)clip_y, (int)clip_width, (int)clip_height, (enum FilterMode)filtering));
}

ZEND_FUNCTION(YUVToARGBScaleClip)
{
	zend_long src_y;
	zend_long src_stride_y;
	zend_long src_u;
	zend_long src_stride_u;
	zend_long src_v;
	zend_long src_stride_v;
	zend_long src_fourcc;
	zend_long src_width;
	zend_long src_height;
	zend_long dst_argb;
	zend_long dst_stride_argb;
	zend_long dst_fourcc;
	zend_long dst_width;
	zend_long dst_height;
	zend_long clip_x;
	zend_long clip_y;
	zend_long clip_width;
	zend_long clip_height;
	zend_long filtering;

	ZEND_PARSE_PARAMETERS_START(19, 19)
		Z_PARAM_LONG(src_y)
		Z_PARAM_LONG(src_stride_y)
		Z_PARAM_LONG(src_u)
		Z_PARAM_LONG(src_stride_u)
		Z_PARAM_LONG(src_v)
		Z_PARAM_LONG(src_stride_v)
		Z_PARAM_LONG(src_fourcc)
		Z_PARAM_LONG(src_width)
		Z_PARAM_LONG(src_height)
		Z_PARAM_LONG(dst_argb)
		Z_PARAM_LONG(dst_stride_argb)
		Z_PARAM_LONG(dst_fourcc)
		Z_PARAM_LONG(dst_width)
		Z_PARAM_LONG(dst_height)
		Z_PARAM_LONG(clip_x)
		Z_PARAM_LONG(clip_y)
		Z_PARAM_LONG(clip_width)
		Z_PARAM_LONG(clip_height)
		Z_PARAM_LONG(filtering)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(YUVToARGBScaleClip((const uint8_t*)(uintptr_t)src_y, (int)src_stride_y, (const uint8_t*)(uintptr_t)src_u, (int)src_stride_u, (const uint8_t*)(uintptr_t)src_v, (int)src_stride_v, (uint32_t)src_fourcc, (int)src_width, (int)src_height, (uint8_t*)(uintptr_t)dst_argb, (int)dst_stride_argb, (uint32_t)dst_fourcc, (int)dst_width, (int)dst_height, (int)clip_x, (int)clip_y, (int)clip_width, (int)clip_height, (enum FilterMode)filtering));
}


void yuv_scale_argb_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
