// mcpplibs.mwrap.sdl3_ttf.macros — the macros of <SDL3_ttf/SDL_ttf.h> under their original names in
// mcpplibs::mwrap::sdl3_ttf::macros (a named module cannot export a macro).
module;
#include <SDL3_ttf/SDL_ttf.h>
#include <SDL3_ttf/SDL_textengine.h>

namespace mwrap_sdl3_ttf_capture {
inline constexpr auto value_SDL_TTF_MAJOR_VERSION = (SDL_TTF_MAJOR_VERSION);
inline constexpr auto value_SDL_TTF_MICRO_VERSION = (SDL_TTF_MICRO_VERSION);
inline constexpr auto value_SDL_TTF_MINOR_VERSION = (SDL_TTF_MINOR_VERSION);
inline constexpr auto value_SDL_TTF_VERSION = (SDL_TTF_VERSION);
inline constexpr auto value_TTF_FONT_WEIGHT_BLACK = (TTF_FONT_WEIGHT_BLACK);
inline constexpr auto value_TTF_FONT_WEIGHT_BOLD = (TTF_FONT_WEIGHT_BOLD);
inline constexpr auto value_TTF_FONT_WEIGHT_EXTRA_BLACK = (TTF_FONT_WEIGHT_EXTRA_BLACK);
inline constexpr auto value_TTF_FONT_WEIGHT_EXTRA_BOLD = (TTF_FONT_WEIGHT_EXTRA_BOLD);
inline constexpr auto value_TTF_FONT_WEIGHT_EXTRA_LIGHT = (TTF_FONT_WEIGHT_EXTRA_LIGHT);
inline constexpr auto value_TTF_FONT_WEIGHT_LIGHT = (TTF_FONT_WEIGHT_LIGHT);
inline constexpr auto value_TTF_FONT_WEIGHT_MEDIUM = (TTF_FONT_WEIGHT_MEDIUM);
inline constexpr auto value_TTF_FONT_WEIGHT_NORMAL = (TTF_FONT_WEIGHT_NORMAL);
inline constexpr auto value_TTF_FONT_WEIGHT_SEMI_BOLD = (TTF_FONT_WEIGHT_SEMI_BOLD);
inline constexpr auto value_TTF_FONT_WEIGHT_THIN = (TTF_FONT_WEIGHT_THIN);
inline constexpr auto value_TTF_PROP_FONT_CREATE_EXISTING_FONT = (TTF_PROP_FONT_CREATE_EXISTING_FONT);
inline constexpr auto value_TTF_PROP_FONT_CREATE_FACE_NUMBER = (TTF_PROP_FONT_CREATE_FACE_NUMBER);
inline constexpr auto value_TTF_PROP_FONT_CREATE_FILENAME_STRING = (TTF_PROP_FONT_CREATE_FILENAME_STRING);
inline constexpr auto value_TTF_PROP_FONT_CREATE_HORIZONTAL_DPI_NUMBER = (TTF_PROP_FONT_CREATE_HORIZONTAL_DPI_NUMBER);
inline constexpr auto value_TTF_PROP_FONT_CREATE_IOSTREAM_AUTOCLOSE_BOOLEAN = (TTF_PROP_FONT_CREATE_IOSTREAM_AUTOCLOSE_BOOLEAN);
inline constexpr auto value_TTF_PROP_FONT_CREATE_IOSTREAM_OFFSET_NUMBER = (TTF_PROP_FONT_CREATE_IOSTREAM_OFFSET_NUMBER);
inline constexpr auto value_TTF_PROP_FONT_CREATE_IOSTREAM_POINTER = (TTF_PROP_FONT_CREATE_IOSTREAM_POINTER);
inline constexpr auto value_TTF_PROP_FONT_CREATE_SIZE_FLOAT = (TTF_PROP_FONT_CREATE_SIZE_FLOAT);
inline constexpr auto value_TTF_PROP_FONT_CREATE_VERTICAL_DPI_NUMBER = (TTF_PROP_FONT_CREATE_VERTICAL_DPI_NUMBER);
inline constexpr auto value_TTF_PROP_FONT_OUTLINE_LINE_CAP_NUMBER = (TTF_PROP_FONT_OUTLINE_LINE_CAP_NUMBER);
inline constexpr auto value_TTF_PROP_FONT_OUTLINE_LINE_JOIN_NUMBER = (TTF_PROP_FONT_OUTLINE_LINE_JOIN_NUMBER);
inline constexpr auto value_TTF_PROP_FONT_OUTLINE_MITER_LIMIT_NUMBER = (TTF_PROP_FONT_OUTLINE_MITER_LIMIT_NUMBER);
inline constexpr auto value_TTF_PROP_GPU_TEXT_ENGINE_ATLAS_TEXTURE_SIZE = (TTF_PROP_GPU_TEXT_ENGINE_ATLAS_TEXTURE_SIZE);
inline constexpr auto value_TTF_PROP_GPU_TEXT_ENGINE_DEVICE = (TTF_PROP_GPU_TEXT_ENGINE_DEVICE);
inline constexpr auto value_TTF_PROP_RENDERER_TEXT_ENGINE_ATLAS_TEXTURE_SIZE = (TTF_PROP_RENDERER_TEXT_ENGINE_ATLAS_TEXTURE_SIZE);
inline constexpr auto value_TTF_PROP_RENDERER_TEXT_ENGINE_RENDERER = (TTF_PROP_RENDERER_TEXT_ENGINE_RENDERER);
inline constexpr auto value_TTF_STYLE_BOLD = (TTF_STYLE_BOLD);
inline constexpr auto value_TTF_STYLE_ITALIC = (TTF_STYLE_ITALIC);
inline constexpr auto value_TTF_STYLE_NORMAL = (TTF_STYLE_NORMAL);
inline constexpr auto value_TTF_STYLE_STRIKETHROUGH = (TTF_STYLE_STRIKETHROUGH);
inline constexpr auto value_TTF_STYLE_UNDERLINE = (TTF_STYLE_UNDERLINE);
inline constexpr auto value_TTF_SUBSTRING_DIRECTION_MASK = (TTF_SUBSTRING_DIRECTION_MASK);
inline constexpr auto value_TTF_SUBSTRING_LINE_END = (TTF_SUBSTRING_LINE_END);
inline constexpr auto value_TTF_SUBSTRING_LINE_START = (TTF_SUBSTRING_LINE_START);
inline constexpr auto value_TTF_SUBSTRING_TEXT_END = (TTF_SUBSTRING_TEXT_END);
inline constexpr auto value_TTF_SUBSTRING_TEXT_START = (TTF_SUBSTRING_TEXT_START);
}  // namespace mwrap_sdl3_ttf_capture

