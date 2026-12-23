// Lossless round trips of an image, through memory streams and a file.
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <string>
#include <vector>

import mcpplibs.mwrap.openjpeg;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::openjpeg::macros;

static_assert(macros::OPJ_TRUE == 1 && macros::OPJ_FALSE == 0);
static_assert(macros::OPJ_IS_CINEMA(macros::OPJ_PROFILE_CINEMA_4K) && !macros::OPJ_IS_CINEMA(macros::OPJ_PROFILE_0));
static_assert(macros::OPJ_IS_IMF(macros::OPJ_PROFILE_IMF_4K)
              && macros::OPJ_GET_IMF_PROFILE(macros::OPJ_PROFILE_IMF_4K | 0x12) == macros::OPJ_PROFILE_IMF_4K);

namespace {
constexpr int width = 61, height = 47;

int sample(int component, int x, int y) { return (x * 4 + y * 3 + component * 71) % 256; }

opj_image_t* make_image(int components) {
    std::vector<opj_image_cmptparm_t> parameters(static_cast<std::size_t>(components));
    for (auto& p : parameters) {
        p = {};
        p.dx = p.dy = 1;
        p.w = width;
        p.h = height;
        p.prec = 8;
    }
    opj_image_t* image = opj_image_create(static_cast<OPJ_UINT32>(components), parameters.data(),
                                          components == 3 ? OPJ_CLRSPC_SRGB : OPJ_CLRSPC_GRAY);
    expect(fatal(image != nullptr));
    image->x1 = width;
    image->y1 = height;
    for (int c = 0; c < components; ++c)
        for (int y = 0; y < height; ++y)
            for (int x = 0; x < width; ++x) image->comps[c].data[y * width + x] = sample(c, x, y);
    return image;
}

bool matches(const opj_image_t* image, int components) {
    if (image->numcomps != static_cast<OPJ_UINT32>(components)) return false;
    for (int c = 0; c < components; ++c) {
        if (image->comps[c].w != width || image->comps[c].h != height) return false;
        for (int y = 0; y < height; ++y)
            for (int x = 0; x < width; ++x)
                if (image->comps[c].data[y * width + x] != sample(c, x, y)) return false;
    }
    return true;
}

// A stream over a vector of bytes.
struct Memory {
    std::vector<std::uint8_t> bytes;
    std::size_t at = 0;
};
OPJ_SIZE_T read_bytes(void* out, OPJ_SIZE_T count, void* user) {
    auto& m = *static_cast<Memory*>(user);
    if (m.at >= m.bytes.size()) return static_cast<OPJ_SIZE_T>(-1);
    const std::size_t n = std::min<std::size_t>(count, m.bytes.size() - m.at);
    std::memcpy(out, m.bytes.data() + m.at, n);
    m.at += n;
    return n;
}
OPJ_SIZE_T write_bytes(void* in, OPJ_SIZE_T count, void* user) {
    auto& m = *static_cast<Memory*>(user);
    if (m.at + count > m.bytes.size()) m.bytes.resize(m.at + count);
    std::memcpy(m.bytes.data() + m.at, in, count);
    m.at += count;
    return count;
}
OPJ_OFF_T skip_bytes(OPJ_OFF_T count, void* user) {
    static_cast<Memory*>(user)->at += static_cast<std::size_t>(count);
    return count;
}
OPJ_BOOL seek_bytes(OPJ_OFF_T to, void* user) {
    static_cast<Memory*>(user)->at = static_cast<std::size_t>(to);
    return macros::OPJ_TRUE;
}
opj_stream_t* memory_stream(Memory& memory, bool input) {
    opj_stream_t* stream = opj_stream_default_create(input ? macros::OPJ_STREAM_READ : macros::OPJ_STREAM_WRITE);
    expect(fatal(stream != nullptr));
    opj_stream_set_user_data(stream, &memory, nullptr);
    opj_stream_set_user_data_length(stream, memory.bytes.size());
    opj_stream_set_read_function(stream, read_bytes);
    opj_stream_set_write_function(stream, write_bytes);
    opj_stream_set_skip_function(stream, skip_bytes);
    opj_stream_set_seek_function(stream, seek_bytes);
    return stream;
}

void encode(OPJ_CODEC_FORMAT format, opj_stream_t* stream, int components, int threads) {
    opj_image_t* image = make_image(components);
    opj_cparameters_t parameters;
    opj_set_default_encoder_parameters(&parameters);
    parameters.numresolution = 4;
    parameters.tcp_numlayers = 1;
    parameters.tcp_rates[0] = 0;  // lossless
    parameters.cp_disto_alloc = 1;
    opj_codec_t* codec = opj_create_compress(format);
    expect(fatal(codec != nullptr));
    expect(fatal(opj_setup_encoder(codec, &parameters, image) == macros::OPJ_TRUE));
    if (threads) expect(opj_codec_set_threads(codec, threads) == macros::OPJ_TRUE);
    expect(fatal(opj_start_compress(codec, image, stream) == macros::OPJ_TRUE));
    expect(fatal(opj_encode(codec, stream) == macros::OPJ_TRUE));
    expect(fatal(opj_end_compress(codec, stream) == macros::OPJ_TRUE));
    opj_destroy_codec(codec);
    opj_image_destroy(image);
}

void decode(OPJ_CODEC_FORMAT format, opj_stream_t* stream, int components) {
    opj_dparameters_t parameters;
    opj_set_default_decoder_parameters(&parameters);
    opj_codec_t* codec = opj_create_decompress(format);
    expect(fatal(codec != nullptr));
    expect(fatal(opj_setup_decoder(codec, &parameters) == macros::OPJ_TRUE));
    opj_image_t* image = nullptr;
    expect(fatal(opj_read_header(stream, codec, &image) == macros::OPJ_TRUE));
    expect(fatal(opj_decode(codec, stream, image) == macros::OPJ_TRUE));
    expect(opj_end_decompress(codec, stream) == macros::OPJ_TRUE);
    expect(matches(image, components));
    opj_image_destroy(image);
    opj_destroy_codec(codec);
}
}  // namespace

