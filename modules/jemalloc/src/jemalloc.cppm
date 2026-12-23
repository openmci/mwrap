// mcpplibs.mwrap.jemalloc — jemalloc as a C++ module: the je_ functions and the types of <jemalloc/jemalloc.h>
// are the upstream globals. It does not replace malloc. The macros (MALLOCX_ARENA, JEMALLOC_VERSION, ...) are
// in mcpplibs.mwrap.jemalloc.macros, re-exported here.
module;
#include <jemalloc/jemalloc.h>

export module mcpplibs.mwrap.jemalloc;

export import mcpplibs.mwrap.jemalloc.macros;

// types
export using ::extent_hooks_s;
export using ::extent_hooks_t;

// functions
export using ::je_aligned_alloc;
export using ::je_calloc;
export using ::je_dallocx;
export using ::je_free;
export using ::je_free_aligned_sized;
export using ::je_free_sized;
export using ::je_mallctl;
export using ::je_mallctlbymib;
export using ::je_mallctlnametomib;
export using ::je_malloc;
export using ::je_malloc_stats_print;
export using ::je_malloc_usable_size;
export using ::je_mallocx;
export using ::je_memalign;
export using ::je_nallocx;
export using ::je_posix_memalign;
export using ::je_pvalloc;
export using ::je_rallocx;
export using ::je_realloc;
export using ::je_sallocx;
export using ::je_sdallocx;
export using ::je_valloc;
export using ::je_xallocx;

// variables
export using ::je_malloc_conf;
export using ::je_malloc_conf_2_conf_harder;

// The hook for the allocator's messages.
export using ::je_malloc_message;
