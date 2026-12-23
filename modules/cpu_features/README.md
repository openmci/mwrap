# cpu_features

[cpu_features](https://github.com/google/cpu_features) 0.11.0, built in: `compat.cpu_features` builds the library
(Apache-2.0) and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/cpu_features](../../upstreams/cpu_features/upstream.toml).

| Feature | Modules |
|---|---|
| `cpu_features` | `import mcpplibs.mwrap.cpu_features;`: the detection functions and types in namespace `cpu_features`, re-exporting `mcpplibs.mwrap.cpu_features.macros` |

A build sees the names of its own architecture, as with the headers: guard them with
`CPU_FEATURES_ARCH_X86`, `CPU_FEATURES_ARCH_AARCH64` and the others, which `<mwrap/cpu_features/macros.hpp>`
(included before the imports) defines. A unit that includes that header writes the macros of
upstream's `<cpu_features_macros.h>` by their plain names. The constants are in `mcpplibs::mwrap::cpu_features::macros`;
`CPU_FEATURES_DEPRECATED` and `CPU_FEATURES_UNREACHABLE` stay macros in that header.

```cpp
#include <mwrap/cpu_features/macros.hpp>
import mcpplibs.mwrap.cpu_features;

#if defined(CPU_FEATURES_ARCH_X86)
const bool fast = cpu_features::GetX86Info().features.avx2;
#endif
```

Tests: [tests/](tests) (`python3 tools/test_module.py cpu_features`). Export audit: [surface.toml](surface.toml).
