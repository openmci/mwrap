// Known bytes, round trips and error returns through the module.
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.snappy;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::snappy::macros;
namespace constants = mcpplibs::mwrap::snappy;

static_assert(macros::SNAPPY_VERSION == 0x010301);
static_assert(macros::SNAPPY_MIN_COMPRESSION_LEVEL == snappy::CompressionOptions::MinCompressionLevel());
static_assert(macros::SNAPPY_MAX_COMPRESSION_LEVEL == snappy::CompressionOptions::MaxCompressionLevel());
static_assert(constants::kBlockSize == (std::size_t{1} << constants::kBlockLog));

namespace {
std::string text() {
    std::string out;
    for (int i = 0; i < 5000; ++i) out += "snappy keeps repeated text short; line " + std::to_string(i % 17) + "\n";
    return out;
}
}  // namespace

UTest snappy_known_bytes{"the format of a short literal", tag{"api"}, [] {
    std::string packed;
    const std::size_t size = snappy::Compress("hello", 5, &packed);
    expect(eq(size, packed.size()));
    // The length as a varint, a literal tag for five bytes, the bytes.
    expect(eq(packed, std::string{"\x05\x10hello"}));
    std::size_t length = 0;
    expect(fatal(snappy::GetUncompressedLength(packed.data(), packed.size(), &length)));
    expect(eq(length, 5u));
}};

UTest snappy_round_trip{"a long text, both levels, several blocks", tag{"api"}, [] {
    const std::string input = text();
    expect(gt(input.size(), constants::kBlockSize));
    for (int level : {1, 2}) {
        std::string packed, back;
        snappy::Compress(input.data(), input.size(), &packed, snappy::CompressionOptions{level});
        expect(lt(packed.size(), input.size() / 8));
        expect(le(packed.size(), snappy::MaxCompressedLength(input.size())));
        expect(snappy::IsValidCompressedBuffer(packed.data(), packed.size()));
        expect(fatal(snappy::Uncompress(packed.data(), packed.size(), &back)));
        expect(back == input);
    }
}};

UTest snappy_raw{"raw buffers and a reused context", tag{"api"}, [] {
    const std::string input = text();
    snappy::CompressionContext context;
    std::vector<char> packed(snappy::MaxCompressedLength(input.size()));
    std::vector<char> back(input.size());
    for (int round = 0; round < 3; ++round) {
        std::size_t packed_size = 0;
        snappy::RawCompress(input.data(), input.size(), packed.data(), &packed_size,
                            snappy::CompressionOptions{}, &context);
        expect(fatal(snappy::RawUncompress(packed.data(), packed_size, back.data())));
        expect(eq(std::string_view(back.data(), back.size()), std::string_view(input)));
        // Cut short, the stream is rejected.
        expect(!snappy::IsValidCompressedBuffer(packed.data(), packed_size / 2));
    }
}};

namespace {
// A sink and a source of the program's own.
struct StringSink : snappy::Sink {
    std::string out;
    void Append(const char* bytes, std::size_t n) override { out.append(bytes, n); }
};
}  // namespace

UTest snappy_streams{"from a source into a sink", tag{"api"}, [] {
    const std::string input = text();
    snappy::ByteArraySource source{input.data(), input.size()};
    StringSink packed;
    const std::size_t written = snappy::Compress(&source, &packed);
    expect(eq(written, packed.out.size()));
    snappy::ByteArraySource again{packed.out.data(), packed.out.size()};
    StringSink back;
    expect(fatal(snappy::Uncompress(&again, &back)));
    expect(back.out == input);
}};

UTest snappy_c{"the C interface and its status codes", tag{"c"}, [] {
    const std::string input = text();
    std::vector<char> packed(snappy_max_compressed_length(input.size()));
    std::size_t packed_size = packed.size();
    expect(fatal(snappy_compress_with_level(input.data(), input.size(), macros::SNAPPY_MAX_COMPRESSION_LEVEL,
                                            packed.data(), &packed_size) == SNAPPY_OK));
    expect(snappy_validate_compressed_buffer(packed.data(), packed_size) == SNAPPY_OK);
    std::size_t length = 0;
    expect(snappy_uncompressed_length(packed.data(), packed_size, &length) == SNAPPY_OK);
    expect(eq(length, input.size()));
    std::vector<char> back(length);
    std::size_t small = 10;
    expect(snappy_uncompress(packed.data(), packed_size, back.data(), &small) == SNAPPY_BUFFER_TOO_SMALL);
    expect(snappy_uncompress(packed.data(), packed_size, back.data(), &length) == SNAPPY_OK);
    expect(eq(std::string_view(back.data(), length), std::string_view(input)));
    expect(snappy_validate_compressed_buffer("\xff\xff\xff", 3) == SNAPPY_INVALID_INPUT);
    snappy_status status = snappy_compress(input.data(), input.size(), packed.data(), &small);
    expect(status == SNAPPY_BUFFER_TOO_SMALL);
}};
