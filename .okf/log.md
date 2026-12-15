# Log

## 2026-12-14

* **Update**: CI builds libyuv 1993 on Ubuntu 24.04 and macOS 15, PHP 8.4 and 8.5, NTS and ZTS — [Build, generate, test](/runbooks/build.md).
* **Creation**: ext-yuv binds libyuv's public C API, plane pointers as integer addresses, LIBYUV_VERSION 1993 with a 1904 floor — [Bindings](/api/bindings.md).
* **Creation**: installers, the generator, and Pest for the ten callers — [Build, generate, test](/runbooks/build.md).
* **Creation**: no refusal; address 0 returns libyuv's -1 — [Safety checks](/architecture/checks.md).
