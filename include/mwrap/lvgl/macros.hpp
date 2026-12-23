// <mwrap/lvgl/macros.hpp> -- the macros of LVGL that stay macros, for a unit that imports mcpplibs.mwrap.lvgl:
// upstream's definitions (lv_display.h, MIT license).
#pragma once

#define LV_HOR_RES lv_display_get_horizontal_resolution(lv_display_get_default())
#define LV_VER_RES lv_display_get_vertical_resolution(lv_display_get_default())
