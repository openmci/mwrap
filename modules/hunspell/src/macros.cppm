// mcpplibs.mwrap.hunspell.macros — the macros of the Hunspell headers, under their original names in
// mcpplibs::mwrap::hunspell::macros (a named module cannot export a macro).
module;
#include <hunspell.hxx>
#include <hunspell.h>
#include <w_char.hxx>
#include <atypes.hxx>

namespace mwrap_hunspell_capture {
inline constexpr auto value_HUNSPELL_VERSION = (HUNSPELL_VERSION);
inline constexpr auto value_HUNSPELL_VERSION_MAJOR = (HUNSPELL_VERSION_MAJOR);
inline constexpr auto value_HUNSPELL_VERSION_MINOR = (HUNSPELL_VERSION_MINOR);
inline constexpr auto value_HUNSPELL_VERSION_PATCH = (HUNSPELL_VERSION_PATCH);
inline constexpr auto value_HUNSPELL_VERSION_STRING = (HUNSPELL_VERSION_STRING);
inline constexpr auto value_MAXBREAKDEPTH = (MAXBREAKDEPTH);
inline constexpr auto value_MAXSHARPS = (MAXSHARPS);
inline constexpr auto value_MAXSUGGESTION = (MAXSUGGESTION);
inline constexpr auto value_MAXWORDLEN = (MAXWORDLEN);
inline constexpr auto value_SPELL_ALLCAP = (SPELL_ALLCAP);
inline constexpr auto value_SPELL_BEST_SUG = (SPELL_BEST_SUG);
inline constexpr auto value_SPELL_COMPOUND = (SPELL_COMPOUND);
inline constexpr auto value_SPELL_COMPOUND_2 = (SPELL_COMPOUND_2);
inline constexpr auto value_SPELL_FORBIDDEN = (SPELL_FORBIDDEN);
inline constexpr auto value_SPELL_INITCAP = (SPELL_INITCAP);
inline constexpr auto value_SPELL_NOCAP = (SPELL_NOCAP);
inline constexpr auto value_SPELL_ORIGCAP = (SPELL_ORIGCAP);
inline constexpr auto value_SPELL_WARN = (SPELL_WARN);
inline constexpr auto value_SPELL_XML = (SPELL_XML);
}  // namespace mwrap_hunspell_capture

#undef HUNSPELL_VERSION
#undef HUNSPELL_VERSION_MAJOR
#undef HUNSPELL_VERSION_MINOR
#undef HUNSPELL_VERSION_PATCH
#undef HUNSPELL_VERSION_STRING
#undef MAXBREAKDEPTH
#undef MAXSHARPS
#undef MAXSUGGESTION
#undef MAXWORDLEN
#undef SPELL_ALLCAP
#undef SPELL_BEST_SUG
#undef SPELL_COMPOUND
#undef SPELL_COMPOUND_2
#undef SPELL_FORBIDDEN
#undef SPELL_INITCAP
#undef SPELL_NOCAP
#undef SPELL_ORIGCAP
#undef SPELL_WARN
#undef SPELL_XML

#undef HUNSPELL_VERSION_CHECK

export module mcpplibs.mwrap.hunspell.macros;

export namespace mcpplibs::mwrap::hunspell::macros {
inline constexpr auto HUNSPELL_VERSION = mwrap_hunspell_capture::value_HUNSPELL_VERSION;
inline constexpr auto HUNSPELL_VERSION_MAJOR = mwrap_hunspell_capture::value_HUNSPELL_VERSION_MAJOR;
inline constexpr auto HUNSPELL_VERSION_MINOR = mwrap_hunspell_capture::value_HUNSPELL_VERSION_MINOR;
inline constexpr auto HUNSPELL_VERSION_PATCH = mwrap_hunspell_capture::value_HUNSPELL_VERSION_PATCH;
inline constexpr auto HUNSPELL_VERSION_STRING = mwrap_hunspell_capture::value_HUNSPELL_VERSION_STRING;
inline constexpr auto MAXBREAKDEPTH = mwrap_hunspell_capture::value_MAXBREAKDEPTH;
inline constexpr auto MAXSHARPS = mwrap_hunspell_capture::value_MAXSHARPS;
inline constexpr auto MAXSUGGESTION = mwrap_hunspell_capture::value_MAXSUGGESTION;
inline constexpr auto MAXWORDLEN = mwrap_hunspell_capture::value_MAXWORDLEN;
inline constexpr auto SPELL_ALLCAP = mwrap_hunspell_capture::value_SPELL_ALLCAP;
inline constexpr auto SPELL_BEST_SUG = mwrap_hunspell_capture::value_SPELL_BEST_SUG;
inline constexpr auto SPELL_COMPOUND = mwrap_hunspell_capture::value_SPELL_COMPOUND;
inline constexpr auto SPELL_COMPOUND_2 = mwrap_hunspell_capture::value_SPELL_COMPOUND_2;
inline constexpr auto SPELL_FORBIDDEN = mwrap_hunspell_capture::value_SPELL_FORBIDDEN;
inline constexpr auto SPELL_INITCAP = mwrap_hunspell_capture::value_SPELL_INITCAP;
inline constexpr auto SPELL_NOCAP = mwrap_hunspell_capture::value_SPELL_NOCAP;
inline constexpr auto SPELL_ORIGCAP = mwrap_hunspell_capture::value_SPELL_ORIGCAP;
inline constexpr auto SPELL_WARN = mwrap_hunspell_capture::value_SPELL_WARN;
inline constexpr auto SPELL_XML = mwrap_hunspell_capture::value_SPELL_XML;

constexpr int HUNSPELL_VERSION_CHECK(int major, int minor, int patch) {
    return (major << 16) | (minor << 8) | patch;
}
}  // namespace mcpplibs::mwrap::hunspell::macros
