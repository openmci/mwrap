# libcoro

[libcoro](https://github.com/jbaldwin/libcoro) 0.16.0, built in: C++20 coroutine `task`, `generator`,
`thread_pool`, `sync_wait`, `when_all`, `when_any`, and awaitable `mutex`, `shared_mutex`, `semaphore`,
`event`, `latch`, `condition_variable`, `queue`, `ring_buffer` and `task_group`. Apache-2.0; `compat.libcoro`
builds the library and these units make it a module.
Upstream record: [upstreams/libcoro](../../upstreams/libcoro/upstream.toml).

| Feature | Modules |
|---|---|
| `libcoro` | `import mcpplibs.mwrap.libcoro;`: namespace `coro` |

```cpp
import std;
import mcpplibs.mwrap.libcoro;

coro::task<int> twice(int v) { co_return 2 * v; }

int main() { std::println("{}", coro::sync_wait(twice(21))); }
```

## What to know

- **No networking**: the I/O scheduler, TCP, UDP, DNS and TLS parts of libcoro are not built by
  `compat.libcoro` 0.16.0, so the module has none of them. Do not define `LIBCORO_FEATURE_NETWORKING`.
- `coro::expected` is `std::expected`.
- **GCC 16.2 and textual includes**: a unit that includes `<coro/condition_variable.hpp>`, or
  `<coro/coro.hpp>`, before it imports the module does not compile ("failed to read compiled module cluster:
  Bad file data", a compiler defect). Import the module alone, or include the other headers one by one.
  Clang takes all of them.
- **One patch** ([patches/](patches)): upstream declares some function templates of its headers `static`,
  which a module cannot let an importer instantiate; the patch removes the `static`.

Tests: [tests/](tests) (`python3 tools/test_module.py libcoro`): tasks, generators, `when_all` and `when_any`,
the synchronisation types on a thread pool, and a header mix.
Export audit: [surface.toml](surface.toml). Template: [templates/libcoro](../../templates/libcoro).
