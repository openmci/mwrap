# snappy

[Snappy](https://github.com/google/snappy) 1.3.1, built in: Google's fast compressor and decompressor.
`compat.snappy` builds the library (BSD-3-Clause) and these units make it a module. Upstream record:
[upstreams/snappy](../../upstreams/snappy/upstream.toml).

| Feature | Modules |
|---|---|
| `snappy` | `import mcpplibs.mwrap.snappy;`: `snappy.h`, `snappy-sinksource.h` (namespace `snappy`) and `snappy-c.h` (`snappy_*`), re-exporting `mcpplibs.mwrap.snappy.macros` |

The version and the C interface's levels are in `mcpplibs::mwrap::snappy::macros`. The block and hash-table sizes of
`snappy.h` (`kBlockSize`, ...) are `static constexpr`, so the module declares them in `mcpplibs::mwrap::snappy`.

```cpp
#include <string>
import mcpplibs.mwrap.snappy;

std::string packed, back;
snappy::Compress(data, size, &packed);
if (!snappy::Uncompress(packed.data(), packed.size(), &back)) { /* corrupt */ }
```

## What to know

- **The scattered-buffer functions** (`CompressFromIOVec`, `RawUncompressToIOVec`) take `::iovec`: include
  `<sys/uio.h>`. On Windows they take `snappy::iovec`, which the module exports there.
- **The build's SIMD paths** are those of the compiler's default target: scalar on x86-64 (no `-mssse3`), NEON on
  AArch64 with GCC or Clang.

Tests: [tests/](tests) (`python3 tools/test_module.py snappy`). Export audit: [surface.toml](surface.toml).
