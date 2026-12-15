<?php

declare(strict_types=1);

/*
 * Writes one PHP_FUNCTION per LIBYUV_API function in the bound headers.
 * Plane pointers become int addresses. Regenerate; do not edit the output.
 *
 *   php tools/generate.php /path/to/include/libyuv [/path/to/1904/include/libyuv]
 *
 * The second directory is the Debian Trixie libyuv (LIBYUV_VERSION 1904).
 * A function it does not declare is wrapped in `#if LIBYUV_VERSION >= 1993`.
 * Without it, tools/baseline-1904.txt from the last run is the floor.
 */

$include = $argv[1] ?? '';
if ($include === '' || ! is_file($include.'/version.h')) {
    fwrite(STDERR, "usage: php tools/generate.php /path/to/include/libyuv [/path/to/1904/include/libyuv]\n");
    exit(1);
}

$root = dirname(__DIR__);
$groups = [
    'convert_from_argb' => ['convert_from_argb.h'],
    'planar' => ['planar_functions.h'],
    'convert_argb' => ['convert_argb.h'],
    'convert' => ['convert.h'],
    'convert_from' => ['convert_from.h'],
    'scale' => ['scale.h'],
    'scale_argb' => ['scale_argb.h'],
    'scale_rgb' => ['scale_rgb.h'],
    'scale_uv' => ['scale_uv.h'],
    'rotate' => ['rotate.h'],
    'rotate_argb' => ['rotate_argb.h'],
    'compare' => ['compare.h'],
    'cpu_id' => ['cpu_id.h'],
    'video' => ['video_common.h'],
];

/** CpuId writes four registers through one int*. The other int* out-params are one by-ref int. */
const SKIP = ['CpuId'];

/** Registered only when the linked libyuv exports MJPGToI420. */
const MJPG = ['MJPGToI420', 'MJPGToNV12', 'MJPGToNV21', 'MJPGToARGB', 'MJPGSize'];

const CONSTANT_HEADERS = ['rotate.h', 'scale.h', 'video_common.h', 'cpu_id.h', 'version.h', 'convert_argb.h', 'convert_from_argb.h'];

if (! is_dir($root.'/stubs')) {
    mkdir($root.'/stubs');
}
if (! is_dir($root.'/src')) {
    mkdir($root.'/src');
}

$baselineInclude = $argv[2] ?? '';
$floor = $baselineInclude !== ''
    ? floor_index($baselineInclude, $groups)
    : load_floor($root.'/tools/baseline-1904.txt');
if ($baselineInclude !== '') {
    file_put_contents($root.'/tools/baseline-1904.txt', floor_text($floor));
}

$seen = [];
$bound = [];
$since = [];
$skipped = [];
$support = [];

foreach ($groups as $group => $headers) {
    $functions = [];
    foreach ($headers as $header) {
        $text = (string) file_get_contents($include.'/'.$header);
        foreach (header_functions($text) as $fn) {
            $key = symbol_key($fn['name'], $fn['cond']);
            if (isset($seen[$key]) || in_array($fn['name'], SKIP, true)) {
                $skipped[] = $fn['name'].(isset($seen[$key]) ? ' duplicate' : ' hand');
                continue;
            }
            if (! is_null($fn['skip'])) {
                $skipped[] = $fn['name'].' '.$fn['skip'];
                continue;
            }
            $seen[$key] = $group;
            $fn['guard'] = binding_guard($fn, $floor['functions']);
            $functions[] = $fn;
            $bound[] = $fn['name'];
            if (str_contains((string) $fn['guard'], 'LIBYUV_VERSION >= 1993')) {
                $since[] = $fn['name'];
            }
            $support[$header][] = $fn;
        }
    }
    write_group($root, $group, $functions);
}

$constantText = implode("\n", array_map(
    fn (string $h): string => (string) file_get_contents($include.'/'.$h),
    CONSTANT_HEADERS
));
write_constants($root, $constantText, $floor['constants']);
$tables = write_tables($root, $constantText, $floor['tables']);

