<?php

/** @generate-function-entries */

function TestCpuFlag(int $test_flag): int {}

function SetCpuFlags(int $cpu_flags): void {}

/** @param int[] $cpu_info eax, ebx, ecx, edx */
function CpuId(int $info_eax, int $info_ecx, array &$cpu_info): void {}
