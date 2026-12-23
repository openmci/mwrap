// <mwrap/flecs/macros.hpp> — the macros of Flecs that stay macros, for a unit that imports
// mcpplibs.mwrap.flecs. Include it before the first import.
//
// ECS_COMPONENT, ECS_TAG, ECS_SYSTEM, ecs_add, ecs_get, ecs_field, ecs_id and their kind take a type or paste
// a token; ecs_log, ecs_err, ecs_assert and theirs record file and line. They are upstream's definitions, from
// upstream's header, so the unit gets that header's other macros too and the functions of the same name in
// mcpplibs::mwrap::flecs::macros are hidden by them: use the plain names here.
//
// Upstream writes ecs_query(world, {...}), ecs_entity, ecs_system and the other descriptor shorthands with the
// address of a compound literal, which C++ does not allow: they are removed here, so that the functions of
// those names in mcpplibs::mwrap::flecs::macros can be called. ecs_set, ecs_set_pair, ecs_singleton_set,
// ecs_set_hooks, ecs_insert and ecs_value are C only for the same reason: use ecs_set_ptr or ecs_set_id.
//
// The C++ API of Flecs (namespace flecs) is left out: a unit that wants it includes <flecs.h> itself, first.
//
// kept: ECS_BITMASK ECS_BITMASK_DECLARE ECS_BITMASK_EXTERN ECS_BITMASK_IMPL ECS_BITMASK_TYPE ECS_COMPARE
// kept: ECS_COMPONENT ECS_COMPONENT_DECLARE ECS_COMPONENT_DEFINE ECS_CONCAT ECS_COPY ECS_COPY_IMPL ECS_CTOR
// kept: ECS_DECLARE ECS_DTOR ECS_ELEM_T ECS_ENUM ECS_ENUM_DECLARE ECS_ENUM_EXTERN ECS_ENUM_IMPL ECS_ENUM_TYPE
// kept: ECS_HAS_ID_FLAG ECS_HOOK_IMPL ECS_IMPORT ECS_META_COMPONENT ECS_META_IMPL_CALL ECS_META_IMPL_CALL_INNER
// kept: ECS_MODULE ECS_MODULE_DEFINE ECS_MOVE ECS_MOVE_IMPL ECS_OBSERVER ECS_OBSERVER_DECLARE ECS_OBSERVER_DEFINE
// kept: ECS_OFFSET_T ECS_ON_ADD ECS_ON_REMOVE ECS_ON_SET ECS_PIPELINE ECS_PIPELINE_DEFINE ECS_QUERY ECS_QUERY_DEFINE
// kept: ECS_SIZEOF ECS_SORT_TABLE ECS_SORT_TABLE_WITH_COMPARE ECS_STRUCT ECS_STRUCT_DECLARE ECS_STRUCT_EXTERN
// kept: ECS_STRUCT_IMPL ECS_STRUCT_TYPE ECS_SYSTEM ECS_SYSTEM_DECLARE ECS_SYSTEM_DEFINE ECS_TAG ECS_TAG_DEFINE
// kept: ECS_XTOR_IMPL FLECS_VERSION_IMPL FLECS_VERSION_IMPLSTR ecs_abort ecs_add ecs_always_assert ecs_assert
// kept: ecs_auto_override ecs_base_field ecs_bulk_new ecs_check ecs_compare ecs_const_var_get_t
// kept: ecs_constant_to_entity ecs_copy ecs_count ecs_ctor ecs_dbg_1 ecs_dbg_2 ecs_dbg_3 ecs_dbg_assert
// kept: ecs_deprecated ecs_dtor ecs_each ecs_each_pair_t ecs_emplace ecs_emplace_pair ecs_enable_component
// kept: ecs_enable_pair ecs_ensure ecs_ensure_pair ecs_ensure_pair_second ecs_err ecs_fatal ecs_field ecs_field_at
// kept: ecs_field_self ecs_flagsn_t ecs_flagsn_t_ ecs_get ecs_get_hooks ecs_get_mut ecs_get_mut_pair
// kept: ecs_get_mut_pair_second ecs_get_pair ecs_get_pair_second ecs_get_target_for ecs_has ecs_id ecs_ids
// kept: ecs_insert ecs_is_enabled ecs_is_enabled_pair ecs_log ecs_logv ecs_map_ensure_alloc_t ecs_map_ensure_ref
// kept: ecs_map_get_deref ecs_map_get_ref ecs_map_insert_alloc_t ecs_map_ref ecs_modified ecs_move ecs_mut_var_get_t
// kept: ecs_mut_var_set_t ecs_new_w ecs_offset ecs_on_add ecs_on_remove ecs_on_set ecs_os_alloca_n ecs_os_alloca_t
// kept: ecs_os_calloc_n ecs_os_calloc_t ecs_os_malloc_n ecs_os_malloc_t ecs_os_memcmp_t ecs_os_memcpy_n
// kept: ecs_os_memcpy_t ecs_os_memdup_n ecs_os_memdup_t ecs_os_memmove_n ecs_os_memmove_t ecs_os_memset_n
// kept: ecs_os_memset_t ecs_os_realloc_n ecs_os_realloc_t ecs_owns ecs_pair_t ecs_pair_value ecs_pair_value_2nd
// kept: ecs_print ecs_printv ecs_ptr_new_t ecs_ref_get ecs_ref_init ecs_remove ecs_san_assert ecs_script_vars_define
// kept: ecs_set ecs_set_hooks ecs_set_override ecs_set_pair ecs_set_pair_second ecs_set_ptr ecs_singleton_add
// kept: ecs_singleton_add_pair ecs_singleton_emplace ecs_singleton_emplace_pair ecs_singleton_ensure
// kept: ecs_singleton_ensure_pair ecs_singleton_get ecs_singleton_get_mut ecs_singleton_get_mut_pair
// kept: ecs_singleton_get_pair ecs_singleton_has ecs_singleton_has_pair ecs_singleton_modified
// kept: ecs_singleton_modified_pair ecs_singleton_remove ecs_singleton_remove_pair ecs_singleton_set
// kept: ecs_singleton_set_pair ecs_singleton_set_ptr ecs_sort_table ecs_table_get ecs_table_get_pair
// kept: ecs_table_get_pair_second ecs_throw ecs_trace ecs_value ecs_value_ptr ecs_values ecs_vec_append_t
// kept: ecs_vec_copy_t ecs_vec_fini_t ecs_vec_first_t ecs_vec_get_t ecs_vec_grow_t ecs_vec_init_if_t ecs_vec_init_t
// kept: ecs_vec_last_t ecs_vec_reclaim_t ecs_vec_remove_ordered_t ecs_vec_remove_t ecs_vec_reset_t
// kept: ecs_vec_set_count_t ecs_vec_set_min_count_t ecs_vec_set_min_count_zeromem_t ecs_vec_set_min_size_t
// kept: ecs_vec_set_size_t ecs_warn flecs_hashmap_ensure flecs_hashmap_get flecs_hashmap_init flecs_hashmap_next
// kept: flecs_hashmap_next_w_key flecs_hashmap_remove_w_hash flecs_poly_is flecs_sparse_add_t
// kept: flecs_sparse_ensure_fast_t flecs_sparse_ensure_t flecs_sparse_get_dense_t flecs_sparse_get_t
// kept: flecs_sparse_init_t flecs_sparse_remove_t flecs_sparse_remove_w_gen_t ECS_ALIGNOF ECS_CAST ECS_CONST_CAST
// kept: ECS_PTR_CAST ECS_DEPRECATED ECS_QUERY_DECLARE ecs_map ecs_vec ecs_os_alloca ECS_NORETURN FLECS_ALWAYS_INLINE
// kept: FLECS_DBG_API FLECS_NOINLINE ECS_BITMASK_ECS_META_IMPL ECS_ENUM_ECS_META_IMPL ECS_STRUCT_ECS_META_IMPL
// kept: ECS_TAG_DECLARE ecs_dbg ecs_dummy_check
#pragma once

#ifndef FLECS_NO_CPP
#define FLECS_NO_CPP
#endif
#include <flecs.h>

#undef ecs_entity
#undef ecs_component
#undef ecs_query
#undef ecs_system
#undef ecs_observer
#undef ecs_pipeline
#undef ecs_script
#undef ecs_struct
#undef ecs_enum
#undef ecs_bitmask
#undef ecs_primitive
#undef ecs_array
#undef ecs_vector
#undef ecs_map_type
#undef ecs_opaque
#undef ecs_function
#undef ecs_method
#undef ecs_async_function
#undef ecs_async_method
#undef ecs_const_var
#undef ecs_mut_var
#undef ecs_alert
#undef ecs_metric
#undef ecs_unit
#undef ecs_unit_prefix
#undef ecs_quantity
