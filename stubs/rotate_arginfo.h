/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: b7ef955c3a61a241d94706d10275bf0ad50ab95c */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_I420Rotate, 0, 15, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_I422Rotate arginfo_I420Rotate

#define arginfo_I444Rotate arginfo_I420Rotate

#define arginfo_I010Rotate arginfo_I420Rotate

#define arginfo_I210Rotate arginfo_I420Rotate

#define arginfo_I410Rotate arginfo_I420Rotate

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_NV12ToI420Rotate, 0, 13, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_Android420ToI420Rotate, 0, 16, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_pixel_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, rotation, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_RotatePlane, 0, 7, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_RotatePlane90, 0, 6, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, src, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_RotatePlane180 arginfo_RotatePlane90

#define arginfo_RotatePlane270 arginfo_RotatePlane90

#define arginfo_RotatePlane_16 arginfo_RotatePlane

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_SplitRotateUV, 0, 9, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride_uv, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_u, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_v, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_SplitRotateUV90, 0, 8, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, src, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, dst_stride_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_SplitRotateUV180 arginfo_SplitRotateUV90

#define arginfo_SplitRotateUV270 arginfo_SplitRotateUV90

#define arginfo_TransposePlane arginfo_RotatePlane90

#define arginfo_SplitTransposeUV arginfo_SplitRotateUV90

ZEND_FUNCTION(I420Rotate);
ZEND_FUNCTION(I422Rotate);
ZEND_FUNCTION(I444Rotate);
ZEND_FUNCTION(I010Rotate);
ZEND_FUNCTION(I210Rotate);
ZEND_FUNCTION(I410Rotate);
ZEND_FUNCTION(NV12ToI420Rotate);
ZEND_FUNCTION(Android420ToI420Rotate);
ZEND_FUNCTION(RotatePlane);
ZEND_FUNCTION(RotatePlane90);
ZEND_FUNCTION(RotatePlane180);
ZEND_FUNCTION(RotatePlane270);
ZEND_FUNCTION(RotatePlane_16);
ZEND_FUNCTION(SplitRotateUV);
ZEND_FUNCTION(SplitRotateUV90);
ZEND_FUNCTION(SplitRotateUV180);
ZEND_FUNCTION(SplitRotateUV270);
ZEND_FUNCTION(TransposePlane);
ZEND_FUNCTION(SplitTransposeUV);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(I420Rotate, arginfo_I420Rotate)
	ZEND_FE(I422Rotate, arginfo_I422Rotate)
	ZEND_FE(I444Rotate, arginfo_I444Rotate)
	ZEND_FE(I010Rotate, arginfo_I010Rotate)
	ZEND_FE(I210Rotate, arginfo_I210Rotate)
	ZEND_FE(I410Rotate, arginfo_I410Rotate)
	ZEND_FE(NV12ToI420Rotate, arginfo_NV12ToI420Rotate)
	ZEND_FE(Android420ToI420Rotate, arginfo_Android420ToI420Rotate)
	ZEND_FE(RotatePlane, arginfo_RotatePlane)
	ZEND_FE(RotatePlane90, arginfo_RotatePlane90)
	ZEND_FE(RotatePlane180, arginfo_RotatePlane180)
	ZEND_FE(RotatePlane270, arginfo_RotatePlane270)
	ZEND_FE(RotatePlane_16, arginfo_RotatePlane_16)
	ZEND_FE(SplitRotateUV, arginfo_SplitRotateUV)
	ZEND_FE(SplitRotateUV90, arginfo_SplitRotateUV90)
	ZEND_FE(SplitRotateUV180, arginfo_SplitRotateUV180)
	ZEND_FE(SplitRotateUV270, arginfo_SplitRotateUV270)
	ZEND_FE(TransposePlane, arginfo_TransposePlane)
	ZEND_FE(SplitTransposeUV, arginfo_SplitTransposeUV)
	ZEND_FE_END
};
