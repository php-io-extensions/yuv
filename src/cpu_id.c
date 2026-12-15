/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/cpu_id_arginfo.h"
ZEND_FUNCTION(InitCpuFlags)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG(InitCpuFlags());
}

ZEND_FUNCTION(ArmCpuCaps)
{
	zend_string *cpuinfo_name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(cpuinfo_name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(ArmCpuCaps(ZSTR_VAL(cpuinfo_name)));
}

ZEND_FUNCTION(RiscvCpuCaps)
{
	zend_string *cpuinfo_name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(cpuinfo_name)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(RiscvCpuCaps(ZSTR_VAL(cpuinfo_name)));
}

#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(WasmCpuCaps)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG(WasmCpuCaps());
}
#endif

#if defined(__linux__)
ZEND_FUNCTION(AArch64CpuCaps)
{
	zend_long hwcap;
	zend_long hwcap2;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(hwcap)
		Z_PARAM_LONG(hwcap2)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(AArch64CpuCaps((unsigned long)hwcap, (unsigned long)hwcap2));
}
#endif

#if !(defined(__linux__))
ZEND_FUNCTION(AArch64CpuCaps)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG(AArch64CpuCaps());
}
#endif

ZEND_FUNCTION(MaskCpuFlags)
{
	zend_long enable_flags;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(enable_flags)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(MaskCpuFlags((int)enable_flags));
}


void yuv_cpu_id_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