#undef SDL_TTF_MAJOR_VERSION
#undef SDL_TTF_MICRO_VERSION
#undef SDL_TTF_MINOR_VERSION
#undef SDL_TTF_VERSION
#undef TTF_FONT_WEIGHT_BLACK
#undef TTF_FONT_WEIGHT_BOLD
#undef TTF_FONT_WEIGHT_EXTRA_BLACK
#undef TTF_FONT_WEIGHT_EXTRA_BOLD
#undef TTF_FONT_WEIGHT_EXTRA_LIGHT
#undef TTF_FONT_WEIGHT_LIGHT
#undef TTF_FONT_WEIGHT_MEDIUM
#undef TTF_FONT_WEIGHT_NORMAL
#undef TTF_FONT_WEIGHT_SEMI_BOLD
#undef TTF_FONT_WEIGHT_THIN
#undef TTF_PROP_FONT_CREATE_EXISTING_FONT
#undef TTF_PROP_FONT_CREATE_FACE_NUMBER
#undef TTF_PROP_FONT_CREATE_FILENAME_STRING
#undef TTF_PROP_FONT_CREATE_HORIZONTAL_DPI_NUMBER
#undef TTF_PROP_FONT_CREATE_IOSTREAM_AUTOCLOSE_BOOLEAN
#undef TTF_PROP_FONT_CREATE_IOSTREAM_OFFSET_NUMBER
#undef TTF_PROP_FONT_CREATE_IOSTREAM_POINTER
#undef TTF_PROP_FONT_CREATE_SIZE_FLOAT
#undef TTF_PROP_FONT_CREATE_VERTICAL_DPI_NUMBER
#undef TTF_PROP_FONT_OUTLINE_LINE_CAP_NUMBER
#undef TTF_PROP_FONT_OUTLINE_LINE_JOIN_NUMBER
#undef TTF_PROP_FONT_OUTLINE_MITER_LIMIT_NUMBER
#undef TTF_PROP_GPU_TEXT_ENGINE_ATLAS_TEXTURE_SIZE
#undef TTF_PROP_GPU_TEXT_ENGINE_DEVICE
#undef TTF_PROP_RENDERER_TEXT_ENGINE_ATLAS_TEXTURE_SIZE
#undef TTF_PROP_RENDERER_TEXT_ENGINE_RENDERER
#undef TTF_STYLE_BOLD
#undef TTF_STYLE_ITALIC
#undef TTF_STYLE_NORMAL
#undef TTF_STYLE_STRIKETHROUGH
#undef TTF_STYLE_UNDERLINE
#undef TTF_SUBSTRING_DIRECTION_MASK
#undef TTF_SUBSTRING_LINE_END
#undef TTF_SUBSTRING_LINE_START
#undef TTF_SUBSTRING_TEXT_END
#undef TTF_SUBSTRING_TEXT_START

