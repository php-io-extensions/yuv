/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: c2938b8a3d5200d07029496734374fbfa773a17e */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_InitCpuFlags, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_ArmCpuCaps, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, cpuinfo_name, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_RiscvCpuCaps arginfo_ArmCpuCaps

#if LIBYUV_VERSION >= 1993
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_WasmCpuCaps, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()
#endif

#if defined(__linux__)
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_AArch64CpuCaps, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, hwcap, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, hwcap2, IS_LONG, 0)
ZEND_END_ARG_INFO()
#endif

#if !(defined(__linux__))
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_AArch64CpuCaps, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()
#endif

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_MaskCpuFlags, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, enable_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(InitCpuFlags);
ZEND_FUNCTION(ArmCpuCaps);
ZEND_FUNCTION(RiscvCpuCaps);
#if LIBYUV_VERSION >= 1993
ZEND_FUNCTION(WasmCpuCaps);
#endif
#if defined(__linux__)
ZEND_FUNCTION(AArch64CpuCaps);
#endif
#if !(defined(__linux__))
ZEND_FUNCTION(AArch64CpuCaps);
#endif
ZEND_FUNCTION(MaskCpuFlags);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(InitCpuFlags, arginfo_InitCpuFlags)
	ZEND_FE(ArmCpuCaps, arginfo_ArmCpuCaps)
	ZEND_FE(RiscvCpuCaps, arginfo_RiscvCpuCaps)
#if LIBYUV_VERSION >= 1993
	ZEND_FE(WasmCpuCaps, arginfo_WasmCpuCaps)
#endif
#if defined(__linux__)
	ZEND_FE(AArch64CpuCaps, arginfo_AArch64CpuCaps)
#endif
#if !(defined(__linux__))
	ZEND_FE(AArch64CpuCaps, arginfo_AArch64CpuCaps)
#endif
	ZEND_FE(MaskCpuFlags, arginfo_MaskCpuFlags)
	ZEND_FE_END
};
