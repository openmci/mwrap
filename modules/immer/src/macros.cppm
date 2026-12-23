// mcpplibs.mwrap.immer.macros — the settings of <immer/config.hpp> as the module was built, under their original
// names in mcpplibs::mwrap::immer::macros (a named module cannot export a macro). The other macros are the headers'
// own spellings (surface.toml).
module;
// <immer/config.hpp> asks MSVC's library for _HAS_EXCEPTIONS, which is defined once a standard header has been
// read: without one before it, immer takes exceptions to be off and ends the program where it would throw.
#include <exception>
#include <immer/config.hpp>
#include <immer/algorithm.hpp>
#include <immer/array.hpp>
#include <immer/array_transient.hpp>
#include <immer/atom.hpp>
#include <immer/box.hpp>
#include <immer/flex_vector.hpp>
#include <immer/flex_vector_transient.hpp>
#include <immer/map.hpp>
#include <immer/map_transient.hpp>
#include <immer/memory_policy.hpp>
#include <immer/set.hpp>
#include <immer/set_transient.hpp>
#include <immer/table.hpp>
#include <immer/table_transient.hpp>
#include <immer/vector.hpp>
#include <immer/vector_transient.hpp>
#include <immer/heap/cpp_heap.hpp>
#include <immer/heap/debug_size_heap.hpp>
#include <immer/heap/free_list_heap.hpp>
#include <immer/heap/heap_policy.hpp>
#include <immer/heap/identity_heap.hpp>
#include <immer/heap/malloc_heap.hpp>
#include <immer/heap/split_heap.hpp>
#include <immer/heap/tags.hpp>
#include <immer/heap/thread_local_free_list_heap.hpp>
#include <immer/heap/unsafe_free_list_heap.hpp>
#include <immer/refcount/enable_intrusive_ptr.hpp>
#include <immer/refcount/no_refcount_policy.hpp>
#include <immer/refcount/refcount_policy.hpp>
#include <immer/refcount/unsafe_refcount_policy.hpp>
#include <immer/lock/no_lock_policy.hpp>
#include <immer/lock/spinlock_policy.hpp>
#include <immer/transience/gc_transience_policy.hpp>
#include <immer/transience/no_transience_policy.hpp>

namespace mwrap_immer_capture {
inline constexpr auto value_IMMER_ASAN_ENABLED = (IMMER_ASAN_ENABLED);
inline constexpr auto value_IMMER_BROKEN_STANDARD_LAYOUT_DETECTION = (IMMER_BROKEN_STANDARD_LAYOUT_DETECTION);
inline constexpr auto value_IMMER_DEBUG_DEEP_CHECK = (IMMER_DEBUG_DEEP_CHECK);
inline constexpr auto value_IMMER_DEBUG_PRINT = (IMMER_DEBUG_PRINT);
inline constexpr auto value_IMMER_DEBUG_STATS = (IMMER_DEBUG_STATS);
inline constexpr auto value_IMMER_DEBUG_TRACES = (IMMER_DEBUG_TRACES);
inline constexpr auto value_IMMER_DESCENT_DEEP = (IMMER_DESCENT_DEEP);
inline constexpr auto value_IMMER_ENABLE_DEBUG_SIZE_HEAP = (IMMER_ENABLE_DEBUG_SIZE_HEAP);
inline constexpr auto value_IMMER_HAS_BUILTIN_POPCOUNT = (IMMER_HAS_BUILTIN_POPCOUNT);
inline constexpr auto value_IMMER_HAS_CPP17 = (IMMER_HAS_CPP17);
inline constexpr auto value_IMMER_TAGGED_NODE = (IMMER_TAGGED_NODE);
inline constexpr auto value_IMMER_THROW_ON_INVALID_STATE = (IMMER_THROW_ON_INVALID_STATE);
}  // namespace mwrap_immer_capture

#undef IMMER_ASAN_ENABLED
#undef IMMER_BROKEN_STANDARD_LAYOUT_DETECTION
#undef IMMER_DEBUG_DEEP_CHECK
#undef IMMER_DEBUG_PRINT
#undef IMMER_DEBUG_STATS
#undef IMMER_DEBUG_TRACES
#undef IMMER_DESCENT_DEEP
#undef IMMER_ENABLE_DEBUG_SIZE_HEAP
#undef IMMER_HAS_BUILTIN_POPCOUNT
#undef IMMER_HAS_CPP17
#undef IMMER_TAGGED_NODE
#undef IMMER_THROW_ON_INVALID_STATE

export module mcpplibs.mwrap.immer.macros;

export namespace mcpplibs::mwrap::immer::macros {
inline constexpr auto IMMER_ASAN_ENABLED = mwrap_immer_capture::value_IMMER_ASAN_ENABLED;
inline constexpr auto IMMER_BROKEN_STANDARD_LAYOUT_DETECTION = mwrap_immer_capture::value_IMMER_BROKEN_STANDARD_LAYOUT_DETECTION;
inline constexpr auto IMMER_DEBUG_DEEP_CHECK = mwrap_immer_capture::value_IMMER_DEBUG_DEEP_CHECK;
inline constexpr auto IMMER_DEBUG_PRINT = mwrap_immer_capture::value_IMMER_DEBUG_PRINT;
inline constexpr auto IMMER_DEBUG_STATS = mwrap_immer_capture::value_IMMER_DEBUG_STATS;
inline constexpr auto IMMER_DEBUG_TRACES = mwrap_immer_capture::value_IMMER_DEBUG_TRACES;
inline constexpr auto IMMER_DESCENT_DEEP = mwrap_immer_capture::value_IMMER_DESCENT_DEEP;
inline constexpr auto IMMER_ENABLE_DEBUG_SIZE_HEAP = mwrap_immer_capture::value_IMMER_ENABLE_DEBUG_SIZE_HEAP;
inline constexpr auto IMMER_HAS_BUILTIN_POPCOUNT = mwrap_immer_capture::value_IMMER_HAS_BUILTIN_POPCOUNT;
inline constexpr auto IMMER_HAS_CPP17 = mwrap_immer_capture::value_IMMER_HAS_CPP17;
inline constexpr auto IMMER_TAGGED_NODE = mwrap_immer_capture::value_IMMER_TAGGED_NODE;
inline constexpr auto IMMER_THROW_ON_INVALID_STATE = mwrap_immer_capture::value_IMMER_THROW_ON_INVALID_STATE;
}  // namespace mcpplibs::mwrap::immer::macros
