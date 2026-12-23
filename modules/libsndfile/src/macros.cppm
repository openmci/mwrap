// mcpplibs.mwrap.libsndfile.macros — the constant macros of <sndfile.h> under their original names in
// mcpplibs::mwrap::libsndfile::macros (a named module cannot export a macro). The SF_*_VAR macros declare
// a struct of a chosen size: they are in <mwrap/libsndfile/macros.hpp>.
module;
#include <sndfile.h>

namespace mwrap_libsndfile_capture {
inline constexpr auto value_SF_COUNT_MAX = (SF_COUNT_MAX);
inline constexpr auto value_SF_STR_FIRST = (SF_STR_FIRST);
inline constexpr auto value_SF_STR_LAST = (SF_STR_LAST);
}  // namespace mwrap_libsndfile_capture

#undef SF_COUNT_MAX
#undef SF_STR_FIRST
#undef SF_STR_LAST

export module mcpplibs.mwrap.libsndfile.macros;

export namespace mcpplibs::mwrap::libsndfile::macros {
inline constexpr auto SF_COUNT_MAX = mwrap_libsndfile_capture::value_SF_COUNT_MAX;
inline constexpr auto SF_STR_FIRST = mwrap_libsndfile_capture::value_SF_STR_FIRST;
inline constexpr auto SF_STR_LAST = mwrap_libsndfile_capture::value_SF_STR_LAST;

}  // namespace mcpplibs::mwrap::libsndfile::macros
