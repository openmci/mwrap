#include <cbor.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libcbor round trips an item through its header", tag{"compat"}, [] {
    cbor_item_t* item = cbor_build_uint16(500);
    unsigned char buffer[8]{};
    const std::size_t size = cbor_serialize(item, buffer, sizeof buffer);
    expect(eq(size, 3uz));
    cbor_load_result result{};
    cbor_item_t* loaded = cbor_load(buffer, size, &result);
    expect(fatal(loaded != nullptr));
    expect(eq(cbor_get_uint16(loaded), std::uint16_t{500}));
    cbor_decref(&loaded);
    cbor_decref(&item);
    expect(eq(std::string_view{CBOR_VERSION}, std::string_view{"0.15.2"}));
}};
