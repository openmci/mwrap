# libuv

[libuv](https://github.com/libuv/libuv) 1.53.0, built in: multi-platform asynchronous I/O library providing event loops,
TCP/UDP/pipe networking, file system operations, timers, signals, processes and threading in C (MIT). `compat.libuv`
compiles upstream's exact per-OS source sets across Linux, macOS and Windows. Upstream record:
[upstreams/libuv](../../upstreams/libuv/upstream.toml).

| Feature | Modules |
|---|---|
| `libuv` | `import mcpplibs.mwrap.libuv;`: `<uv.h>` (`uv_*`, `UV_*`), re-exporting `mcpplibs.mwrap.libuv.macros` |

Portable value macros (`UV_VERSION_*`, `UV_FS_O_*`, `UV_FS_COPYFILE_*`, `UV_FS_SYMLINK_*`, `UV_FS_UTIME_NOW`,
`UV_FS_UTIME_OMIT`, `UV_PRIORITY_*`, `UV_IF_NAMESIZE`, `UV_MAXHOSTNAMESIZE`, and `UV_HAVE_KQUEUE` on kqueue platforms)
live in `mcpplibs::mwrap::libuv::macros`. The three X-macros (`UV_ERRNO_MAP`, `UV_HANDLE_TYPE_MAP`, `UV_REQ_TYPE_MAP`)
live in the thin, `<uv.h>`-free header `<mwrap/libuv/macros.hpp>` for callers that need macro expansion.

```cpp
import std;
import mcpplibs.mwrap.libuv;

int main() {
    uv_loop_t loop{};
    uv_loop_init(&loop);
    std::println("libuv {} (parallelism {})", uv_version_string(), uv_available_parallelism());
    uv_run(&loop, UV_RUN_DEFAULT);
    uv_loop_close(&loop);
}
```

## What to know

- **`<uv.h>` as `compat.libuv` gives it.** A forwarding header includes the C standard headers that upstream's `uv.h`
  uses before its `extern "C"` block, not inside it, then includes upstream's unchanged header.
- **Platform-specific exports.** `uv__io_s` and `uv__io_t` are guarded by `#if !defined(_WIN32)`; the Windows-only
  `UV_REQ_TYPE_PRIVATE` enumerators (`UV_ACCEPT`, `UV_FS_EVENT_REQ`, `UV_POLL_REQ`, `UV_PROCESS_EXIT`) are omitted so
  the surface audit matches POSIX headers cleanly.
- **`UV_FS_UTIME_NOW` and `UV_FS_UTIME_OMIT`.** Exposed as `inline const` (not `constexpr`) because `NAN` / `INFINITY`
  are not constant expressions on every standard library.
- **Internal and field macros omitted.** `UV_EXTERN`, `UV_*_FIELDS`, `UV_PLATFORM_SEM_T`, `UV_ONCE_INIT`, and `UV__*`
  internal helper macros are left out; `UV_ONCE_INIT` cannot be expressed portably as a C++ constant because it expands
  to platform struct initializers.
- **Every `#include` before the first `import`.** Including `<mwrap/libuv/macros.hpp>` or `<uv.h>` before `import`
  matches the module entities ([macros_test.cpp](tests/macros_test.cpp), [header_mix_test.cpp](tests/header_mix_test.cpp)).

Tests: [tests/](tests) (`python3 tools/test_module.py libuv`): version/error/type helpers, timer + idle + cross-thread
`uv_async_t`, loopback TCP echo exchange, async/sync file I/O round-trip, OS/network helpers, macros + X-macros, and
header mix. Export audit: [surface.toml](surface.toml). Template: [templates/libuv](../../templates/libuv).
