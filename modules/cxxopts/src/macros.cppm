// mcpplibs.mwrap.cxxopts.macros — the macros of <cxxopts.hpp> that are values, under their original names in
// mcpplibs::mwrap::cxxopts::macros (a named module cannot export a macro): the version and the delimiter of the
// values of a list option (as the module was built).
module;
#include <cxxopts.hpp>

namespace mwrap_cxxopts_capture {
inline constexpr auto value_CXXOPTS_VECTOR_DELIMITER = (CXXOPTS_VECTOR_DELIMITER);
inline constexpr auto value_CXXOPTS__VERSION_MAJOR = (CXXOPTS__VERSION_MAJOR);
inline constexpr auto value_CXXOPTS__VERSION_MINOR = (CXXOPTS__VERSION_MINOR);
inline constexpr auto value_CXXOPTS__VERSION_PATCH = (CXXOPTS__VERSION_PATCH);
}  // namespace mwrap_cxxopts_capture

#undef CXXOPTS_VECTOR_DELIMITER
#undef CXXOPTS__VERSION_MAJOR
#undef CXXOPTS__VERSION_MINOR
#undef CXXOPTS__VERSION_PATCH

export module mcpplibs.mwrap.cxxopts.macros;

export namespace mcpplibs::mwrap::cxxopts::macros {
inline constexpr auto CXXOPTS_VECTOR_DELIMITER = mwrap_cxxopts_capture::value_CXXOPTS_VECTOR_DELIMITER;
inline constexpr auto CXXOPTS__VERSION_MAJOR = mwrap_cxxopts_capture::value_CXXOPTS__VERSION_MAJOR;
inline constexpr auto CXXOPTS__VERSION_MINOR = mwrap_cxxopts_capture::value_CXXOPTS__VERSION_MINOR;
inline constexpr auto CXXOPTS__VERSION_PATCH = mwrap_cxxopts_capture::value_CXXOPTS__VERSION_PATCH;
}  // namespace mcpplibs::mwrap::cxxopts::macros
