// mcpplibs.mwrap.parallel_hashmap — parallel-hashmap (flat, node and parallel hash maps and sets, B-tree maps and
// sets; header only), as a C++ module. Every exported name is the upstream entity of namespace phmap, unchanged, as
// tools/surface.py derives it (phmap::priv and the *_internal namespaces left out); the version and feature macros are
// in the .macros module, re-exported here.
module;
#if defined(__clang__) && defined(_MSC_VER) && defined(__cpp_exceptions) && !defined(__EXCEPTIONS)
// phmap_config.h asks clang for __EXCEPTIONS, which clang does not define for the MSVC ABI: without it phmap
// aborts where it would throw.
#define __EXCEPTIONS 1
#endif
#include <parallel_hashmap/phmap_fwd_decl.h>
#include <parallel_hashmap/phmap_base.h>
#include <parallel_hashmap/phmap_utils.h>
#include <parallel_hashmap/phmap.h>
#include <parallel_hashmap/btree.h>
#include <parallel_hashmap/phmap_dump.h>

export module mcpplibs.mwrap.parallel_hashmap;

export import mcpplibs.mwrap.parallel_hashmap.macros;

export namespace phmap {
// types
using ::phmap::Allocator;
using ::phmap::BinaryInputArchive;
using ::phmap::BinaryOutputArchive;
using ::phmap::Combiner;
using ::phmap::EqualTo;
using ::phmap::Hash;
using ::phmap::HashState;
using ::phmap::HashStateBase;
using ::phmap::Less;
using ::phmap::LockableBaseImpl;
using ::phmap::LockableImpl;
using ::phmap::NullMutex;
using ::phmap::Pair;
using ::phmap::Span;
using ::phmap::add_const_t;
using ::phmap::add_cv_t;
using ::phmap::add_lvalue_reference_t;
using ::phmap::add_pointer_t;
using ::phmap::add_rvalue_reference_t;
using ::phmap::add_volatile_t;
using ::phmap::adopt_lock_t;
using ::phmap::aligned_storage;
using ::phmap::aligned_storage_t;
using ::phmap::allocator_is_nothrow;
using ::phmap::allocator_traits;
using ::phmap::btree_map;
using ::phmap::btree_multimap;
using ::phmap::btree_multiset;
using ::phmap::btree_set;
using ::phmap::common_type_t;
using ::phmap::conditional_t;
using ::phmap::conjunction;
using ::phmap::decay_t;
using ::phmap::default_allocator_is_nothrow;
using ::phmap::defer_lock_t;
using ::phmap::disjunction;
using ::phmap::enable_if_t;
using ::phmap::flat_hash_map;
using ::phmap::flat_hash_set;
using ::phmap::fold_if_needed;
using ::phmap::has_hash_value;
using ::phmap::index_sequence;
using ::phmap::index_sequence_for;
using ::phmap::integer_sequence;
using ::phmap::invoke_result_t;
using ::phmap::is_copy_assignable;
using ::phmap::is_function;
using ::phmap::is_move_assignable;
using ::phmap::is_trivially_copy_assignable;
using ::phmap::is_trivially_copy_constructible;
using ::phmap::is_trivially_copyable;
using ::phmap::make_index_sequence;
using ::phmap::make_integer_sequence;
using ::phmap::make_signed_t;
using ::phmap::make_unsigned_t;
using ::phmap::negation;
using ::phmap::node_hash_map;
using ::phmap::node_hash_set;
using ::phmap::parallel_flat_hash_map;
using ::phmap::parallel_flat_hash_map_m;
using ::phmap::parallel_flat_hash_set;
using ::phmap::parallel_flat_hash_set_m;
using ::phmap::parallel_node_hash_map;
using ::phmap::parallel_node_hash_map_m;
using ::phmap::parallel_node_hash_set;
using ::phmap::parallel_node_hash_set_m;
using ::phmap::partial_ordering;
using ::phmap::phmap_mix;
#if PHMAP_HAVE_INTRINSIC_INT128
using ::phmap::phmap_uint128;
#endif
using ::phmap::phmap_unary_function;
using ::phmap::pointer_traits;
using ::phmap::remove_all_extents_t;
using ::phmap::remove_const_t;
using ::phmap::remove_cv_t;
using ::phmap::remove_extent_t;
using ::phmap::remove_pointer_t;
using ::phmap::remove_reference_t;
using ::phmap::remove_volatile_t;
using ::phmap::strong_equality;
using ::phmap::strong_ordering;
using ::phmap::try_to_lock_t;
using ::phmap::underlying_type_t;
using ::phmap::void_t;
using ::phmap::weak_equality;
using ::phmap::weak_ordering;
// functions
using ::phmap::MakeConstSpan;
using ::phmap::MakeSpan;
using ::phmap::RawPtr;
using ::phmap::ShareUniquePtr;
using ::phmap::WeakenPtr;
using ::phmap::WrapUnique;
using ::phmap::apply;
using ::phmap::erase_if;
using ::phmap::exchange;
using ::phmap::forward;
using ::phmap::gbswap_16;
using ::phmap::gbswap_32;
using ::phmap::gbswap_64;
using ::phmap::ghtonl;
using ::phmap::ghtonll;
using ::phmap::ghtons;
using ::phmap::gntohl;
using ::phmap::gntohll;
using ::phmap::gntohs;
using ::phmap::move;
using ::phmap::operator!=;
using ::phmap::operator<;
using ::phmap::operator<=;
using ::phmap::operator==;
using ::phmap::operator>;
using ::phmap::operator>=;
using ::phmap::swap;
#if PHMAP_HAS_UMUL128
using ::phmap::umul128;
#endif
}

