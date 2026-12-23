# jemalloc

The general-purpose allocator used by FreeBSD: per-thread caches, several arenas, explicit control of them and
detailed statistics. BSD-2-Clause.

- Feature: `jemalloc`. Platforms: Linux and macOS. Not Windows: `compat.jemalloc` holds no Windows configuration.
- Module: `import mcpplibs.mwrap.jemalloc;`
- It does not replace the program's `malloc`, `free` or `operator new`: everything is under upstream's `je_`
  prefix (`je_malloc`, `je_mallocx`, `je_mallctl`, ...), so it stands beside mimalloc, rpmalloc and the C library.
  Memory of `je_malloc` goes back to `je_free`, never to `free`.
- Macros (`MALLOCX_ARENA`, `MALLOCX_ALIGN`, `JEMALLOC_VERSION`, ...) are in
  `mcpplibs::mwrap::jemalloc::macros`.
- Built without profiling. The page size is fixed when it is built: 4 KiB on x86_64, 64 KiB on arm64 Linux,
  16 KiB on arm64 macOS.

```cpp
import mcpplibs.mwrap.jemalloc;
using namespace mcpplibs::mwrap::jemalloc::macros;

void* block = je_mallocx(100, MALLOCX_ALIGN(64) | MALLOCX_ZERO);
je_dallocx(block, 0);
```
