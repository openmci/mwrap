// compat.lvgl by itself, through <lvgl.h>.
#include <lvgl.h>

#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
constexpr int width = 160, height = 120;

// A display whose picture is kept in memory: LVGL draws into `part` and the flush callback copies it to `frame`.
struct Screen {
    std::vector<std::uint32_t> frame = std::vector<std::uint32_t>(width * height);
    std::vector<std::uint32_t> part = std::vector<std::uint32_t>(width * height / 4 + 16);
    lv_display_t* display = nullptr;

    Screen() {
        lv_init();
        display = lv_display_create(width, height);
        lv_display_set_color_format(display, LV_COLOR_FORMAT_XRGB8888);
        lv_display_set_user_data(display, this);
        lv_display_set_flush_cb(display, [](lv_display_t* d, const lv_area_t* area, std::uint8_t* pixels) {
            auto* self = static_cast<Screen*>(lv_display_get_user_data(d));
            const int row = area->x2 - area->x1 + 1;
            for (int y = area->y1; y <= area->y2; ++y, pixels += row * 4)
                std::memcpy(&self->frame[y * width + area->x1], pixels, row * 4);
            lv_display_flush_ready(d);
        });
        lv_display_set_buffers(display, part.data(), nullptr, part.size() * 4, LV_DISPLAY_RENDER_MODE_PARTIAL);
    }
    ~Screen() { lv_deinit(); }
    std::uint32_t at(int x, int y) const { return frame[y * width + x] & 0xffffff; }
};

// A plain filled rectangle, without the theme's border and rounded corners.
lv_obj_t* box(int x, int y, int w, int h, std::uint32_t color) {
    lv_obj_t* object = lv_obj_create(lv_screen_active());
    lv_obj_remove_style_all(object);
    lv_obj_set_pos(object, x, y);
    lv_obj_set_size(object, w, h);
    lv_obj_set_style_bg_color(object, lv_color_hex(color), 0);
    lv_obj_set_style_bg_opa(object, LV_OPA_COVER, 0);
    return object;
}

void background(std::uint32_t color) {
    lv_obj_set_style_bg_color(lv_screen_active(), lv_color_hex(color), 0);
    lv_obj_set_style_bg_opa(lv_screen_active(), LV_OPA_COVER, 0);
}
}  // namespace

UTest draw{"a screen is drawn into memory", tag{"lvgl"}, [] {
    Screen screen;
    background(0xff0000);
    box(20, 20, 40, 30, 0x0000ff);
    lv_refr_now(screen.display);
    expect(eq(screen.at(0, 0), 0xff0000u));
    expect(eq(screen.at(30, 30), 0x0000ffu));
    expect(eq(screen.at(59, 49), 0x0000ffu));
    expect(eq(screen.at(60, 49), 0xff0000u));
}};

UTest text{"a label is measured and drawn with the built-in font", tag{"lvgl"}, [] {
    Screen screen;
    background(0x000000);
    lv_obj_t* label = lv_label_create(lv_screen_active());
    lv_obj_set_style_text_color(label, lv_color_hex(0xffffff), 0);
    lv_label_set_text_fmt(label, "%d items", 3);
    expect(eq(std::string{lv_label_get_text(label)}, std::string{"3 items"}));
    lv_refr_now(screen.display);
    expect(eq(lv_obj_get_height(label), lv_font_get_line_height(&lv_font_montserrat_14)));
    int lit = 0;
    for (int y = 0; y < lv_obj_get_height(label); ++y)
        for (int x = 0; x < lv_obj_get_width(label); ++x) lit += screen.at(x, y) != 0;
    expect(lit > 30);
    expect(eq(screen.at(width - 1, height - 1), 0u));
}};

UTest press{"a pointer press on a button clicks it", tag{"lvgl"}, [] {
    Screen screen;
    struct Pointer { int x, y; bool down; } pointer{40, 25, false};
    lv_indev_t* input = lv_indev_create();
    lv_indev_set_type(input, LV_INDEV_TYPE_POINTER);
    lv_indev_set_user_data(input, &pointer);
    lv_indev_set_read_cb(input, [](lv_indev_t* device, lv_indev_data_t* data) {
        auto* at = static_cast<Pointer*>(lv_indev_get_user_data(device));
        data->point.x = at->x;
        data->point.y = at->y;
        data->state = at->down ? LV_INDEV_STATE_PRESSED : LV_INDEV_STATE_RELEASED;
    });
    lv_obj_t* button = lv_button_create(lv_screen_active());
    lv_obj_set_pos(button, 10, 10);
    lv_obj_set_size(button, 60, 30);
    int clicks = 0;
    lv_obj_add_event_cb(button, [](lv_event_t* event) { ++*static_cast<int*>(lv_event_get_user_data(event)); },
                        LV_EVENT_CLICKED, &clicks);
    lv_refr_now(screen.display);
    pointer.down = true;
    lv_tick_inc(50);
    lv_indev_read(input);
    expect(eq(clicks, 0));
    pointer.down = false;
    lv_tick_inc(50);
    lv_indev_read(input);
    expect(eq(clicks, 1));
}};

UTest timers{"timers and animations run from the tick", tag{"lvgl"}, [] {
    Screen screen;
    int fired = 0;
    lv_timer_create([](lv_timer_t* timer) { ++*static_cast<int*>(lv_timer_get_user_data(timer)); }, 20, &fired);
    std::int32_t value = -1;
    lv_anim_t animation;
    lv_anim_init(&animation);
    lv_anim_set_var(&animation, &value);
    lv_anim_set_exec_cb(&animation, [](void* to, std::int32_t v) { *static_cast<std::int32_t*>(to) = v; });
    lv_anim_set_values(&animation, 0, 100);
    lv_anim_set_duration(&animation, 100);
    lv_anim_set_path_cb(&animation, lv_anim_path_ease_in_out);
    lv_anim_start(&animation);
    for (int i = 0; i < 20; ++i) {
        lv_tick_inc(10);
        lv_timer_handler();
    }
    expect(fired >= 8 && fired <= 10) << fired;
    expect(eq(value, 100));
}};

UTest subject{"a label follows an observed number", tag{"lvgl"}, [] {
    Screen screen;
    lv_subject_t count;
    lv_subject_init_int(&count, 1);
    lv_obj_t* label = lv_label_create(lv_screen_active());
    lv_label_bind_text(label, &count, "%d");
    expect(eq(std::string{lv_label_get_text(label)}, std::string{"1"}));
    lv_subject_set_int(&count, 42);
    expect(eq(std::string{lv_label_get_text(label)}, std::string{"42"}));
    lv_obj_delete(label);
    lv_subject_deinit(&count);
}};
