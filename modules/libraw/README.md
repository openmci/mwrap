# libraw

[LibRaw](https://www.libraw.org) 0.22.3, which reads camera RAW files (CR2, CR3, NEF, ARW, DNG, RAF and the rest) and
turns them into images, as C++23 modules.

- Feature: `libraw`
- Modules: `mcpplibs.mwrap.libraw` (the C API `libraw_*`, the class `LibRaw`, the structures and enumerations, unchanged)
  and `mcpplibs.mwrap.libraw.macros`, re-exported by it. `LIBRAW_VERSION_MAKE`, which makes a string of its arguments,
  stays a macro in `<mwrap/libraw/macros.hpp>`.
- Built with zlib (deflate-compressed DNG) and LittleCMS (colour profiles). Not built: libjpeg (lossy DNG and a few old
  Kodak files are not decoded), RawSpeed, the DNG SDK, the X3F tools, OpenMP.
- Platforms: Linux, Windows, macOS.
- License of LibRaw: LGPL-2.1 or CDDL-1.0 (your choice); the collection's binaries link it statically.

```cpp
import std;
import mcpplibs.mwrap.libraw;

int main(int argc, char** argv) {
    LibRaw raw;
    if (argc < 2 || raw.open_file(argv[1]) != LIBRAW_SUCCESS || raw.unpack() != LIBRAW_SUCCESS) return 1;
    raw.dcraw_process();
    raw.dcraw_ppm_tiff_writer("out.ppm");
    std::println("{} {}: {}x{}", raw.imgdata.idata.make, raw.imgdata.idata.model, raw.imgdata.sizes.width,
                 raw.imgdata.sizes.height);
}
```
