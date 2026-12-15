/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: bd8ccb56baa4600101ddb9f209b2c23876fcfe1f */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ARGBRotate, 0, 7, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

#if LIBYUV_VERSION >= 1993
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_RGBRotate, 0, 7, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()
#endif

ZEND_FUNCTION(ARGBRotate);
#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(RGBRotate);
#endif

static const zend_function_entry ext_functions[] = {
	ZEND_FE(ARGBRotate, arginfo_ARGBRotate)
#if LIBYUV_VERSION >= 1993
	ZEND_FE(RGBRotate, arginfo_RGBRotate)
#endif
	ZEND_FE_END
};
