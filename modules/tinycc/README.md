# TinyCC (libtcc)

[TinyCC](https://bellard.org/tcc/) built in: `compat.tinycc` builds libtcc (LGPL-2.1-or-later), the Tiny C
Compiler as a library, and these units make it a module. A program compiles C source held in a string and calls
the result. TinyCC has had no release since 0.9.27 (2017); this is commit 3d75aa8 of its repository
(2026-12-18). Upstream record: [upstreams/tinycc](../../upstreams/tinycc/upstream.toml).

| Feature | Modules |
|---|---|
| `tinycc` | `import mcpplibs.mwrap.tinycc;`: libtcc, re-exporting `mcpplibs.mwrap.tinycc.macros` |

Linux only (x86_64 and aarch64). macOS and Windows are not in this package: the runtime files it carries are
reached through linker scripts, which tcc's Mach-O backend does not read, and the Windows runtime takes win32
headers and import definitions.

No tcc installation is needed: its own headers (`stdarg.h`, `stddef.h`, `stdbool.h`, `stdatomic.h`, `float.h`
...) and its runtime (libtcc1) are inside the program and compiled when code is linked.

What compiled code can use:

- C as TinyCC reads it (C99 and most of C11, many GNU extensions; no C++), with tcc's code generation: it
  compiles fast and optimises very little.
- Functions and data of the running program: what its libraries export (the C library among them) and whatever
  `tcc_add_symbol` gives it. A function of the program itself is found by name only if the program exports it
  (`-rdynamic`); `tcc_add_symbol` works always.
- `#include` of C library headers reads the machine's `/usr/include`, and a link reads nothing of its
  `libc.so` for output to memory: without the development files, code declares what it calls itself.

What it cannot:

- `-b` (bounds checking), `-bt` (backtraces) and test coverage are not built.
- `-lm`, `-lc`, `-lpthread`, `-ldl`, `-lrt` in memory mean what the process already has. Another shared
  library is loaded with `tcc_add_library`, into a process of the same C library.
- An executable or shared library written by `tcc_output_file` takes the machine's C start files and
  `libc.so`; object files take neither.
- `tcc_setjmp` is not exported: it serves backtraces, and as written it compiles as C only.

```cpp
import mcpplibs.mwrap.tinycc;
using namespace mcpplibs::mwrap::tinycc::macros;

TCCState* s = tcc_new();
tcc_set_output_type(s, TCC_OUTPUT_MEMORY);
tcc_compile_string(s, "int square(int x) { return x * x; }");
tcc_relocate(s);
auto* square = reinterpret_cast<int (*)(int)>(tcc_get_symbol(s, "square"));
int n = square(12);
tcc_delete(s);
```

Tests: [tests/](tests) (`python3 tools/test_module.py tinycc`). Export audit: [surface.toml](surface.toml).
