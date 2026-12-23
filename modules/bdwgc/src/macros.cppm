// mcpplibs.mwrap.bdwgc.macros — the constants of the collector's headers and, as functions, the macros that
// call or compute, under their original names in mcpplibs::mwrap::bdwgc::macros (a named module cannot
// export a macro). The allocation functions do what the macros do in a build without GC_DEBUG.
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

namespace mwrap_bdwgc_capture {
inline constexpr auto value_CORD_BUFSZ = (CORD_BUFSZ);
inline constexpr auto value_CORD_NOT_FOUND = (CORD_NOT_FOUND);
inline constexpr auto value_CORD_NO_FN = (CORD_NO_FN);
inline constexpr auto value_CORD_POS_INVALID = (CORD_POS_INVALID);
inline constexpr auto value_GC_DS_BITMAP = (GC_DS_BITMAP);
inline constexpr auto value_GC_DS_LENGTH = (GC_DS_LENGTH);
inline constexpr auto value_GC_DS_PER_OBJECT = (GC_DS_PER_OBJECT);
inline constexpr auto value_GC_DS_PROC = (GC_DS_PROC);
inline constexpr auto value_GC_DS_TAGS = (GC_DS_TAGS);
inline constexpr auto value_GC_DS_TAG_BITS = (GC_DS_TAG_BITS);
inline constexpr auto value_GC_DUPLICATE = (GC_DUPLICATE);
inline constexpr auto value_GC_GCJ_RESERVED_MARK_PROC_INDEX = (GC_GCJ_RESERVED_MARK_PROC_INDEX);
inline constexpr auto value_GC_GRANULE_BYTES = (GC_GRANULE_BYTES);
inline constexpr auto value_GC_GRANULE_WORDS = (GC_GRANULE_WORDS);
inline constexpr auto value_GC_INDIR_PER_OBJ_BIAS = (GC_INDIR_PER_OBJ_BIAS);
inline constexpr auto value_GC_I_NORMAL = (GC_I_NORMAL);
inline constexpr auto value_GC_I_PTRFREE = (GC_I_PTRFREE);
inline constexpr auto value_GC_LOG_MAX_MARK_PROCS = (GC_LOG_MAX_MARK_PROCS);
inline constexpr auto value_GC_MAX_MARK_PROCS = (GC_MAX_MARK_PROCS);
inline constexpr auto value_GC_NOT_FOUND = (GC_NOT_FOUND);
inline constexpr auto value_GC_NO_MEMORY = (GC_NO_MEMORY);
inline constexpr auto value_GC_NO_THREADS = (GC_NO_THREADS);
inline constexpr auto value_GC_PROC_BYTES = (GC_PROC_BYTES);
inline constexpr auto value_GC_PROTECTS_NONE = (GC_PROTECTS_NONE);
inline constexpr auto value_GC_PROTECTS_POINTER_HEAP = (GC_PROTECTS_POINTER_HEAP);
inline constexpr auto value_GC_PROTECTS_PTRFREE_HEAP = (GC_PROTECTS_PTRFREE_HEAP);
inline constexpr auto value_GC_PROTECTS_STACK = (GC_PROTECTS_STACK);
inline constexpr auto value_GC_PROTECTS_STATIC_DATA = (GC_PROTECTS_STATIC_DATA);
inline constexpr auto value_GC_RESERVED_MARK_PROCS = (GC_RESERVED_MARK_PROCS);
inline constexpr auto value_GC_SUCCESS = (GC_SUCCESS);
inline constexpr auto value_GC_TIME_UNLIMITED = (GC_TIME_UNLIMITED);
inline constexpr auto value_GC_TINY_FREELISTS = (GC_TINY_FREELISTS);
inline constexpr auto value_GC_TYPE_DESCR_LEN = (GC_TYPE_DESCR_LEN);
inline constexpr auto value_GC_UNIMPLEMENTED = (GC_UNIMPLEMENTED);
inline constexpr auto value_GC_VERSION_MAJOR = (GC_VERSION_MAJOR);
inline constexpr auto value_GC_VERSION_MICRO = (GC_VERSION_MICRO);
inline constexpr auto value_GC_VERSION_MINOR = (GC_VERSION_MINOR);
inline constexpr auto value_GC_WORDSZ = (GC_WORDSZ);
inline void call_GC_INIT() { GC_INIT(); }
inline void call_GC_reachable_here(const void* p) { GC_reachable_here(p); }
constexpr ::size_t call_GC_WORDS_TO_WHOLE_GRANULES(::size_t n) { return GC_WORDS_TO_WHOLE_GRANULES(n); }
constexpr ::size_t call_GC_WORDS_TO_GRANULES(::size_t n) { return GC_WORDS_TO_GRANULES(n); }
constexpr ::size_t call_GC_RAW_BYTES_FROM_INDEX(::size_t i) { return GC_RAW_BYTES_FROM_INDEX(i); }
}  // namespace mwrap_bdwgc_capture

