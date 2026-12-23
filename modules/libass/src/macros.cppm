// mcpplibs.mwrap.libass.macros -- the macros of libass's headers under their original names in
// mcpplibs::mwrap::libass::macros (a named module cannot export a macro).
module;
#include <ass/ass.h>
#include <ass/ass_types.h>

namespace mwrap_libass_capture {
inline constexpr auto value_ASS_JUSTIFY_AUTO = (ASS_JUSTIFY_AUTO);
inline constexpr auto value_ASS_JUSTIFY_CENTER = (ASS_JUSTIFY_CENTER);
inline constexpr auto value_ASS_JUSTIFY_LEFT = (ASS_JUSTIFY_LEFT);
inline constexpr auto value_ASS_JUSTIFY_RIGHT = (ASS_JUSTIFY_RIGHT);
inline constexpr auto value_FONT_SLANT_ITALIC = (FONT_SLANT_ITALIC);
inline constexpr auto value_FONT_SLANT_NONE = (FONT_SLANT_NONE);
inline constexpr auto value_FONT_SLANT_OBLIQUE = (FONT_SLANT_OBLIQUE);
inline constexpr auto value_FONT_WEIGHT_BOLD = (FONT_WEIGHT_BOLD);
inline constexpr auto value_FONT_WEIGHT_LIGHT = (FONT_WEIGHT_LIGHT);
inline constexpr auto value_FONT_WEIGHT_MEDIUM = (FONT_WEIGHT_MEDIUM);
inline constexpr auto value_FONT_WIDTH_CONDENSED = (FONT_WIDTH_CONDENSED);
inline constexpr auto value_FONT_WIDTH_EXPANDED = (FONT_WIDTH_EXPANDED);
inline constexpr auto value_FONT_WIDTH_NORMAL = (FONT_WIDTH_NORMAL);
inline constexpr auto value_HALIGN_CENTER = (HALIGN_CENTER);
inline constexpr auto value_HALIGN_LEFT = (HALIGN_LEFT);
inline constexpr auto value_HALIGN_RIGHT = (HALIGN_RIGHT);
inline constexpr auto value_LIBASS_VERSION = (LIBASS_VERSION);
inline constexpr auto value_VALIGN_CENTER = (VALIGN_CENTER);
inline constexpr auto value_VALIGN_SUB = (VALIGN_SUB);
inline constexpr auto value_VALIGN_TOP = (VALIGN_TOP);
}  // namespace mwrap_libass_capture

#undef ASS_JUSTIFY_AUTO
#undef ASS_JUSTIFY_CENTER
#undef ASS_JUSTIFY_LEFT
#undef ASS_JUSTIFY_RIGHT
#undef FONT_SLANT_ITALIC
#undef FONT_SLANT_NONE
#undef FONT_SLANT_OBLIQUE
#undef FONT_WEIGHT_BOLD
#undef FONT_WEIGHT_LIGHT
#undef FONT_WEIGHT_MEDIUM
#undef FONT_WIDTH_CONDENSED
#undef FONT_WIDTH_EXPANDED
#undef FONT_WIDTH_NORMAL
#undef HALIGN_CENTER
#undef HALIGN_LEFT
#undef HALIGN_RIGHT
#undef LIBASS_VERSION
#undef VALIGN_CENTER
#undef VALIGN_SUB
#undef VALIGN_TOP

export module mcpplibs.mwrap.libass.macros;

export namespace mcpplibs::mwrap::libass::macros {
inline constexpr auto ASS_JUSTIFY_AUTO = mwrap_libass_capture::value_ASS_JUSTIFY_AUTO;
inline constexpr auto ASS_JUSTIFY_CENTER = mwrap_libass_capture::value_ASS_JUSTIFY_CENTER;
inline constexpr auto ASS_JUSTIFY_LEFT = mwrap_libass_capture::value_ASS_JUSTIFY_LEFT;
inline constexpr auto ASS_JUSTIFY_RIGHT = mwrap_libass_capture::value_ASS_JUSTIFY_RIGHT;
inline constexpr auto FONT_SLANT_ITALIC = mwrap_libass_capture::value_FONT_SLANT_ITALIC;
inline constexpr auto FONT_SLANT_NONE = mwrap_libass_capture::value_FONT_SLANT_NONE;
inline constexpr auto FONT_SLANT_OBLIQUE = mwrap_libass_capture::value_FONT_SLANT_OBLIQUE;
inline constexpr auto FONT_WEIGHT_BOLD = mwrap_libass_capture::value_FONT_WEIGHT_BOLD;
inline constexpr auto FONT_WEIGHT_LIGHT = mwrap_libass_capture::value_FONT_WEIGHT_LIGHT;
inline constexpr auto FONT_WEIGHT_MEDIUM = mwrap_libass_capture::value_FONT_WEIGHT_MEDIUM;
inline constexpr auto FONT_WIDTH_CONDENSED = mwrap_libass_capture::value_FONT_WIDTH_CONDENSED;
inline constexpr auto FONT_WIDTH_EXPANDED = mwrap_libass_capture::value_FONT_WIDTH_EXPANDED;
inline constexpr auto FONT_WIDTH_NORMAL = mwrap_libass_capture::value_FONT_WIDTH_NORMAL;
inline constexpr auto HALIGN_CENTER = mwrap_libass_capture::value_HALIGN_CENTER;
inline constexpr auto HALIGN_LEFT = mwrap_libass_capture::value_HALIGN_LEFT;
inline constexpr auto HALIGN_RIGHT = mwrap_libass_capture::value_HALIGN_RIGHT;
inline constexpr auto LIBASS_VERSION = mwrap_libass_capture::value_LIBASS_VERSION;
inline constexpr auto VALIGN_CENTER = mwrap_libass_capture::value_VALIGN_CENTER;
inline constexpr auto VALIGN_SUB = mwrap_libass_capture::value_VALIGN_SUB;
inline constexpr auto VALIGN_TOP = mwrap_libass_capture::value_VALIGN_TOP;
}  // namespace mcpplibs::mwrap::libass::macros
