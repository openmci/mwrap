// Regression tests of the security fixes this collection adds to libsndfile 1.2.2 (modules/libsndfile/patches):
// each case builds the file or the request that 1.2.2 mishandles.
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libsndfile;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libsndfile::macros;

namespace {
// A file of `length` bytes held in memory: `bytes`, then zeros. Read only, so a large file costs nothing.
struct Image {
    std::string bytes;
    sf_count_t length = 0;
    sf_count_t at = 0;
};

SF_VIRTUAL_IO image_io() {
    SF_VIRTUAL_IO io{};
    io.get_filelen = [](void* p) -> sf_count_t { return static_cast<Image*>(p)->length; };
    io.seek = [](sf_count_t offset, int whence, void* p) -> sf_count_t {
        auto* f = static_cast<Image*>(p);
        const sf_count_t base = whence == SF_SEEK_CUR ? f->at : whence == SF_SEEK_END ? f->length : 0;
        return f->at = base + offset;
    };
    io.read = [](void* out, sf_count_t count, void* p) -> sf_count_t {
        auto* f = static_cast<Image*>(p);
        count = std::clamp<sf_count_t>(count, 0, std::max<sf_count_t>(f->length - f->at, 0));
        const sf_count_t stored = std::clamp<sf_count_t>(sf_count_t(f->bytes.size()) - f->at, 0, count);
        if (stored > 0) std::memcpy(out, f->bytes.data() + f->at, stored);
        std::memset(static_cast<char*>(out) + stored, 0, count - stored);
        f->at += count;
        return count;
    };
    io.write = [](const void*, sf_count_t, void*) -> sf_count_t { return 0; };
    io.tell = [](void* p) -> sf_count_t { return static_cast<Image*>(p)->at; };
    return io;
}

void le16(std::string& out, std::uint32_t value) {
    out += static_cast<char>(value & 0xFF);
    out += static_cast<char>((value >> 8) & 0xFF);
}
void le32(std::string& out, std::uint32_t value) {
    le16(out, value & 0xFFFF);
    le16(out, value >> 16);
}
void be32(std::string& out, std::uint32_t value) {
    for (int shift = 24; shift >= 0; shift -= 8) out += static_cast<char>((value >> shift) & 0xFF);
}

std::string chunk(std::string_view id, const std::string& body) {
    std::string out{id};
    le32(out, static_cast<std::uint32_t>(body.size()));
    return out + body;
}

std::string wav_format(std::uint32_t tag, std::uint32_t block, std::uint32_t bits) {
    std::string body;
    le16(body, tag);
    le16(body, 1);  // channels
    le32(body, 8000);
    le32(body, 8000 * block);
    le16(body, block);
    le16(body, bits);
    return body;
}
}  // namespace

// CVE-2022-33065: the header's offset plus its data size does not fit in int.
UTest au_size{"an AU data size near INT_MAX does not wrap", tag{"libsndfile"}, [] {
    Image image;
    image.bytes = ".snd";
    be32(image.bytes, 24);          // data offset
    be32(image.bytes, 0x7FFFFFFF);  // data size
    be32(image.bytes, 3);           // 16 bit PCM
    be32(image.bytes, 8000);
    be32(image.bytes, 1);
    image.length = sf_count_t(image.bytes.size()) + 8;  // four frames follow
    SF_VIRTUAL_IO io = image_io();
    SF_INFO info{};
    SNDFILE* file = sf_open_virtual(&io, SFM_READ, &info, &image);
    expect(fatal(file != nullptr)) << sf_strerror(nullptr);
    expect(eq(info.frames, sf_count_t{4}));
    sf_close(file);
}};

// CVE-2024-50612: libvorbis refuses the sample rate when the header is first written; closing the file then ran the
// encoder that was never set up.
UTest vorbis_refused{"a Vorbis file whose encoder was refused can be closed", tag{"libsndfile"}, [] {
    const char* path = "mwrap-libsndfile-refused.ogg";
    SF_INFO info{};
    info.samplerate = 1'000'000;
    info.channels = 1;
    info.format = SF_FORMAT_OGG | SF_FORMAT_VORBIS;
    SNDFILE* file = sf_open(path, SFM_WRITE, &info);
    expect(fatal(file != nullptr)) << sf_strerror(nullptr);
    const short sample = 0;
    expect(eq(sf_write_short(file, &sample, 1), sf_count_t{0}));
    sf_close(file);  // 1.2.2 crashes here
    ::remove(path);
}};

// CVE-2026-37555: samples per block times blocks does not fit in int. 1.5 GiB of IMA ADPCM, all zeros after the header.
UTest ima_frames{"an IMA ADPCM frame count above INT_MAX is not truncated", tag{"libsndfile"}, [] {
    constexpr std::uint32_t data_size = 0x60000000, block = 256, per_block = 2 * (block - 4) + 1;
    std::string format = wav_format(0x11, block, 4);
    le16(format, 2);
    le16(format, per_block);
    std::string data = "data";
    le32(data, data_size);
    const std::string head = "WAVE" + chunk("fmt ", format) + data;
    Image image;
    image.bytes = "RIFF";
    le32(image.bytes, static_cast<std::uint32_t>(head.size()) + data_size);
    image.bytes += head;
    image.length = sf_count_t(image.bytes.size()) + data_size;
    SF_VIRTUAL_IO io = image_io();
    SF_INFO info{};
    SNDFILE* file = sf_open_virtual(&io, SFM_READ, &info, &image);
    expect(fatal(file != nullptr)) << sf_strerror(nullptr);
    expect(eq(info.frames, sf_count_t{data_size / block} * per_block));
    sf_close(file);
}};

// CVE-2026-109828: a short label took the bytes left over in the parser's buffer, here those of the label before it.
UTest short_label{"a cue point's name holds its label and nothing else", tag{"libsndfile"}, [] {
    std::string cue;
    le32(cue, 2);
    for (std::uint32_t id = 1; id <= 2; ++id) {
        le32(cue, id);
        le32(cue, 0);
        cue += "data";
        le32(cue, 0);
        le32(cue, 0);
        le32(cue, 0);
    }
    std::string first, second;
    le32(first, 1);
    first += std::string(199, 'A') + '\0';
    le32(second, 2);
    second += std::string{"B"} + '\0';
    const std::string body = "WAVE" + chunk("fmt ", wav_format(1, 2, 16)) + chunk("cue ", cue) +
                             chunk("LIST", "adtl" + chunk("labl", first) + chunk("labl", second)) +
                             chunk("data", std::string(8, '\0'));
    Image image;
    image.bytes = chunk("RIFF", body);
    image.length = sf_count_t(image.bytes.size());
    SF_VIRTUAL_IO io = image_io();
    SF_INFO info{};
    SNDFILE* file = sf_open_virtual(&io, SFM_READ, &info, &image);
    expect(fatal(file != nullptr)) << sf_strerror(nullptr);
    SF_CUES cues{};
    expect(fatal(eq(sf_command(file, SFC_GET_CUE, &cues, sizeof cues), SF_TRUE)));
    expect(eq(std::string_view{cues.cue_points[0].name}, std::string_view{std::string(199, 'A')}));
    const auto& name = cues.cue_points[1].name;
    expect(eq(std::string_view{name}, std::string_view{"B"}));
    expect(std::all_of(name + 1, name + sizeof name, [](char c) { return c == '\0'; }));
    sf_close(file);
}};
