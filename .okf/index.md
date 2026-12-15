---
okf_version: "0.2"
---

# ext-yuv

1:1 PHP bindings of libyuv's public C API. LIBYUV_VERSION 1993 (commit `f3dfcf65a7f2a966ebb06a21a3aca97cb795d45d`), linked against the system libyuv, 1904 or newer. Version 0.11.0. Linux, macOS. PHP 8.4 NTS + ZTS. Plane pointers are integer addresses.

# API

* [Bindings](/api/bindings.md) — the bound headers, address parameters, the two matrix classes, and what is left out.

# Architecture

* [Safety checks](/architecture/checks.md) — return codes pass through. No refusal until a probe shows one.

# Runbooks

* [Build, generate, test](/runbooks/build.md) — macOS and Debian installers, the generator, Pest.
