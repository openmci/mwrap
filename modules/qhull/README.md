# qhull

[Qhull](http://www.qhull.org/) 2020.2, built in: `compat.qhull` builds the reentrant library, `libqhull_r` 8.0.2
(the Qhull licence), and these units make it a module. The non-reentrant `libqhull`, the C++ classes of
`libqhullcpp` and the command line programs are not part of it. Upstream record:
[upstreams/qhull](../../upstreams/qhull/upstream.toml).

| Feature | Modules |
|---|---|
| `qhull` | `import mcpplibs.mwrap.qhull;`: the functions and types of `<libqhull_r/*.h>`, re-exporting `mcpplibs.mwrap.qhull.macros` |

The constants are in `mcpplibs::mwrap::qhull::macros`, with `realT`, `coordT`, `pointT`, `boolT` and `flagT` as
types (upstream defines them as macros), and `det2_`, `det3_`, `maximize_`, `getid_`, `otherfacet_` and the set
accessors as functions. The loops (`FORALLfacets`, `FOREACHvertex_`, ...), the macros that take a type or read the
local `qh`, and `QHULL_LIB_CHECK` stay macros: include `<mwrap/qhull/macros.hpp>` before the imports.

```cpp
#include <mwrap/qhull/macros.hpp>
import mcpplibs.mwrap.qhull;
using mcpplibs::mwrap::qhull::macros::coordT;   // realT, coordT and pointT are macros upstream

qhT state{};
qhT* qh = &state;          // the name the loops use
qh_zero(qh, stderr);
char options[] = "qhull s";
qh_new_qhull(qh, 3, n, points, 0, options, nullptr, stderr);
facetT* facet;
FORALLfacets { /* facet->normal, facet->vertices */ }
qh_freeqhull(qh, 0);
```

Tests: [tests/](tests) (`python3 tools/test_module.py qhull`). Export audit: [surface.toml](surface.toml).
