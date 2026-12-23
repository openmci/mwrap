// libbzip2 through the module: a known stream, both directions in one call and piece by piece, and .bz2 files.
#include <algorithm>
#include <array>
#include <cstdio>
#include <filesystem>
#include <string>
#include <vector>

import mcpplibs.mwrap.bzip2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::bzip2::macros;

static_assert(macros::BZ_OK == 0 && macros::BZ_STREAM_END == 4 && macros::BZ_DATA_ERROR_MAGIC == -5);
static_assert(macros::BZ_RUN == 0 && macros::BZ_FINISH == 2 && macros::BZ_MAX_UNUSED == 5000);

namespace {
std::string sample() {
    std::string text;
    for (int i = 0; i < 4000; ++i) text += "line " + std::to_string(i % 97) + " of the sample\n";
    return text;
}

std::string compress(std::string input) {
    std::string out(input.size() + input.size() / 100 + 600, '\0');
    unsigned size = static_cast<unsigned>(out.size());
    const int status = BZ2_bzBuffToBuffCompress(out.data(), &size, input.data(),
                                                static_cast<unsigned>(input.size()), 9, 0, 0);
    expect(fatal(eq(status, macros::BZ_OK)));
    out.resize(size);
    return out;
}
}  // namespace

UTest known_stream{"the stream of an empty input is the fixed 14 bytes", tag{"bzip2"}, [] {
    const std::string expected("BZh9\x17\x72\x45\x38\x50\x90\x00\x00\x00\x00", 14);
    expect(eq(compress(""), expected));
    expect(contains(std::string(BZ2_bzlibVersion()), "1.0.8"));
}};

UTest round_trip{"a buffer compresses and decompresses", tag{"bzip2"}, [] {
    const std::string text = sample();
    std::string packed = compress(text);
    expect(lt(packed.size(), text.size() / 8));
    std::string back(text.size(), '\0');
    unsigned size = static_cast<unsigned>(back.size());
    expect(eq(BZ2_bzBuffToBuffDecompress(back.data(), &size, packed.data(),
                                         static_cast<unsigned>(packed.size()), 0, 0), macros::BZ_OK));
    back.resize(size);
    expect(eq(back, text));
}};

UTest streaming{"a bz_stream takes its input and gives its output in pieces", tag{"bzip2"}, [] {
    std::string text = sample();
    std::string packed;
    std::array<char, 64> piece{};

    bz_stream deflate{};
    expect(fatal(eq(BZ2_bzCompressInit(&deflate, 1, 0, 0), macros::BZ_OK)));
    std::size_t at = 0;
    int status = macros::BZ_RUN_OK;
    while (status != macros::BZ_STREAM_END) {
        if (deflate.avail_in == 0 && at < text.size()) {
            const std::size_t n = std::min<std::size_t>(1000, text.size() - at);
            deflate.next_in = text.data() + at;
            deflate.avail_in = static_cast<unsigned>(n);
            at += n;
        }
        deflate.next_out = piece.data();
        deflate.avail_out = piece.size();
        status = BZ2_bzCompress(&deflate, at < text.size() ? macros::BZ_RUN : macros::BZ_FINISH);
        expect(fatal(status == macros::BZ_RUN_OK || status == macros::BZ_FINISH_OK || status == macros::BZ_STREAM_END));
        packed.append(piece.data(), piece.size() - deflate.avail_out);
    }
    expect(eq(deflate.total_in_lo32, static_cast<unsigned>(text.size())));
    BZ2_bzCompressEnd(&deflate);

    bz_stream inflate{};
    expect(fatal(eq(BZ2_bzDecompressInit(&inflate, 0, 1), macros::BZ_OK)));
    inflate.next_in = packed.data();
    inflate.avail_in = static_cast<unsigned>(packed.size());
    std::string back;
    do {
        inflate.next_out = piece.data();
        inflate.avail_out = piece.size();
        status = BZ2_bzDecompress(&inflate);
        expect(fatal(status == macros::BZ_OK || status == macros::BZ_STREAM_END));
        back.append(piece.data(), piece.size() - inflate.avail_out);
    } while (status != macros::BZ_STREAM_END);
    BZ2_bzDecompressEnd(&inflate);
    expect(eq(back, text));
}};

UTest files{"a .bz2 file is written and read, by name and over a FILE", tag{"bzip2"}, [] {
    const std::string text = sample();
    const std::string path = (std::filesystem::temp_directory_path() / "mwrap-bzip2-test.bz2").string();

    BZFILE* out = BZ2_bzopen(path.c_str(), "wb9");
    expect(fatal(out != nullptr));
    std::string copy = text;
    expect(eq(BZ2_bzwrite(out, copy.data(), static_cast<int>(copy.size())), static_cast<int>(copy.size())));
    BZ2_bzclose(out);

    std::FILE* file = std::fopen(path.c_str(), "rb");
    expect(fatal(file != nullptr));
    int error = 0;
    BZFILE* in = BZ2_bzReadOpen(&error, file, 0, 0, nullptr, 0);
    expect(fatal(eq(error, macros::BZ_OK)));
    std::string back;
    std::vector<char> chunk(4096);
    while (error == macros::BZ_OK) {
        const int n = BZ2_bzRead(&error, in, chunk.data(), static_cast<int>(chunk.size()));
        if (n > 0) back.append(chunk.data(), static_cast<std::size_t>(n));
    }
    expect(eq(error, macros::BZ_STREAM_END));
    BZ2_bzReadClose(&error, in);
    std::fclose(file);
    expect(eq(back, text));
    std::filesystem::remove(path);
}};

UTest errors{"bad input and a small buffer are error codes", tag{"bzip2"}, [] {
    std::string out(16, '\0');
    unsigned size = static_cast<unsigned>(out.size());
    std::string junk = "this is not a bzip2 stream";
    expect(eq(BZ2_bzBuffToBuffDecompress(out.data(), &size, junk.data(),
                                         static_cast<unsigned>(junk.size()), 0, 0), macros::BZ_DATA_ERROR_MAGIC));
    std::string packed = compress(sample());
    size = static_cast<unsigned>(out.size());
    expect(eq(BZ2_bzBuffToBuffDecompress(out.data(), &size, packed.data(),
                                         static_cast<unsigned>(packed.size()), 0, 0), macros::BZ_OUTBUFF_FULL));
}};