file_put_contents($root.'/tools/bound.txt', implode("\n", $bound)."\n");
file_put_contents($root.'/tools/since-1993.txt', implode("\n", array_values(array_unique($since)))."\n");
write_support($root, $support, count($bound));
write_bindings($root, array_merge($bound, ['TestCpuFlag', 'SetCpuFlags', 'CpuId'], $tables));
fwrite(STDOUT, count($bound)." functions\n");
fwrite(STDOUT, count(array_unique($since))." only in 1993\n");
if ($skipped !== []) {
    fwrite(STDOUT, "skipped:\n  ".implode("\n  ", $skipped)."\n");
}

/**
 * Splits a header into the regions a C compile sees. `extern "C"` and the
 * include guard are not part of the emitted condition. `__linux__` and any
 * other guard stay, so both AArch64CpuCaps declarations are bound.
 *
 * @return list<array{cond: ?string, text: string}>
 */
function header_regions(string $text): array
{
    $lines = preg_split("/\n/", $text) ?: [];
    $stack = [];
    $buf = [];
    $regions = [];
    $flush = function () use (&$buf, &$regions, &$stack): void {
        $body = implode("\n", $buf);
        $buf = [];
        if (trim($body) === '') {
            return;
        }
        $regions[] = ['cond' => emit_cond($stack), 'text' => $body];
    };
    foreach ($lines as $line) {
        $trim = trim($line);
        if (preg_match('/^#\s*ifndef\s+(\w+)/', $trim, $m)) {
            $flush();
            $stack[] = '!defined('.$m[1].')';
            continue;
        }
        if (preg_match('/^#\s*ifdef\s+(\w+)/', $trim, $m)) {
            $flush();
            $stack[] = 'defined('.$m[1].')';
            continue;
        }
        if (preg_match('/^#\s*if\s+(.*)$/', $trim, $m)) {
            $flush();
            $stack[] = trim($m[1]);
            continue;
        }
        if (preg_match('/^#\s*else\b/', $trim)) {
            $flush();
            $top = array_pop($stack);
            $stack[] = '!('.$top.')';
            continue;
        }
        if (preg_match('/^#\s*endif\b/', $trim)) {
            $flush();
            array_pop($stack);
            continue;
        }
        if (! region_visible($stack)) {
            continue;
        }
        $buf[] = $line;
    }
    $flush();

    return $regions;
}

/** C++ regions stay out. A negated `__cplusplus` test is the C branch. */
function region_visible(array $stack): bool
{
    foreach ($stack as $cond) {
        if (str_contains($cond, '__cplusplus') && ! str_starts_with($cond, '!')) {
            return false;
        }
    }

    return true;
}

/** Include guards and the C++ test are not repeated on every function. */
function emit_cond(array $stack): ?string
{
    $parts = [];
    foreach ($stack as $cond) {
        if (str_contains($cond, 'INCLUDE_') || str_contains($cond, '__cplusplus')) {
            continue;
        }
        $parts[] = $cond;
    }

    return $parts === [] ? null : implode(' && ', $parts);
}

function symbol_key(string $name, ?string $cond): string
{
    return $name."\0".($cond ?? '');
}

/**
 * @return list<array{name: string, ret: string, params: list<array{name: string, type: string, kind: string}>, skip: ?string, cond: ?string}>
 */
function header_functions(string $text): array
{
    $out = [];
    foreach (header_regions($text) as $region) {
        foreach (parse_functions(strip_comments($region['text'])) as $fn) {
            $fn['cond'] = $region['cond'];
            $out[] = $fn;
        }
    }

    return $out;
}

/**
 * @param array<string, list<string>> $groups
 * @return array{functions: array<string, true>, constants: array<string, true>, tables: array<string, true>}
 */
