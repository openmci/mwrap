# bdwgc

[bdwgc](https://github.com/bdwgc/bdwgc) 8.2.12, the Boehm-Demers-Weiser conservative garbage collector, built in:
`compat.bdwgc` builds the collector and its cord library (Boehm-GC licence) and these units make it a module.
Linux, macOS and Windows x86-64; not Windows on ARM64 (cl.exe has no atomic builtins). Upstream record:
[upstreams/bdwgc](../../upstreams/bdwgc/upstream.toml).

| Feature | Modules |
|---|---|
| `bdwgc` | `import mcpplibs.mwrap.bdwgc;`: the collector and cords, re-exporting `mcpplibs.mwrap.bdwgc.cxx` (`gc`, `gc_cleanup`, the placement `new`, `gc_allocator`, `traceable_allocator`) and `mcpplibs.mwrap.bdwgc.macros` |

The library is built with threads. A thread the collector does not create has to be registered
(`GC_allow_register_threads`, `GC_register_my_thread`), or be started with `GC_pthread_create` (POSIX) or
`GC_CreateThread` and `GC_beginthreadex` (Windows).

The macros that allocate, such as `GC_MALLOC` and `GC_INIT`, are functions in `mcpplibs::mwrap::bdwgc::macros`;
they do what the macros do without `GC_DEBUG`. The macros that take a type (`GC_NEW`), that assign to their
argument in a loop, and `CORD_FOR` stay macros: include `<mwrap/bdwgc/macros.hpp>` before the imports. The same
header is the way to build with `GC_DEBUG`, and `<leak_detector.h>`, which redirects `malloc` and `free`, is used
as a header.

```cpp
import mcpplibs.mwrap.bdwgc;
namespace macros = mcpplibs::mwrap::bdwgc::macros;

struct Node : gc { Node* next; };

macros::GC_INIT();
void* block = macros::GC_MALLOC(1024);      // never freed by hand
Node* node = new Node;                      // collectible
```

Tests: [tests/](tests) (`python3 tools/test_module.py bdwgc`). Export audit: [surface.toml](surface.toml) (the C
names; the C++ names are listed in [src/cxx.cppm](src/cxx.cppm)).
