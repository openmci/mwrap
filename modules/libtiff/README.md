# libtiff

[LibTIFF](https://libtiff.gitlab.io/libtiff/) 4.7.2, built in: `compat.libtiff` builds the library (libtiff
license) and these units make it a module. Upstream record: [upstreams/libtiff](../../upstreams/libtiff/upstream.toml).

| Feature | Modules |
|---|---|
| `libtiff` | `import mcpplibs.mwrap.libtiff;`: `<tiffio.h>` and `<tiff.h>`, re-exporting `mcpplibs.mwrap.libtiff.macros` |

| Compression | In this build |
|---|---|
| none, PackBits, LZW, CCITT (fax), ThunderScan, NeXT, LogLuv | yes |
| Deflate, PixarLog (`compat.zlib`), LZMA (`compat.xz`), Zstandard (`compat.zstd`), WebP (`compat.libwebp`) | yes |
| JPEG, old-style JPEG, JBIG, LERC | no: the collection has no package for their libraries |

`TIFFIsCODECConfigured` answers at run time. The C++ stream wrapper (`<tiffio.hxx>`, `TIFFStreamOpen`) is not
built. `TIFFOpenW` and `TIFFOpenWExt` are exported on Windows, where the headers declare them.

The tags and other constants (`TIFFTAG_IMAGEWIDTH`, `COMPRESSION_LZW`, ...) are in
`mcpplibs::mwrap::libtiff::macros`; `TIFFGetR`, `TIFFGetG`, `TIFFGetB`, `TIFFGetA` and `TIFFLIB_AT_LEAST`
are constexpr functions there.

```cpp
import mcpplibs.mwrap.libtiff;

using namespace mcpplibs::mwrap::libtiff::macros;

TIFF* tif = TIFFOpen("scan.tif", "r");
uint32_t width = 0;
TIFFGetField(tif, TIFFTAG_IMAGEWIDTH, &width);
TIFFClose(tif);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libtiff`). Export audit: [surface.toml](surface.toml).