UTest codestream{"a grayscale J2K codestream in memory is lossless", tag{"openjpeg"}, [] {
    Memory memory;
    opj_stream_t* out = memory_stream(memory, false);
    encode(OPJ_CODEC_J2K, out, 1, 0);
    opj_stream_destroy(out);
    expect(fatal(memory.bytes.size() > 4));
    expect(memory.bytes[0] == 0xff && memory.bytes[1] == 0x4f) << "the SOC marker";

    memory.at = 0;
    opj_stream_t* in = memory_stream(memory, true);
    decode(OPJ_CODEC_J2K, in, 1);
    opj_stream_destroy(in);
}};

UTest jp2_file{"a colour JP2 file, with the thread pool", tag{"openjpeg"}, [] {
    const std::string path = (std::filesystem::temp_directory_path() / "mwrap_openjpeg_test.jp2").string();
    opj_stream_t* out = opj_stream_create_default_file_stream(path.c_str(), macros::OPJ_STREAM_WRITE);
    expect(fatal(out != nullptr));
    expect(opj_has_thread_support() == macros::OPJ_TRUE);
    expect(ge(opj_get_num_cpus(), 1));
    encode(OPJ_CODEC_JP2, out, 3, 2);
    opj_stream_destroy(out);

    opj_stream_t* in = opj_stream_create_default_file_stream(path.c_str(), macros::OPJ_STREAM_READ);
    expect(fatal(in != nullptr));
    decode(OPJ_CODEC_JP2, in, 3);
    opj_stream_destroy(in);
    ::remove(path.c_str());
}};

namespace {
int errors = 0;
void count_error(const char*, void*) { ++errors; }
}  // namespace

UTest damaged{"bytes that are not JPEG 2000 are refused, with a message", tag{"openjpeg"}, [] {
    Memory memory;
    memory.bytes.assign(64, 0x55);
    opj_stream_t* in = memory_stream(memory, true);
    opj_codec_t* codec = opj_create_decompress(OPJ_CODEC_J2K);
    expect(opj_set_error_handler(codec, count_error, nullptr) == macros::OPJ_TRUE);
    opj_dparameters_t parameters;
    opj_set_default_decoder_parameters(&parameters);
    expect(opj_setup_decoder(codec, &parameters) == macros::OPJ_TRUE);
    opj_image_t* image = nullptr;
    expect(opj_read_header(in, codec, &image) == macros::OPJ_FALSE);
    expect(errors > 0);
    opj_image_destroy(image);
    opj_destroy_codec(codec);
    opj_stream_destroy(in);
    expect(eq(std::string(opj_version()), std::string("2.5.4")));
}};
