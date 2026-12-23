// mcpplibs.mwrap.ada.macros — the macros of the Ada headers that are values or computations, under their original
// names in mcpplibs::mwrap::ada::macros (a named module cannot export a macro). The compiler spellings, internal
// assertions and build detection are skipped in surface.toml.
module;
#include <ada.h>
#include <ada_c.h>
#include <ada/ada_idna.h>
#include <ada/ada_version.h>
#include <ada/character_sets.h>
#include <ada/character_sets-inl.h>
#include <ada/checkers.h>
#include <ada/checkers-inl.h>
#include <ada/common_defs.h>
#include <ada/encoding_type.h>
#include <ada/errors.h>
#include <ada/expected.h>
#include <ada/helpers.h>
#include <ada/implementation.h>
#include <ada/implementation-inl.h>
#include <ada/log.h>
#include <ada/parser.h>
#include <ada/parser-inl.h>
#include <ada/scheme.h>
#include <ada/scheme-inl.h>
#include <ada/serializers.h>
#include <ada/state.h>
#include <ada/unicode.h>
#include <ada/unicode-inl.h>
#include <ada/url.h>
#include <ada/url-inl.h>
#include <ada/url_aggregator.h>
#include <ada/url_aggregator-inl.h>
#include <ada/url_base.h>
#include <ada/url_base-inl.h>
#include <ada/url_components.h>
#include <ada/url_components-inl.h>
#include <ada/url_pattern.h>
#include <ada/url_pattern-inl.h>
#include <ada/url_pattern_helpers.h>
#include <ada/url_pattern_helpers-inl.h>
#include <ada/url_pattern_init.h>
#include <ada/url_pattern_list.h>
#include <ada/url_pattern_list-inl.h>
#include <ada/url_pattern_regex.h>
#include <ada/url_search_params.h>
#include <ada/url_search_params-inl.h>

namespace mwrap_ada_capture {
inline constexpr auto value_ADA_INCLUDE_URL_PATTERN = (ADA_INCLUDE_URL_PATTERN);
inline constexpr auto value_ADA_VERSION = (ADA_VERSION);
inline constexpr auto value_ada_url_omitted = (ada_url_omitted);
}  // namespace mwrap_ada_capture

#undef ADA_INCLUDE_URL_PATTERN
#undef ADA_VERSION
#undef ada_url_omitted

#undef ADA_ISALIGNED_N
#undef ADA_ROUNDDOWN_N
#undef ADA_ROUNDUP_N

export module mcpplibs.mwrap.ada.macros;

export namespace mcpplibs::mwrap::ada::macros {
inline constexpr auto ADA_INCLUDE_URL_PATTERN = mwrap_ada_capture::value_ADA_INCLUDE_URL_PATTERN;
inline constexpr auto ADA_VERSION = mwrap_ada_capture::value_ADA_VERSION;
inline constexpr auto ada_url_omitted = mwrap_ada_capture::value_ada_url_omitted;

template <class A, class N>
constexpr auto ADA_ROUNDUP_N(A a, N n) { return (a + (n - 1)) & ~(n - 1); }
template <class A, class N>
constexpr auto ADA_ROUNDDOWN_N(A a, N n) { return a & ~(n - 1); }
inline bool ADA_ISALIGNED_N(const void* ptr, ::uintptr_t n) {
    return (reinterpret_cast<::uintptr_t>(ptr) & (n - 1)) == 0;
}
}  // namespace mcpplibs::mwrap::ada::macros