function floor_index(string $include, array $groups): array
{
    $functions = [];
    foreach ($groups as $headers) {
        foreach ($headers as $header) {
            foreach (header_functions((string) file_get_contents($include.'/'.$header)) as $fn) {
                if (! is_null($fn['skip']) || in_array($fn['name'], SKIP, true)) {
                    continue;
                }
                $functions[symbol_key($fn['name'], $fn['cond'])] = true;
            }
        }
    }
    $text = implode("\n", array_map(
        fn (string $h): string => (string) file_get_contents($include.'/'.$h),
        CONSTANT_HEADERS
    ));

    return [
        'functions' => $functions,
        'constants' => constant_keys($text),
        'tables' => table_keys($text),
    ];
}

/** @param array{functions: array<string, true>, constants: array<string, true>, tables: array<string, true>} $floor */
function floor_text(array $floor): string
{
    $lines = [];
    foreach (array_keys($floor['functions']) as $key) {
        [$name, $cond] = explode("\0", $key, 2);
        $lines[] = "F\t".$name."\t".$cond;
    }
    foreach (array_keys($floor['constants']) as $key) {
        [$name, $cond] = explode("\0", $key, 2);
        $lines[] = "C\t".$name."\t".$cond;
    }
    foreach (array_keys($floor['tables']) as $key) {
        [$name, $cond] = explode("\0", $key, 2);
        $lines[] = "T\t".$name."\t".$cond;
    }
    sort($lines);

    return implode("\n", $lines)."\n";
}

/** @return array{functions: array<string, true>, constants: array<string, true>, tables: array<string, true>} */
function load_floor(string $path): array
{
    $floor = ['functions' => [], 'constants' => [], 'tables' => []];
    if (! is_file($path)) {
        fwrite(STDERR, "no 1904 floor at {$path}; pass the Trixie include directory\n");
        exit(1);
    }
    foreach (file($path, FILE_IGNORE_NEW_LINES) as $line) {
        if ($line === '') {
            continue;
        }
        [$kind, $name, $cond] = array_pad(explode("\t", $line, 3), 3, '');
        $bucket = match ($kind) {
            'F' => 'functions',
            'C' => 'constants',
            'T' => 'tables',
            default => null,
        };
        if (is_null($bucket)) {
            continue;
        }
        $floor[$bucket][symbol_key($name, $cond === '' ? null : $cond)] = true;
    }

    return $floor;
}

/** @param array{name: string, cond: ?string} $fn
 * @param array<string, true> $known
 */
function binding_guard(array $fn, array $known): ?string
{
    $parts = [];
    if (! is_null($fn['cond'])) {
        $parts[] = $fn['cond'];
    }
    if (! isset($known[symbol_key($fn['name'], $fn['cond'])])) {
        $parts[] = 'LIBYUV_VERSION >= 1993';
    }
    if (in_array($fn['name'], MJPG, true)) {
        $parts[] = 'defined(HAVE_LIBYUV_MJPG)';
    }

    return $parts === [] ? null : implode(' && ', $parts);
}

function wrap_guard(?string $guard, string $body): string
{
    if (is_null($guard)) {
        return $body;
    }

    return "#if {$guard}\n{$body}\n#endif\n";
}

function strip_comments(string $text): string
{
    $text = preg_replace('#/\*.*?\*/#s', '', $text) ?? $text;
    $text = preg_replace('#//[^\n]*#', '', $text) ?? $text;

    return $text;
}

