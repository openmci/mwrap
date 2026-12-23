# Nuklear

[Nuklear](https://github.com/Immediate-Mode-UI/Nuklear) 4.13.4, built in: an immediate-mode GUI toolkit in C with no
dependency on a window system or a renderer. It takes input and gives draw commands or vertex buffers (MIT or
Unlicense). `compat.nuklear` builds the single header's implementation. Upstream record:
[upstreams/nuklear](../../upstreams/nuklear/upstream.toml).

| Feature | Modules |
|---|---|
| `nuklear` | `import mcpplibs.mwrap.nuklear;`: the `nk_*` types, enumerators and functions, re-exporting `mcpplibs.mwrap.nuklear.macros` |

The macros that are values, types or computations are in `mcpplibs::mwrap::nuklear::macros`. The loops
(`nk_foreach`, `nk_draw_foreach`), the tree nodes (`nk_tree_push` ...) and the macros over a type (`NK_OFFSETOF`,
`NK_ALIGNOF`) stay macros: `#include <mwrap/nuklear/macros.hpp>` before the imports.

```cpp
#include <mwrap/nuklear/macros.hpp>
import mcpplibs.mwrap.nuklear;

if (nk_begin(&ctx, "panel", nk_rect(50, 50, 220, 220), NK_WINDOW_BORDER | NK_WINDOW_TITLE)) {
    nk_layout_row_dynamic(&ctx, 30, 1);
    if (nk_button_label(&ctx, "go")) start();
}
nk_end(&ctx);
```

## What to know

- **The options are fixed** (they change the layout of `nk_context`): `NK_INCLUDE_FIXED_TYPES`, `STANDARD_IO`,
  `STANDARD_VARARGS`, `DEFAULT_ALLOCATOR`, `VERTEX_BUFFER_OUTPUT`, `FONT_BAKING`, `DEFAULT_FONT`. `nk_bool` is
  `int`, a draw index 16 bits. Do not define `NK_IMPLEMENTATION`: the package has the implementation.
- **No backend.** Upstream's GLFW, SDL and other backends under `demo/` are not built.
- The font rasterizer and packer inside the header (stb) are private to the package: it links beside `compat.stb`.

Tests: [tests/](tests) (`python3 tools/test_module.py nuklear`): the font atlas, widgets driven by input, commands
and vertex buffers, fixed memory, the macros, a header mix. Export audit: [surface.toml](surface.toml). Template:
[templates/nuklear](../../templates/nuklear).
