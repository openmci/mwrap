// mcpplibs.mwrap.libunibreak.macros — the break values, the version, EOS and ARRAY_LEN (a function
// here) under their original names in mcpplibs::mwrap::libunibreak::macros (a named module cannot
// export a macro).
module;
#include <unibreakbase.h>
#include <unibreakdef.h>
#include <linebreak.h>
#include <graphemebreak.h>
#include <wordbreak.h>

namespace mwrap_libunibreak_capture {
inline constexpr auto value_EOS = (EOS);
inline constexpr auto value_GRAPHEMEBREAK_BREAK = (GRAPHEMEBREAK_BREAK);
inline constexpr auto value_GRAPHEMEBREAK_INSIDEACHAR = (GRAPHEMEBREAK_INSIDEACHAR);
inline constexpr auto value_GRAPHEMEBREAK_NOBREAK = (GRAPHEMEBREAK_NOBREAK);
inline constexpr auto value_LINEBREAK_ALLOWBREAK = (LINEBREAK_ALLOWBREAK);
inline constexpr auto value_LINEBREAK_INDETERMINATE = (LINEBREAK_INDETERMINATE);
inline constexpr auto value_LINEBREAK_INSIDEACHAR = (LINEBREAK_INSIDEACHAR);
inline constexpr auto value_LINEBREAK_MUSTBREAK = (LINEBREAK_MUSTBREAK);
inline constexpr auto value_LINEBREAK_NOBREAK = (LINEBREAK_NOBREAK);
inline constexpr auto value_UNIBREAK_VERSION = (UNIBREAK_VERSION);
inline constexpr auto value_WORDBREAK_BREAK = (WORDBREAK_BREAK);
inline constexpr auto value_WORDBREAK_INSIDEACHAR = (WORDBREAK_INSIDEACHAR);
inline constexpr auto value_WORDBREAK_NOBREAK = (WORDBREAK_NOBREAK);
}  // namespace mwrap_libunibreak_capture

#undef EOS
#undef GRAPHEMEBREAK_BREAK
#undef GRAPHEMEBREAK_INSIDEACHAR
#undef GRAPHEMEBREAK_NOBREAK
#undef LINEBREAK_ALLOWBREAK
#undef LINEBREAK_INDETERMINATE
#undef LINEBREAK_INSIDEACHAR
#undef LINEBREAK_MUSTBREAK
#undef LINEBREAK_NOBREAK
#undef UNIBREAK_VERSION
#undef WORDBREAK_BREAK
#undef WORDBREAK_INSIDEACHAR
#undef WORDBREAK_NOBREAK

#undef ARRAY_LEN

export module mcpplibs.mwrap.libunibreak.macros;

export namespace mcpplibs::mwrap::libunibreak::macros {
inline constexpr auto EOS = mwrap_libunibreak_capture::value_EOS;
inline constexpr auto GRAPHEMEBREAK_BREAK = mwrap_libunibreak_capture::value_GRAPHEMEBREAK_BREAK;
inline constexpr auto GRAPHEMEBREAK_INSIDEACHAR = mwrap_libunibreak_capture::value_GRAPHEMEBREAK_INSIDEACHAR;
inline constexpr auto GRAPHEMEBREAK_NOBREAK = mwrap_libunibreak_capture::value_GRAPHEMEBREAK_NOBREAK;
inline constexpr auto LINEBREAK_ALLOWBREAK = mwrap_libunibreak_capture::value_LINEBREAK_ALLOWBREAK;
inline constexpr auto LINEBREAK_INDETERMINATE = mwrap_libunibreak_capture::value_LINEBREAK_INDETERMINATE;
inline constexpr auto LINEBREAK_INSIDEACHAR = mwrap_libunibreak_capture::value_LINEBREAK_INSIDEACHAR;
inline constexpr auto LINEBREAK_MUSTBREAK = mwrap_libunibreak_capture::value_LINEBREAK_MUSTBREAK;
inline constexpr auto LINEBREAK_NOBREAK = mwrap_libunibreak_capture::value_LINEBREAK_NOBREAK;
inline constexpr auto UNIBREAK_VERSION = mwrap_libunibreak_capture::value_UNIBREAK_VERSION;
inline constexpr auto WORDBREAK_BREAK = mwrap_libunibreak_capture::value_WORDBREAK_BREAK;
inline constexpr auto WORDBREAK_INSIDEACHAR = mwrap_libunibreak_capture::value_WORDBREAK_INSIDEACHAR;
inline constexpr auto WORDBREAK_NOBREAK = mwrap_libunibreak_capture::value_WORDBREAK_NOBREAK;

// The number of elements of an array.
template <class T, ::size_t N>
constexpr ::size_t ARRAY_LEN(T (&)[N]) noexcept { return N; }
}  // namespace mcpplibs::mwrap::libunibreak::macros
