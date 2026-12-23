// mcpplibs.mwrap.lame.macros — the value macros of <lame.h>, under their original names in
// mcpplibs::mwrap::lame::macros (a named module cannot export a macro).
module;
#include <lame.h>

namespace mwrap_lame_capture {
inline constexpr auto value_LAME_MAXALBUMART = (LAME_MAXALBUMART);
inline constexpr auto value_LAME_MAXID3V2PADDING = (LAME_MAXID3V2PADDING);
inline constexpr auto value_LAME_MAXMP3BUFFER = (LAME_MAXMP3BUFFER);
}  // namespace mwrap_lame_capture

#undef LAME_MAXALBUMART
#undef LAME_MAXID3V2PADDING
#undef LAME_MAXMP3BUFFER

export module mcpplibs.mwrap.lame.macros;

export namespace mcpplibs::mwrap::lame::macros {
inline constexpr auto LAME_MAXALBUMART = mwrap_lame_capture::value_LAME_MAXALBUMART;
inline constexpr auto LAME_MAXID3V2PADDING = mwrap_lame_capture::value_LAME_MAXID3V2PADDING;
inline constexpr auto LAME_MAXMP3BUFFER = mwrap_lame_capture::value_LAME_MAXMP3BUFFER;
}  // namespace mcpplibs::mwrap::lame::macros
