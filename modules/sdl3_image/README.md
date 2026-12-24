# sdl3_image

[SDL_image](https://github.com/libsdl-org/SDL_image) 3.4.10, built in: `compat.sdl3-image` builds the library (Zlib)
over `compat.sdl3`, the SDL of the collection's `sdl3` feature, and these units make it a module. Upstream record:
[upstreams/sdl3_image](../../upstreams/sdl3_image/upstream.toml).

| Feature | Modules |
|---|---|
| `sdl3_image` (turns on `sdl3`) | `import mcpplibs.mwrap.sdl3_image;`: the `IMG_` interface, re-exporting `mcpplibs.mwrap.sdl3` and `mcpplibs.mwrap.sdl3_image.macros` |

The formats are fixed, and no decoder is loaded at run time:

| Format | Reads | Writes | Built on |
|---|---|---|---|
| PNG, APNG | yes | yes | `compat.libpng` |
| WebP, animated WebP | yes | yes | `compat.libwebp` |
| TIFF | yes | no | `compat.libtiff` |
| AVIF, AVIF sequences | yes | no (no AV1 encoder is built) | `compat.libavif` over dav1d |
| JPEG | yes | yes | SDL_image's own stb_image and tiny_jpeg |
| BMP, GIF, TGA, ICO, CUR, ANI | yes | yes | built in |
| LBM, PCX, PNM, QOI, SVG, XCF, XPM, XV | yes | no | built in |
| JPEG XL | no | no | |

A program that depends on `compat.sdl3-image` itself turns WebP on with its feature `webp` and the `demux` and `mux`
features of `compat.libwebp`.

Platforms: those of `compat.sdl3` (Linux, macOS, Windows). Built and tested here on Linux.

```cpp
import mcpplibs.mwrap.sdl3_image;

SDL_Surface* picture = IMG_Load("picture.png");
if (!picture) return SDL_GetError();
IMG_SaveWEBP(picture, "picture.webp", 90.0f);
SDL_DestroySurface(picture);
```

Tests: [tests/](tests) (`python3 tools/test_module.py sdl3_image`). Export audit: [surface.toml](surface.toml).
