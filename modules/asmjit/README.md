# asmjit

[AsmJit](https://asmjit.com) at commit c5e044a02494 (version 2026.11.25; upstream publishes no release tag),
built in: machine code generation at run time for x86, x86-64 and AArch64, with a register-allocating compiler
(Zlib). `compat.asmjit` builds the library; these units make it a module. Upstream record:
[upstreams/asmjit](../../upstreams/asmjit/upstream.toml).

| Feature | Modules |
|---|---|
| `asmjit` | `import mcpplibs.mwrap.asmjit;`: namespace `asmjit` with `x86`, `a64`, `arm`, `a32`, `ujit` and `axl`, re-exporting `mcpplibs.mwrap.asmjit.macros` |

`ASMJIT_PROPAGATE` is in `<mwrap/asmjit/macros.hpp>`; include it before the first import.

```cpp
import mcpplibs.mwrap.asmjit;

asmjit::JitRuntime runtime;
asmjit::CodeHolder code;
code.init(runtime.environment(), runtime.cpu_features());
asmjit::x86::Assembler a(&code);
a.mov(asmjit::x86::eax, 42);
a.ret();
```

## What to know

- The module needs the dependency edge's patch (`patches/0001-...`): upstream declares its registers, memory
  operand helpers and many functions `static` at namespace scope, which an importer cannot use. The patch gives
  them external linkage, and gives the unnamed namespaces of four `axl` headers a name (GCC does not let a
  module expose what they declare). It changes nothing else. A program that uses `compat.asmjit` directly,
  through headers, is not affected.
- `ASMJIT_LIBRARY_VERSION` and `ASMJIT_TARGET_ARCH_*` are in `mcpplibs::mwrap::asmjit::macros`,
  `ASMJIT_LIBRARY_MAKE_VERSION` as a `constexpr` function. The headers' other macros are annotations and build
  settings of the library's own code and are not in the module.

Tests: [tests/](tests) (`python3 tools/test_module.py asmjit`): encodings for x86-64 and AArch64, errors, code
generated and run on x86-64, a header mix and a compat header test. Export audit: [surface.toml](surface.toml).
Template: [templates/asmjit](../../templates/asmjit).
