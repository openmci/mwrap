# EnTT

[EnTT](https://github.com/skypjack/entt) 4.0.0, built in: an entity-component-system with signals and events,
runtime reflection, containers and schedulers (MIT). Header only, through `compat.entt`. Upstream record:
[upstreams/entt](../../upstreams/entt/upstream.toml).

| Feature | Modules |
|---|---|
| `entt` | `import mcpplibs.mwrap.entt;`: namespace `entt`, the literals `entt::literals`, re-exporting `mcpplibs.mwrap.entt.macros` |

```cpp
import mcpplibs.mwrap.entt;

entt::registry registry;
const auto entity = registry.create();
registry.emplace<Position>(entity, 1.0f, 2.0f);
for (auto [e, position] : registry.view<Position>().each()) position.x += 1.0f;
```

## What to know

- **The configuration is upstream's default**: 32-bit identifiers, assertions through `assert`, exceptions as the
  build has them. `ENTT_*` definitions before an import have no effect on the module.
- **Specializations** (`entt::component_traits`, `entt::type_hash`, `entt::enum_as_bitmask`) are written after the
  import, in namespace `entt`, as with the headers.
- **Left out**: `entt/tools/` (the debugging window `davey`, which needs Dear ImGui), the assertion hooks
  (`ENTT_ASSERT`, `ENTT_FAIL`) and the header-internal macros (the reasons are in surface.toml).
- **GCC 16.2 and textual headers**: a unit that imports the module and also includes `entt/entt.hpp` (or a header
  of `entt/meta/`) crashes GCC 16.2 (internal compiler error; seen beside `import mcpplibs.mtest;`). Include the
  entity, resource or signal headers on their own, or import only. Clang 23 takes `entt.hpp`.
- The feature patches three `static constexpr` constants of the containers and views to `inline` (GCC rejects a
  module that names an internal-linkage entity). A user of `compat.entt` alone includes the headers and is not
  affected.

Tests: [tests/](tests) (`python3 tools/test_module.py entt`): entities, views, groups, signals, snapshots, the
organizer, reflection, containers, operators, events, processes, graphs, a header mix. Export audit:
[surface.toml](surface.toml). Template: [templates/entt](../../templates/entt).
