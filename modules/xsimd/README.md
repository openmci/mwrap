# xsimd

[xsimd](https://github.com/xtensor-stack/xsimd) 14.3.0, built in: C++ batches over the SIMD registers of x86,
ARM, PowerPC, RISC-V and WebAssembly, with arithmetic and comparison operators, math functions, shuffles and
runtime dispatch. Header only (BSD-3-Clause); `compat.xsimd` provides the headers, and these units make them a
module. Upstream record: [upstreams/xsimd](../../upstreams/xsimd/upstream.toml).

| Feature | Modules |
|---|---|
| `xsimd` | `import mcpplibs.mwrap.xsimd;`: namespace `xsimd` of `xsimd/xsimd.hpp` (`xsimd::kernel` and the detail namespaces left out), re-exporting `mcpplibs.mwrap.xsimd.macros` |

The macros that are values are in `mcpplibs::mwrap::xsimd::macros`: the version, `XSIMD_TARGET_*` and
`XSIMD_WITH_*`.

```cpp
import std;
import mcpplibs.mwrap.xsimd;

using batch = xsimd::batch<float>;
std::vector<float, xsimd::aligned_allocator<float>> data(1024, 2.0f);
batch total(0.0f);
for (std::size_t i = 0; i < data.size(); i += batch::size)
    total += xsimd::sqrt(batch::load_aligned(&data[i]));
float sum = xsimd::reduce_add(total);
```

## What to know

- **Not built with `cl.exe` on ARM64** (C2440 in `xsimd/arch/xsimd_neon64.hpp`).
- **The instruction sets are the module's.** A batch exists for the architectures the module's build targets:
  SSE2 on x86-64 and NEON on ARM64 unless the build's flags enable more. `xsimd::dispatch` chooses among those.
- **`xsimd::kernel`** (the per-architecture implementations) is not exported.

Tests: [tests/](tests) (`python3 tools/test_module.py xsimd`): arithmetic, math against `<cmath>`, masks and
casts, shuffles by compile-time constants, complex batches, dispatch, and a header mix. Export audit:
[surface.toml](surface.toml). Template: [templates/xsimd](../../templates/xsimd).
