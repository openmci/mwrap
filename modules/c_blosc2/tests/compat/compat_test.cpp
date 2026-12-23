#include <blosc2.h>

#include <cstdint>
#include <cstring>
#include <string_view>
#include <vector>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.c-blosc2 compresses with its codecs and the zlib, lz4 and zstd it depends on", tag{"compat"}, [] {
    blosc2_init();
    expect(eq(std::string_view{blosc2_get_version_string()}.substr(0, 6), std::string_view{"3.10.1"}));
    std::vector<std::uint16_t> data(50'000, 7);
    const auto bytes = static_cast<std::int32_t>(data.size() * sizeof data[0]);
    std::vector<std::uint8_t> packed(bytes + BLOSC2_MAX_OVERHEAD);
    for (const std::uint8_t codec : {BLOSC_BLOSCLZ, BLOSC_LZ4, BLOSC_ZLIB, BLOSC_ZSTD}) {
        blosc2_cparams cparams = BLOSC2_CPARAMS_DEFAULTS;
        cparams.compcode = codec;
        cparams.typesize = sizeof data[0];
        blosc2_context* context = blosc2_create_cctx(cparams);
        const int size = blosc2_compress_ctx(context, data.data(), bytes, packed.data(),
                                             static_cast<std::int32_t>(packed.size()));
        expect(fatal(size > 0));
        expect(size < bytes / 10);
        std::vector<std::uint16_t> back(data.size());
        expect(eq(blosc2_decompress(packed.data(), size, back.data(), bytes), bytes));
        expect(back == data);
        blosc2_free_ctx(context);
    }
    blosc2_destroy();
}};
