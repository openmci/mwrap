#include <pb_decode.h>
#include <pb_encode.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.nanopb writes and reads a field through its headers", tag{"compat"}, [] {
    pb_byte_t buffer[16];
    pb_ostream_t out = pb_ostream_from_buffer(buffer, sizeof buffer);
    expect(pb_encode_tag(&out, PB_WT_VARINT, 1));
    expect(pb_encode_varint(&out, 150));
    expect(eq(out.bytes_written, 3uz));
    expect(buffer[0] == 0x08 && buffer[1] == 0x96 && buffer[2] == 0x01);
    pb_istream_t in = pb_istream_from_buffer(buffer, out.bytes_written);
    pb_wire_type_t wire{};
    std::uint32_t tag = 0;
    bool end = false;
    std::uint64_t value = 0;
    expect(pb_decode_tag(&in, &wire, &tag, &end));
    expect(pb_decode_varint(&in, &value));
    expect(tag == 1 && value == 150);
}};
