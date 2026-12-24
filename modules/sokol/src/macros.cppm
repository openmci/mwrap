// mcpplibs.mwrap.sokol.macros — SG_RANGE, SG_RANGE_REF, SAPP_RANGE and SFETCH_RANGE as functions in
// mcpplibs::mwrap::sokol::macros (a named module cannot export a macro). As the macros, they take the
// address and the size of an object, and refuse a temporary.
module;
#include <sokol_gfx.h>
#include <sokol_app.h>
#include <sokol_glue.h>
#include <sokol_audio.h>
#include <sokol_time.h>
#include <sokol_log.h>
#include <sokol_fetch.h>
#include <sokol_args.h>

namespace mwrap_sokol_capture {
}  // namespace mwrap_sokol_capture

#undef SAPP_RANGE
#undef SFETCH_RANGE
#undef SG_RANGE
#undef SG_RANGE_REF

export module mcpplibs.mwrap.sokol.macros;

export namespace mcpplibs::mwrap::sokol::macros {

template <class T> ::sg_range SG_RANGE(const T& value) { return {&value, sizeof(value)}; }
template <class T> void SG_RANGE(const T&&) = delete;
// In C++ upstream's SG_RANGE_REF is the same expression as SG_RANGE.
template <class T> ::sg_range SG_RANGE_REF(const T& value) { return {&value, sizeof(value)}; }
template <class T> void SG_RANGE_REF(const T&&) = delete;
template <class T> ::sapp_range SAPP_RANGE(const T& value) { return {&value, sizeof(value)}; }
template <class T> void SAPP_RANGE(const T&&) = delete;
template <class T> ::sfetch_range_t SFETCH_RANGE(const T& value) { return {&value, sizeof(value)}; }
template <class T> void SFETCH_RANGE(const T&&) = delete;
}  // namespace mcpplibs::mwrap::sokol::macros
