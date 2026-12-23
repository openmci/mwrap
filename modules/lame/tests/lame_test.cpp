// A sine wave is encoded, the frames' headers are read, and dr_mp3 decodes the stream back: the signal must
// come out again, after the codec's delay.
#include <cmath>
#include <cstdint>
#include <cstring>
#include <string_view>
#include <vector>

#include <dr_mp3.h>

import mcpplibs.mwrap.lame;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::lame::macros;

static_assert(macros::LAME_MAXMP3BUFFER == 16384 + macros::LAME_MAXALBUMART);

namespace {
constexpr int rate = 44100;
constexpr int frames = rate;  // one second

std::vector<short> sine(int channels) {
    std::vector<short> pcm(static_cast<std::size_t>(frames) * channels);
    for (int i = 0; i < frames; ++i)
        for (int c = 0; c < channels; ++c)
            pcm[static_cast<std::size_t>(i) * channels + c] =
                static_cast<short>(12000 * std::sin(2 * 3.14159265358979323846 * (c ? 1000 : 440) * i / rate));
    return pcm;
}

std::vector<unsigned char> encode(lame_t lame, std::vector<short>& pcm, int channels) {
    std::vector<unsigned char> out(static_cast<std::size_t>(frames) * 2 + 8192);
    const int first = channels == 2
        ? lame_encode_buffer_interleaved(lame, pcm.data(), frames, out.data(), static_cast<int>(out.size()))
        : lame_encode_buffer(lame, pcm.data(), pcm.data(), frames, out.data(), static_cast<int>(out.size()));
    if (first < 0) return {};
    const int last = lame_encode_flush(lame, out.data() + first, static_cast<int>(out.size()) - first);
    if (last < 0) return {};
    out.resize(static_cast<std::size_t>(first + last));
    return out;
}

// The largest normalized correlation of the decoded channel with the input over the delays a codec adds.
double correlation(const float* decoded, std::uint64_t count, const std::vector<short>& pcm, int channels,
                   int channel) {
    double best = 0;
    for (int delay = 0; delay < 3000; ++delay) {
        double ab = 0, aa = 0, bb = 0;
        for (int i = 4000; i < frames - 4000 && static_cast<std::uint64_t>(i + delay) < count; ++i) {
            const double a = pcm[static_cast<std::size_t>(i) * channels + channel] / 32768.0;
            const double b = decoded[static_cast<std::size_t>(i + delay) * channels + channel];
            ab += a * b;
            aa += a * a;
            bb += b * b;
        }
        if (aa > 0 && bb > 0) best = std::fmax(best, ab / std::sqrt(aa * bb));
    }
    return best;
}
}  // namespace

UTest constant_bitrate{"128 kbit/s stereo: frame headers and the signal after decoding", tag{"lame"}, [] {
    lame_t lame = lame_init();
    lame_set_in_samplerate(lame, rate);
    lame_set_num_channels(lame, 2);
    lame_set_brate(lame, 128);
    lame_set_quality(lame, 2);
    lame_set_bWriteVbrTag(lame, 0);
    expect(eq(lame_init_params(lame), 0));
    auto pcm = sine(2);
    const auto mp3 = encode(lame, pcm, 2);
    lame_close(lame);
    expect(mp3.size() > 15000 && mp3.size() < 18000);
                if (mp3.size() < 4) return;
    expect(mp3[0] == 0xFF && mp3[1] == 0xFB);             // MPEG-1 layer III, no CRC
    expect((mp3[2] >> 4) == 9 && ((mp3[2] >> 2) & 3) == 0);  // 128 kbit/s, 44100 Hz

    drmp3_config config{};
    drmp3_uint64 count = 0;
    float* decoded = drmp3_open_memory_and_read_pcm_frames_f32(mp3.data(), mp3.size(), &config, &count, nullptr);
    expect(decoded != nullptr);
                if (!decoded) return;
    expect(eq(config.channels, 2u) && eq(config.sampleRate, 44100u));
    expect(correlation(decoded, count, pcm, 2, 0) > 0.999);
    expect(correlation(decoded, count, pcm, 2, 1) > 0.999);
    drmp3_free(decoded, nullptr);
}};

UTest variable_bitrate{"VBR mono: the Xing frame and a smaller file", tag{"lame"}, [] {
    lame_t lame = lame_init();
    lame_set_in_samplerate(lame, rate);
    lame_set_num_channels(lame, 1);
    lame_set_mode(lame, MONO);
    lame_set_VBR(lame, vbr_default);
    lame_set_VBR_quality(lame, 4);
    expect(eq(lame_init_params(lame), 0));
    auto pcm = sine(1);
    auto mp3 = encode(lame, pcm, 1);
    expect(mp3.size() > 2000 && mp3.size() < 16000);
                if (mp3.size() < 4) return;
    expect((mp3[3] >> 6) == 3);  // single channel
    std::vector<unsigned char> tag(2880);
    const std::size_t size = lame_get_lametag_frame(lame, tag.data(), tag.size());
    expect(size > 0 && size <= tag.size());
                if (size == 0 || size > tag.size()) return;
    const std::string_view text(reinterpret_cast<const char*>(tag.data()), size);
    expect(text.find("Xing") != std::string_view::npos && text.find("LAME") != std::string_view::npos);
    lame_close(lame);
}};

UTest id3{"ID3v2 and ID3v1 tags", tag{"lame"}, [] {
    lame_t lame = lame_init();
    id3tag_init(lame);
    id3tag_add_v2(lame);
    id3tag_set_title(lame, "mwrap title");
    id3tag_set_artist(lame, "nobody");
    lame_set_in_samplerate(lame, rate);
    expect(eq(lame_init_params(lame), 0));
    std::vector<unsigned char> v2(4096), v1(256);
    const std::size_t two = lame_get_id3v2_tag(lame, v2.data(), v2.size());
    expect(two > 10 && two <= v2.size());
                if (two > v2.size()) return;
    expect(std::memcmp(v2.data(), "ID3", 3) == 0);
    expect(std::string_view(reinterpret_cast<const char*>(v2.data()), two).find("mwrap title") != std::string_view::npos);
    expect(eq(lame_get_id3v1_tag(lame, v1.data(), v1.size()), std::size_t{128}));
    expect(std::memcmp(v1.data(), "TAGmwrap title", 14) == 0);
    lame_close(lame);
}};

UTest settings{"the version, the tables, and the decoder that this build has not", tag{"lame"}, [] {
    expect(std::string_view(get_lame_short_version()) == "4.1");
    expect(eq(bitrate_table[1][9], 128) && eq(samplerate_table[1][0], 44100));
    lame_t lame = lame_init();
    expect(eq(lame_set_decode_on_the_fly(lame, 1), -1));
    lame_close(lame);
    hip_t hip = hip_decode_init();
    unsigned char data[4] = {0xFF, 0xFB, 0x90, 0x00};
    short left[1152], right[1152];
    expect(eq(hip_decode(hip, data, sizeof data, left, right), -1));
    hip_decode_exit(hip);
}};
