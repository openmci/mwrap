// <cbor.h> and the module in one unit: the header's static functions and the library's.
#include <cbor.h>

import mcpplibs.mwrap.libcbor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest cbor_header_mix{"the header and the module together", tag{"header mix"}, [] {
    cbor_item_t* item = cbor_build_uint8(42);
    expect(fatal(item != nullptr));
    cbor_incref(item);
    expect(cbor_refcount(item) == 2);
    cbor_decref(&item);
    cbor_decref(&item);
    expect(item == nullptr);
    expect(eq(cbor_major_version, uint8_t{0}));
}};
