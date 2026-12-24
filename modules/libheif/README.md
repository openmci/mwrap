# libheif

[libheif](https://github.com/strukturag/libheif) 1.23.7, reading and writing HEIF and AVIF image files, as a C++23
module.

- Feature: `libheif`
- Modules: `mcpplibs.mwrap.libheif` (the C API and the C++ wrapper `namespace heif` of `heif_cxx.h`, unchanged) and
  `mcpplibs.mwrap.libheif.macros`, re-exported by it (`heif_fourcc`, `LIBHEIF_HAVE_VERSION`, the brand codes, ...).
  `HEIF_WARN_OR_FAIL`, which returns from the calling plugin function, is in `<mwrap/libheif/macros.hpp>`.
- Codecs built in: HEVC decoding (libde265), AV1 decoding (dav1d), the ISO 23001-17 uncompressed codec (decoding and
  encoding) and the mask encoder; zlib and Brotli for compressed data. There is no HEVC or AV1 encoder, no plugin
  loading and no libsharpyuv.
- Platforms: Linux, Windows, macOS.

```cpp
import std;
import mcpplibs.mwrap.libheif;

int main() {
    heif::Context context;
    context.read_from_file("photo.heic");
    heif::ImageHandle handle = context.get_primary_image_handle();
    std::println("{}x{}", handle.get_width(), handle.get_height());
}
```
