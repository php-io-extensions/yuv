/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: cd4612ade7cb6ec4b2fecfe9db5600812fb5c4ce */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ARGBScale, 0, 9, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ARGBScaleClip, 0, 13, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_YUVToARGBScaleClip, 0, 19, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_fourcc, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_fourcc, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, clip_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(ARGBScale);
ZEND_FUNCTION(ARGBScaleClip);
ZEND_FUNCTION(YUVToARGBScaleClip);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(ARGBScale, arginfo_ARGBScale)
	ZEND_FE(ARGBScaleClip, arginfo_ARGBScaleClip)
	ZEND_FE(YUVToARGBScaleClip, arginfo_YUVToARGBScaleClip)
	ZEND_FE_END
};
