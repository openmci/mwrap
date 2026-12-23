# gmp

[GMP](https://gmplib.org) 6.3.0, built in: `compat.gmp` builds the portable C implementation and these units
make it a module. GMP is LGPL-3.0-or-later or GPL-2.0-or-later, and a program links it statically here: see
the license terms before distributing one. Upstream record: [upstreams/gmp](../../upstreams/gmp/upstream.toml).

| Feature | Modules |
|---|---|
| `gmp` | `import mcpplibs.mwrap.gmp;`: the types, re-exporting `mcpplibs.mwrap.gmp.macros` |

GMP's functions are macros that rename them (`mpz_add` is `__gmpz_add`), so a module cannot export them
under the global names. They are in `mcpplibs::mwrap::gmp::macros` with their own names; a `using`
directive makes C code read as before. The build has no assembly: it is slower than a system GMP. The C++
classes of `gmpxx.h` are not part of the module.

```cpp
import mcpplibs.mwrap.gmp;
using namespace mcpplibs::mwrap::gmp::macros;

mpz_t n;
mpz_init(n);
mpz_fac_ui(n, 100);
gmp_printf("%Zd\n", n);
mpz_clear(n);
```

Tests: [tests/](tests) (`python3 tools/test_module.py gmp`). Export audit: [surface.toml](surface.toml).
