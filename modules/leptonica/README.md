# leptonica

[Leptonica](http://leptonica.org) 1.87.0, image processing and image analysis, built in:
`compat.leptonica` builds it (BSD-2-Clause) and these units make it a module. Upstream record:
[upstreams/leptonica](../../upstreams/leptonica/upstream.toml).

| Feature | Modules |
|---|---|
| `leptonica` | `import mcpplibs.mwrap.leptonica;`: `<leptonica/allheaders.h>`, re-exporting `mcpplibs.mwrap.leptonica.macros` |

Platforms: Linux, macOS, Windows.

- Formats: BMP, PNM, PostScript and PDF built in; PNG, GIF and WebP with the collection's `compat.libpng`,
  `compat.giflib`, `compat.libwebp` and `compat.zlib`.
- No JPEG: the collection has no libjpeg package beside the one `compat.libjpeg-turbo` vendors for itself, and
  a second libjpeg is not added. No TIFF either: upstream's `tiffio.c` builds only when libjpeg is there. Their
  functions report an error. JPEG 2000 and animated WebP are off too.
- The `static const` values of the headers (`L_RED_SHIFT`, `ADDED_BORDER`, `L_RED_WEIGHT`, ...) are in
  namespace `mcpplibs::mwrap::leptonica`.
- `gplot` writes its files and runs `gnuplot` only if a program asks for it, as upstream.
- `L_BEGIN_LIST_FORWARD`, `L_BEGIN_LIST_REVERSE` and `L_END_LIST` are in `<mwrap/leptonica/macros.hpp>`.

```cpp
import mcpplibs.mwrap.leptonica;

PIX* page = pixRead("page.png");
PIX* binary = pixConvertTo1(page, 128);
BOXA* words = pixConnComp(binary, nullptr, 8);
```

Tests: [tests/](tests) (`python3 tools/test_module.py leptonica`). Export audit: [surface.toml](surface.toml).
