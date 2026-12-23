# libbsd

[libbsd](https://libbsd.freedesktop.org) 0.12.2, built in: `compat.libbsd` builds the library (BSD and ISC
licenses) over `compat.libmd` (libmd 1.3.0), and these units make it a module. Upstream record:
[upstreams/libbsd](../../upstreams/libbsd/upstream.toml).

| Feature | Modules |
|---|---|
| `libbsd` | `import mcpplibs.mwrap.libbsd;`: the functions of the `<bsd/...>` headers and libmd's MD5, re-exporting `mcpplibs.mwrap.libbsd.macros` |

Platforms: Linux. `compat.libbsd` is a Linux package; on macOS and Windows turning the feature on does not
resolve (their C libraries are BSD's own, or lack what libbsd builds on).

- The constants and the computing macros (`timespecadd`, `bit_test`, `ICMP_INFOTYPE`, ...) are in
  `mcpplibs::mwrap::libbsd::macros`. The list and tree macros (`TAILQ_*`, `RB_*`, ...), `timercmp`, `bit_decl`
  and the helpers of `<bsd/sys/cdefs.h>` are macros of `<mwrap/libbsd/macros.hpp>`.
- `be16dec`, `le32enc` and the other `static inline` functions of `<bsd/sys/endian.h>` are in
  `mcpplibs::mwrap::libbsd`, under the same names.
- Some names (`arc4random`, `strlcpy`, ...) are declared by newer glibc itself; the module exports them either
  way. `err`, `warn` and their relatives are glibc's and are not part of the module; `errc` and `warnc` are.
- `<bsd/timeconv.h>` declares its functions without `extern "C"`: the module declares them with C linkage, and a
  C++ file that includes the header itself has to wrap it in `extern "C"`.
- The library is static and has no symbol versions; `strvis`-family functions are the OpenBSD ones, as by
  default. The functions that glibc has itself (`strlcpy`, `arc4random`, `reallocarray`, `closefrom`, ...) are
  glibc's where it has them.

```cpp
import mcpplibs.mwrap.libbsd;

char name[16];
strlcpy(name, "a long name that does not fit", sizeof name);
unsigned int die = arc4random_uniform(6) + 1;
```

Tests: [tests/](tests) (`python3 tools/test_module.py libbsd`), on memory and temporary files. Export audit:
[surface.toml](surface.toml).
