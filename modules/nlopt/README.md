# nlopt

[NLopt](https://nlopt.readthedocs.io/) 2.11.0, built in: `compat.nlopt` builds the library as upstream's default
build does and these units make it a module. Upstream record: [upstreams/nlopt](../../upstreams/nlopt/upstream.toml).

| Feature | Modules |
|---|---|
| `nlopt` | `import mcpplibs.mwrap.nlopt;`: `<nlopt.h>` under its original names and `<nlopt.hpp>` in `nlopt::`, re-exporting `mcpplibs.mwrap.nlopt.macros` |

**Licences.** NLopt collects algorithms of several authors. The Luksan solvers (`LD_LBFGS`, `LD_VAR1`,
`LD_VAR2`, `LD_TNEWTON*`) are LGPL-2.1-or-later and are built, as in upstream's default, so a program that
enables this feature has to follow the LGPL for NLopt. SLSQP (`LD_SLSQP`) is BSD-3-Clause; the other
algorithms are MIT. The C++ algorithms StoGO and AGS are built too.

```cpp
import mcpplibs.mwrap.nlopt;

nlopt::opt opt(nlopt::LN_COBYLA, 2);
opt.set_min_objective(objective, nullptr);
opt.set_xtol_rel(1e-6);
std::vector<double> x{1, 1};
double value;
opt.optimize(x, value);
```

Tests: [tests/](tests) (`python3 tools/test_module.py nlopt`). Export audit: [surface.toml](surface.toml).
