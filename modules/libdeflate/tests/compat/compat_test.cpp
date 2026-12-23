// compat.libdeflate through <libdeflate.h>.
#include <cstring>

#include <libdeflate.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_round_trip{"a gzip round trip and a checksum", tag{"compat"}, [] {
    expect(eq(libdeflate_crc32(0, "123456789", 9), 0xCBF43926u));
    libdeflate_compressor* c = libdeflate_alloc_compressor(LIBDEFLATE_VERSION_MAJOR * 6);
    libdeflate_decompressor* d = libdeflate_alloc_decompressor();
    expect(fatal(c != nullptr && d != nullptr));
    const char text[] = "compat.libdeflate compat.libdeflate compat.libdeflate";
    unsigned char packed[128];
    char back[sizeof text];
    const auto size = libdeflate_gzip_compress(c, text, sizeof text, packed, sizeof packed);
    expect(fatal(size != 0));
    expect(libdeflate_gzip_decompress(d, packed, size, back, sizeof back, nullptr) == LIBDEFLATE_SUCCESS);
    expect(std::memcmp(back, text, sizeof text) == 0);
    libdeflate_free_compressor(c);
    libdeflate_free_decompressor(d);
}};
