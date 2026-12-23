// mcpplibs.mwrap.tinycc.macros — the TCC_OUTPUT_* values of libtcc.h as constants.
module;
#include <libtcc.h>

namespace mwrap_tinycc_capture {
inline constexpr auto value_TCC_OUTPUT_DLL = (TCC_OUTPUT_DLL);
inline constexpr auto value_TCC_OUTPUT_EXE = (TCC_OUTPUT_EXE);
inline constexpr auto value_TCC_OUTPUT_MEMORY = (TCC_OUTPUT_MEMORY);
inline constexpr auto value_TCC_OUTPUT_OBJ = (TCC_OUTPUT_OBJ);
inline constexpr auto value_TCC_OUTPUT_PREPROCESS = (TCC_OUTPUT_PREPROCESS);
}  // namespace mwrap_tinycc_capture

#undef TCC_OUTPUT_DLL
#undef TCC_OUTPUT_EXE
#undef TCC_OUTPUT_MEMORY
#undef TCC_OUTPUT_OBJ
#undef TCC_OUTPUT_PREPROCESS

export module mcpplibs.mwrap.tinycc.macros;

export namespace mcpplibs::mwrap::tinycc::macros {
inline constexpr auto TCC_OUTPUT_DLL = mwrap_tinycc_capture::value_TCC_OUTPUT_DLL;
inline constexpr auto TCC_OUTPUT_EXE = mwrap_tinycc_capture::value_TCC_OUTPUT_EXE;
inline constexpr auto TCC_OUTPUT_MEMORY = mwrap_tinycc_capture::value_TCC_OUTPUT_MEMORY;
inline constexpr auto TCC_OUTPUT_OBJ = mwrap_tinycc_capture::value_TCC_OUTPUT_OBJ;
inline constexpr auto TCC_OUTPUT_PREPROCESS = mwrap_tinycc_capture::value_TCC_OUTPUT_PREPROCESS;
}  // namespace mcpplibs::mwrap::tinycc::macros
