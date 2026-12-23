# liburing

[liburing](https://github.com/axboe/liburing) 2.15, the userspace library of Linux's io_uring, built in:
`compat.liburing` builds the library (MIT; upstream also offers it under the LGPL) and these units make it a
module. Upstream record: [upstreams/liburing](../../upstreams/liburing/upstream.toml).

| Feature | Modules |
|---|---|
| `liburing` | `import mcpplibs.mwrap.liburing;`: the interface of `<liburing.h>`, re-exporting `mcpplibs.mwrap.liburing.macros` |

Platforms: Linux. `compat.liburing` is a Linux package; on macOS and Windows turning the feature on does not
resolve. At run time the kernel has to offer io_uring (5.1 or later, and each operation from the version that
brought it); one that does not, or a sandbox that forbids it, answers with `-ENOSYS` or `-EPERM`.

The constants are in `mcpplibs::mwrap::liburing::macros`, with `IO_URING_CHECK_VERSION`, `uring_likely` and
`uring_unlikely` as functions. `io_uring_for_each_cqe` is a loop head, so it stays a macro: include
`<mwrap/liburing/macros.hpp>` before the imports to use it. A timeout is a `__kernel_timespec`, which the module
exports; other kernel and libc structures (`iovec`, `statx`, `open_how`, `futex_waitv`) come from their own
headers.

The library is built against the C library (upstream's `--use-libc`), without the freestanding build of
upstream's default, and without `liburing-ffi`, which is for other languages.

```cpp
import mcpplibs.mwrap.liburing;

io_uring ring;
io_uring_queue_init(8, &ring, 0);
io_uring_prep_nop(io_uring_get_sqe(&ring));
io_uring_submit(&ring);
```

Tests: [tests/](tests) (`python3 tools/test_module.py liburing`). Export audit: [surface.toml](surface.toml).