/** @return list<array{name: string, ret: string, params: list<array{name: string, type: string, kind: string}>, skip: ?string}> */
function parse_functions(string $text): array
{
    $out = [];
    $re = '/LIBYUV_API\s+(?!extern\b)((?:const\s+)?(?:unsigned\s+)?(?:struct\s+)?[\w]+)(?:\s*\*)?\s+(\w+)\s*\((.*?)\)\s*;/s';
    if (! preg_match_all($re, $text, $matches, PREG_SET_ORDER)) {
        return [];
    }
    foreach ($matches as $m) {
        $ret = preg_replace('/\s+/', ' ', trim($m[1])) ?? trim($m[1]);
        $name = $m[2];
        $args = trim(preg_replace('/\s+/', ' ', $m[3]) ?? '');
        $params = [];
        $skip = null;
        if ($args !== '' && $args !== 'void') {
            foreach (split_args($args) as $arg) {
                if (! preg_match('/([A-Za-z_][A-Za-z0-9_]*)\s*$/', $arg, $nm)) {
                    $skip = 'unnamed '.$arg;
                    break;
                }
                $type = trim(substr($arg, 0, -strlen($nm[1])));
                $kind = param_kind($type);
                if (is_null($kind)) {
                    $skip = 'type '.$type;
                    break;
                }
                $params[] = ['name' => $nm[1], 'type' => $type, 'kind' => $kind];
            }
        }
        if (! in_array($ret, ['int', 'void', 'uint32_t', 'uint64_t', 'double'], true)) {
            $skip = 'return '.$ret;
        }
        $out[] = ['name' => $name, 'ret' => $ret, 'params' => $params, 'skip' => $skip];
    }

    return $out;
}

/** @return list<string> */
function split_args(string $args): array
{
    $parts = [];
    $depth = 0;
    $buf = '';
    $len = strlen($args);
    for ($i = 0; $i < $len; $i++) {
        $c = $args[$i];
        if ($c === '(') {
            $depth++;
        } elseif ($c === ')') {
            $depth--;
        }
        if ($c === ',' && $depth === 0) {
            $parts[] = trim($buf);
            $buf = '';
            continue;
        }
        $buf .= $c;
    }
    if (trim($buf) !== '') {
        $parts[] = trim($buf);
    }

    return $parts;
}

function param_kind(string $type): ?string
{
    $t = preg_replace('/\s+/', ' ', trim($type)) ?? trim($type);
    $bare = preg_replace('/\bconst\b/', '', $t) ?? $t;
    $bare = preg_replace('/\s+/', ' ', trim($bare)) ?? trim($bare);
    if (str_contains($bare, 'YuvConstants')) {
        return 'yuv';
    }
    if (str_contains($bare, 'ArgbConstants')) {
        return 'argb';
    }
    if (str_contains($bare, '*')) {
        if (preg_match('/\bchar\s*\*/', $bare)) {
            return str_contains($t, 'const') ? 'str' : null;
        }
        if (preg_match('/(?<![\w])int\s*\*/', $bare)) {
            return 'ref';
        }

        return 'addr';
    }
    if (str_starts_with($bare, 'enum ')) {
        return 'long';
    }
    if (in_array($bare, ['int', 'unsigned', 'unsigned int', 'uint32_t', 'uint64_t', 'size_t', 'unsigned long'], true)) {
        return 'long';
    }
    if ($bare === 'float' || $bare === 'double') {
        return 'double';
    }

    return null;
}

/** @param list<array{name: string, ret: string, params: list<array{name: string, type: string, kind: string}>}> $functions */
function write_group(string $root, string $group, array $functions): void
{
    $stub = "<?php\n\n/** @generate-function-entries */\n\n";
    $c = <<<C
/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/{$group}_arginfo.h"

C;
    foreach ($functions as $fn) {
        $stub .= rtrim(wrap_guard($fn['guard'], stub_signature($fn)))."\n\n";
        $c .= rtrim(wrap_guard($fn['guard'], rtrim(c_function($fn))))."\n\n";
    }
    $c .= <<<C

void yuv_{$group}_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}

C;
    file_put_contents($root.'/stubs/'.$group.'.stub.php', $stub);
    file_put_contents($root.'/src/'.$group.'.c', $c);
}

