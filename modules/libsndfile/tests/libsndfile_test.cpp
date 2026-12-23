// Every codec family writes a tone to memory and reads it back: PCM, FLAC, ALAC, GSM 6.10, G.721,
// Ogg Vorbis and Opus; then metadata, errors and the C++ wrapper.
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libsndfile;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libsndfile::macros;

static_assert(SF_COUNT_MAX > 0 && SF_STR_FIRST == SF_STR_TITLE && SF_FORMAT_SUBMASK == 0xFFFF);

namespace {
struct Memory {
    std::string bytes;
    sf_count_t at = 0;
};
SF_VIRTUAL_IO memory_io() {
    SF_VIRTUAL_IO io{};
    io.get_filelen = [](void* p) -> sf_count_t { return static_cast<Memory*>(p)->bytes.size(); };
    io.seek = [](sf_count_t offset, int whence, void* p) -> sf_count_t {
        auto* m = static_cast<Memory*>(p);
        const sf_count_t base = whence == SF_SEEK_CUR ? m->at
                                : whence == SF_SEEK_END ? sf_count_t(m->bytes.size()) : 0;
        return m->at = base + offset;
    };
    io.read = [](void* out, sf_count_t count, void* p) -> sf_count_t {
        auto* m = static_cast<Memory*>(p);
        const sf_count_t left = std::max<sf_count_t>(sf_count_t(m->bytes.size()) - m->at, 0);
        count = std::min(count, left);
        std::memcpy(out, m->bytes.data() + m->at, count);
        m->at += count;
        return count;
    };
    io.write = [](const void* in, sf_count_t count, void* p) -> sf_count_t {
        auto* m = static_cast<Memory*>(p);
        if (m->at + count > sf_count_t(m->bytes.size())) m->bytes.resize(m->at + count);
        std::memcpy(m->bytes.data() + m->at, in, count);
        m->at += count;
        return count;
    };
    io.tell = [](void* p) -> sf_count_t { return static_cast<Memory*>(p)->at; };
    return io;
}

std::vector<short> tone(int frames, int rate) {
    std::vector<short> samples(frames);
    for (int i = 0; i < frames; ++i)
        samples[i] = static_cast<short>(std::lround(12000 * std::sin(6.283185307179586 * 440 * i / rate)));
    return samples;
}

// Writes the samples in the format, reads them back and returns what was read.
std::vector<short> round_trip(int format, int rate, const std::vector<short>& samples, SF_INFO& read) {
    Memory memory;
    SF_VIRTUAL_IO io = memory_io();
    SF_INFO info{};
    info.samplerate = rate;
    info.channels = 1;
    info.format = format;
    SNDFILE* file = sf_open_virtual(&io, SFM_WRITE, &info, &memory);
    expect(fatal(file != nullptr)) << sf_strerror(nullptr);
    expect(eq(sf_write_short(file, samples.data(), samples.size()), sf_count_t(samples.size())));
    expect(eq(sf_close(file), 0));
    memory.at = 0;
    read = SF_INFO{};
    file = sf_open_virtual(&io, SFM_READ, &read, &memory);
    expect(fatal(file != nullptr)) << sf_strerror(nullptr);
    std::vector<short> back(read.frames);
    back.resize(sf_read_short(file, back.data(), back.size()));
    sf_close(file);
    return back;
}

// The mean absolute difference over the samples both have.
double difference(const std::vector<short>& a, const std::vector<short>& b) {
    const std::size_t n = std::min(a.size(), b.size());
    double sum = 0;
    for (std::size_t i = 0; i < n; ++i) sum += std::abs(a[i] - b[i]);
    return n == 0 ? 1e9 : sum / n;
}
}  // namespace

UTest lossless{"PCM, FLAC and ALAC give the samples back", tag{"libsndfile"}, [] {
    const auto samples = tone(4000, 8000);
    for (const int format : {SF_FORMAT_WAV | SF_FORMAT_PCM_16, SF_FORMAT_AIFF | SF_FORMAT_PCM_16,
                             SF_FORMAT_FLAC | SF_FORMAT_PCM_16, SF_FORMAT_CAF | SF_FORMAT_ALAC_16}) {
        SF_INFO read{};
        const auto back = round_trip(format, 8000, samples, read);
        expect(eq(read.samplerate, 8000));
        expect(eq(read.format & SF_FORMAT_TYPEMASK, format & SF_FORMAT_TYPEMASK));
        expect(back == samples) << "format" << format;
    }
}};

