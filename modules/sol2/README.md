# sol2

[sol2](https://github.com/ThePhD/sol2), built in: C++ bindings for Lua (MIT). Header only, through `compat.sol2`,
over `compat.lua` 5.4.7. Upstream record: [upstreams/sol2](../../upstreams/sol2/upstream.toml).

The pinned version is a commit of upstream's develop branch (2025-03-08; its headers call themselves 3.5.0). The
last release, v3.3.0, does not compile with current Clang or GCC.

| Feature | Modules |
|---|---|
| `sol2` (with `lua`) | `import mcpplibs.mwrap.sol2;`: namespace `sol`, re-exporting `mcpplibs.mwrap.sol2.macros` and `mcpplibs.mwrap.lua` |

```cpp
import mcpplibs.mwrap.sol2;

sol::state lua;
lua.set_function("add", [](int a, int b) { return a + b; });
const int five = lua.script("return add(2, 3)");
```

## What to know

- **Configuration is upstream's default**: `SOL_*` definitions before an import have no effect on the module.
- **Inheritance**: `SOL_BASE_CLASSES` and `SOL_DERIVED_CLASSES` stay macros:
  `#include <mwrap/sol2/macros.hpp>` before the imports, and write them after the imports.
- **GCC 16.2**: a unit that imports the module and includes `<sol/forward.hpp>` textually crashes the compiler
  while it writes debug information (the reason the header above includes none of sol2's). The module unit
  emits the typeinfo of `std::string`, which GCC otherwise leaves undefined for sol2's catch handlers.
- **Customization points** (`sol_lua_push`, `sol_lua_get`, `sol_lua_check`, `sol::usertype_traits` and the other
  traits) are written after the import, as with the headers.
- `sol::meta` and the detail namespaces are not exported.
- The feature patches the namespace-scope constants of the headers (`sol::create`, `sol::base_classes`,
  `sol::call_constructor` and others) to `inline`: a module cannot export an object with internal linkage. A
  user of `compat.sol2` alone includes the headers and is not affected.
- The same patch fixes an upstream compile error of the pinned commit: a `std::map` (or another associative
  container) bound as a container usertype called `end()` on its own iterator state instead of `sen()`. A user
  of `compat.sol2` alone meets that error.

Tests: [tests/](tests) (`python3 tools/test_module.py sol2`): values, functions, errors, tables, environments,
coroutines, user types, properties, inheritance, containers, customization points, a header mix. Export audit:
[surface.toml](surface.toml). Template: [templates/sol2](../../templates/sol2).
