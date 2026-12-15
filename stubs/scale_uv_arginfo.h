/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: ac608bc2314620af840fbf60addb484d637f8062 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_UVScale, 0, 9, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_UVScale_16 arginfo_UVScale

ZEND_FUNCTION(UVScale);
ZEND_FUNCTION(UVScale_16);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(UVScale, arginfo_UVScale)
	ZEND_FE(UVScale_16, arginfo_UVScale_16)
	ZEND_FE_END
};