/** @param array{name: string, ret: string, params: list<array{name: string, type: string, kind: string}>} $fn */
function stub_signature(array $fn): string
{
    $params = [];
    foreach ($fn['params'] as $p) {
        $php = match ($p['kind']) {
            'yuv' => 'YuvConstants',
            'argb' => 'ArgbConstants',
            'str' => 'string',
            'double' => 'float',
            'ref' => 'int &',
            default => 'int',
        };
        $params[] = $php.' $'.$p['name'];
    }
    $ret = match ($fn['ret']) {
        'void' => 'void',
        'double' => 'float',
        default => 'int',
    };

    return 'function '.$fn['name'].'('.implode(', ', $params).'): '.$ret.' {}';
}

/** @param array{name: string, ret: string, params: list<array{name: string, type: string, kind: string}>} $fn */
function c_function(array $fn): string
{
    $decls = [];
    $parse = [];
    $call = [];
    $refs = [];
    foreach ($fn['params'] as $p) {
        $n = $p['name'];
        switch ($p['kind']) {
            case 'long':
            case 'addr':
                $decls[] = "\tzend_long {$n};";
                $parse[] = "\t\tZ_PARAM_LONG({$n})";
                $call[] = c_cast($p['type'], $n);
                break;
            case 'double':
                $decls[] = "\tdouble {$n};";
                $parse[] = "\t\tZ_PARAM_DOUBLE({$n})";
                $call[] = c_cast($p['type'], $n);
                break;
            case 'str':
                $decls[] = "\tzend_string *{$n};";
                $parse[] = "\t\tZ_PARAM_STR({$n})";
                $call[] = "ZSTR_VAL({$n})";
                break;
            case 'ref':
                $decls[] = "\tzval *{$n};";
                $parse[] = "\t\tZ_PARAM_ZVAL({$n})";
                $refs[] = $n;
                $call[] = "&{$n}_out";
                break;
            case 'yuv':
                $decls[] = "\tzval *{$n};";
                $parse[] = "\t\tZ_PARAM_OBJECT_OF_CLASS({$n}, yuv_constants_ce)";
                $call[] = "yuv_constants_arg({$n})";
                break;
            case 'argb':
                $decls[] = "\tzval *{$n};";
                $parse[] = "\t\tZ_PARAM_OBJECT_OF_CLASS({$n}, yuv_argb_constants_ce)";
                $call[] = "yuv_argb_constants_arg({$n})";
                break;
        }
    }
    $nparams = count($fn['params']);
    $body = "ZEND_FUNCTION({$fn['name']})\n{\n";
    if ($decls !== []) {
        $body .= implode("\n", $decls)."\n\n";
        $body .= "\tZEND_PARSE_PARAMETERS_START({$nparams}, {$nparams})\n";
        $body .= implode("\n", $parse)."\n";
        $body .= "\tZEND_PARSE_PARAMETERS_END();\n\n";
    } else {
        $body .= "\tZEND_PARSE_PARAMETERS_NONE();\n\n";
    }
    foreach ($refs as $n) {
        $body .= "\tint {$n}_out = 0;\n";
    }
    $inv = $fn['name'].'('.implode(', ', $call).')';
    if ($fn['ret'] === 'void') {
        $body .= "\t{$inv};\n";
        foreach ($refs as $n) {
            $body .= "\tZEND_TRY_ASSIGN_REF_LONG({$n}, {$n}_out);\n";
        }
        $body .= "}\n";

        return $body;
    }
    $retvar = $refs === [] ? '' : "\t{$fn['ret']} yuv_rc = {$inv};\n";
    if ($refs === []) {
        $body .= "\t".return_macro($fn['ret'], $inv).";\n}\n";

        return $body;
    }
    $body .= $retvar;
    foreach ($refs as $n) {
        $body .= "\tZEND_TRY_ASSIGN_REF_LONG({$n}, {$n}_out);\n";
    }
    $body .= "\t".return_macro($fn['ret'], 'yuv_rc').";\n}\n";

    return $body;
}

