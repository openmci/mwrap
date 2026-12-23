# minicoro

[minicoro](https://github.com/edubart/minicoro) 0.1.3, built in: stackful asymmetric coroutines in C (resume and
yield, a storage buffer to pass values, one stack per coroutine). Unlicense OR MIT-0. `compat.minicoro` builds the
single header's implementation. Upstream record: [upstreams/minicoro](../../upstreams/minicoro/upstream.toml).

| Feature | Modules |
|---|---|
| `minicoro` | `import mcpplibs.mwrap.minicoro;`: the `mco_*` types and functions, re-exporting `mcpplibs.mwrap.minicoro.macros` (`MCO_DEFAULT_STORAGE_SIZE`) |

Linux, macOS and Windows.

```cpp
import std;
import mcpplibs.mwrap.minicoro;

void body(mco_coro* co) { std::println("in"); mco_yield(co); std::println("back"); }

mco_desc desc = mco_desc_init(body, 0);
mco_coro* co = nullptr;
mco_create(&co, &desc);
mco_resume(co);   // in
mco_resume(co);   // back
mco_destroy(co);
```

## What to know

- A coroutine body is a plain function pointer `void(mco_coro*)`; state goes through `user_data` or the storage.
- Upstream does not support C++ exceptions crossing a coroutine; catch inside the body.
- A destructor in the body runs only if the coroutine is resumed until it ends.

Tests: [tests/](tests) (`python3 tools/test_module.py minicoro`): a generator, nested calls and nested
coroutines, allocators, errors, a header mix. Export audit: [surface.toml](surface.toml). Template:
[templates/minicoro](../../templates/minicoro).
