// The wire format by hand through the module: tags, varints, strings, a stream of one's own.
#include <cstddef>
#include <cstdint>
#include <string>

import mcpplibs.mwrap.nanopb;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::nanopb::macros;

static_assert(macros::PB_LTYPE_STRING == 0x07 && macros::PB_PROTO_HEADER_VERSION == 40);
static_assert(macros::PB_ATYPE(0x97) == macros::PB_ATYPE_POINTER && macros::PB_HTYPE(0x97) == 0x10);
static_assert(macros::PB_LTYPE_IS_SUBMSG(0x08) && !macros::PB_LTYPE_IS_SUBMSG(0x07));

namespace {
std::string written;

bool append(pb_ostream_t*, const pb_byte_t* data, std::size_t count) {
    written.append(reinterpret_cast<const char*>(data), count);
    return true;
}
}  // namespace

UTest nanopb_wire{"tags and values are written and read one by one", tag{"nanopb"}, [] {
    written.clear();
    pb_ostream_t out = macros::PB_OSTREAM_SIZING;
    out.callback = append;
    out.max_size = 100;
    expect(pb_encode_tag(&out, PB_WT_VARINT, 1));
    expect(pb_encode_varint(&out, 150));
    expect(pb_encode_tag(&out, PB_WT_STRING, 2));
    expect(pb_encode_string(&out, reinterpret_cast<const pb_byte_t*>("testing"), 7));
    expect(pb_encode_tag(&out, PB_WT_VARINT, 3));
    expect(pb_encode_svarint(&out, -2));
    const std::uint32_t fixed = 0x01020304;
    expect(pb_encode_tag(&out, PB_WT_32BIT, 4));
    expect(pb_encode_fixed32(&out, &fixed));
    expect(eq(written, std::string("\x08\x96\x01\x12\x07testing\x18\x03\x25\x04\x03\x02\x01")));
    expect(eq(out.bytes_written, written.size()));

    pb_istream_t in = pb_istream_from_buffer(reinterpret_cast<const pb_byte_t*>(written.data()), written.size());
    pb_wire_type_t wire{};
    std::uint32_t tag = 0;
    bool end = false;
    expect(pb_decode_tag(&in, &wire, &tag, &end));
    std::uint64_t value = 0;
    expect(pb_decode_varint(&in, &value));
    expect(tag == 1 && wire == PB_WT_VARINT && value == 150);
    expect(pb_decode_tag(&in, &wire, &tag, &end));
    expect(pb_skip_field(&in, wire));
    expect(pb_decode_tag(&in, &wire, &tag, &end));
    std::int64_t signed_value = 0;
    expect(pb_decode_svarint(&in, &signed_value));
    expect(tag == 3 && signed_value == -2);
    expect(pb_decode_tag(&in, &wire, &tag, &end));
    std::uint32_t read_fixed = 0;
    expect(pb_decode_fixed32(&in, &read_fixed));
    expect(tag == 4 && read_fixed == fixed);
    expect(!pb_decode_tag(&in, &wire, &tag, &end) && end);
    expect(eq(in.bytes_left, 0uz));
    pb_istream_t fresh = macros::PB_ISTREAM_EMPTY;
    expect(eq(std::string(macros::PB_GET_ERROR(&fresh)), std::string("(none)")));
    macros::PB_SET_ERROR(&fresh, "first");
    macros::PB_SET_ERROR(&fresh, "second");  // the first message stays
    expect(eq(std::string(macros::PB_GET_ERROR(&fresh)), std::string("first")));
}};

UTest nanopb_substream{"a length-delimited field is read as a stream of its own", tag{"nanopb"}, [] {
    const pb_byte_t data[] = {0x03, 0x08, 0x96, 0x01, 0x7F};
    pb_istream_t in = pb_istream_from_buffer(data, sizeof data);
    pb_istream_t sub = macros::PB_ISTREAM_EMPTY;
    expect(fatal(pb_make_string_substream(&in, &sub)));
    expect(eq(sub.bytes_left, 3uz));
    pb_byte_t head = 0;
    expect(pb_read(&sub, &head, 1));
    expect(head == 0x08);
    expect(pb_close_string_substream(&in, &sub));  // skips what was not read
    expect(eq(in.bytes_left, 1uz));
    expect(macros::PB_BYTES_ARRAY_T_ALLOCSIZE(10) >= 10 + sizeof(pb_size_t));
}};
