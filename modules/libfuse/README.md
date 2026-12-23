# libfuse

[libfuse](https://github.com/libfuse/libfuse) 3.18.3, built in: `compat.libfuse` builds the library
(LGPL-2.1) and these units make it a module. Linux only. Upstream record:
[upstreams/libfuse](../../upstreams/libfuse/upstream.toml).

| Feature | Modules |
|---|---|
| `libfuse` | `import mcpplibs.mwrap.libfuse;`: the high-level, low-level and CUSE interfaces, re-exporting `mcpplibs.mwrap.libfuse.macros` |

The module is built at API level `FUSE_USE_VERSION` 318. `fuse_main`, `fuse_new`, `fuse_session_new`,
`fuse_loop_mt`, `fuse_session_loop_mt`, `fuse_parse_cmdline`, the capability constants and the initializers
are macros upstream: they are in `mcpplibs::mwrap::libfuse::macros`. `FUSE_REGISTER_MODULE` is in
`<mwrap/libfuse/macros.hpp>`.

The library is linked statically; LGPL-2.1 asks that a distributed program let its user relink it with a
changed libfuse. It is built without FUSE over io_uring. Mounting needs `/dev/fuse` and either root or the
system's `fusermount3` (`/usr/bin`), which this package does not build.

The tests mount nothing: they give the library one end of a socket as its mount point (`/dev/fd/N`) and speak
the kernel's protocol on the other, so mounting itself and CUSE devices are not exercised.

```cpp
import mcpplibs.mwrap.libfuse;
using namespace mcpplibs::mwrap::libfuse::macros;

::fuse_operations operations{};
operations.getattr = my_getattr;
operations.read = my_read;
return fuse_main(argc, argv, &operations, nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libfuse`). Export audit:
[surface.toml](surface.toml).
