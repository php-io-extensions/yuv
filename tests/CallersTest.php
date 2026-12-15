<?php

declare(strict_types=1);

it('converts the planes Raven, scanouts, and video hand it', function (string $fn, string $srcHex, int $srcStride, int $dstLen, int $dstStride, string $expect, array $extra): void {
    $src = new YuvBuf(hex2bin($srcHex));
    $dst = new YuvBuf(str_repeat("\x5a", $dstLen));
    $args = [$src->addr, $srcStride, $dst->addr, $dstStride, ...$extra];

    expect($fn(...$args))->toBe(0)
        ->and(bin2hex($dst->bytes($dstLen)))->toBe($expect);
})->with([
    'ABGR' => ['ARGBToABGR', '112233ff445566807890abc001020304', 8, 16, 8, '332211ff66554480ab9078c003020104', [2, 2]],
    'RGB565' => ['ARGBToRGB565', '112233ff445566807890abc001020304', 8, 8, 4, '0231a8628fac0000', [2, 2]],
    'RGB24' => ['ARGBToRGB24', '112233ff445566807890abc001020304', 8, 12, 6, '1122334455667890ab010203', [2, 2]],
    'RAW' => ['ARGBToRAW', '112233ff445566807890abc001020304', 8, 12, 6, '332211665544ab9078030201', [2, 2]],
    'I400' => ['ARGBToI400', '112233ff445566807890abc001020304', 8, 4, 2, '305c9012', [2, 2]],
    'J400' => ['ARGBToJ400', '112233ff445566807890abc001020304', 8, 4, 2, '25589502', [2, 2]],
    'unattenuate' => ['ARGBUnattenuate', '10204080000000ff7f7f7fff01020310', 8, 16, 8, '20408080000000ff7f7f7fff10203010', [2, 2]],
]);

it('dithers RGB565 with the 16-byte matrix address', function (): void {
    $src = new YuvBuf(hex2bin('112233ff445566807890abc001020304'));
    $dst = new YuvBuf(str_repeat("\x5a", 8));
    $dither = new YuvBuf(hex2bin('00010203040506070001020304050607'));

    expect(ARGBToRGB565Dither($src->addr, 8, $dst->addr, 4, $dither->addr, 2, 2))->toBe(0)
        ->and(bin2hex($dst->bytes(8)))->toBe('0231a862afac2008');
});

it('converts I420 and NV12 to ARGB', function (string $fn, array $planes, string $expect): void {
    $dst = new YuvBuf(str_repeat("\x5a", 16));
    $held = [];
    $args = [];
    foreach ($planes as [$hex, $stride]) {
        $buf = new YuvBuf(hex2bin($hex));
        $held[] = $buf;
        $args[] = $buf->addr;
        $args[] = $stride;
    }
    $args[] = $dst->addr;
    $args[] = 8;
    $args[] = 2;
    $args[] = 2;

    expect($fn(...$args))->toBe(0)
        ->and(bin2hex($dst->bytes(16)))->toBe($expect);
})->with([
    'I420' => ['I420ToARGB', [['1050a0eb', 2], ['5a', 1], ['a0', 1]], '000033ff003f7dff5c9cdbffb3f4ffff'],
    'NV12' => ['NV12ToARGB', [['1050a0eb', 2], ['5aa0', 2]], '000033ff003f7dff5c9cdbffb3f4ffff'],
]);

it('returns -1 for a null plane', function (): void {
    $dst = new YuvBuf(str_repeat("\x5a", 16));

    expect(ARGBToABGR(0, 8, $dst->addr, 8, 2, 2))->toBe(-1);
});
