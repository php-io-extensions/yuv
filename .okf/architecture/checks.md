---
type: Architecture
title: Safety checks
description: What ext-yuv does before libyuv runs. Return codes pass through.
resource: src/runtime.c
tags: [yuv, security]
status: draft
stale_after: 2027-06-15
generated: { by: grok/4.7, at: 2026-12-15T03:10:00Z }
---

# Safety checks

A refusal is the extension declining to make the native call. It is allowed only for memory unsafety, uncatchable process death, or VM corruption, and only with a probe on a real build for that exact call. This binding has no refusal. `bindings.json` has an empty `sites` object.

Address `0` is passed through. libyuv returns `-1` for a null plane, and that `-1` is the PHP return. Width, height, and stride are passed through as ints.

`./configure --enable-yuv-probes` defines `YUV_PROBES`. `PHP_YUV_PROBE_OFF=<id>` is the switch a future site would read. No site reads it yet.

`YuvConstants` and `ArgbConstants` hold a pointer to a table libyuv owns. Freeing the PHP object does not free the table. The constructor is private and throws; the objects come from the `kYuv*` and `kArgb*` functions.
