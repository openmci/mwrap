# reproc

[reproc](https://github.com/DaanDeMeyer/reproc) 14.2.8, built in: `compat.reproc` builds the C library and these
units make it a module. reproc is under the MIT license. Upstream record:
[upstreams/reproc](../../upstreams/reproc/upstream.toml).

| Feature | Modules |
|---|---|
| `reproc` | `import mcpplibs.mwrap.reproc;`: processes, redirection, draining and `reproc_run`, re-exporting `mcpplibs.mwrap.reproc.macros` |

`REPROC_STOP_ACTIONS_NULL` is a constant in `mcpplibs::mwrap::reproc::macros`. The C++ wrapper `reproc++` is not
part of the library here.

```cpp
import mcpplibs.mwrap.reproc;

const char* argv[] = {"git", "--version", nullptr};
char* output = nullptr;
reproc_run_ex(argv, reproc_options{}, reproc_sink_string(&output), reproc_sink_string(&output));
reproc_free(output);
```

Tests: [tests/](tests) (`python3 tools/test_module.py reproc`). Export audit: [surface.toml](surface.toml).
