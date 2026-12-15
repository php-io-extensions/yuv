<?php

declare(strict_types=1);

it('reports the extension version and the libyuv it linked', function (): void {
    ob_start();
    phpinfo(INFO_MODULES);
    $info = ob_get_clean();

    expect(phpversion('yuv'))->toBe('0.11.0')
        ->and(LIBYUV_VERSION)->toBeGreaterThanOrEqual(1904)
        ->and($info)->toContain('0.11.0')
        ->and($info)->toContain((string) LIBYUV_VERSION);
});

it('exposes a libyuv matrix table as an object', function (): void {
    $table = kYuvI601Constants();

    expect($table)->toBeInstanceOf(YuvConstants::class)
        ->and($table->pointer())->toBeGreaterThan(0);
});
