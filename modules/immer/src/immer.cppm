// mcpplibs.mwrap.immer — immer (persistent and immutable data structures: vector, flex_vector, map, set, table, box,
// atom, their transients, and the memory policies; header only), as a C++ module. Every exported name is the upstream
// entity of namespace immer, unchanged, as tools/surface.py derives it (immer::detail left out); the two constants
// with internal linkage are declared again in mcpplibs::mwrap::immer, and the build's settings are in the .macros
// module, re-exported here.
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

export module mcpplibs.mwrap.immer;

export import mcpplibs.mwrap.immer.macros;

export namespace immer {
// types
using ::immer::array;
using ::immer::array_transient;
using ::immer::atom;
using ::immer::box;
using ::immer::cpp_heap;
using ::immer::debug_size_heap;
using ::immer::default_heap_policy;
using ::immer::default_lock_policy;
using ::immer::default_memory_policy;
using ::immer::default_refcount_policy;
using ::immer::differ;
using ::immer::disowned;
using ::immer::enable_intrusive_ptr;
using ::immer::enable_optimized_heap_policy;
using ::immer::flex_vector;
using ::immer::flex_vector_transient;
using ::immer::free_list_heap;
using ::immer::free_list_heap_policy;
using ::immer::gc_transience_policy;
using ::immer::get_prefer_fewer_bigger_objects;
using ::immer::get_transience_policy;
using ::immer::get_transience_policy_t;
using ::immer::get_use_transient_rvalues;
using ::immer::heap_policy;
using ::immer::identity_heap;
using ::immer::malloc_heap;
using ::immer::map;
using ::immer::map_transient;
using ::immer::memory_policy;
using ::immer::no_lock_policy;
using ::immer::no_refcount_policy;
using ::immer::no_transience_policy;
using ::immer::norefs_tag;
using ::immer::refcount_policy;
using ::immer::set;
using ::immer::set_transient;
using ::immer::spinlock_policy;
using ::immer::split_heap;
using ::immer::table;
using ::immer::table_key_fn;
using ::immer::table_key_t;
using ::immer::table_transient;
using ::immer::thread_local_free_list_heap;
using ::immer::unsafe_free_list_heap;
using ::immer::unsafe_free_list_heap_policy;
using ::immer::unsafe_refcount_policy;
using ::immer::vector;
using ::immer::vector_transient;
// functions
using ::immer::accumulate;
using ::immer::all_of;
using ::immer::copy;
using ::immer::diff;
using ::immer::for_each;
using ::immer::for_each_chunk;
using ::immer::for_each_chunk_p;
using ::immer::get_table_key;
using ::immer::make_differ;
using ::immer::set_table_key;
// variables
using ::immer::get_prefer_fewer_bigger_objects_v;
using ::immer::get_use_transient_rvalues_v;
}

// upstream declares these `const` at namespace scope (internal linkage, so they cannot be exported): the same values.
export namespace mcpplibs::mwrap::immer {
inline constexpr auto default_bits = ::immer::default_bits;
inline constexpr auto default_free_list_size = ::immer::default_free_list_size;
}  // namespace mcpplibs::mwrap::immer

// The vector's templates call make_full_pos before its declaration, to be found by argument-dependent lookup where
// they are instantiated: an importer's lookup sees it only when the module exports it.
export namespace immer::detail::rbts {
using ::immer::detail::rbts::make_full_pos;
}  // namespace immer::detail::rbts
