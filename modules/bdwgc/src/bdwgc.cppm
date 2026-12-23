// mcpplibs.mwrap.bdwgc — the Boehm-Demers-Weiser conservative garbage collector and its cords as a C++ module.
// Every exported name is the upstream global, unchanged; the macros are in mcpplibs.mwrap.bdwgc.macros and
// the C++ classes and allocators in mcpplibs.mwrap.bdwgc.cxx, both re-exported here. The library is built
// with threads: see GC_pthread_create and GC_register_my_thread.
module;
#define GC_I_HIDE_POINTERS
#include <gc.h>
#include <gc_typed.h>
#include <gc_mark.h>
#include <gc_disclaim.h>
#include <gc_gcj.h>
#include <gc_backptr.h>
#include <gc_inline.h>
#include <gc_version.h>
#include <javaxfc.h>
#include <cord.h>
#include <cord_pos.h>
#include <ec.h>

export module mcpplibs.mwrap.bdwgc;

export import mcpplibs.mwrap.bdwgc.cxx;
export import mcpplibs.mwrap.bdwgc.macros;

// types
export using ::CORD;
export using ::CORD_Pos;
export using ::CORD_batched_iter_fn;
export using ::CORD_ec;
export using ::CORD_ec_struct;
export using ::CORD_fn;
export using ::CORD_iter_fn;
export using ::CORD_pe;
export using ::CORD_pos;
export using ::GC_EventType;
export using ::GC_PTR;
export using ::GC_ToggleRefStatus;
export using ::GC_abort_func;
export using ::GC_await_finalize_proc;
export using ::GC_bitmap;
export using ::GC_descr;
export using ::GC_describe_type_fn;
export using ::GC_disclaim_proc;
export using ::GC_finalization_proc;
export using ::GC_finalizer_closure;
export using ::GC_finalizer_notifier_proc;
export using ::GC_fn_type;
export using ::GC_has_static_roots_func;
export using ::GC_hidden_pointer;
export using ::GC_mark_proc;
export using ::GC_ms_entry;
export using ::GC_on_collection_event_proc;
export using ::GC_on_heap_resize_proc;
export using ::GC_on_thread_event_proc;
export using ::GC_oom_func;
export using ::GC_prof_stats_s;
export using ::GC_push_other_roots_proc;
export using ::GC_reachable_object_proc;
export using ::GC_ref_kind;
export using ::GC_signed_word;
export using ::GC_sp_corrector_proc;
export using ::GC_stack_base;
export using ::GC_stack_base_func;
export using ::GC_start_callback_proc;
export using ::GC_stop_func;
export using ::GC_timeval_s;
export using ::GC_toggleref_func;
export using ::GC_warn_proc;
export using ::GC_word;

// enumerators
export using ::GC_EVENT_END;
export using ::GC_EVENT_MARK_END;
export using ::GC_EVENT_MARK_START;
export using ::GC_EVENT_POST_START_WORLD;
export using ::GC_EVENT_POST_STOP_WORLD;
export using ::GC_EVENT_PRE_START_WORLD;
export using ::GC_EVENT_PRE_STOP_WORLD;
export using ::GC_EVENT_RECLAIM_END;
export using ::GC_EVENT_RECLAIM_START;
export using ::GC_EVENT_START;
export using ::GC_EVENT_THREAD_SUSPENDED;
export using ::GC_EVENT_THREAD_UNSUSPENDED;
export using ::GC_FINALIZER_REFD;
export using ::GC_NO_SPACE;
export using ::GC_REFD_FROM_HEAP;
export using ::GC_REFD_FROM_REG;
export using ::GC_REFD_FROM_ROOT;
export using ::GC_TOGGLE_REF_DROP;
export using ::GC_TOGGLE_REF_STRONG;
export using ::GC_TOGGLE_REF_WEAK;
export using ::GC_UNREFERENCED;

