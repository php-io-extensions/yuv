/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/compare_arginfo.h"
ZEND_FUNCTION(HashDjb2)
{
	zend_long src;
	zend_long count;
	zend_long seed;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(src)
		Z_PARAM_LONG(count)
		Z_PARAM_LONG(seed)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(HashDjb2((const uint8_t*)(uintptr_t)src, (uint64_t)count, (uint32_t)seed));
}

ZEND_FUNCTION(ComputeHammingDistance)
{
	zend_long src_a;
	zend_long src_b;
	zend_long count;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ComputeHammingDistance((const uint8_t*)(uintptr_t)src_a, (const uint8_t*)(uintptr_t)src_b, (int)count));
}

ZEND_FUNCTION(ARGBDetect)
{
	zend_long argb;
	zend_long stride_argb;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(argb)
		Z_PARAM_LONG(stride_argb)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ARGBDetect((const uint8_t*)(uintptr_t)argb, (int)stride_argb, (int)width, (int)height));
}

ZEND_FUNCTION(ComputeSumSquareError)
{
	zend_long src_a;
	zend_long src_b;
	zend_long count;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ComputeSumSquareError((const uint8_t*)(uintptr_t)src_a, (const uint8_t*)(uintptr_t)src_b, (int)count));
}

ZEND_FUNCTION(ComputeSumSquareErrorPlane)
{
	zend_long src_a;
	zend_long stride_a;
	zend_long src_b;
	zend_long stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(stride_a)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ComputeSumSquareErrorPlane((const uint8_t*)(uintptr_t)src_a, (int)stride_a, (const uint8_t*)(uintptr_t)src_b, (int)stride_b, (int)width, (int)height));
}

ZEND_FUNCTION(SumSquareErrorToPsnr)
{
	zend_long sse;
	zend_long count;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(sse)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(SumSquareErrorToPsnr((uint64_t)sse, (uint64_t)count));
}

ZEND_FUNCTION(CalcFramePsnr)
{
	zend_long src_a;
	zend_long stride_a;
	zend_long src_b;
	zend_long stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(stride_a)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(CalcFramePsnr((const uint8_t*)(uintptr_t)src_a, (int)stride_a, (const uint8_t*)(uintptr_t)src_b, (int)stride_b, (int)width, (int)height));
}

ZEND_FUNCTION(I420Psnr)
{
	zend_long src_y_a;
	zend_long stride_y_a;
	zend_long src_u_a;
	zend_long stride_u_a;
	zend_long src_v_a;
	zend_long stride_v_a;
	zend_long src_y_b;
	zend_long stride_y_b;
	zend_long src_u_b;
	zend_long stride_u_b;
	zend_long src_v_b;
	zend_long stride_v_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y_a)
		Z_PARAM_LONG(stride_y_a)
		Z_PARAM_LONG(src_u_a)
		Z_PARAM_LONG(stride_u_a)
		Z_PARAM_LONG(src_v_a)
		Z_PARAM_LONG(stride_v_a)
		Z_PARAM_LONG(src_y_b)
		Z_PARAM_LONG(stride_y_b)
		Z_PARAM_LONG(src_u_b)
		Z_PARAM_LONG(stride_u_b)
		Z_PARAM_LONG(src_v_b)
		Z_PARAM_LONG(stride_v_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(I420Psnr((const uint8_t*)(uintptr_t)src_y_a, (int)stride_y_a, (const uint8_t*)(uintptr_t)src_u_a, (int)stride_u_a, (const uint8_t*)(uintptr_t)src_v_a, (int)stride_v_a, (const uint8_t*)(uintptr_t)src_y_b, (int)stride_y_b, (const uint8_t*)(uintptr_t)src_u_b, (int)stride_u_b, (const uint8_t*)(uintptr_t)src_v_b, (int)stride_v_b, (int)width, (int)height));
}

ZEND_FUNCTION(CalcFrameSsim)
{
	zend_long src_a;
	zend_long stride_a;
	zend_long src_b;
	zend_long stride_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_LONG(src_a)
		Z_PARAM_LONG(stride_a)
		Z_PARAM_LONG(src_b)
		Z_PARAM_LONG(stride_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(CalcFrameSsim((const uint8_t*)(uintptr_t)src_a, (int)stride_a, (const uint8_t*)(uintptr_t)src_b, (int)stride_b, (int)width, (int)height));
}

ZEND_FUNCTION(I420Ssim)
{
	zend_long src_y_a;
	zend_long stride_y_a;
	zend_long src_u_a;
	zend_long stride_u_a;
	zend_long src_v_a;
	zend_long stride_v_a;
	zend_long src_y_b;
	zend_long stride_y_b;
	zend_long src_u_b;
	zend_long stride_u_b;
	zend_long src_v_b;
	zend_long stride_v_b;
	zend_long width;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(14, 14)
		Z_PARAM_LONG(src_y_a)
		Z_PARAM_LONG(stride_y_a)
		Z_PARAM_LONG(src_u_a)
		Z_PARAM_LONG(stride_u_a)
		Z_PARAM_LONG(src_v_a)
		Z_PARAM_LONG(stride_v_a)
		Z_PARAM_LONG(src_y_b)
		Z_PARAM_LONG(stride_y_b)
		Z_PARAM_LONG(src_u_b)
		Z_PARAM_LONG(stride_u_b)
		Z_PARAM_LONG(src_v_b)
		Z_PARAM_LONG(stride_v_b)
		Z_PARAM_LONG(width)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(I420Ssim((const uint8_t*)(uintptr_t)src_y_a, (int)stride_y_a, (const uint8_t*)(uintptr_t)src_u_a, (int)stride_u_a, (const uint8_t*)(uintptr_t)src_v_a, (int)stride_v_a, (const uint8_t*)(uintptr_t)src_y_b, (int)stride_y_b, (const uint8_t*)(uintptr_t)src_u_b, (int)stride_u_b, (const uint8_t*)(uintptr_t)src_v_b, (int)stride_v_b, (int)width, (int)height));
}


void yuv_compare_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