UTest lossy{"GSM 6.10, G.721, Ogg Vorbis and Opus give the tone back approximately", tag{"libsndfile"}, [] {
    const auto narrow = tone(8000, 8000);
    const auto wide = tone(48000, 48000);
    SF_INFO read{};
    auto back = round_trip(SF_FORMAT_WAV | SF_FORMAT_GSM610, 8000, narrow, read);
    expect(back.size() >= narrow.size());
    back = round_trip(SF_FORMAT_AU | SF_FORMAT_G721_32, 8000, narrow, read);
    expect(back.size() >= narrow.size() && difference(narrow, back) < 600);
    back = round_trip(SF_FORMAT_OGG | SF_FORMAT_VORBIS, 48000, wide, read);
    expect(eq(back.size(), wide.size()));
    expect(difference(wide, back) < 600);
    back = round_trip(SF_FORMAT_OGG | SF_FORMAT_OPUS, 48000, wide, read);
    expect(eq(read.samplerate, 48000));
    expect(back.size() == wide.size() && difference(wide, back) < 1500);
}};

UTest metadata{"strings, format queries and errors", tag{"libsndfile"}, [] {
    Memory memory;
    SF_VIRTUAL_IO io = memory_io();
    SF_INFO info{};
    info.samplerate = 8000;
    info.channels = 2;
    info.format = SF_FORMAT_WAV | SF_FORMAT_PCM_16;
    expect(eq(sf_format_check(&info), SF_TRUE));
    SNDFILE* file = sf_open_virtual(&io, SFM_WRITE, &info, &memory);
    expect(fatal(file != nullptr));
    expect(eq(sf_set_string(file, SF_STR_TITLE, "a title"), 0));
    sf_close(file);
    memory.at = 0;
    SF_INFO read{};
    file = sf_open_virtual(&io, SFM_READ, &read, &memory);
    expect(fatal(file != nullptr));
    const char* title = sf_get_string(file, SF_STR_TITLE);
    expect(fatal(title != nullptr));
    expect(eq(std::string_view{title}, std::string_view{"a title"}));
    expect(eq(read.channels, 2));
    sf_close(file);

    expect(std::string_view{sf_version_string()}.starts_with("libsndfile-1.2.2"));
    int count = 0;
    expect(eq(sf_command(nullptr, SFC_GET_FORMAT_MAJOR_COUNT, &count, sizeof count), 0));
    expect(count > 10);
    info.channels = 0;
    expect(eq(sf_format_check(&info), SF_FALSE));
    SF_INFO missing{};
    expect(sf_open("no-such-directory/none.wav", SFM_READ, &missing) == nullptr);
    expect(eq(sf_error(nullptr), SF_ERR_SYSTEM));
}};

UTest wrapper{"SndfileHandle writes and reads a file", tag{"libsndfile"}, [] {
    const char* path = "mwrap-libsndfile-test.flac";
    const float samples[4] = {0.0F, 0.25F, -0.5F, 0.75F};
    {
        SndfileHandle out(path, SFM_WRITE, SF_FORMAT_FLAC | SF_FORMAT_PCM_24, 1, 44100);
        expect(fatal(eq(out.error(), SF_ERR_NO_ERROR)));
        expect(eq(out.write(samples, 4), sf_count_t{4}));
    }
    {
        SndfileHandle in(path);
        expect(eq(in.frames(), sf_count_t{4}));
        expect(eq(in.samplerate(), 44100));
        float back[4]{};
        expect(eq(in.read(back, 4), sf_count_t{4}));
        // libsndfile scales by 2^23-1 on the way in and 2^23 on the way out: within two 24 bit steps.
        for (int i = 0; i < 4; ++i) expect(std::abs(samples[i] - back[i]) < 2.5e-7F) << "sample" << i;
    }
    ::remove(path);
}};
