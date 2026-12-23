// A user interface without a window: a baked default font, frames with input fed to the context, widgets
// that react to it, the draw commands and the vertex buffers that come out.
#include <mwrap/nuklear/macros.hpp>

import std;
import mcpplibs.mwrap.nuklear;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::nuklear::macros;

namespace {
struct State {
    int clicks = 0;
    nk_bool checked = 0;
    float value = 0.0f;
    char text[32] = {};
    bool node_open = false;
    struct nk_rect button{}, check{}, slider{}, edit{};
};

struct Gui {
    nk_font_atlas atlas{};
    nk_context context{};
    nk_draw_null_texture null{};
    int width = 0, height = 0;

    Gui() {
        nk_font_atlas_init_default(&atlas);
        nk_font_atlas_begin(&atlas);
        nk_font* font = nk_font_atlas_add_default(&atlas, 13.0f, nullptr);
        nk_font_atlas_bake(&atlas, &width, &height, NK_FONT_ATLAS_RGBA32);
        nk_font_atlas_end(&atlas, nk_handle_id(1), &null);
        nk_init_default(&context, &font->handle);
    }
    ~Gui() {
        nk_free(&context);
        nk_font_atlas_clear(&atlas);
    }

    void build(State& state) {
        if (nk_begin(&context, "panel", nk_rect(0, 0, 300, 400), NK_WINDOW_BORDER | NK_WINDOW_TITLE)) {
            nk_layout_row_dynamic(&context, 30, 1);
            state.button = nk_widget_bounds(&context);
            if (nk_button_label(&context, "go")) ++state.clicks;
            state.check = nk_widget_bounds(&context);
            nk_checkbox_label(&context, "on", &state.checked);
            state.slider = nk_widget_bounds(&context);
            nk_slider_float(&context, 0.0f, &state.value, 1.0f, 0.01f);
            state.edit = nk_widget_bounds(&context);
            nk_edit_string_zero_terminated(&context, NK_EDIT_FIELD, state.text, sizeof state.text, nk_filter_default);
            state.node_open = false;
            if (nk_tree_push(&context, NK_TREE_NODE, "node", NK_MAXIMIZED)) {
                state.node_open = true;
                nk_label(&context, "inside", NK_TEXT_LEFT);
                nk_tree_pop(&context);
            }
        }
        nk_end(&context);
    }

    // One frame: the mouse at (x, y), its left button down or up, and the characters typed.
    void frame(State& state, float x, float y, bool down, std::string_view typed = {}) {
        nk_clear(&context);
        nk_input_begin(&context);
        nk_input_motion(&context, int(x), int(y));
        nk_input_button(&context, NK_BUTTON_LEFT, int(x), int(y), down);
        for (const char c : typed) nk_input_char(&context, c);
        nk_input_end(&context);
        build(state);
    }
};

std::pair<float, float> middle(const struct nk_rect& r) { return {r.x + r.w / 2, r.y + r.h / 2}; }
}  // namespace

UTest font{"the default font bakes into an image", tag{"api"}, [] {
    Gui gui;
    expect(gt(gui.width, 0) and gt(gui.height, 0));
}};

UTest widgets{"a click, a check, a slider and typed text", tag{"api"}, [] {
    Gui gui;
    State state;
    gui.frame(state, 0, 0, false);
    expect(gt(state.button.w, 100.0f));
    expect(eq(state.clicks, 0));
    const auto [bx, by] = middle(state.button);
    gui.frame(state, bx, by, false);
    gui.frame(state, bx, by, true);
    gui.frame(state, bx, by, false);
    expect(eq(state.clicks, 1));

    const float cx = state.check.x + 8, cy = state.check.y + state.check.h / 2;
    gui.frame(state, cx, cy, false);
    gui.frame(state, cx, cy, true);
    gui.frame(state, cx, cy, false);
    expect(state.checked != 0);

    const float sy = state.slider.y + state.slider.h / 2;
    gui.frame(state, state.slider.x + 5, sy, false);
    gui.frame(state, state.slider.x + 5, sy, true);
    for (int i = 0; i < 4; ++i) gui.frame(state, state.slider.x + state.slider.w - 2, sy, true);
    gui.frame(state, state.slider.x + state.slider.w - 2, sy, false);
    expect(gt(state.value, 0.9f));

    const auto [ex, ey] = middle(state.edit);
    gui.frame(state, ex, ey, false);
    gui.frame(state, ex, ey, true);
    gui.frame(state, ex, ey, false);
    gui.frame(state, ex, ey, false, "hi");
    expect(eq(std::string_view{state.text}, "hi"));
    expect(state.node_open);
}};

