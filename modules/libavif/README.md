# libavif

AVIF images (still and animated, 8, 10 and 12 bits per component, gain maps), the reference library of the
Alliance for Open Media. BSD-2-Clause.

- Feature: `libavif`. Platforms: Linux, macOS, Windows.
- Module: `import mcpplibs.mwrap.libavif;`, which also has `avif::DecoderPtr` and the other owners of
  `<avif/avif_cxx.h>`.
- Macros: the version, limits and quality constants are in `mcpplibs::mwrap::libavif::macros`.
- **Decoding only.** `compat.libavif` has one codec, dav1d (`compat.dav1d`); no AV1 encoder is built in, so
  encoding an image ends in `AVIF_RESULT_NO_CODEC_AVAILABLE`. PNG and JPEG are read by neither.

```cpp
import mcpplibs.mwrap.libavif;

avif::DecoderPtr decoder{avifDecoderCreate()};
avif::ImagePtr image{avifImageCreateEmpty()};
avifDecoderReadFile(decoder.get(), image.get(), "photo.avif");
```
