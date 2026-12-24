// mcpplibs.mwrap.implot.macros — the macros of <implot.h> that are values, under their original names in
// mcpplibs::mwrap::implot::macros (a named module cannot export a macro).
module;
#include <implot.h>

namespace mwrap_implot_capture {
inline constexpr auto value_IMPLOT_VERSION = (IMPLOT_VERSION);
inline constexpr auto value_IMPLOT_VERSION_NUM = (IMPLOT_VERSION_NUM);
}  // namespace mwrap_implot_capture

#undef IMPLOT_VERSION
#undef IMPLOT_VERSION_NUM

export module mcpplibs.mwrap.implot.macros;

export namespace mcpplibs::mwrap::implot::macros {
inline constexpr auto IMPLOT_VERSION = mwrap_implot_capture::value_IMPLOT_VERSION;
inline constexpr auto IMPLOT_VERSION_NUM = mwrap_implot_capture::value_IMPLOT_VERSION_NUM;
}  // namespace mcpplibs::mwrap::implot::macros
