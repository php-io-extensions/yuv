/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 8dbb6292cabb3852d6bd50d1feb8fc52fcb963aa */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_HashDjb2, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, seed, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ComputeHammingDistance, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ARGBDetect, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_argb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_ComputeSumSquareError arginfo_ComputeHammingDistance

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ComputeSumSquareErrorPlane, 0, 6, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_SumSquareErrorToPsnr, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, sse, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_CalcFramePsnr, 0, 6, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, src_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_I420Psnr, 0, 14, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, src_y_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_y_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_u_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_u_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_v_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_v_a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_y_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_y_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_u_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_u_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, src_v_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stride_v_b, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_CalcFrameSsim arginfo_CalcFramePsnr

#define arginfo_I420Ssim arginfo_I420Psnr

ZEND_FUNCTION(HashDjb2);
ZEND_FUNCTION(ComputeHammingDistance);
ZEND_FUNCTION(ARGBDetect);
ZEND_FUNCTION(ComputeSumSquareError);
ZEND_FUNCTION(ComputeSumSquareErrorPlane);
ZEND_FUNCTION(SumSquareErrorToPsnr);
ZEND_FUNCTION(CalcFramePsnr);
ZEND_FUNCTION(I420Psnr);
ZEND_FUNCTION(CalcFrameSsim);
ZEND_FUNCTION(I420Ssim);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(HashDjb2, arginfo_HashDjb2)
	ZEND_FE(ComputeHammingDistance, arginfo_ComputeHammingDistance)
	ZEND_FE(ARGBDetect, arginfo_ARGBDetect)
	ZEND_FE(ComputeSumSquareError, arginfo_ComputeSumSquareError)
	ZEND_FE(ComputeSumSquareErrorPlane, arginfo_ComputeSumSquareErrorPlane)
	ZEND_FE(SumSquareErrorToPsnr, arginfo_SumSquareErrorToPsnr)
	ZEND_FE(CalcFramePsnr, arginfo_CalcFramePsnr)
	ZEND_FE(I420Psnr, arginfo_I420Psnr)
	ZEND_FE(CalcFrameSsim, arginfo_CalcFrameSsim)
	ZEND_FE(I420Ssim, arginfo_I420Ssim)
	ZEND_FE_END
};
