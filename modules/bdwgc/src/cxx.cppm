// mcpplibs.mwrap.bdwgc.cxx — the C++ interface of <gc_cpp.h> (the classes gc and gc_cleanup, the placements and
// their operator new) and of <gc_allocator.h> (the allocators for standard containers), under their upstream names.
module;
#include <gc_cpp.h>
#include <gc_allocator.h>

export module mcpplibs.mwrap.bdwgc.cxx;

export {
using ::GCCleanUpFunc;
using ::GCPlacement;
using ::UseGC;
using ::GC;
using ::NoGC;
using ::PointerFreeGC;
#if defined(GC_ATOMIC_UNCOLLECTABLE)
using ::PointerFreeNoGC;
#endif
using ::gc;
using ::gc_cleanup;
using ::gc_allocator;
using ::gc_allocator_ignore_off_page;
using ::traceable_allocator;
// `new (UseGC) T` and the comparisons of the allocators
using ::operator new;
using ::operator new[];
using ::operator delete;
using ::operator delete[];
using ::operator==;
using ::operator!=;
}
