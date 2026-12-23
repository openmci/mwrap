// One-shot and streaming round trips through the module.
#include <cstdint>
#include <string>
#include <vector>

#include <mwrap/brotli/macros.hpp>

import mcpplibs.mwrap.brotli;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::brotli::macros;

static_assert(macros::BROTLI_TRUE == 1 && macros::BROTLI_FALSE == 0);
static_assert(macros::BROTLI_MAKE_UINT64_T(1, 2) == 0x100000002ULL);

namespace {
std::vector<std::uint8_t> input() {
    std::vector<std::uint8_t> data(64 * 1024);
    for (std::size_t i = 0; i < data.size(); ++i) data[i] = static_cast<std::uint8_t>("mwrap brotli "[i % 13]);
    return data;
}
}  // namespace

UTest brotli_one_shot{"one-shot compress and decompress", tag{"brotli"}, [] {
    const auto data = input();
    std::vector<std::uint8_t> packed(BrotliEncoderMaxCompressedSize(data.size()));
    std::size_t packed_size = packed.size();
    expect(fatal(eq(BrotliEncoderCompress(macros::BROTLI_DEFAULT_QUALITY, macros::BROTLI_DEFAULT_WINDOW,
                                          macros::BROTLI_DEFAULT_MODE, data.size(), data.data(), &packed_size,
                                          packed.data()),
                    macros::BROTLI_TRUE)));
    expect(lt(packed_size, data.size() / 10));

    std::vector<std::uint8_t> back(data.size());
    std::size_t back_size = back.size();
    expect(fatal(BrotliDecoderDecompress(packed_size, packed.data(), &back_size, back.data())
                 == BROTLI_DECODER_RESULT_SUCCESS));
    expect(eq(back_size, data.size()));
    expect(back == data);
}};

UTest brotli_stream{"a stream decoded from small pieces", tag{"brotli"}, [] {
    const auto data = input();
    std::vector<std::uint8_t> packed(BrotliEncoderMaxCompressedSize(data.size()));
    std::size_t packed_size = packed.size();
    BrotliEncoderCompress(5, macros::BROTLI_DEFAULT_WINDOW, BROTLI_MODE_GENERIC, data.size(), data.data(),
                          &packed_size, packed.data());

    BrotliDecoderState* state = BrotliDecoderCreateInstance(nullptr, nullptr, nullptr);
    expect(fatal(state != nullptr));
    std::vector<std::uint8_t> back(data.size());
    const std::uint8_t* next_in = packed.data();
    std::uint8_t* next_out = back.data();
    std::size_t available_out = back.size(), fed = 0;
    BrotliDecoderResult result = BROTLI_DECODER_RESULT_NEEDS_MORE_INPUT;
    while (result == BROTLI_DECODER_RESULT_NEEDS_MORE_INPUT && fed < packed_size) {
        std::size_t available_in = packed_size - fed < 7 ? packed_size - fed : 7;
        fed += available_in;
        result = BrotliDecoderDecompressStream(state, &available_in, &next_in, &available_out, &next_out, nullptr);
    }
    expect(result == BROTLI_DECODER_RESULT_SUCCESS);
    expect(eq(BrotliDecoderIsFinished(state), macros::BROTLI_TRUE));
    expect(back == data);
    BrotliDecoderDestroyInstance(state);
}};

UTest brotli_errors{"corrupt input is an error with a named code", tag{"brotli"}, [] {
    const std::uint8_t junk[] = {0xff, 0xff, 0xff, 0xff, 0x00, 0x01};
    std::uint8_t out[64];
    BrotliDecoderState* state = BrotliDecoderCreateInstance(nullptr, nullptr, nullptr);
    const std::uint8_t* next_in = junk;
    std::uint8_t* next_out = out;
    std::size_t available_in = sizeof junk, available_out = sizeof out;
    expect(BrotliDecoderDecompressStream(state, &available_in, &next_in, &available_out, &next_out, nullptr)
           == BROTLI_DECODER_RESULT_ERROR);
    const BrotliDecoderErrorCode code = BrotliDecoderGetErrorCode(state);
    expect(lt(static_cast<int>(code), 0));
    expect(!std::string(BrotliDecoderErrorString(code)).empty());
    BrotliDecoderDestroyInstance(state);

    // The kept macro lists every code, the last one included.
#define COUNT_(PREFIX, NAME, CODE) +1
#define NONE_
    constexpr int codes = 0 BROTLI_DECODER_ERROR_CODES_LIST(COUNT_, NONE_);
#undef COUNT_
#undef NONE_
    static_assert(codes > 30);
    expect(eq(static_cast<int>(macros::BROTLI_LAST_ERROR_CODE), -31));
}};
