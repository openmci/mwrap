// <lvgl.h> and the module in one unit.
#include <lvgl.h>

import mcpplibs.mwrap.lvgl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header's functions and the module's agree", tag{"lvgl"}, [] {
    lv_init();
    expect(lv_is_initialized());
    expect(eq(lv_version_major(), LVGL_VERSION_MAJOR));
    expect(eq(LV_PCT(10), lv_pct(10)));
    const lv_color_t red = lv_color_hex(0xff0000);
    expect(lv_color_eq(red, LV_COLOR_MAKE(255, 0, 0)));
    lv_deinit();
}};
