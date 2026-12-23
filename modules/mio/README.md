# mio

[mio](https://github.com/vimpunk/mio) 2023.3.3 (the commit 8b6b7d8; upstream makes no releases), built in:
memory-mapped file IO, read-only and writable, of a whole file or a part of it, by path or by an open file
handle. Header only (MIT); `compat.mio` provides the headers, and these units make them a module. Upstream
record: [upstreams/mio](../../upstreams/mio/upstream.toml).

| Feature | Modules |
|---|---|
| `mio` | `import mcpplibs.mwrap.mio;`: namespace `mio` of `mio/mmap.hpp`, `mio/shared_mmap.hpp` and `mio/page.hpp` (`mio::detail` left out) |

The library has no macros of its own.

```cpp
import std;
import mcpplibs.mwrap.mio;

std::error_code error;
mio::mmap_source map = mio::make_mmap_source("data.bin", 0, mio::map_entire_file, error);
if (!error) std::println("{} bytes, the first is {}", map.size(), map[0]);
```

## What to know

- **`mio::invalid_handle` is patched.** Upstream declares it `const static` (internal linkage), which a module
  cannot export; [patches/0001](patches/0001-inline-linkage-for-modules.patch) makes it `inline const`.
- **A writable mapping does not grow a file**: give the file its size before mapping it.
- **A `shared_mmap_source` that is not `const`** has no working `begin()` / `end()` (upstream's non-const overloads
  return a writable iterator): use `cbegin()` / `cend()`.
- **A header mix** puts every `#include <mio/...>` before the first `import`.

Tests: [tests/](tests) (`python3 tools/test_module.py mio`): read-only, offset, writable and shared mappings of
files the tests write, the errors, and a header mix. Export audit: [surface.toml](surface.toml). Template:
[templates/mio](../../templates/mio).