function c_cast(string $type, string $var): string
{
    $t = preg_replace('/\s+/', ' ', trim($type)) ?? trim($type);
    $bare = preg_replace('/\s+/', ' ', trim(preg_replace('/\bconst\b/', '', $t) ?? $t)) ?? $t;
    if (str_contains($bare, '*')) {
        return "({$t})(uintptr_t){$var}";
    }
    if (str_starts_with($bare, 'enum ')) {
        return "({$t}){$var}";
    }
    if ($bare === 'float') {
        return "(float){$var}";
    }
    if ($bare === 'double') {
        return "(double){$var}";
    }
    if (in_array($bare, ['uint32_t', 'uint64_t', 'size_t', 'unsigned long', 'unsigned', 'unsigned int'], true)) {
        return "({$bare}){$var}";
    }

    return "(int){$var}";
}

function return_macro(string $ret, string $expr): string
{
    if ($ret === 'double') {
        return "RETURN_DOUBLE({$expr})";
    }

    return "RETURN_LONG({$expr})";
}

/** @param array<string, true> $known
 * @return list<array{name: string, cond: ?string}>
 */
function collect_constants(string $text): array
{
    $out = [];
    $seen = [];
    foreach (header_regions($text) as $region) {
        $body = strip_comments($region['text']);
        $names = [];
        if (is_null($region['cond']) && ! isset($seen['LIBYUV_VERSION'])) {
            $names[] = 'LIBYUV_VERSION';
        }
        if (preg_match_all('/enum\s+(?:\w+\s*)?\{([^}]*)\}/s', $body, $enums)) {
            foreach ($enums[1] as $enumBody) {
                if (preg_match_all('/\b([A-Za-z_][A-Za-z0-9_]*)\s*(?:=|,)/', $enumBody, $ids)) {
                    foreach ($ids[1] as $id) {
                        if (! in_array($id, ['FOURCC'], true)) {
                            $names[] = $id;
                        }
                    }
                }
            }
        }
        if (preg_match_all('/static const int\s+([A-Za-z_][A-Za-z0-9_]*)\s*=/', $body, $consts)) {
            foreach ($consts[1] as $id) {
                $names[] = $id;
            }
        }
        foreach ($names as $name) {
            $key = symbol_key($name, $region['cond']);
            if (isset($seen[$key])) {
                continue;
            }
            $seen[$key] = true;
            $out[] = ['name' => $name, 'cond' => $region['cond']];
        }
    }

    return $out;
}

/** @return array<string, true> */
function constant_keys(string $text): array
{
    $keys = [];
    foreach (collect_constants($text) as $row) {
        $keys[symbol_key($row['name'], $row['cond'])] = true;
    }

    return $keys;
}

/** @param array<string, true> $known */
function write_constants(string $root, string $text, array $known): void
{
    $regs = '';
    foreach (collect_constants($text) as $row) {
        $line = "\tREGISTER_LONG_CONSTANT(\"{$row['name']}\", {$row['name']}, CONST_CS | CONST_PERSISTENT);\n";
        $guard = $row['cond'];
        if (! isset($known[symbol_key($row['name'], $row['cond'])])) {
            $guard = is_null($guard) ? 'LIBYUV_VERSION >= 1993' : $guard.' && LIBYUV_VERSION >= 1993';
        }
        $regs .= is_null($guard) ? $line : "#if {$guard}\n{$line}#endif\n";
    }
    $c = <<<C
/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"

void yuv_constants_minit(int module_number)
{
	(void) module_number;
{$regs}}

C;
    file_put_contents($root.'/src/constants.c', $c);
}

/** @return list<array{struct: string, name: string, cond: ?string}> */
function collect_tables(string $text): array
{
    $tables = [];
    $seen = [];
    foreach (header_regions($text) as $region) {
        $body = strip_comments($region['text']);
        if (! preg_match_all('/extern const struct (YuvConstants|ArgbConstants)\s+(\w+)\s*;/', $body, $m, PREG_SET_ORDER)) {
            continue;
        }
        foreach ($m as $row) {
            $key = symbol_key($row[2], $region['cond']);
            if (isset($seen[$key])) {
                continue;
            }
            $seen[$key] = true;
            $tables[] = ['struct' => $row[1], 'name' => $row[2], 'cond' => $region['cond']];
        }
    }

    return $tables;
}