#undef SDL_TTF_VERSION_ATLEAST

export module mcpplibs.mwrap.sdl3_ttf.macros;

export namespace mcpplibs::mwrap::sdl3_ttf::macros {
inline constexpr auto SDL_TTF_MAJOR_VERSION = mwrap_sdl3_ttf_capture::value_SDL_TTF_MAJOR_VERSION;
inline constexpr auto SDL_TTF_MICRO_VERSION = mwrap_sdl3_ttf_capture::value_SDL_TTF_MICRO_VERSION;
inline constexpr auto SDL_TTF_MINOR_VERSION = mwrap_sdl3_ttf_capture::value_SDL_TTF_MINOR_VERSION;
inline constexpr auto SDL_TTF_VERSION = mwrap_sdl3_ttf_capture::value_SDL_TTF_VERSION;
inline constexpr auto TTF_FONT_WEIGHT_BLACK = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_BLACK;
inline constexpr auto TTF_FONT_WEIGHT_BOLD = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_BOLD;
inline constexpr auto TTF_FONT_WEIGHT_EXTRA_BLACK = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_EXTRA_BLACK;
inline constexpr auto TTF_FONT_WEIGHT_EXTRA_BOLD = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_EXTRA_BOLD;
inline constexpr auto TTF_FONT_WEIGHT_EXTRA_LIGHT = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_EXTRA_LIGHT;
inline constexpr auto TTF_FONT_WEIGHT_LIGHT = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_LIGHT;
inline constexpr auto TTF_FONT_WEIGHT_MEDIUM = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_MEDIUM;
inline constexpr auto TTF_FONT_WEIGHT_NORMAL = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_NORMAL;
inline constexpr auto TTF_FONT_WEIGHT_SEMI_BOLD = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_SEMI_BOLD;
inline constexpr auto TTF_FONT_WEIGHT_THIN = mwrap_sdl3_ttf_capture::value_TTF_FONT_WEIGHT_THIN;
inline constexpr auto TTF_PROP_FONT_CREATE_EXISTING_FONT = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_EXISTING_FONT;
inline constexpr auto TTF_PROP_FONT_CREATE_FACE_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_FACE_NUMBER;
inline constexpr auto TTF_PROP_FONT_CREATE_FILENAME_STRING = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_FILENAME_STRING;
inline constexpr auto TTF_PROP_FONT_CREATE_HORIZONTAL_DPI_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_HORIZONTAL_DPI_NUMBER;
inline constexpr auto TTF_PROP_FONT_CREATE_IOSTREAM_AUTOCLOSE_BOOLEAN = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_IOSTREAM_AUTOCLOSE_BOOLEAN;
inline constexpr auto TTF_PROP_FONT_CREATE_IOSTREAM_OFFSET_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_IOSTREAM_OFFSET_NUMBER;
inline constexpr auto TTF_PROP_FONT_CREATE_IOSTREAM_POINTER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_IOSTREAM_POINTER;
inline constexpr auto TTF_PROP_FONT_CREATE_SIZE_FLOAT = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_SIZE_FLOAT;
inline constexpr auto TTF_PROP_FONT_CREATE_VERTICAL_DPI_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_CREATE_VERTICAL_DPI_NUMBER;
inline constexpr auto TTF_PROP_FONT_OUTLINE_LINE_CAP_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_OUTLINE_LINE_CAP_NUMBER;
inline constexpr auto TTF_PROP_FONT_OUTLINE_LINE_JOIN_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_OUTLINE_LINE_JOIN_NUMBER;
inline constexpr auto TTF_PROP_FONT_OUTLINE_MITER_LIMIT_NUMBER = mwrap_sdl3_ttf_capture::value_TTF_PROP_FONT_OUTLINE_MITER_LIMIT_NUMBER;
inline constexpr auto TTF_PROP_GPU_TEXT_ENGINE_ATLAS_TEXTURE_SIZE = mwrap_sdl3_ttf_capture::value_TTF_PROP_GPU_TEXT_ENGINE_ATLAS_TEXTURE_SIZE;
inline constexpr auto TTF_PROP_GPU_TEXT_ENGINE_DEVICE = mwrap_sdl3_ttf_capture::value_TTF_PROP_GPU_TEXT_ENGINE_DEVICE;
inline constexpr auto TTF_PROP_RENDERER_TEXT_ENGINE_ATLAS_TEXTURE_SIZE = mwrap_sdl3_ttf_capture::value_TTF_PROP_RENDERER_TEXT_ENGINE_ATLAS_TEXTURE_SIZE;
inline constexpr auto TTF_PROP_RENDERER_TEXT_ENGINE_RENDERER = mwrap_sdl3_ttf_capture::value_TTF_PROP_RENDERER_TEXT_ENGINE_RENDERER;
inline constexpr auto TTF_STYLE_BOLD = mwrap_sdl3_ttf_capture::value_TTF_STYLE_BOLD;
inline constexpr auto TTF_STYLE_ITALIC = mwrap_sdl3_ttf_capture::value_TTF_STYLE_ITALIC;
inline constexpr auto TTF_STYLE_NORMAL = mwrap_sdl3_ttf_capture::value_TTF_STYLE_NORMAL;
inline constexpr auto TTF_STYLE_STRIKETHROUGH = mwrap_sdl3_ttf_capture::value_TTF_STYLE_STRIKETHROUGH;
inline constexpr auto TTF_STYLE_UNDERLINE = mwrap_sdl3_ttf_capture::value_TTF_STYLE_UNDERLINE;
inline constexpr auto TTF_SUBSTRING_DIRECTION_MASK = mwrap_sdl3_ttf_capture::value_TTF_SUBSTRING_DIRECTION_MASK;
inline constexpr auto TTF_SUBSTRING_LINE_END = mwrap_sdl3_ttf_capture::value_TTF_SUBSTRING_LINE_END;
inline constexpr auto TTF_SUBSTRING_LINE_START = mwrap_sdl3_ttf_capture::value_TTF_SUBSTRING_LINE_START;
inline constexpr auto TTF_SUBSTRING_TEXT_END = mwrap_sdl3_ttf_capture::value_TTF_SUBSTRING_TEXT_END;
inline constexpr auto TTF_SUBSTRING_TEXT_START = mwrap_sdl3_ttf_capture::value_TTF_SUBSTRING_TEXT_START;

// True when the headers are SDL_ttf x.y.z or later.
constexpr bool SDL_TTF_VERSION_ATLEAST(int x, int y, int z) noexcept {
    const int major = mwrap_sdl3_ttf_capture::value_SDL_TTF_MAJOR_VERSION;
    const int minor = mwrap_sdl3_ttf_capture::value_SDL_TTF_MINOR_VERSION;
    const int micro = mwrap_sdl3_ttf_capture::value_SDL_TTF_MICRO_VERSION;
    return major >= x && (major > x || minor >= y) && (major > x || minor > y || micro >= z);
}
}  // namespace mcpplibs::mwrap::sdl3_ttf::macros
