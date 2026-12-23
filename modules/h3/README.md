# h3

[H3](https://h3geo.org) 4.6.0, built in: `compat.h3` builds the library (Apache-2.0) and these units make it a
module. Upstream record: [upstreams/h3](../../upstreams/h3/upstream.toml).

| Feature | Modules |
|---|---|
| `h3` | `import mcpplibs.mwrap.h3;`: the whole API of `h3api.h`, re-exporting `mcpplibs.mwrap.h3.macros` |

Angles are radians (`degsToRads` converts). The constants are in `mcpplibs::mwrap::h3::macros`. The build uses
no symbol prefix and the C library's allocator.

```cpp
import mcpplibs.mwrap.h3;

const LatLng point{degsToRads(37.769377), degsToRads(-122.388903)};
H3Index cell = 0;
latLngToCell(&point, 9, &cell);
```

Tests: [tests/](tests) (`python3 tools/test_module.py h3`). Export audit: [surface.toml](surface.toml).
