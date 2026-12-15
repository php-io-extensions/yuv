/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 119782f4dac007ab91cf800c9f0d6a5c878156d2 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_RGBScale, 0, 9, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(RGBScale);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(RGBScale, arginfo_RGBScale)
	ZEND_FE_END
};
