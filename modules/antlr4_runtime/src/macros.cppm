// mcpplibs.mwrap.antlr4_runtime.macros — the macros of the runtime's headers that are values or computations, under
// their original names in mcpplibs::mwrap::antlr4_runtime::macros (a named module cannot export a macro).
module;
#include <antlr4-runtime.h>
#include <antlr4-common.h>
#include <tree/xpath/XPathLexer.h>

namespace mwrap_antlr4_runtime_capture {
inline constexpr auto value_ANTLRCPP_VERSION = (ANTLRCPP_VERSION);
inline constexpr auto value_ANTLRCPP_VERSION_MAJOR = (ANTLRCPP_VERSION_MAJOR);
inline constexpr auto value_ANTLRCPP_VERSION_MINOR = (ANTLRCPP_VERSION_MINOR);
inline constexpr auto value_ANTLRCPP_VERSION_PATCH = (ANTLRCPP_VERSION_PATCH);
inline constexpr auto value_ANTLRCPP_VERSION_STRING = (ANTLRCPP_VERSION_STRING);
inline constexpr auto value_INVALID_INDEX = (INVALID_INDEX);
}  // namespace mwrap_antlr4_runtime_capture

#undef ANTLRCPP_VERSION
#undef ANTLRCPP_VERSION_MAJOR
#undef ANTLRCPP_VERSION_MINOR
#undef ANTLRCPP_VERSION_PATCH
#undef ANTLRCPP_VERSION_STRING
#undef INVALID_INDEX

#undef ANTLRCPP_MAKE_VERSION

export module mcpplibs.mwrap.antlr4_runtime.macros;

export namespace mcpplibs::mwrap::antlr4_runtime::macros {
inline constexpr auto ANTLRCPP_VERSION = mwrap_antlr4_runtime_capture::value_ANTLRCPP_VERSION;
inline constexpr auto ANTLRCPP_VERSION_MAJOR = mwrap_antlr4_runtime_capture::value_ANTLRCPP_VERSION_MAJOR;
inline constexpr auto ANTLRCPP_VERSION_MINOR = mwrap_antlr4_runtime_capture::value_ANTLRCPP_VERSION_MINOR;
inline constexpr auto ANTLRCPP_VERSION_PATCH = mwrap_antlr4_runtime_capture::value_ANTLRCPP_VERSION_PATCH;
inline constexpr auto ANTLRCPP_VERSION_STRING = mwrap_antlr4_runtime_capture::value_ANTLRCPP_VERSION_STRING;
inline constexpr auto INVALID_INDEX = mwrap_antlr4_runtime_capture::value_INVALID_INDEX;

inline constexpr int ANTLRCPP_MAKE_VERSION(int major, int minor, int patch) {
    return major * 100000 + minor * 1000 + patch;
}
}  // namespace mcpplibs::mwrap::antlr4_runtime::macros
