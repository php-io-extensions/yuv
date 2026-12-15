<?php

declare(strict_types=1);

it('binds every generated function and the three hand-written CPU calls', function (): void {
    $root = dirname(__DIR__);
    $names = array_values(array_filter(explode("\n", (string) file_get_contents($root.'/tools/bound.txt'))));
    $names = array_merge($names, ['TestCpuFlag', 'SetCpuFlags', 'CpuId']);
    $since = array_flip(array_filter(explode("\n", (string) file_get_contents($root.'/tools/since-1993.txt'))));
    $mjpg = ['MJPGToI420', 'MJPGToNV12', 'MJPGToNV21', 'MJPGToARGB', 'MJPGSize'];
    $support = (string) file_get_contents($root.'/SUPPORT.md');
    $mjpgLinked = function_exists('MJPGToI420');
    $missing = [];
    $undocumented = [];
    foreach (array_unique($names) as $name) {
        if (! str_contains($support, '`'.$name.'`')) {
            $undocumented[] = $name;
        }
        if (isset($since[$name]) && LIBYUV_VERSION < 1993) {
            continue;
        }
        if (in_array($name, $mjpg, true) && ! $mjpgLinked) {
            continue;
        }
        if (! function_exists($name)) {
            $missing[] = $name;
        }
    }

    expect($undocumented)->toBe([])
        ->and($missing)->toBe([]);
});
