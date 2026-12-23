// Vectors of RFC 8949 appendix A through the module: building, serializing, decoding and streaming.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libcbor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libcbor::macros;
using mcpplibs::mwrap::libcbor::cbor_decref;
using mcpplibs::mwrap::libcbor::cbor_incref;

static_assert(macros::CBOR_MAJOR_VERSION == 0 && macros::CBOR_MINOR_VERSION == 15);
static_assert(mcpplibs::mwrap::libcbor::cbor_patch_version == 2 && macros::CBOR_PRETTY_PRINTER == 1);

namespace {
std::string hex(const unsigned char* data, std::size_t size) {
    std::string out;
    for (std::size_t i = 0; i < size; ++i) {
        out += "0123456789abcdef"[data[i] >> 4];
        out += "0123456789abcdef"[data[i] & 15];
    }
    return out;
}

// Serializes, releases the item and returns the bytes as hex.
std::string encoded(cbor_item_t* item) {
    unsigned char* buffer = nullptr;
    std::size_t capacity = 0;
    const std::size_t size = cbor_serialize_alloc(item, &buffer, &capacity);
    std::string out = hex(buffer, size);
    std::free(buffer);
    cbor_decref(&item);
    expect(item == nullptr);
    return out;
}
}  // namespace

UTest cbor_values{"integers, a float, a string and a tag encode as the RFC says", tag{"libcbor"}, [] {
    expect(eq(encoded(cbor_build_uint32(1000000)), std::string("1a000f4240")));
    expect(eq(encoded(cbor_build_negint8(99)), std::string("3863")));
    expect(eq(encoded(cbor_build_float8(1.1)), std::string("fb3ff199999999999a")));
    expect(eq(encoded(cbor_build_string("IETF")), std::string("6449455446")));
    expect(eq(encoded(cbor_build_bool(true)), std::string("f5")));
    cbor_item_t* when = cbor_build_uint32(1363896240);
    expect(eq(encoded(cbor_build_tag(1, when)), std::string("c11a514b67b0")));
    cbor_decref(&when);
}};

UTest cbor_containers{"a map with an array is built, serialized and decoded", tag{"libcbor"}, [] {
    cbor_item_t* array = cbor_new_definite_array(2);
    expect(cbor_array_push(array, cbor_move(cbor_build_uint8(2))));
    expect(cbor_array_push(array, cbor_move(cbor_build_uint8(3))));
    cbor_item_t* map = cbor_new_definite_map(2);
    expect(cbor_map_add(map, {cbor_move(cbor_build_string("a")), cbor_move(cbor_build_uint8(1))}));
    expect(cbor_map_add(map, {cbor_move(cbor_build_string("b")), cbor_move(array)}));
    expect(eq(encoded(map), std::string("a26161016162820203")));

    const unsigned char bytes[] = {0xa2, 0x61, 0x61, 0x01, 0x61, 0x62, 0x82, 0x02, 0x03};
    cbor_load_result result{};
    cbor_item_t* loaded = cbor_load(bytes, sizeof bytes, &result);
    expect(fatal(loaded != nullptr && result.error.code == CBOR_ERR_NONE));
    expect(eq(result.read, sizeof bytes));
    expect(fatal(cbor_isa_map(loaded) && cbor_map_size(loaded) == 2));
    const cbor_pair second = cbor_map_handle(loaded)[1];
    expect(cbor_isa_string(second.key) && cbor_string_length(second.key) == 1);
    expect(fatal(cbor_isa_array(second.value) && cbor_array_size(second.value) == 2));
    expect(eq(cbor_get_uint8(cbor_array_handle(second.value)[1]), std::uint8_t{3}));

    expect(cbor_refcount(loaded) == 1);
    expect(cbor_refcount(cbor_incref(loaded)) == 2);
    cbor_decref(&loaded);
    expect(fatal(loaded != nullptr));

    cbor_item_t* copy = cbor_copy(loaded);
    expect(copy != loaded);
    expect(eq(encoded(copy), std::string("a26161016162820203")));

    std::FILE* sink = std::tmpfile();
    expect(fatal(sink != nullptr));
    cbor_describe(loaded, sink);
    expect(gt(std::ftell(sink), 0L));
    std::fclose(sink);
    cbor_decref(&loaded);
}};

UTest cbor_errors{"truncated and malformed input is reported", tag{"libcbor"}, [] {
    const unsigned char truncated[] = {0x1a, 0x00, 0x0f};
    cbor_load_result result{};
    expect(cbor_load(truncated, sizeof truncated, &result) == nullptr);
    expect(result.error.code == CBOR_ERR_NOTENOUGHDATA);
    const unsigned char reserved[] = {0x1c};
    expect(cbor_load(reserved, sizeof reserved, &result) == nullptr);
    expect(result.error.code == CBOR_ERR_MALFORMATED);
}};

UTest cbor_streaming{"the streaming decoder and the encoders", tag{"libcbor"}, [] {
    unsigned char buffer[32];
    std::size_t size = cbor_encode_array_start(2, buffer, sizeof buffer);
    size += cbor_encode_uint(500, buffer + size, sizeof buffer - size);
    size += cbor_encode_negint(9, buffer + size, sizeof buffer - size);
    expect(eq(hex(buffer, size), std::string("821901f429")));

    struct Seen {
        std::uint64_t array = 0, value = 0, negative = 0;
    } seen;
    cbor_callbacks callbacks = cbor_empty_callbacks;
    callbacks.array_start = [](void* context, std::uint64_t count) { static_cast<Seen*>(context)->array = count; };
    callbacks.uint16 = [](void* context, std::uint16_t value) { static_cast<Seen*>(context)->value = value; };
    callbacks.negint8 = [](void* context, std::uint8_t value) { static_cast<Seen*>(context)->negative = value; };
    for (std::size_t at = 0; at < size;) {
        const cbor_decoder_result step = cbor_stream_decode(buffer + at, size - at, &callbacks, &seen);
        expect(fatal(step.status == CBOR_DECODER_FINISHED));
        at += step.read;
    }
    expect(seen.array == 2 && seen.value == 500 && seen.negative == 9);
}};

UTest cbor_allocator{"an allocator of one's own", tag{"libcbor"}, [] {
    static int blocks = 0;
    cbor_set_allocs([](std::size_t size) { ++blocks; return std::malloc(size); },
                    [](void* pointer, std::size_t size) { if (!pointer) ++blocks; return std::realloc(pointer, size); },
                    [](void* pointer) { if (pointer) --blocks; std::free(pointer); });
    cbor_item_t* chunks = cbor_new_indefinite_string();
    expect(cbor_string_add_chunk(chunks, cbor_move(cbor_build_string("strea"))));
    expect(cbor_string_add_chunk(chunks, cbor_move(cbor_build_string("ming"))));
    expect(gt(blocks, 0));
    cbor_item_t* joined = cbor_copy_definite(chunks);
    expect(fatal(joined != nullptr));
    expect(eq(std::string_view(reinterpret_cast<const char*>(cbor_string_handle(joined)),
                               cbor_string_length(joined)),
              std::string_view("streaming")));
    cbor_decref(&joined);
    cbor_decref(&chunks);
    expect(eq(blocks, 0));
    cbor_set_allocs(std::malloc, std::realloc, std::free);
}};
