# earcut.hpp

[earcut.hpp](https://github.com/mapbox/earcut.hpp) 3.2.5, built in: fast ear-clipping triangulation of polygons,
with holes, for drawing them (ISC). Header only; `compat.earcut` provides the header, and this unit makes it a
module. Upstream record: [upstreams/earcut](../../upstreams/earcut/upstream.toml).

| Feature | Modules |
|---|---|
| `earcut` | `import mcpplibs.mwrap.earcut;`: `mapbox::earcut`, `mapbox::refine`, `mapbox::util::nth` |

```cpp
import std;
import mcpplibs.mwrap.earcut;

const std::vector<std::vector<std::array<double, 2>>> polygon{
    {{0, 0}, {10, 0}, {10, 10}, {0, 10}},   // the outer ring
    {{2, 2}, {2, 8}, {8, 8}, {8, 2}},       // a hole
};
std::vector<std::uint32_t> triangles = mapbox::earcut(polygon);
```

## What to know

- A point is a `std::array`, `std::pair` or `std::tuple`; for a type of your own specialize
  `mapbox::util::nth<0, T>` and `<1, T>`, in `namespace mapbox::util`, after the import.
- The result triangulates for rendering and gives up exactness on self-intersecting input, as upstream says.

Tests: [tests/](tests) (`python3 tools/test_module.py earcut`): holes, concave input, the point types, degenerate
input, refinement, a header mix. Export audit: [surface.toml](surface.toml). Template:
[templates/earcut](../../templates/earcut).