#undef CORD_BUFSZ
#undef CORD_EMPTY
#undef CORD_NOT_FOUND
#undef CORD_NO_FN
#undef CORD_POS_INVALID
#undef GC_DS_BITMAP
#undef GC_DS_LENGTH
#undef GC_DS_PER_OBJECT
#undef GC_DS_PROC
#undef GC_DS_TAGS
#undef GC_DS_TAG_BITS
#undef GC_DUPLICATE
#undef GC_GCJ_RESERVED_MARK_PROC_INDEX
#undef GC_GRANULE_BYTES
#undef GC_GRANULE_WORDS
#undef GC_INDIR_PER_OBJ_BIAS
#undef GC_I_NORMAL
#undef GC_I_PTRFREE
#undef GC_LOG_MAX_MARK_PROCS
#undef GC_MAX_MARK_PROCS
#undef GC_NOT_FOUND
#undef GC_NO_MEMORY
#undef GC_NO_THREADS
#undef GC_PROC_BYTES
#undef GC_PROTECTS_NONE
#undef GC_PROTECTS_POINTER_HEAP
#undef GC_PROTECTS_PTRFREE_HEAP
#undef GC_PROTECTS_STACK
#undef GC_PROTECTS_STATIC_DATA
#undef GC_RESERVED_MARK_PROCS
#undef GC_SUCCESS
#undef GC_SUSPEND_THREAD_ID
#undef GC_TIME_UNLIMITED
#undef GC_TINY_FREELISTS
#undef GC_TYPE_DESCR_LEN
#undef GC_UNIMPLEMENTED
#undef GC_VERSION_MAJOR
#undef GC_VERSION_MICRO
#undef GC_VERSION_MINOR
#undef GC_WORDSZ

#undef CORD_IS_STRING
#undef CORD_ec_append
#undef CORD_ec_init
#undef CORD_ec_to_cord
#undef CORD_nul
#undef CORD_pos_advance
#undef CORD_pos_chars_left
#undef CORD_pos_cur_char_addr
#undef GC_CALLOC_EXPLICITLY_TYPED
#undef GC_CHANGE_STUBBORN
#undef GC_END_STUBBORN_CHANGE
#undef GC_FREE
#undef GC_GCJ_MALLOC
#undef GC_GCJ_MALLOC_IGNORE_OFF_PAGE
#undef GC_GENERAL_REGISTER_DISAPPEARING_LINK
#undef GC_GENERIC_OR_SPECIAL_MALLOC
#undef GC_HIDE_POINTER
#undef GC_INIT
#undef GC_MAKE_PROC
#undef GC_MALLOC
#undef GC_MALLOC_ATOMIC
#undef GC_MALLOC_ATOMIC_IGNORE_OFF_PAGE
#undef GC_MALLOC_ATOMIC_UNCOLLECTABLE
#undef GC_MALLOC_EXPLICITLY_TYPED
#undef GC_MALLOC_IGNORE_OFF_PAGE
#undef GC_MALLOC_STUBBORN
#undef GC_MALLOC_UNCOLLECTABLE
#undef GC_MARK_AND_PUSH
#undef GC_NEXT
#undef GC_POST_DECR
#undef GC_POST_INCR
#undef GC_PRE_INCR
#undef GC_PTR_ADD
#undef GC_PTR_STORE
#undef GC_PTR_STORE_AND_DIRTY
#undef GC_RAW_BYTES_FROM_INDEX
#undef GC_REALLOC
#undef GC_REGISTER_DISPLACEMENT
#undef GC_REGISTER_FINALIZER
#undef GC_REGISTER_FINALIZER_IGNORE_SELF
#undef GC_REGISTER_FINALIZER_NO_ORDER
#undef GC_REGISTER_FINALIZER_UNREACHABLE
#undef GC_REGISTER_LONG_LINK
#undef GC_REVEAL_POINTER
#undef GC_STRDUP
#undef GC_STRNDUP
#undef GC_USR_PTR_FROM_BASE
#undef GC_WORDS_TO_GRANULES
#undef GC_WORDS_TO_WHOLE_GRANULES
#undef GC_get_bit
#undef GC_reachable_here
#undef GC_set_bit

export module mcpplibs.mwrap.bdwgc.macros;

