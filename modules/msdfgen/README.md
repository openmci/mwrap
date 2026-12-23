# msdfgen

[msdfgen](https://github.com/Chlumsky/msdfgen) 1.13, built in: signed distance fields of vector shapes and font
glyphs, among them multi-channel ones (MSDF), which keep corners sharp when the field is magnified. MIT;
`compat.msdfgen` builds the core and the FreeType font importer on `compat.freetype`, the FreeType the `freetype`
feature uses, and these units make it a module.
Upstream record: [upstreams/msdfgen](../../upstreams/msdfgen/upstream.toml).

| Feature | Modules |
|---|---|
| `msdfgen` | `import mcpplibs.mwrap.msdfgen;`: namespace `msdfgen`, re-exporting `mcpplibs.mwrap.msdfgen.macros` |

The macros that are values (`MSDFGEN_VERSION_MAJOR`, `MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION`, ...) are in
`mcpplibs::mwrap::msdfgen::macros`.

```cpp
import std;
import mcpplibs.mwrap.msdfgen;

msdfgen::Shape shape;
msdfgen::readShapeDescription("{ 2,2; 8,2; 5,8; # }", shape);
shape.normalize();
shape.orientContours();
msdfgen::edgeColoringSimple(shape, 3.0);
msdfgen::Bitmap<float, 3> field(16, 16);
msdfgen::generateMSDF(field, shape, msdfgen::SDFTransformation(
    msdfgen::Projection(msdfgen::Vector2(1.5), msdfgen::Vector2(0)), msdfgen::Range(4)));
```

## What to know

- **What is not built** (`compat.msdfgen`): PNG output (`savePng`), SVG input (`loadSvgShape`,
  `buildShapeFromSvgPath`) and Skia geometry resolution (`resolveShapeGeometry`). `saveBmp`, `saveTiff`,
  `saveRgba`, `saveFl32` and `saveSvgShape` are there.
- **FreeType**: `adoptFreetypeFont` and `readFreetypeOutline` take an `FT_Face` and an `FT_Outline` of the
  program's own FreeType (`#include <ft2build.h>` before the imports, or the `freetype` feature's module).
- `msdfgen::byte` is `unsigned char`, not `std::byte`: a unit with `using namespace` of both has to qualify it.

Tests: [tests/](tests) (`python3 tools/test_module.py msdfgen`): the values of the SDF, PSDF, MSDF and MTSDF of a
square, rendering and rasterising, shape descriptions, the file writers, a TrueType font built in memory (metrics,
kerning, outlines) and a header mix with FreeType. Export audit: [surface.toml](surface.toml).
Template: [templates/msdfgen](../../templates/msdfgen).
