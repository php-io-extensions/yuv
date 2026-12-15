<?php

/** @generate-function-entries */

function InitCpuFlags(): int {}

function ArmCpuCaps(string $cpuinfo_name): int {}

function RiscvCpuCaps(string $cpuinfo_name): int {}

#if LIBYUV_VERSION >= 1993
function WasmCpuCaps(): int {}
#endif

#if defined(__linux__)
function AArch64CpuCaps(int $hwcap, int $hwcap2): int {}
#endif

#if !(defined(__linux__))
function AArch64CpuCaps(): int {}
#endif

function MaskCpuFlags(int $enable_flags): int {}

