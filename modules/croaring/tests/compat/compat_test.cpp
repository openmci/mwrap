#include <roaring/roaring.h>
#include <roaring/roaring64map.hh>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.croaring builds and answers set queries", tag{"compat"}, [] {
    roaring_bitmap_t* r = roaring_bitmap_from(1, 2, 3);
    expect(fatal(ne(r, static_cast<roaring_bitmap_t*>(nullptr))));
    expect(eq(roaring_bitmap_get_cardinality(r), 3u));
    expect(eq(roaring_bitmap_maximum(r), 3u));
    roaring_bitmap_free(r);
    roaring::Roaring64Map map;
    map.add(std::uint64_t{1} << 40);
    expect(eq(map.cardinality(), 1u));
}};
