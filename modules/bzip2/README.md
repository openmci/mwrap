# bzip2

[bzip2](https://sourceware.org/bzip2/) 1.0.8, built in: `compat.bzip2` builds libbzip2 (bzip2-1.0.6
licence) and these units make it a module. Upstream record:
[upstreams/bzip2](../../upstreams/bzip2/upstream.toml).

| Feature | Modules |
|---|---|
| `bzip2` | `import mcpplibs.mwrap.bzip2;`: `<bzlib.h>`, re-exporting `mcpplibs.mwrap.bzip2.macros` |

The constants (`BZ_OK`, `BZ_RUN`, ...) are in `mcpplibs::mwrap::bzip2::macros`. The `FILE*` functions are
declared over the C library's `<cstdio>`, which a caller includes itself.

```cpp
import std;
import mcpplibs.mwrap.bzip2;

std::string text = "hello hello hello", packed(600, '\0');
unsigned size = packed.size();
BZ2_bzBuffToBuffCompress(packed.data(), &size, text.data(), text.size(), 9, 0, 0);
packed.resize(size);
```

Tests: [tests/](tests) (`python3 tools/test_module.py bzip2`). Export audit:
[surface.toml](surface.toml).