// functions
export using ::CORD__next;
export using ::CORD__pos_fetch;
export using ::CORD__prev;
export using ::CORD_balance;
export using ::CORD_cat;
export using ::CORD_cat_char;
export using ::CORD_cat_char_star;
export using ::CORD_catn;
export using ::CORD_chars;
export using ::CORD_chr;
export using ::CORD_cmp;
export using ::CORD_dump;
export using ::CORD_ec_append_cord;
export using ::CORD_ec_flush_buf;
export using ::CORD_fetch;
export using ::CORD_fprintf;
export using ::CORD_from_char_star;
export using ::CORD_from_file;
export using ::CORD_from_file_eager;
export using ::CORD_from_file_lazy;
export using ::CORD_from_fn;
export using ::CORD_iter;
export using ::CORD_iter5;
export using ::CORD_len;
export using ::CORD_ncmp;
export using ::CORD_next;
export using ::CORD_pos_fetch;
export using ::CORD_pos_to_cord;
export using ::CORD_pos_to_index;
export using ::CORD_pos_valid;
export using ::CORD_prev;
export using ::CORD_printf;
export using ::CORD_put;
export using ::CORD_rchr;
export using ::CORD_riter;
export using ::CORD_riter4;
export using ::CORD_set_pos;
export using ::CORD_sprintf;
export using ::CORD_str;
export using ::CORD_substr;
export using ::CORD_to_char_star;
export using ::CORD_to_const_char_star;
export using ::CORD_vfprintf;
export using ::CORD_vprintf;
export using ::CORD_vsprintf;
export using ::GC_abort_on_oom;
export using ::GC_add_roots;
export using ::GC_alloc_lock;
export using ::GC_alloc_unlock;
export using ::GC_allow_register_threads;
export using ::GC_atfork_child;
export using ::GC_atfork_parent;
export using ::GC_atfork_prepare;
export using ::GC_base;
export using ::GC_call_with_alloc_lock;
export using ::GC_call_with_gc_active;
export using ::GC_call_with_stack_base;
export using ::GC_calloc_explicitly_typed;
export using ::GC_change_stubborn;
export using ::GC_clear_exclusion_table;
export using ::GC_clear_mark_bit;
export using ::GC_clear_roots;
export using ::GC_clear_stack;
export using ::GC_collect_a_little;
export using ::GC_debug_change_stubborn;
export using ::GC_debug_end_stubborn_change;
export using ::GC_debug_free;
export using ::GC_debug_gcj_malloc;
export using ::GC_debug_generic_or_special_malloc;
export using ::GC_debug_malloc;
export using ::GC_debug_malloc_atomic;
export using ::GC_debug_malloc_atomic_ignore_off_page;
export using ::GC_debug_malloc_atomic_uncollectable;
export using ::GC_debug_malloc_ignore_off_page;
export using ::GC_debug_malloc_replacement;
export using ::GC_debug_malloc_stubborn;
export using ::GC_debug_malloc_uncollectable;
export using ::GC_debug_ptr_store_and_dirty;
export using ::GC_debug_realloc;
export using ::GC_debug_realloc_replacement;
export using ::GC_debug_register_displacement;
export using ::GC_debug_register_finalizer;
export using ::GC_debug_register_finalizer_ignore_self;
export using ::GC_debug_register_finalizer_no_order;
export using ::GC_debug_register_finalizer_unreachable;
export using ::GC_debug_strdup;
export using ::GC_debug_strndup;
export using ::GC_deinit;
export using ::GC_disable;
#if defined(GC_PTHREADS) && !defined(GC_NO_DLOPEN)
export using ::GC_dlopen;
#endif
export using ::GC_do_blocking;
export using ::GC_dump;
export using ::GC_dump_finalization;
export using ::GC_dump_named;
export using ::GC_dump_regions;
export using ::GC_enable;
export using ::GC_enable_incremental;
export using ::GC_end_stubborn_change;
export using ::GC_enumerate_reachable_objects_inner;
export using ::GC_exclude_static_roots;
export using ::GC_expand_hp;
export using ::GC_finalize_all;
export using ::GC_finalized_malloc;
export using ::GC_free;
export using ::GC_gcj_malloc;
export using ::GC_gcj_malloc_ignore_off_page;
export using ::GC_gcollect;
export using ::GC_gcollect_and_unmap;
export using ::GC_general_register_disappearing_link;
export using ::GC_generic_malloc;
export using ::GC_generic_malloc_ignore_off_page;
export using ::GC_generic_malloc_many;
export using ::GC_generic_malloc_uncollectable;
export using ::GC_generic_or_special_malloc;
export using ::GC_get_abort_func;
export using ::GC_get_all_interior_pointers;
export using ::GC_get_allocd_bytes_per_finalizer;
export using ::GC_get_await_finalize_proc;
export using ::GC_get_bytes_since_gc;
export using ::GC_get_debug_header_size;
export using ::GC_get_disable_automatic_collection;
export using ::GC_get_dont_expand;
export using ::GC_get_dont_precollect;
export using ::GC_get_expl_freed_bytes_since_gc;
export using ::GC_get_finalize_on_demand;
export using ::GC_get_finalizer_notifier;
export using ::GC_get_find_leak;
export using ::GC_get_force_unmap_on_gcollect;
export using ::GC_get_free_bytes;
export using ::GC_get_free_space_divisor;
export using ::GC_get_full_freq;
export using ::GC_get_full_gc_total_time;
export using ::GC_get_gc_no;
export using ::GC_get_heap_size;
export using ::GC_get_heap_usage_safe;
export using ::GC_get_java_finalization;
export using ::GC_get_kind_and_size;
export using ::GC_get_manual_vdb_allowed;
export using ::GC_get_max_prior_attempts;
export using ::GC_get_max_retries;
export using ::GC_get_memory_use;
export using ::GC_get_min_bytes_allocd;
export using ::GC_get_my_stackbottom;
export using ::GC_get_no_dls;
export using ::GC_get_non_gc_bytes;
export using ::GC_get_obtained_from_os_bytes;
export using ::GC_get_on_collection_event;
export using ::GC_get_on_heap_resize;
export using ::GC_get_on_thread_event;
export using ::GC_get_oom_fn;
export using ::GC_get_pages_executable;
export using ::GC_get_parallel;
export using ::GC_get_prof_stats;
export using ::GC_get_prof_stats_unsafe;
export using ::GC_get_push_other_roots;
export using ::GC_get_rate;
export using ::GC_get_size_map_at;
export using ::GC_get_sp_corrector;
export using ::GC_get_stack_base;
export using ::GC_get_start_callback;
export using ::GC_get_stop_func;
export using ::GC_get_suspend_signal;
export using ::GC_get_thr_restart_signal;
export using ::GC_get_time_limit;
export using ::GC_get_time_limit_tv;
export using ::GC_get_toggleref_func;
export using ::GC_get_total_bytes;
export using ::GC_get_unmapped_bytes;
export using ::GC_get_version;
export using ::GC_get_warn_proc;
export using ::GC_ignore_warn_proc;
export using ::GC_incremental_protection_needs;
export using ::GC_init;
export using ::GC_init_finalized_malloc;
export using ::GC_init_gcj_malloc;
export using ::GC_invoke_finalizers;
export using ::GC_is_disabled;
export using ::GC_is_heap_ptr;
export using ::GC_is_incremental_mode;
export using ::GC_is_init_called;
export using ::GC_is_marked;
export using ::GC_is_thread_suspended;
export using ::GC_is_tmp_root;
export using ::GC_is_valid_displacement;
export using ::GC_is_visible;
export using ::GC_make_descriptor;
export using ::GC_malloc;
export using ::GC_malloc_atomic;
export using ::GC_malloc_atomic_ignore_off_page;
export using ::GC_malloc_atomic_uncollectable;
export using ::GC_malloc_explicitly_typed;
export using ::GC_malloc_explicitly_typed_ignore_off_page;
export using ::GC_malloc_ignore_off_page;
export using ::GC_malloc_kind;
export using ::GC_malloc_kind_global;
export using ::GC_malloc_many;
export using ::GC_malloc_stubborn;
export using ::GC_malloc_uncollectable;
export using ::GC_mark_and_push;
export using ::GC_memalign;
export using ::GC_move_disappearing_link;
export using ::GC_move_long_link;
export using ::GC_new_free_list;
export using ::GC_new_free_list_inner;
export using ::GC_new_kind;
export using ::GC_new_kind_inner;
export using ::GC_new_proc;
export using ::GC_new_proc_inner;
export using ::GC_posix_memalign;
export using ::GC_post_incr;
export using ::GC_pre_incr;
export using ::GC_print_free_list;
#if defined(GC_PTHREADS) && !defined(GC_NO_PTHREAD_CANCEL)
export using ::GC_pthread_cancel;
#endif
#if defined(GC_PTHREADS)
export using ::GC_pthread_create;
#endif
#if defined(GC_PTHREADS)
export using ::GC_pthread_detach;
#endif
#if defined(GC_PTHREADS) && defined(GC_HAVE_PTHREAD_EXIT)
export using ::GC_pthread_exit;
#endif
#if defined(GC_PTHREADS)
export using ::GC_pthread_join;
#endif
#if defined(GC_PTHREADS) && !defined(GC_NO_PTHREAD_SIGMASK)
export using ::GC_pthread_sigmask;
#endif
export using ::GC_ptr_store_and_dirty;
export using ::GC_push_all;
export using ::GC_push_all_eager;
export using ::GC_push_conditional;
export using ::GC_push_finalizer_structures;
export using ::GC_realloc;
export using ::GC_register_altstack;
export using ::GC_register_describe_type_fn;
export using ::GC_register_disappearing_link;
export using ::GC_register_disclaim_proc;
export using ::GC_register_displacement;
export using ::GC_register_finalizer;
export using ::GC_register_finalizer_ignore_self;
export using ::GC_register_finalizer_no_order;
export using ::GC_register_finalizer_unreachable;
export using ::GC_register_has_static_roots_callback;
export using ::GC_register_long_link;
export using ::GC_register_my_thread;
export using ::GC_remove_roots;
export using ::GC_resume_thread;
export using ::GC_same_obj;
export using ::GC_set_abort_func;
export using ::GC_set_all_interior_pointers;
export using ::GC_set_allocd_bytes_per_finalizer;
export using ::GC_set_await_finalize_proc;
export using ::GC_set_disable_automatic_collection;
export using ::GC_set_dont_expand;
export using ::GC_set_dont_precollect;
export using ::GC_set_finalize_on_demand;
export using ::GC_set_finalizer_notifier;
export using ::GC_set_find_leak;
export using ::GC_set_force_unmap_on_gcollect;
export using ::GC_set_free_space_divisor;
export using ::GC_set_full_freq;
export using ::GC_set_handle_fork;
export using ::GC_set_java_finalization;
export using ::GC_set_log_fd;
export using ::GC_set_manual_vdb_allowed;
export using ::GC_set_mark_bit;
export using ::GC_set_markers_count;
export using ::GC_set_max_heap_size;
export using ::GC_set_max_prior_attempts;
export using ::GC_set_max_retries;
export using ::GC_set_min_bytes_allocd;
export using ::GC_set_no_dls;
export using ::GC_set_non_gc_bytes;
export using ::GC_set_on_collection_event;
export using ::GC_set_on_heap_resize;
export using ::GC_set_on_thread_event;
export using ::GC_set_oom_fn;
export using ::GC_set_pages_executable;
export using ::GC_set_push_other_roots;
export using ::GC_set_rate;
export using ::GC_set_sp_corrector;
export using ::GC_set_stackbottom;
export using ::GC_set_start_callback;
export using ::GC_set_stop_func;
export using ::GC_set_suspend_signal;
export using ::GC_set_thr_restart_signal;
export using ::GC_set_time_limit;
export using ::GC_set_time_limit_tv;
export using ::GC_set_toggleref_func;
export using ::GC_set_warn_proc;
export using ::GC_should_invoke_finalizers;
export using ::GC_size;
export using ::GC_start_incremental_collection;
export using ::GC_start_mark_threads;
export using ::GC_start_performance_measurement;
export using ::GC_start_world_external;
export using ::GC_stop_world_external;
export using ::GC_strdup;
export using ::GC_strndup;
export using ::GC_suspend_thread;
export using ::GC_thread_is_registered;
export using ::GC_toggleref_add;
export using ::GC_try_to_collect;
export using ::GC_unregister_disappearing_link;
export using ::GC_unregister_long_link;
export using ::GC_unregister_my_thread;
#if defined(_WIN32) || defined(__CYGWIN__)
export using ::GC_win32_free_heap;
#endif

