/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: eda2b3b364a8f881f6bdb8484d8bd7f811022c95 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ScalePlane, 0, 9, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_ScalePlane_16 arginfo_ScalePlane

#define arginfo_ScalePlane_12 arginfo_ScalePlane

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_I420Scale, 0, 17, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_I420Scale_16 arginfo_I420Scale

#define arginfo_I420Scale_12 arginfo_I420Scale

#define arginfo_I444Scale arginfo_I420Scale

#define arginfo_I444Scale_16 arginfo_I420Scale

#define arginfo_I444Scale_12 arginfo_I420Scale

#define arginfo_I422Scale arginfo_I420Scale

#define arginfo_I422Scale_16 arginfo_I420Scale

#define arginfo_I422Scale_12 arginfo_I420Scale

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_NV12Scale, 0, 13, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()

#if LIBYUV_VERSION >= 1993
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_NV16Scale, 0, 13, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, filtering, IS_LONG, 0)
ZEND_END_ARG_INFO()
#endif

#define arginfo_NV24Scale arginfo_NV12Scale

#if LIBYUV_VERSION >= 1993
#define arginfo_P010Scale arginfo_NV16Scale

#define arginfo_P210Scale arginfo_NV16Scale

#define arginfo_P410Scale arginfo_NV16Scale
#endif

ZEND_FUNCTION(ScalePlane);
ZEND_FUNCTION(ScalePlane_16);
ZEND_FUNCTION(ScalePlane_12);
ZEND_FUNCTION(I420Scale);
ZEND_FUNCTION(I420Scale_16);
ZEND_FUNCTION(I420Scale_12);
ZEND_FUNCTION(I444Scale);
ZEND_FUNCTION(I444Scale_16);
ZEND_FUNCTION(I444Scale_12);
ZEND_FUNCTION(I422Scale);
ZEND_FUNCTION(I422Scale_16);
ZEND_FUNCTION(I422Scale_12);
ZEND_FUNCTION(NV12Scale);
#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(NV16Scale);
#endif
ZEND_FUNCTION(NV24Scale);
#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(P010Scale);
ZEND_FUNCTION(P210Scale);
ZEND_FUNCTION(P410Scale);
#endif

static const zend_function_entry ext_functions[] = {
	ZEND_FE(ScalePlane, arginfo_ScalePlane)
	ZEND_FE(ScalePlane_16, arginfo_ScalePlane_16)
	ZEND_FE(ScalePlane_12, arginfo_ScalePlane_12)
	ZEND_FE(I420Scale, arginfo_I420Scale)
	ZEND_FE(I420Scale_16, arginfo_I420Scale_16)
	ZEND_FE(I420Scale_12, arginfo_I420Scale_12)
	ZEND_FE(I444Scale, arginfo_I444Scale)
	ZEND_FE(I444Scale_16, arginfo_I444Scale_16)
	ZEND_FE(I444Scale_12, arginfo_I444Scale_12)
	ZEND_FE(I422Scale, arginfo_I422Scale)
	ZEND_FE(I422Scale_16, arginfo_I422Scale_16)
	ZEND_FE(I422Scale_12, arginfo_I422Scale_12)
	ZEND_FE(NV12Scale, arginfo_NV12Scale)
#if LIBYUV_VERSION >= 1993
	ZEND_FE(NV16Scale, arginfo_NV16Scale)
#endif
	ZEND_FE(NV24Scale, arginfo_NV24Scale)
#if LIBYUV_VERSION >= 1993
	ZEND_FE(P010Scale, arginfo_P010Scale)
	ZEND_FE(P210Scale, arginfo_P210Scale)
	ZEND_FE(P410Scale, arginfo_P410Scale)
#endif
	ZEND_FE_END
};
