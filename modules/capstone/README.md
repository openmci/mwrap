# capstone

[Capstone](https://github.com/capstone-engine/capstone) 5.0.9, built in: `compat.capstone` builds the
disassembler and these units make it a module. Upstream record:
[upstreams/capstone](../../upstreams/capstone/upstream.toml). Linux, macOS and Windows.

**License**: BSD-3-Clause; parts of the architecture code come from LLVM (University of Illinois/NCSA).

| Feature | Modules |
|---|---|
| `capstone` | `import mcpplibs.mwrap.capstone;`: the API and the instruction, register and operand names of every architecture, re-exporting `mcpplibs.mwrap.capstone.macros` |

- Every architecture of the release is built in (upstream's defaults), so the library is several megabytes.
- The constants are in `mcpplibs::mwrap::capstone::macros`; the macros that paste names (the `CS_AARCH64`
  family) are in `<mwrap/capstone/macros.hpp>`.
- A unit that includes `<capstone/capstone.h>` itself and also uses `import std` includes `<stdlib.h>` first:
  the header includes it inside `extern "C"`, which GCC does not accept there.

```cpp
import mcpplibs.mwrap.capstone;

csh handle;
cs_open(CS_ARCH_X86, CS_MODE_64, &handle);
cs_insn* insns;
std::size_t count = cs_disasm(handle, code, size, 0x1000, 0, &insns);  // 0: all of them
cs_free(insns, count);
cs_close(&handle);
```

Tests: [tests/](tests) (`python3 tools/test_module.py capstone`). Export audit: [surface.toml](surface.toml).
