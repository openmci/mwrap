# sdl3_ttf

[SDL_ttf](https://github.com/libsdl-org/SDL_ttf) 3.2.2, built in: `compat.sdl3-ttf` builds the library (Zlib) over
`compat.sdl3`, the SDL of the collection's `sdl3` feature, with the collection's FreeType and HarfBuzz, and these
units make it a module. Upstream record: [upstreams/sdl3_ttf](../../upstreams/sdl3_ttf/upstream.toml).

| Feature | Modules |
|---|---|
| `sdl3_ttf` (turns on `sdl3`) | `import mcpplibs.mwrap.sdl3_ttf;`: the `TTF_` interface, re-exporting `mcpplibs.mwrap.sdl3` and `mcpplibs.mwrap.sdl3_ttf.macros` |

Text is shaped by HarfBuzz. SVG color glyphs are not drawn: PlutoSVG is not part of the build. In SDL_ttf 3.2.2,
`TTF_SetFontKerning` does not drop the positions of the strings measured last: set it before the first measurement.

Platforms: those of `compat.sdl3` (Linux, macOS, Windows). Built and tested here on Linux.

```cpp
import mcpplibs.mwrap.sdl3_ttf;

if (!TTF_Init()) return SDL_GetError();
TTF_Font* font = TTF_OpenFont("font.ttf", 24.0f);
SDL_Surface* text = TTF_RenderText_Blended(font, "Hello", 0, SDL_Color{255, 255, 255, 255});
SDL_DestroySurface(text);
TTF_CloseFont(font);
TTF_Quit();
```

Tests: [tests/](tests) (`python3 tools/test_module.py sdl3_ttf`), with the Noto Sans subset of
[the harfbuzz tests](../harfbuzz/tests/fonts). Export audit: [surface.toml](surface.toml).
