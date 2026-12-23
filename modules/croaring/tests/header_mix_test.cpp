// The upstream headers and the module in one unit.
#include <roaring/roaring.h>
#include <roaring/roaring.hh>

import mcpplibs.mwrap.croaring;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mixed{"a unit may include the headers and import the module", tag{"header mix"}, [] {
    roaring_bitmap_t* r = roaring_bitmap_from(1, 2);
    expect(eq(roaring_bitmap_get_cardinality(r), 2u));
    roaring_bitmap_free(r);
    roaring::Roaring c{3};
    expect(c.contains(3));
}};
