# Security Policy

## Supported versions

ext-yuv is pre-1.0. No 0.x release receives security fixes or advisories; fixes land in the
next release line. Security support starts with 1.0.

| Version | Security fixes |
|---------|----------------|
| < 1.0   | No             |

## Reporting a vulnerability

Please don't open a public issue for a security problem.

Report it privately through GitHub: the **Report a vulnerability** button on the
[php-io-extensions/yuv](https://github.com/php-io-extensions/yuv) repository's **Security** tab.
If that isn't available, email **info@projectsaturnstudios.com**.

Include what you found, the affected version, your platform and CPU, PHP build (NTS or ZTS), and
steps to reproduce (`php --ri yuv` shows the extension version and the libyuv version it linked).

A defect in libyuv or libjpeg belongs with that project. Report it here as well when ext-yuv
should guard against it.

## Security model

ext-yuv does not check the buffers it is given. A plane argument is an integer address, and the
binding passes that address to libyuv. The caller vouches for the address, the stride, and the
width and height. Address `0` is passed through; libyuv returns `-1`.

libyuv's return codes pass through. The extension does not refuse a call. A refusal would be
the extension declining to make the native call, and only for memory unsafety, uncatchable
process death, or VM corruption, with a probe on a real build. There is no such site.

`MJPGToI420`, `MJPGToNV12`, `MJPGToNV21`, and `MJPGToARGB` hand the sample bytes to libjpeg
inside libyuv. Treat a JPEG sample the way you treat any untrusted image: only decode bytes
you trust, and only when this libyuv was built with libjpeg (those functions are absent
otherwise).

`YuvConstants` and `ArgbConstants` point at tables inside libyuv. The binding does not free
them. `pointer()` returns the address of that table. It is not a buffer the caller allocated.
