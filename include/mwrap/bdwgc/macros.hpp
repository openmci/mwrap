// <mwrap/bdwgc/macros.hpp> — the macros of the collector that stay macros, for a unit that imports
// mcpplibs.mwrap.bdwgc. Include it before the first import.
//
// GC_NEW, GC_NEW_ATOMIC, GC_NEW_UNCOLLECTABLE and GC_NEW_STUBBORN take a type, as GC_WORD_OFFSET, GC_WORD_LEN and
// GC_BITMAP_SIZE do; the allocation macros of <gc_inline.h> assign to their argument in a loop, and CORD_FOR is a
// loop. A program built with GC_DEBUG includes this header and uses GC_MALLOC and the other macros by their plain
// names, to record file and line. They are upstream's definitions, from upstream's headers: the unit gets those
// headers' other macros too.
//
// kept: GC_NEW GC_NEW_ATOMIC GC_NEW_UNCOLLECTABLE GC_NEW_STUBBORN GC_WORD_OFFSET GC_WORD_LEN GC_BITMAP_SIZE
// kept: GC_FAST_MALLOC_GRANS GC_MALLOC_WORDS_KIND GC_MALLOC_WORDS GC_MALLOC_ATOMIC_WORDS GC_CONS CORD_FOR
#pragma once

#include <gc.h>
#include <gc_typed.h>
#include <gc_inline.h>
#include <cord.h>
