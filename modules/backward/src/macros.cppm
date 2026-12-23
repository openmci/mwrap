// mcpplibs.mwrap.backward.macros — how backward.hpp was configured, under the macros' own names in
// mcpplibs::mwrap::backward::macros (a named module cannot export a macro). A backend the platform does not have
// is 0.
module;
#include <backward.hpp>

namespace mwrap_backward_capture {
#ifdef BACKWARD_HAS_BACKTRACE
inline constexpr int value_BACKWARD_HAS_BACKTRACE = BACKWARD_HAS_BACKTRACE;
#else
inline constexpr int value_BACKWARD_HAS_BACKTRACE = 0;
#endif
#ifdef BACKWARD_HAS_BACKTRACE_SYMBOL
inline constexpr int value_BACKWARD_HAS_BACKTRACE_SYMBOL = BACKWARD_HAS_BACKTRACE_SYMBOL;
#else
inline constexpr int value_BACKWARD_HAS_BACKTRACE_SYMBOL = 0;
#endif
#ifdef BACKWARD_HAS_BFD
inline constexpr int value_BACKWARD_HAS_BFD = BACKWARD_HAS_BFD;
#else
inline constexpr int value_BACKWARD_HAS_BFD = 0;
#endif
#ifdef BACKWARD_HAS_DW
inline constexpr int value_BACKWARD_HAS_DW = BACKWARD_HAS_DW;
#else
inline constexpr int value_BACKWARD_HAS_DW = 0;
#endif
#ifdef BACKWARD_HAS_DWARF
inline constexpr int value_BACKWARD_HAS_DWARF = BACKWARD_HAS_DWARF;
#else
inline constexpr int value_BACKWARD_HAS_DWARF = 0;
#endif
#ifdef BACKWARD_HAS_LIBUNWIND
inline constexpr int value_BACKWARD_HAS_LIBUNWIND = BACKWARD_HAS_LIBUNWIND;
#else
inline constexpr int value_BACKWARD_HAS_LIBUNWIND = 0;
#endif
#ifdef BACKWARD_HAS_UNWIND
inline constexpr int value_BACKWARD_HAS_UNWIND = BACKWARD_HAS_UNWIND;
#else
inline constexpr int value_BACKWARD_HAS_UNWIND = 0;
#endif
}  // namespace mwrap_backward_capture

#undef BACKWARD_HAS_BACKTRACE
#undef BACKWARD_HAS_BACKTRACE_SYMBOL
#undef BACKWARD_HAS_BFD
#undef BACKWARD_HAS_DW
#undef BACKWARD_HAS_DWARF
#undef BACKWARD_HAS_LIBUNWIND
#undef BACKWARD_HAS_UNWIND

export module mcpplibs.mwrap.backward.macros;

export namespace mcpplibs::mwrap::backward::macros {
inline constexpr int BACKWARD_HAS_BACKTRACE = mwrap_backward_capture::value_BACKWARD_HAS_BACKTRACE;
inline constexpr int BACKWARD_HAS_BACKTRACE_SYMBOL = mwrap_backward_capture::value_BACKWARD_HAS_BACKTRACE_SYMBOL;
inline constexpr int BACKWARD_HAS_BFD = mwrap_backward_capture::value_BACKWARD_HAS_BFD;
inline constexpr int BACKWARD_HAS_DW = mwrap_backward_capture::value_BACKWARD_HAS_DW;
inline constexpr int BACKWARD_HAS_DWARF = mwrap_backward_capture::value_BACKWARD_HAS_DWARF;
inline constexpr int BACKWARD_HAS_LIBUNWIND = mwrap_backward_capture::value_BACKWARD_HAS_LIBUNWIND;
inline constexpr int BACKWARD_HAS_UNWIND = mwrap_backward_capture::value_BACKWARD_HAS_UNWIND;
}  // namespace mcpplibs::mwrap::backward::macros
