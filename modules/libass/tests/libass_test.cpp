// A script parsed and rendered through the module: a vector drawing whose pixels are known, and text in a font the
// test adds from memory. No system font provider is asked.
#include <algorithm>
#include <cstdarg>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <source_location>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libass;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libass::macros;

namespace {
// The collection's small test font (family "mwrap test": A, V, o ...), beside this file.
std::vector<char> test_font() {
    const auto here = std::filesystem::path(std::source_location::current().file_name()).parent_path();
    auto path = here / "fonts" / "mwrap-test.ttf";
    if (!std::filesystem::exists(path)) path = std::filesystem::path("fonts") / "mwrap-test.ttf";
    std::ifstream in{path, std::ios::binary};
    return {std::istreambuf_iterator<char>(in), {}};
}

std::string script(std::string_view dialogue) {
    return std::string{"[Script Info]\nScriptType: v4.00+\nPlayResX: 320\nPlayResY: 240\n\n[V4+ Styles]\n"
                       "Format: Name, Fontname, Fontsize, PrimaryColour, SecondaryColour, OutlineColour, BackColour, "
                       "Bold, Italic, Underline, StrikeOut, ScaleX, ScaleY, Spacing, Angle, BorderStyle, Outline, "
                       "Shadow, Alignment, MarginL, MarginR, MarginV, Encoding\n"
                       "Style: Default,mwrap test,48,&H000000FF,&H000000FF,&H00000000,&H00000000,"
                       "0,0,0,0,100,100,0,0,1,0,0,7,0,0,0,1\n\n[Events]\n"
                       "Format: Layer, Start, End, Style, Name, MarginL, MarginR, MarginV, Effect, Text\n"
                       "Dialogue: 0,0:00:01.00,0:00:02.00,Default,,0,0,0,,"}
           + std::string{dialogue} + "\n";
}

// The covered area of a rendered list of images: bounds and the number of pixels covered more than half (libass
// gives the pixels just outside an edge a faint coverage).
struct Ink {
    int left = 10000, top = 10000, right = 0, bottom = 0, pixels = 0;
};
Ink ink(const ASS_Image* image, int type) {
    Ink result;
    for (; image; image = image->next) {
        if (static_cast<int>(image->type) != type) continue;
        for (int y = 0; y < image->h; ++y)
            for (int x = 0; x < image->w; ++x)
                if (image->bitmap[y * image->stride + x] > 127) {
                    ++result.pixels;
                    result.left = std::min(result.left, image->dst_x + x);
                    result.top = std::min(result.top, image->dst_y + y);
                    result.right = std::max(result.right, image->dst_x + x + 1);
                    result.bottom = std::max(result.bottom, image->dst_y + y + 1);
                }
    }
    return result;
}

void silent(int, const char*, va_list, void*) {}
}  // namespace

UTest version{"the library version is the header's", tag{"libass"}, [] {
    expect(eq(ass_library_version(), LIBASS_VERSION));
}};

UTest drawing{"a drawing is rendered where and when the script puts it", tag{"libass"}, [] {
    ASS_Library* library = ass_library_init();
    expect(fatal(library != nullptr));
    ass_set_message_cb(library, silent, nullptr);
    // libass asks for the style's font even for a drawing.
    const std::vector<char> font = test_font();
    expect(fatal(!font.empty()));
    ass_add_font(library, "mwrap test", font.data(), static_cast<int>(font.size()));
    ASS_Renderer* renderer = ass_renderer_init(library);
    expect(fatal(renderer != nullptr));
    ass_set_frame_size(renderer, 320, 240);
    ass_set_fonts(renderer, nullptr, "mwrap test", ASS_FONTPROVIDER_NONE, nullptr, 0);

    // A 100 by 50 rectangle whose top left corner is at (20, 30).
    std::string text = script("{\\an7\\pos(20,30)\\p1}m 0 0 l 100 0 100 50 0 50");
    ASS_Track* track = ass_read_memory(library, text.data(), text.size(), nullptr);
    expect(fatal(track != nullptr));
    expect(eq(track->n_events, 1));
    expect(eq(track->events[0].Start, 1000LL));
    expect(eq(track->events[0].Duration, 1000LL));
    expect(eq(track->PlayResX, 320));

    int changed = 0;
    expect(ass_render_frame(renderer, track, 500, &changed) == nullptr);
    ASS_Image* image = ass_render_frame(renderer, track, 1500, &changed);
    expect(fatal(image != nullptr));
    const Ink covered = ink(image, static_cast<int>(ASS_Image::IMAGE_TYPE_CHARACTER));
    expect(eq(covered.left, 20));
    expect(eq(covered.top, 30));
    expect(eq(covered.right, 120));
    expect(eq(covered.bottom, 80));
    expect(eq(covered.pixels, 100 * 50));
    expect(eq(image->color, 0xff000000u));  // red, opaque: 0xRRGGBBAA with AA the transparency

    ass_free_track(track);
    ass_renderer_done(renderer);
    ass_library_done(library);
}};

UTest text{"text is shaped and rendered with a font added from memory", tag{"libass"}, [] {
    const std::vector<char> font = test_font();
    expect(fatal(!font.empty()));
    ASS_Library* library = ass_library_init();
    ass_set_message_cb(library, silent, nullptr);
    ass_add_font(library, "mwrap test", font.data(), static_cast<int>(font.size()));
    ASS_Renderer* renderer = ass_renderer_init(library);
    ass_set_frame_size(renderer, 320, 240);
    ass_set_fonts(renderer, nullptr, "mwrap test", ASS_FONTPROVIDER_NONE, nullptr, 0);

    auto width_of = [&](std::string_view dialogue) {
        std::string data = script(dialogue);
        ASS_Track* track = ass_read_memory(library, data.data(), data.size(), nullptr);
        const Ink covered = ink(ass_render_frame(renderer, track, 1500, nullptr), static_cast<int>(ASS_Image::IMAGE_TYPE_CHARACTER));
        ass_free_track(track);
        return covered.pixels ? covered.right - covered.left : 0;
    };
    const int one = width_of("A");
    const int three = width_of("AAA");
    expect(one > 0);
    expect(three > 2 * one);

    ass_renderer_done(renderer);
    ass_library_done(library);
}};
