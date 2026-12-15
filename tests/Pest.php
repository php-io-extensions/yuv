<?php

declare(strict_types=1);

if (! extension_loaded('yuv')) {
    throw new RuntimeException('The yuv extension is not loaded; run ./install-macos.sh or ./install-debian-trixie.sh');
}

function yuv_ffi(): FFI
{
    static $ffi = null;
    if (is_null($ffi)) {
        $ffi = FFI::cdef('void *malloc(size_t size); void free(void *ptr);');
    }

    return $ffi;
}

/** A malloc'd buffer. The address is what libyuv's plane arguments take. */
final class YuvBuf
{
    public int $addr;

    private FFI\CData $ptr;

    private int $size;

    public function __construct(string $bytes)
    {
        $this->size = strlen($bytes);
        $ffi = yuv_ffi();
        $this->ptr = $ffi->malloc($this->size);
        FFI::memcpy($this->ptr, $bytes, $this->size);
        $this->addr = $ffi->cast('uintptr_t*', FFI::addr($this->ptr))[0];
    }

    public function bytes(int $length): string
    {
        return FFI::string(yuv_ffi()->cast('char*', $this->ptr), $length);
    }

    public function __destruct()
    {
        yuv_ffi()->free($this->ptr);
    }
}
