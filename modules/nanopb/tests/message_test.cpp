// A message as the generator describes it, bound with PB_BIND, encoded and decoded through the module.
#include <mwrap/nanopb/macros.hpp>
#include <cstddef>
#include <cstring>
#include <string>

#include "reading.pb.h"

import mcpplibs.mwrap.nanopb;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

PB_BIND(Reading, Reading, AUTO)

namespace {
std::string hex(const pb_byte_t* data, std::size_t size) {
    std::string out;
    for (std::size_t i = 0; i < size; ++i) {
        out += "0123456789abcdef"[data[i] >> 4];
        out += "0123456789abcdef"[data[i] & 15];
    }
    return out;
}

Reading sample() {
    Reading reading = Reading_init_zero;
    reading.id = 150;
    reading.has_name = true;
    std::memcpy(reading.name, "ab", 3);
    reading.values_count = 2;
    reading.values[0] = 1;
    reading.values[1] = 300;
    return reading;
}
}  // namespace

UTest nanopb_round_trip{"a message is encoded to the protobuf wire format and back", tag{"nanopb"}, [] {
    const Reading reading = sample();
    pb_byte_t buffer[64];
    pb_ostream_t out = pb_ostream_from_buffer(buffer, sizeof buffer);
    expect(fatal(pb_encode(&out, Reading_fields, &reading))) << PB_GET_ERROR(&out);
    expect(eq(hex(buffer, out.bytes_written), std::string("089601120261621a0301ac02")));
    std::size_t size = 0;
    expect(pb_get_encoded_size(&size, Reading_fields, &reading));
    expect(eq(size, out.bytes_written));

    Reading decoded = Reading_init_zero;
    pb_istream_t in = pb_istream_from_buffer(buffer, out.bytes_written);
    expect(fatal(pb_decode(&in, Reading_fields, &decoded))) << PB_GET_ERROR(&in);
    expect(eq(decoded.id, 150));
    expect(decoded.has_name);
    expect(eq(std::string(decoded.name), std::string("ab")));
    expect(fatal(decoded.values_count == 2));
    expect(eq(decoded.values[1], 300u));

    pb_ostream_t prefixed = pb_ostream_from_buffer(buffer, sizeof buffer);
    expect(pb_encode_ex(&prefixed, Reading_fields, &reading, mcpplibs::mwrap::nanopb::macros::PB_ENCODE_DELIMITED));
    expect(eq(prefixed.bytes_written, out.bytes_written + 1));
    expect(eq(buffer[0], static_cast<pb_byte_t>(out.bytes_written)));
}};

UTest nanopb_errors{"a missing required field and a buffer too small are errors", tag{"nanopb"}, [] {
    Reading decoded = Reading_init_zero;
    const pb_byte_t without_id[] = {0x12, 0x01, 'x'};
    pb_istream_t in = pb_istream_from_buffer(without_id, sizeof without_id);
    expect(!pb_decode(&in, Reading_fields, &decoded));
    expect(eq(std::string(PB_GET_ERROR(&in)), std::string("missing required field")));

    const Reading reading = sample();
    pb_byte_t small[4];
    pb_ostream_t out = pb_ostream_from_buffer(small, sizeof small);
    expect(!pb_encode(&out, Reading_fields, &reading));
    expect(eq(std::string(PB_GET_ERROR(&out)), std::string("stream full")));
}};

UTest nanopb_fields{"the fields of a descriptor are walked", tag{"nanopb"}, [] {
    Reading reading = sample();
    pb_field_iter_t field;
    expect(fatal(pb_field_iter_begin(&field, Reading_fields, &reading)));
    expect(eq(field.tag, 1u));
    expect(eq(PB_LTYPE(field.type), PB_LTYPE_VARINT));
    expect(eq(PB_HTYPE(field.type), PB_HTYPE_REQUIRED));
    expect(pb_field_iter_next(&field));
    expect(eq(PB_LTYPE(field.type), PB_LTYPE_STRING));
    expect(pb_field_iter_find(&field, 3));
    expect(eq(PB_HTYPE(field.type), PB_HTYPE_REPEATED));
    expect(eq(Reading_msg.field_count, 3u));
    expect(eq(pb_membersize(Reading, name), 16uz));
    expect(eq(pb_arraysize(Reading, values), 8uz));
}};
