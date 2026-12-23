// <mwrap/hwloc/macros.hpp> — the two macros of hwloc that stay macros, for a unit that imports
// mcpplibs.mwrap.hwloc: hwloc_bitmap_foreach_begin and hwloc_bitmap_foreach_end open and close a loop over the
// indexes set in a bitmap. They are upstream's definitions (hwloc/bitmap.h, BSD-3-Clause, Copyright © 2009-2026
// Inria and others), copied here so that the unit needs no <hwloc.h>, whose static inline functions would clash with
// the module's adapters. Include it before the first import.
#pragma once

#include <assert.h>

#define hwloc_bitmap_foreach_begin(id, bitmap) \
do { \
        assert(hwloc_bitmap_weight(bitmap) != -1); \
        for (id = hwloc_bitmap_first(bitmap); \
             (unsigned) id != (unsigned) -1; \
             id = hwloc_bitmap_next(bitmap, id)) {

#define hwloc_bitmap_foreach_end() \
        } \
} while (0)
