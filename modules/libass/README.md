# libass

[libass](https://github.com/libass/libass) 0.17.5, built in: `compat.libass` builds the library (ISC) on
`compat.freetype`, `compat.fribidi`, `compat.harfbuzz` and `compat.libunibreak`, and these units make it a module.
Linux, macOS and Windows. Upstream record: [upstreams/libass](../../upstreams/libass/upstream.toml).

| Feature | Modules |
|---|---|
| `libass` | `import mcpplibs.mwrap.libass;`: `<ass/ass.h>` and `<ass/ass_types.h>`, re-exporting `mcpplibs.mwrap.libass.macros` |

Fonts: system fonts are found through CoreText on macOS and DirectWrite on Windows. **On Linux there is no system
font provider** (upstream's is fontconfig, which the collection does not have; this is upstream's
`--disable-require-system-font-provider`): a program gives the fonts, with `ass_add_font`, `ass_set_fonts_dir`, the
default font file of `ass_set_fonts`, or a script's own attachments with `ass_set_extract_fonts`.

The library is built without the x86 and AArch64 assembly, so rendering is slower than a distribution's build.

```cpp
import mcpplibs.mwrap.libass;

ASS_Library* library = ass_library_init();
ASS_Renderer* renderer = ass_renderer_init(library);
ass_set_frame_size(renderer, 1280, 720);
ass_set_fonts(renderer, "font.ttf", "Family", ASS_FONTPROVIDER_AUTODETECT, nullptr, 0);
ASS_Track* track = ass_read_file(library, "subtitles.ass", nullptr);
ASS_Image* images = ass_render_frame(renderer, track, milliseconds, nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libass`). Export audit: [surface.toml](surface.toml).
