// The static inline functions of <lvgl/lvgl.h>, each calling upstream's body.
module;
#include <lvgl.h>

module mcpplibs.mwrap.lvgl;

namespace mcpplibs::mwrap::lvgl {

int32_t lv_sqr(int32_t x) { return ::lv_sqr(x); }
bool lv_color_is_in_range(::lv_color_t color, ::lv_color_t low, ::lv_color_t high) { return ::lv_color_is_in_range(color, low, high); }
::lv_color_t lv_color16_to_color(::lv_color16_t color) { return ::lv_color16_to_color(color); }
uint16_t lv_color_swap_16(uint16_t color) { return ::lv_color_swap_16(color); }
void lv_memzero(void* to, size_t length) { ::lv_memzero(to, length); }
bool lv_streq(const char* a, const char* b) { return ::lv_streq(a, b); }
uint32_t lv_style_get_prop_group(::lv_style_prop_t prop) { return ::lv_style_get_prop_group(prop); }
bool lv_style_prop_has_flag(::lv_style_prop_t prop, uint8_t flag) { return ::lv_style_prop_has_flag(prop, flag); }
::lv_state_t lv_obj_style_get_selector_state(::lv_style_selector_t selector) { return ::lv_obj_style_get_selector_state(selector); }
::lv_part_t lv_obj_style_get_selector_part(::lv_style_selector_t selector) { return ::lv_obj_style_get_selector_part(selector); }
uint32_t lv_task_handler() { return ::lv_task_handler(); }
void lv_obj_move_foreground(::lv_obj_t* object) { ::lv_obj_move_foreground(object); }
void lv_obj_move_background(::lv_obj_t* object) { ::lv_obj_move_background(object); }
int lv_version_major() { return ::lv_version_major(); }
int lv_version_minor() { return ::lv_version_minor(); }
int lv_version_patch() { return ::lv_version_patch(); }
const char* lv_version_info() { return ::lv_version_info(); }

}  // namespace mcpplibs::mwrap::lvgl
