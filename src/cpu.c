/*
 * The CPU calls that are not a plain LIBYUV_API prototype: TestCpuFlag and
 * SetCpuFlags are static inline, and CpuId writes four registers.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/cpu_arginfo.h"

ZEND_FUNCTION(TestCpuFlag)
{
	zend_long test_flag;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(test_flag)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(TestCpuFlag((int) test_flag));
}

ZEND_FUNCTION(SetCpuFlags)
{
	zend_long cpu_flags;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(cpu_flags)
	ZEND_PARSE_PARAMETERS_END();

	SetCpuFlags((int) cpu_flags);
}

ZEND_FUNCTION(CpuId)
{
	zend_long info_eax, info_ecx;
	zval *cpu_info;
	int regs[4] = {0, 0, 0, 0};
	zval arr;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(info_eax)
		Z_PARAM_LONG(info_ecx)
		Z_PARAM_ZVAL(cpu_info)
	ZEND_PARSE_PARAMETERS_END();

	CpuId((int) info_eax, (int) info_ecx, regs);
	array_init_size(&arr, 4);
	add_next_index_long(&arr, regs[0]);
	add_next_index_long(&arr, regs[1]);
	add_next_index_long(&arr, regs[2]);
	add_next_index_long(&arr, regs[3]);
	if (EXPECTED(Z_ISREF_P(cpu_info))) {
		zval *inner = Z_REFVAL_P(cpu_info);
		zval_ptr_dtor(inner);
		ZVAL_COPY_VALUE(inner, &arr);
	} else {
		zval_ptr_dtor(&arr);
	}
}

void yuv_cpu_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