export namespace phmap::big_endian {
// functions
using ::phmap::big_endian::FromHost16;
using ::phmap::big_endian::FromHost32;
using ::phmap::big_endian::FromHost64;
using ::phmap::big_endian::IsLittleEndian;
using ::phmap::big_endian::Load16;
using ::phmap::big_endian::Load32;
using ::phmap::big_endian::Load64;
using ::phmap::big_endian::Store16;
using ::phmap::big_endian::Store32;
using ::phmap::big_endian::Store64;
using ::phmap::big_endian::ToHost16;
using ::phmap::big_endian::ToHost32;
using ::phmap::big_endian::ToHost64;
}

export namespace phmap::bits {
// functions
using ::phmap::bits::UnalignedLoad16;
using ::phmap::bits::UnalignedLoad32;
using ::phmap::bits::UnalignedLoad64;
using ::phmap::bits::UnalignedStore16;
using ::phmap::bits::UnalignedStore32;
using ::phmap::bits::UnalignedStore64;
}

export namespace phmap::little_endian {
// functions
using ::phmap::little_endian::FromHost16;
using ::phmap::little_endian::FromHost32;
using ::phmap::little_endian::FromHost64;
using ::phmap::little_endian::IsLittleEndian;
using ::phmap::little_endian::Load16;
using ::phmap::little_endian::Load32;
using ::phmap::little_endian::Load64;
using ::phmap::little_endian::Store16;
using ::phmap::little_endian::Store32;
using ::phmap::little_endian::Store64;
using ::phmap::little_endian::ToHost16;
using ::phmap::little_endian::ToHost32;
using ::phmap::little_endian::ToHost64;
}

// Where the standard library has these, namespace phmap names them with using-declarations (the headers' own).
export namespace phmap {
using ::phmap::bad_optional_access;
using ::phmap::optional;
using ::phmap::make_optional;
using ::phmap::nullopt_t;
using ::phmap::nullopt;
using ::phmap::in_place_t;
using ::phmap::in_place;
using ::phmap::in_place_type_t;
using ::phmap::in_place_index_t;
using ::phmap::make_unique;
}  // namespace phmap

// The containers befriend this class by its qualified name, in templates instantiated in the importer: Clang finds
// it there only when the module exports it.
export namespace phmap::priv::hashtable_debug_internal {
using ::phmap::priv::hashtable_debug_internal::HashtableDebugAccess;
}  // namespace phmap::priv::hashtable_debug_internal
