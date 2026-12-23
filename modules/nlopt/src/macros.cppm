// mcpplibs.mwrap.nlopt.macros — the value macro of <nlopt.h>, under its original name in
// mcpplibs::mwrap::nlopt::macros (a named module cannot export a macro).
module;
#include <nlopt.h>
#include <nlopt.hpp>

namespace mwrap_nlopt_capture {
inline constexpr auto value_NLOPT_MINF_MAX_REACHED = (NLOPT_MINF_MAX_REACHED);
}  // namespace mwrap_nlopt_capture

#undef NLOPT_MINF_MAX_REACHED

export module mcpplibs.mwrap.nlopt.macros;

export namespace mcpplibs::mwrap::nlopt::macros {
inline constexpr auto NLOPT_MINF_MAX_REACHED = mwrap_nlopt_capture::value_NLOPT_MINF_MAX_REACHED;
}  // namespace mcpplibs::mwrap::nlopt::macros
