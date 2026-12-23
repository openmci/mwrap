// mcpplibs.mwrap.ogg.macros — the allocation names of <ogg/os_types.h> (_ogg_malloc and the others, which
// the header defines as the C library's) as functions in mcpplibs::mwrap::ogg::macros (a named module
// cannot export a macro). ogg_packet_clear frees a packet's bytes with the same allocator.
module;
#include <cstddef>
#include <cstdlib>
#include <ogg/ogg.h>
#include <ogg/os_types.h>
#include <ogg/config_types.h>

namespace mwrap_ogg_capture {
}  // namespace mwrap_ogg_capture

#undef _ogg_calloc
#undef _ogg_free
#undef _ogg_malloc
#undef _ogg_realloc

export module mcpplibs.mwrap.ogg.macros;

export namespace mcpplibs::mwrap::ogg::macros {
inline void* _ogg_calloc(std::size_t count, std::size_t size) { return std::calloc(count, size); }
inline void _ogg_free(void* block) { std::free(block); }
inline void* _ogg_malloc(std::size_t size) { return std::malloc(size); }
inline void* _ogg_realloc(void* block, std::size_t size) { return std::realloc(block, size); }
}  // namespace mcpplibs::mwrap::ogg::macros
