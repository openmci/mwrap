# backward

[backward-cpp](https://github.com/bombela/backward-cpp) 1.6, built in: stack traces with function names, printed
when asked or when the program crashes. `compat.backward-cpp` is the header (MIT) and these units make it a module.
Upstream record: [upstreams/backward](../../upstreams/backward/upstream.toml).

| Feature | Modules |
|---|---|
| `backward` | `import mcpplibs.mwrap.backward;`: namespace `backward`, re-exporting `mcpplibs.mwrap.backward.macros` |

```cpp
#include <iostream>
import mcpplibs.mwrap.backward;

backward::SignalHandling crash_handler;   // prints the stack on SIGSEGV, SIGABRT, ...

backward::Printer printer;       // before load_here: see Windows below
backward::StackTrace trace;
trace.load_here(32);
printer.print(trace, std::cerr);
```

## What to know

- **What a trace says.** Nothing is taken from the host, so there is no libdw, libbfd or libdwarf: on Linux and
  macOS a frame gives the object file and, for exported symbols, the function name (`-rdynamic` on the link exports
  an executable's own), with no source line.
- **Windows** walks the stack with dbghelp. Make a `TraceResolver` or a `Printer` *before* `load_here`: it loads
  the symbol tables the walk needs, and without it a trace can come back empty. A frame gives the function name
  where dbghelp has symbols for it (a PDB, or a DLL's exports), the source file and line in `source` where the
  PDB has them, and no `object_filename`; for a frame with no symbol dbghelp's message is printed to stderr.
- **Windows on ARM64 is not supported:** the header reads x86 registers there and does not compile.
- **`SnippetFactory` keeps the files it has read open** while it lives.
- **A one-line patch on the feature's dependency edge** ([patches/](patches)) compares two `const_iterator`s in the
  snippet printer. Without it GCC 16 refuses ("mangling of ... `operator==` conflicts") a unit that both includes
  `backward.hpp` and imports the module. `compat.backward-cpp` itself is unchanged.
- **The crash handler is not installed by the import:** define `backward::SignalHandling` yourself.
- `mcpplibs::mwrap::backward::macros::BACKWARD_HAS_*` says how the header was configured.

Tests: [tests/](tests) (`python3 tools/test_module.py backward`). Export audit: [surface.toml](surface.toml).
