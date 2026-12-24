# ozz_animation

[ozz-animation](https://guillaumeblanc.github.io/ozz-animation/) 0.17.0, built in: skeletal animation - offline
builders, runtime sampling, blending, inverse kinematics, local-to-model and linear-blend skinning (MIT).
`compat.ozz-animation` builds upstream's base, animation, offline, geometry and options libraries as one; these
units make it a module. Upstream record: [upstreams/ozz_animation](../../upstreams/ozz_animation/upstream.toml).

| Feature | Modules |
|---|---|
| `ozz_animation` | `import mcpplibs.mwrap.ozz_animation;`: namespace `ozz` and the global operators on its math types |

The registration macros (`OZZ_IO_TYPE_TAG`, `OZZ_IO_TYPE_VERSION`, `OZZ_OPTIONS_DECLARE_*` and their relatives)
are in `<mwrap/ozz_animation/macros.hpp>`; include it before the first import.

```cpp
import mcpplibs.mwrap.ozz_animation;

ozz::animation::offline::RawSkeleton raw;
raw.roots.resize(1);
auto skeleton = ozz::animation::offline::SkeletonBuilder()(raw);
```

## What to know

- The module needs the dependency edge's patch (`patches/0001-...`): upstream declares the math constants
  `static const` and keeps `IterateJointsDF`'s helpers in an unnamed namespace, which an importer cannot use.
  A program that uses `compat.ozz-animation` directly, through headers, is not affected.
- The fbx and glTF converters, the command-line tools and the samples are not built.

Tests: [tests/](tests) (`python3 tools/test_module.py ozz_animation`): the offline-to-runtime pipeline, archives
with a type of the program's own, skinning, a header mix and a compat header test. Export audit:
[surface.toml](surface.toml). Template: [templates/ozz_animation](../../templates/ozz_animation).
