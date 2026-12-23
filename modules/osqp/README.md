# osqp

[OSQP](https://osqp.org/) 1.0.0, built in: `compat.osqp` builds the solver with its builtin algebra
(Apache-2.0), the approximate minimum degree ordering it carries (SuiteSparse AMD, BSD-3-Clause) and, as
`compat.qdldl` (Apache-2.0), the QDLDL factorization. These units make it a module. The MKL and CUDA algebras
are not built. Upstream record: [upstreams/osqp](../../upstreams/osqp/upstream.toml).

| Feature | Modules |
|---|---|
| `osqp` | `import mcpplibs.mwrap.osqp;`: the functions, types and variables of `<osqp.h>`, re-exporting `mcpplibs.mwrap.osqp.macros` |

The constants are in `mcpplibs::mwrap::osqp::macros`; `OSQP_NULL` there is `nullptr`.

`OSQPInt` is a 64-bit integer on 64-bit targets and `OSQPFloat` is `double`, upstream's defaults, as are code
generation, derivatives, profiling, printing and the Ctrl-C handler. The AMD and `SuiteSparse_config` symbols
of the bundled copy are renamed to `osqp_*`, so that another copy of SuiteSparse can be linked beside it.

The patch [patches/0001-c-linkage-for-message-tables.patch](patches/0001-c-linkage-for-message-tables.patch)
declares `OSQP_STATUS_MESSAGE` and `OSQP_ERROR_MESSAGE` with C linkage, so that C++ can refer to them with
every ABI.

```cpp
import mcpplibs.mwrap.osqp;

OSQPSettings* settings = OSQPSettings_new();
osqp_set_default_settings(settings);
OSQPSolver* solver = nullptr;
osqp_setup(&solver, P, q, A, l, u, m, n, settings);   // P, A: OSQPCscMatrix_new(...)
osqp_solve(solver);                                   // solver->solution->x
osqp_cleanup(solver);
```

Tests: [tests/](tests) (`python3 tools/test_module.py osqp`). Export audit: [surface.toml](surface.toml).