/** @return array<string, true> */
function table_keys(string $text): array
{
    $keys = [];
    foreach (collect_tables($text) as $row) {
        $keys[symbol_key($row['name'], $row['cond'])] = true;
    }

    return $keys;
}

/** @param array<string, true> $known
 * @return list<string>
 */
function write_tables(string $root, string $text, array $known): array
{
    $tables = [];
    foreach (collect_tables($text) as $row) {
        $guard = $row['cond'];
        if (! isset($known[symbol_key($row['name'], $row['cond'])])) {
            $guard = is_null($guard) ? 'LIBYUV_VERSION >= 1993' : $guard.' && LIBYUV_VERSION >= 1993';
        }
        $row['guard'] = $guard;
        $tables[] = $row;
    }
    $stub = "<?php\n\n/** @generate-function-entries */\n\n";
    $c = <<<C
/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 * Each function returns the library's own table. The name is the C symbol.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/tables_arginfo.h"

C;
    foreach ($tables as $t) {
        $class = $t['struct'] === 'YuvConstants' ? 'YuvConstants' : 'ArgbConstants';
        $wrap = $t['struct'] === 'YuvConstants' ? 'yuv_constants_wrap' : 'yuv_argb_constants_wrap';
        $stub .= rtrim(wrap_guard($t['guard'], "function {$t['name']}(): {$class} {}"))."\n\n";
        $body = "ZEND_FUNCTION({$t['name']})\n{\n\tZEND_PARSE_PARAMETERS_NONE();\n\t{$wrap}(&{$t['name']}, return_value);\n}";
        $c .= "\n".rtrim(wrap_guard($t['guard'], $body))."\n";
    }
    $c .= <<<C

void yuv_tables_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}

C;
    file_put_contents($root.'/stubs/tables.stub.php', $stub);
    file_put_contents($root.'/src/tables.c', $c);

    return array_column($tables, 'name');
}

/** @param array<string, list<array{name: string, guard: ?string}>> $support */
function write_support(string $root, array $support, int $count): void
{
    $md = "# libyuv API support\n\n";
    $md .= "libyuv LIBYUV_VERSION 1993 (commit `f3dfcf65a7f2a966ebb06a21a3aca97cb795d45d`) — {$count} functions bound — 2026-12-14\n\n";
    $md .= "Generated by `php tools/generate.php`. One line per function. A guard is the `#if` the function is compiled under. A function only in the 1993 headers is absent below that version. `MJPGToI420`, `MJPGToNV12`, `MJPGToNV21`, `MJPGToARGB` and `MJPGSize` are registered when the linked libyuv exports `MJPGToI420`.\n\n";
    $md .= "`TestCpuFlag`, `SetCpuFlags` and `CpuId` are hand-written in `src/cpu.c`.\n\n";
    foreach ($support as $header => $fns) {
        $md .= "## {$header} (".count($fns).")\n\n";
        foreach ($fns as $fn) {
            $note = is_null($fn['guard']) ? '' : ' — `'.$fn['guard'].'`';
            $md .= "- [x] `{$fn['name']}`{$note}\n";
        }
        $md .= "\n";
    }
    $md .= "## hand-written (3)\n\n";
    $md .= "- [x] `TestCpuFlag`\n- [x] `SetCpuFlags`\n- [x] `CpuId`\n";
    file_put_contents($root.'/SUPPORT.md', $md);
}

/** @param list<string> $names */
function write_bindings(string $root, array $names): void
{
    $doc = [
        'symbols' => array_values(array_unique($names)),
        'classes' => ['YuvConstants', 'ArgbConstants'],
        'sites' => new stdClass(),
    ];
    file_put_contents(
        $root.'/bindings.json',
        json_encode($doc, JSON_PRETTY_PRINT | JSON_UNESCAPED_SLASHES)."\n"
    );
}
