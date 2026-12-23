// Checksums against known values, round trips in the three formats, and the error results.
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libdeflate;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libdeflate::macros;

static_assert(macros::LIBDEFLATE_VERSION_MAJOR == 1 && macros::LIBDEFLATE_VERSION_MINOR == 27);

namespace {
std::vector<std::uint8_t> input() {
    std::vector<std::uint8_t> data(100000);
    for (std::size_t i = 0; i < data.size(); ++i) data[i] = static_cast<std::uint8_t>("mwrap libdeflate "[i % 17]);
    return data;
}

using compress_t = std::size_t (*)(libdeflate_compressor*, const void*, std::size_t, void*, std::size_t);
using bound_t = std::size_t (*)(libdeflate_compressor*, std::size_t);
using decompress_t = libdeflate_result (*)(libdeflate_decompressor*, const void*, std::size_t, void*, std::size_t,
                                           std::size_t*, std::size_t*);

void round_trip(compress_t compress, bound_t bound, decompress_t decompress, int level) {
    const auto data = input();
    libdeflate_compressor* c = libdeflate_alloc_compressor(level);
    libdeflate_decompressor* d = libdeflate_alloc_decompressor();
    expect(fatal(c != nullptr && d != nullptr));
    std::vector<std::uint8_t> packed(bound(c, data.size()));
    const std::size_t size = compress(c, data.data(), data.size(), packed.data(), packed.size());
    expect(fatal(size != 0));
    if (level > 0) expect(lt(size, data.size() / 20));
    else expect(gt(size, data.size()));

    std::vector<std::uint8_t> back(data.size());
    std::size_t used = 0, produced = 0;
    expect(decompress(d, packed.data(), size, back.data(), back.size(), &used, &produced) == LIBDEFLATE_SUCCESS);
    expect(eq(used, size));
    expect(eq(produced, data.size()));
    expect(back == data);

    // One byte less room than the data needs.
    expect(decompress(d, packed.data(), size, back.data(), back.size() - 1, &used, &produced)
           == LIBDEFLATE_INSUFFICIENT_SPACE);
    libdeflate_free_compressor(c);
    libdeflate_free_decompressor(d);
}
}  // namespace

UTest checksums{"CRC-32 and Adler-32 of known strings", tag{"libdeflate"}, [] {
    expect(eq(libdeflate_crc32(0, "123456789", 9), 0xCBF43926u));
    expect(eq(libdeflate_adler32(1, "Wikipedia", 9), 0x11E60398u));
    // In two pieces.
    expect(eq(libdeflate_crc32(libdeflate_crc32(0, "1234", 4), "56789", 5), 0xCBF43926u));
}};

UTest deflate_format{"raw DEFLATE round trips at levels 0, 6 and 12", tag{"libdeflate"}, [] {
    for (int level : {0, 6, 12})
        round_trip(libdeflate_deflate_compress, libdeflate_deflate_compress_bound, libdeflate_deflate_decompress_ex, level);
}};

UTest zlib_format{"a zlib stream round trips", tag{"libdeflate"}, [] {
    round_trip(libdeflate_zlib_compress, libdeflate_zlib_compress_bound, libdeflate_zlib_decompress_ex, 9);
}};

UTest gzip_format{"a gzip stream round trips and starts with its magic", tag{"libdeflate"}, [] {
    round_trip(libdeflate_gzip_compress, libdeflate_gzip_compress_bound, libdeflate_gzip_decompress_ex, 1);
    libdeflate_compressor* c = libdeflate_alloc_compressor(6);
    std::uint8_t packed[64];
    const std::size_t size = libdeflate_gzip_compress(c, "hello", 5, packed, sizeof packed);
    expect(fatal(size > 18));
    expect(packed[0] == 0x1f && packed[1] == 0x8b && packed[2] == 8);
    libdeflate_free_compressor(c);
}};

UTest known_stream{"a stream written by zlib is read, and damage is an error", tag{"libdeflate"}, [] {
    // zlib's compress() of "hello".
    std::uint8_t stream[] = {0x78, 0x9c, 0xcb, 0x48, 0xcd, 0xc9, 0xc9, 0x07, 0x00, 0x06, 0x2c, 0x02, 0x15};
    char out[5];
    libdeflate_decompressor* d = libdeflate_alloc_decompressor();
    std::size_t produced = 0;
    expect(libdeflate_zlib_decompress(d, stream, sizeof stream, out, sizeof out, &produced) == LIBDEFLATE_SUCCESS);
    expect(eq(std::string(out, produced), std::string("hello")));
    char more[16];
    expect(libdeflate_zlib_decompress(d, stream, sizeof stream, more, sizeof more, nullptr) == LIBDEFLATE_SHORT_OUTPUT);
    stream[12] ^= 1;  // the Adler-32
    expect(libdeflate_zlib_decompress(d, stream, sizeof stream, out, sizeof out, &produced) == LIBDEFLATE_BAD_DATA);
    libdeflate_free_decompressor(d);
    expect(libdeflate_alloc_compressor(13) == nullptr);
}};

namespace {
int allocations = 0, frees = 0;
void* counting_malloc(std::size_t n) { ++allocations; return std::malloc(n); }
void counting_free(void* p) { if (p) ++frees; std::free(p); }
}  // namespace

UTest allocator{"a compressor with its own allocator", tag{"libdeflate"}, [] {
    libdeflate_options options{};
    options.sizeof_options = sizeof options;
    options.malloc_func = counting_malloc;
    options.free_func = counting_free;
    libdeflate_compressor* c = libdeflate_alloc_compressor_ex(6, &options);
    libdeflate_decompressor* d = libdeflate_alloc_decompressor_ex(&options);
    expect(fatal(c != nullptr && d != nullptr));
    libdeflate_free_compressor(c);
    libdeflate_free_decompressor(d);
    expect(eq(allocations, 2));
    expect(eq(frees, 2));
}};
