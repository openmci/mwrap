# ufbx

[ufbx](https://github.com/ufbx/ufbx) 0.25.0, built in: `compat.ufbx` builds `ufbx.c` (MIT or Unlicense) and these
units make it a module. Upstream record: [upstreams/ufbx](../../upstreams/ufbx/upstream.toml).

| Feature | Modules |
|---|---|
| `ufbx` | `import mcpplibs.mwrap.ufbx;`: the whole of `<ufbx.h>`, re-exporting `mcpplibs.mwrap.ufbx.macros` |

The module has the C interface and the C++ helpers of the header: `ufbx_unique_ptr`, `ufbx_shared_ptr`,
`ufbx_deleter`, `ufbx_string_view` and `ufbx_converter`, which a program specializes to convert ufbx's vectors to
its own types. The constants are in `mcpplibs::mwrap::ufbx::macros`, with `ufbx_pack_version` and the
`ufbx_version_*` accessors as `constexpr` functions. The header's `static inline` functions are exported through a
patch on the feature's dependency edge that makes them `inline` in C++
([patches](patches/0001-external-linkage-for-inline-functions.patch)).

```cpp
import mcpplibs.mwrap.ufbx;

ufbx_load_opts opts = {};
ufbx_error error;
ufbx_unique_ptr<ufbx_scene> scene{ufbx_load_file("model.fbx", &opts, &error)};
for (ufbx_node* node : scene->nodes) { /* node->name, node->mesh, ... */ }
```

Tests: [tests/](tests) (`python3 tools/test_module.py ufbx`). Export audit: [surface.toml](surface.toml).
