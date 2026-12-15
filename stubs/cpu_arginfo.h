/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 9657c55ae15819c29609ba3c765123d486b98b17 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_TestCpuFlag, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, test_flag, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_SetCpuFlags, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cpu_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_CpuId, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, info_eax, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, info_ecx, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, cpu_info, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(TestCpuFlag);
ZEND_FUNCTION(SetCpuFlags);
ZEND_FUNCTION(CpuId);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(TestCpuFlag, arginfo_TestCpuFlag)
	ZEND_FE(SetCpuFlags, arginfo_SetCpuFlags)
	ZEND_FE(CpuId, arginfo_CpuId)
	ZEND_FE_END
};
