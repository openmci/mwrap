# geographiclib

[GeographicLib](https://geographiclib.sourceforge.io) 2.8, built in: geodesics on the ellipsoid (accurate to
nanometres), geodesic polygon areas, map projections, UTM/UPS and MGRS, geocentric and local coordinates, and
gravity, geoid and magnetic models (MIT). `compat.geographiclib` builds the library at double precision; these
units make it a module. Upstream record: [upstreams/geographiclib](../../upstreams/geographiclib/upstream.toml).

| Feature | Modules |
|---|---|
| `geographiclib` | `import mcpplibs.mwrap.geographiclib;`: namespaces `GeographicLib` and `GeographicLib::Triaxial`, re-exporting `mcpplibs.mwrap.geographiclib.macros` |

The version macros are in `mcpplibs::mwrap::geographiclib::macros`, `GEOGRAPHICLIB_VERSION_NUM` as a `constexpr`
function. No macro has to stay one.

```cpp
import mcpplibs.mwrap.geographiclib;

double metres, azimuth1, azimuth2;
GeographicLib::Geodesic::WGS84().Inverse(40.6, -73.8, 49.0, 2.55, metres, azimuth1, azimuth2);
```

## What to know

- **The geoid, gravity and magnetic models need data files** that the package does not contain (`Geoid`,
  `GravityModel`, `MagneticModel`). Upstream distributes them separately; the library looks in
  `/usr/local/share/GeographicLib` (Windows: `C:/ProgramData/GeographicLib`), in the directory named by
  `GEOGRAPHICLIB_DATA`, or in the path given to the constructor, and throws `GeographicErr` without them.
- Upstream's command-line programs are not built.

Tests: [tests/](tests) (`python3 tools/test_module.py geographiclib`): geodesics against upstream's documented
values, polygon areas, UTM and MGRS, projection round trips, errors, the templates from an importer, a header mix
and a compat header test. Export audit: [surface.toml](surface.toml). Template:
[templates/geographiclib](../../templates/geographiclib).