// variables
export using ::GC_all_interior_pointers;
export using ::GC_debug_header_size;
export using ::GC_dont_expand;
export using ::GC_dont_gc;
export using ::GC_dont_precollect;
export using ::GC_finalize_on_demand;
export using ::GC_finalizer_notifier;
export using ::GC_find_leak;
export using ::GC_free_space_divisor;
export using ::GC_full_freq;
export using ::GC_gc_no;
export using ::GC_gcj_debug_kind;
export using ::GC_gcj_kind;
export using ::GC_greatest_plausible_heap_addr;
export using ::GC_java_finalization;
export using ::GC_least_plausible_heap_addr;
export using ::GC_max_retries;
export using ::GC_no_dls;
export using ::GC_non_gc_bytes;
export using ::GC_on_heap_resize;
export using ::GC_oom_fn;
export using ::GC_parallel;
export using ::GC_stackbottom;
export using ::GC_time_limit;
export using ::GC_use_entire_heap;

// Windows' own thread creation, registered with the collector
#if defined(GC_WIN32_THREADS) && !defined(GC_PTHREADS)
export using ::GC_CreateThread;
export using ::GC_ExitThread;
export using ::GC_beginthreadex;
export using ::GC_endthreadex;
#endif
#if defined(GC_DARWIN_THREADS) || defined(GC_WIN32_THREADS)
export using ::GC_use_threads_discovery;
#endif
