# mpfr

[GNU MPFR](https://www.mpfr.org) 4.2.2, built in: `compat.mpfr` builds the library on `compat.gmp`
(LGPL-3.0-or-later) and these units make it a module. A program links it statically here: see the license
terms before distributing one. Upstream record: [upstreams/mpfr](../../upstreams/mpfr/upstream.toml).

| Feature | Modules |
|---|---|
| `mpfr` (turns `gmp` on) | `import mcpplibs.mwrap.mpfr;`: the library, re-exporting `mcpplibs.mwrap.mpfr.macros` and `mcpplibs.mwrap.gmp` |

Linux, macOS and Windows. The constants, the renaming macros (`mpfr_set_sj`, `mpfr_inp_str`) and the
function-like macros (`mpfr_init_set_ui`, `MPFR_SIGN`) are in `mcpplibs::mwrap::mpfr::macros`; GMP's
functions are in `mcpplibs::mwrap::gmp::macros`. `MPFR_DECL_INIT` declares a variable and stays a macro, in
`<mwrap/mpfr/macros.hpp>`. The library is thread safe (caches and flags are per thread). Not built: the
conversions from and to `_Decimal64`/`_Decimal128` and `__float128`, which only some compilers have, and
`<mpf2mpfr.h>` is not part of the module.

`mpfr_round_nearest_away` needs `emin` above the smallest exponent, or MPFR asserts. On Windows, where `long` has 32
bits, the default `emin` is the smallest one: raise it first (`mpfr_set_emin(mpfr_get_emin() + 1)`).

```cpp
import mcpplibs.mwrap.mpfr;
using namespace mcpplibs::mwrap::mpfr::macros;

mpfr_t pi;
mpfr_init2(pi, 200);
mpfr_const_pi(pi, MPFR_RNDN);
mpfr_printf("%.50Rf\n", pi);
mpfr_clear(pi);
```

Tests: [tests/](tests) (`python3 tools/test_module.py mpfr`). Export audit: [surface.toml](surface.toml).