export namespace mcpplibs::mwrap::bdwgc::macros {
inline constexpr auto CORD_BUFSZ = mwrap_bdwgc_capture::value_CORD_BUFSZ;
inline constexpr ::CORD CORD_EMPTY = nullptr;
inline constexpr auto CORD_NOT_FOUND = mwrap_bdwgc_capture::value_CORD_NOT_FOUND;
inline constexpr auto CORD_NO_FN = mwrap_bdwgc_capture::value_CORD_NO_FN;
inline constexpr auto CORD_POS_INVALID = mwrap_bdwgc_capture::value_CORD_POS_INVALID;
inline constexpr auto GC_DS_BITMAP = mwrap_bdwgc_capture::value_GC_DS_BITMAP;
inline constexpr auto GC_DS_LENGTH = mwrap_bdwgc_capture::value_GC_DS_LENGTH;
inline constexpr auto GC_DS_PER_OBJECT = mwrap_bdwgc_capture::value_GC_DS_PER_OBJECT;
inline constexpr auto GC_DS_PROC = mwrap_bdwgc_capture::value_GC_DS_PROC;
inline constexpr auto GC_DS_TAGS = mwrap_bdwgc_capture::value_GC_DS_TAGS;
inline constexpr auto GC_DS_TAG_BITS = mwrap_bdwgc_capture::value_GC_DS_TAG_BITS;
inline constexpr auto GC_DUPLICATE = mwrap_bdwgc_capture::value_GC_DUPLICATE;
inline constexpr auto GC_GCJ_RESERVED_MARK_PROC_INDEX = mwrap_bdwgc_capture::value_GC_GCJ_RESERVED_MARK_PROC_INDEX;
inline constexpr auto GC_GRANULE_BYTES = mwrap_bdwgc_capture::value_GC_GRANULE_BYTES;
inline constexpr auto GC_GRANULE_WORDS = mwrap_bdwgc_capture::value_GC_GRANULE_WORDS;
inline constexpr auto GC_INDIR_PER_OBJ_BIAS = mwrap_bdwgc_capture::value_GC_INDIR_PER_OBJ_BIAS;
inline constexpr auto GC_I_NORMAL = mwrap_bdwgc_capture::value_GC_I_NORMAL;
inline constexpr auto GC_I_PTRFREE = mwrap_bdwgc_capture::value_GC_I_PTRFREE;
inline constexpr auto GC_LOG_MAX_MARK_PROCS = mwrap_bdwgc_capture::value_GC_LOG_MAX_MARK_PROCS;
inline constexpr auto GC_MAX_MARK_PROCS = mwrap_bdwgc_capture::value_GC_MAX_MARK_PROCS;
inline constexpr auto GC_NOT_FOUND = mwrap_bdwgc_capture::value_GC_NOT_FOUND;
inline constexpr auto GC_NO_MEMORY = mwrap_bdwgc_capture::value_GC_NO_MEMORY;
inline constexpr auto GC_NO_THREADS = mwrap_bdwgc_capture::value_GC_NO_THREADS;
inline constexpr auto GC_PROC_BYTES = mwrap_bdwgc_capture::value_GC_PROC_BYTES;
inline constexpr auto GC_PROTECTS_NONE = mwrap_bdwgc_capture::value_GC_PROTECTS_NONE;
inline constexpr auto GC_PROTECTS_POINTER_HEAP = mwrap_bdwgc_capture::value_GC_PROTECTS_POINTER_HEAP;
inline constexpr auto GC_PROTECTS_PTRFREE_HEAP = mwrap_bdwgc_capture::value_GC_PROTECTS_PTRFREE_HEAP;
inline constexpr auto GC_PROTECTS_STACK = mwrap_bdwgc_capture::value_GC_PROTECTS_STACK;
inline constexpr auto GC_PROTECTS_STATIC_DATA = mwrap_bdwgc_capture::value_GC_PROTECTS_STATIC_DATA;
inline constexpr auto GC_RESERVED_MARK_PROCS = mwrap_bdwgc_capture::value_GC_RESERVED_MARK_PROCS;
inline constexpr auto GC_SUCCESS = mwrap_bdwgc_capture::value_GC_SUCCESS;
#ifdef GC_PTHREADS
using GC_SUSPEND_THREAD_ID = ::pthread_t;
#else
using GC_SUSPEND_THREAD_ID = void*;
#endif
inline constexpr auto GC_TIME_UNLIMITED = mwrap_bdwgc_capture::value_GC_TIME_UNLIMITED;
inline constexpr auto GC_TINY_FREELISTS = mwrap_bdwgc_capture::value_GC_TINY_FREELISTS;
inline constexpr auto GC_TYPE_DESCR_LEN = mwrap_bdwgc_capture::value_GC_TYPE_DESCR_LEN;
inline constexpr auto GC_UNIMPLEMENTED = mwrap_bdwgc_capture::value_GC_UNIMPLEMENTED;
inline constexpr auto GC_VERSION_MAJOR = mwrap_bdwgc_capture::value_GC_VERSION_MAJOR;
inline constexpr auto GC_VERSION_MICRO = mwrap_bdwgc_capture::value_GC_VERSION_MICRO;
inline constexpr auto GC_VERSION_MINOR = mwrap_bdwgc_capture::value_GC_VERSION_MINOR;
inline constexpr auto GC_WORDSZ = mwrap_bdwgc_capture::value_GC_WORDSZ;

inline void* GC_MALLOC(::size_t n) { return ::GC_malloc(n); }
inline void* GC_REALLOC(void* p, ::size_t n) { return ::GC_realloc(p, n); }
inline void* GC_MALLOC_ATOMIC(::size_t n) { return ::GC_malloc_atomic(n); }
inline char* GC_STRDUP(const char* s) { return ::GC_strdup(s); }
inline char* GC_STRNDUP(const char* s, ::size_t n) { return ::GC_strndup(s, n); }
inline void* GC_MALLOC_ATOMIC_UNCOLLECTABLE(::size_t n) { return ::GC_malloc_atomic_uncollectable(n); }
inline void* GC_MALLOC_UNCOLLECTABLE(::size_t n) { return ::GC_malloc_uncollectable(n); }
inline void* GC_MALLOC_IGNORE_OFF_PAGE(::size_t n) { return ::GC_malloc_ignore_off_page(n); }
inline void* GC_MALLOC_ATOMIC_IGNORE_OFF_PAGE(::size_t n) { return ::GC_malloc_atomic_ignore_off_page(n); }
inline void* GC_MALLOC_STUBBORN(::size_t n) { return ::GC_malloc(n); }
inline void* GC_MALLOC_EXPLICITLY_TYPED(::size_t n, ::GC_descr d) { return ::GC_malloc_explicitly_typed(n, d); }
inline void* GC_CALLOC_EXPLICITLY_TYPED(::size_t n, ::size_t size, ::GC_descr d) { return ::GC_calloc_explicitly_typed(n, size, d); }
inline void* GC_GENERIC_OR_SPECIAL_MALLOC(::size_t n, int kind) { return ::GC_generic_or_special_malloc(n, kind); }
inline void* GC_GCJ_MALLOC(::size_t n, void* vtable) { return ::GC_gcj_malloc(n, vtable); }
inline void* GC_GCJ_MALLOC_IGNORE_OFF_PAGE(::size_t n, void* vtable) { return ::GC_gcj_malloc_ignore_off_page(n, vtable); }
inline void GC_FREE(void* p) { ::GC_free(p); }
inline void GC_CHANGE_STUBBORN(const void* p) { ::GC_change_stubborn(p); }
inline void GC_END_STUBBORN_CHANGE(const void* p) { ::GC_end_stubborn_change(p); }
inline void GC_PTR_STORE_AND_DIRTY(void* p, const void* q) { ::GC_ptr_store_and_dirty(p, q); }
inline void GC_REGISTER_DISPLACEMENT(::size_t n) { ::GC_register_displacement(n); }
inline int GC_GENERAL_REGISTER_DISAPPEARING_LINK(void** link, const void* obj) { return ::GC_general_register_disappearing_link(link, obj); }
inline int GC_REGISTER_LONG_LINK(void** link, const void* obj) { return ::GC_register_long_link(link, obj); }
inline void GC_REGISTER_FINALIZER(void* obj, ::GC_finalization_proc fn, void* data, ::GC_finalization_proc* old_fn,
    void** old_data) { ::GC_register_finalizer(obj, fn, data, old_fn, old_data); }
inline void GC_REGISTER_FINALIZER_IGNORE_SELF(void* obj, ::GC_finalization_proc fn, void* data, ::GC_finalization_proc* old_fn,
    void** old_data) { ::GC_register_finalizer_ignore_self(obj, fn, data, old_fn, old_data); }
inline void GC_REGISTER_FINALIZER_NO_ORDER(void* obj, ::GC_finalization_proc fn, void* data, ::GC_finalization_proc* old_fn,
    void** old_data) { ::GC_register_finalizer_no_order(obj, fn, data, old_fn, old_data); }
inline void GC_REGISTER_FINALIZER_UNREACHABLE(void* obj, ::GC_finalization_proc fn, void* data, ::GC_finalization_proc* old_fn,
    void** old_data) { ::GC_register_finalizer_unreachable(obj, fn, data, old_fn, old_data); }

inline void GC_INIT() { mwrap_bdwgc_capture::call_GC_INIT(); }
inline void GC_reachable_here(const void* p) { mwrap_bdwgc_capture::call_GC_reachable_here(p); }

inline ::GC_hidden_pointer GC_HIDE_POINTER(const void* p) { return ~reinterpret_cast<::GC_hidden_pointer>(p); }
inline void* GC_REVEAL_POINTER(::GC_hidden_pointer p) { return reinterpret_cast<void*>(~p); }

template <class T>
constexpr T* GC_PTR_ADD(T* x, ::ptrdiff_t n) { return x + n; }
template <class T>
constexpr T*& GC_PRE_INCR(T*& x, ::ptrdiff_t n) { return x += n; }
template <class T>
constexpr T* GC_POST_INCR(T*& x) { return x++; }
template <class T>
constexpr T* GC_POST_DECR(T*& x) { return x--; }
inline void GC_PTR_STORE(void* p, const void* q) { *static_cast<void**>(p) = const_cast<void*>(q); }
inline void*& GC_NEXT(void* p) { return *static_cast<void**>(p); }

constexpr ::GC_word GC_get_bit(const ::GC_word* bitmap, ::size_t index) {
    return (bitmap[index / (8 * sizeof(::GC_word))] >> (index % (8 * sizeof(::GC_word)))) & 1;
}
constexpr void GC_set_bit(::GC_word* bitmap, ::size_t index) {
    bitmap[index / (8 * sizeof(::GC_word))] |= static_cast<::GC_word>(1) << (index % (8 * sizeof(::GC_word)));
}

inline ::GC_ms_entry* GC_MARK_AND_PUSH(void* obj, ::GC_ms_entry* top, ::GC_ms_entry* limit, void** source) {
    const auto address = reinterpret_cast<::GC_word>(obj);
    return address >= reinterpret_cast<::GC_word>(::GC_least_plausible_heap_addr) &&
                   address <= reinterpret_cast<::GC_word>(::GC_greatest_plausible_heap_addr)
               ? ::GC_mark_and_push(obj, top, limit, source)
               : top;
}
inline void* GC_USR_PTR_FROM_BASE(void* p) { return static_cast<char*>(p) + ::GC_get_debug_header_size(); }
constexpr ::GC_word GC_MAKE_PROC(::GC_word proc_index, ::GC_word env) {
    return (((env << GC_LOG_MAX_MARK_PROCS) | proc_index) << GC_DS_TAG_BITS) | GC_DS_PROC;
}
constexpr ::size_t GC_WORDS_TO_WHOLE_GRANULES(::size_t n) {
    return mwrap_bdwgc_capture::call_GC_WORDS_TO_WHOLE_GRANULES(n);
}

constexpr ::size_t GC_WORDS_TO_GRANULES(::size_t n) { return mwrap_bdwgc_capture::call_GC_WORDS_TO_GRANULES(n); }
constexpr ::size_t GC_RAW_BYTES_FROM_INDEX(::size_t i) { return mwrap_bdwgc_capture::call_GC_RAW_BYTES_FROM_INDEX(i); }

inline bool CORD_IS_STRING(::CORD s) { return *s != '\0'; }
inline ::CORD CORD_nul(::size_t n) { return ::CORD_chars('\0', n); }
inline long CORD_pos_chars_left(::CORD_pos p) {
    return static_cast<long>(p[0].cur_end) - static_cast<long>(p[0].cur_pos);
}
inline void CORD_pos_advance(::CORD_pos p, long n) {
    p[0].cur_pos += static_cast<::size_t>(n) - 1;
    CORD_next(p);
}
inline const char* CORD_pos_cur_char_addr(::CORD_pos p) { return p[0].cur_leaf + (p[0].cur_pos - p[0].cur_start); }

inline void CORD_ec_init(::CORD_ec x) {
    x[0].ec_cord = 0;
    x[0].ec_bufptr = x[0].ec_buf;
}
inline void CORD_ec_append(::CORD_ec x, char c) {
    if (x[0].ec_bufptr == x[0].ec_buf + CORD_BUFSZ) ::CORD_ec_flush_buf(x);
    *x[0].ec_bufptr++ = c;
}
inline ::CORD CORD_ec_to_cord(::CORD_ec x) {
    ::CORD_ec_flush_buf(x);
    return x[0].ec_cord;
}
}  // namespace mcpplibs::mwrap::bdwgc::macros