UTest output{"draw commands, and vertex buffers from them", tag{"api"}, [] {
    Gui gui;
    State state;
    gui.frame(state, 0, 0, false);
    int commands = 0;
    bool go = false;
    const nk_command* command = nullptr;
    nk_foreach(command, &gui.context) {
        ++commands;
        if (command->type == NK_COMMAND_TEXT) {
            const auto* text = reinterpret_cast<const nk_command_text*>(command);
            go = go || std::string_view{static_cast<const char*>(text->string), std::size_t(text->length)} == "go";
        }
    }
    expect(gt(commands, 10));
    expect(go);

    struct Vertex {
        float position[2], uv[2];
        nk_byte color[4];
    };
    const nk_draw_vertex_layout_element layout[] = {
        {NK_VERTEX_POSITION, NK_FORMAT_FLOAT, NK_OFFSETOF(Vertex, position)},
        {NK_VERTEX_TEXCOORD, NK_FORMAT_FLOAT, NK_OFFSETOF(Vertex, uv)},
        {NK_VERTEX_COLOR, NK_FORMAT_R8G8B8A8, NK_OFFSETOF(Vertex, color)},
        {NK_VERTEX_LAYOUT_END},  // the kept header: nuklear.h's own macro
    };
    nk_convert_config config{};
    config.vertex_layout = layout;
    config.vertex_size = sizeof(Vertex);
    config.vertex_alignment = NK_ALIGNOF(Vertex);
    config.tex_null = gui.null;
    config.circle_segment_count = config.arc_segment_count = config.curve_segment_count = 22;
    config.global_alpha = 1.0f;
    config.shape_AA = config.line_AA = NK_ANTI_ALIASING_ON;
    nk_buffer list, vertices, elements;
    nk_buffer_init_default(&list);
    nk_buffer_init_default(&vertices);
    nk_buffer_init_default(&elements);
    expect(eq(nk_convert(&gui.context, &list, &vertices, &elements, &config), nk_flags{NK_CONVERT_SUCCESS}));
    expect(gt(vertices.allocated, 100 * sizeof(Vertex)));
    expect(gt(elements.allocated, 0u));
    std::size_t drawn = 0;
    const nk_draw_command* draw = nullptr;
    nk_draw_foreach(draw, &gui.context, &list) drawn += draw->elem_count;
    expect(eq(drawn * sizeof(nk_draw_index), std::size_t(elements.allocated)));
    nk_buffer_free(&list);
    nk_buffer_free(&vertices);
    nk_buffer_free(&elements);
}};

UTest memory{"a context in the caller's memory", tag{"api"}, [] {
    Gui gui;
    std::vector<std::byte> block(64 * 1024);
    nk_context context{};
    nk_user_font font = *gui.context.style.font;
    expect(fatal(nk_init_fixed(&context, block.data(), block.size(), &font) != 0));
    expect(nk_begin(&context, "w", nk_rect(0, 0, 100, 100), 0) != 0);
    nk_end(&context);
    nk_clear(&context);
    nk_free(&context);
}};

UTest helpers{"text, color and string helpers", tag{"api"}, [] {
    nk_rune rune = 0;
    expect(eq(nk_utf_decode("\xc3\xa9", &rune, 2), 2));
    expect(eq(rune, 0xE9u));
    const nk_color color = nk_rgb_hex("#ff8000");
    expect(eq(color.r, 255) and eq(color.g, 128) and eq(color.b, 0));
    char hex[10] = {};
    nk_color_hex_rgb(hex, color);
    expect(eq(std::string_view{hex}, "FF8000"));
    expect(eq(nk_strlen("four"), 4));
    expect(near(nk_strtof("2.5", nullptr), 2.5f, 1e-6f));
}};
