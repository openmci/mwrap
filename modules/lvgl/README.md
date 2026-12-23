# LVGL

[LVGL](https://lvgl.io) 9.6.1, built in: `compat.lvgl` builds the library (MIT license) and these units make it a
module. Linux, macOS and Windows. Upstream record: [upstreams/lvgl](../../upstreams/lvgl/upstream.toml).

| Feature | Modules |
|---|---|
| `lvgl` | `import mcpplibs.mwrap.lvgl;`: `<lvgl/lvgl.h>`, re-exporting `mcpplibs.mwrap.lvgl.macros` |

**One configuration.** `compat.lvgl` exports the `lv_conf.h` it is built with: upstream's defaults, except that memory
comes from the C library instead of the built-in 64 KiB pool. So: software rendering without assembly, no operating
system (one thread drives LVGL), the Montserrat 14 font, default color format 16-bit (change a display's with
`lv_display_set_color_format`), and nothing from `src/libs` (image decoders, vector graphics, file system drivers).

**No display or input driver.** A program gives `lv_display_create` a buffer and a flush callback, feeds input with
`lv_indev_create`, and calls `lv_tick_inc` and `lv_timer_handler`. The tests and the template render into memory.

The header's `static inline` functions (`lv_version_major`, `lv_obj_move_foreground`, `lv_memzero` ...) are in
`mcpplibs::mwrap::lvgl`. The macros are in `mcpplibs::mwrap::lvgl::macros`: constants (`LV_SIZE_CONTENT`,
`LV_SYMBOL_OK`), functions (`LV_PCT`, `LV_MAX`, `LV_DPX`, `LV_ANIM_SET_EASE_*`). `LV_HOR_RES` and `LV_VER_RES` are in
`<mwrap/lvgl/macros.hpp>`. To join a symbol to a string literal (`LV_SYMBOL_OK " Done"`), and for `LV_STYLE_CONST_*`,
`LV_FONT_DECLARE` and `LV_IMAGE_DECLARE`, include `<lvgl.h>` beside the import. The older v8 and v9.x spellings are
not exported.

```cpp
import mcpplibs.mwrap.lvgl;
using namespace mcpplibs::mwrap::lvgl::macros;

lv_init();
lv_display_t* display = lv_display_create(320, 240);
lv_display_set_buffers(display, buffer, nullptr, sizeof buffer, LV_DISPLAY_RENDER_MODE_PARTIAL);
lv_display_set_flush_cb(display, flush);
lv_obj_t* label = lv_label_create(lv_screen_active());
lv_label_set_text(label, "Hello, LVGL");
lv_obj_center(label);
```

Tests: [tests/](tests) (`python3 tools/test_module.py lvgl`). Export audit: [surface.toml](surface.toml).
