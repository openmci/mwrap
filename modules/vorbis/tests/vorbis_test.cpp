// libvorbis through the module: a tone is encoded to an Ogg Vorbis stream in memory, then decoded by
// vorbisfile and packet by packet, and compared with what went in.
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.vorbis;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::vorbis::macros;

namespace {
constexpr long kRate = 44100;
constexpr long kFrames = 5 * 44100;

float sample(long i, int channel) {
    return static_cast<float>(0.5 * std::sin(2 * 3.14159265358979323846 * 440.0 * (channel + 1) * static_cast<double>(i) / kRate));
}

void append(std::string& out, const ogg_page& page) {
    out.append(reinterpret_cast<const char*>(page.header), static_cast<std::size_t>(page.header_len));
    out.append(reinterpret_cast<const char*>(page.body), static_cast<std::size_t>(page.body_len));
}

std::string encode() {
    vorbis_info info;
    vorbis_info_init(&info);
    expect(fatal(eq(vorbis_encode_init_vbr(&info, 2, kRate, 0.5f), 0)));
    vorbis_comment comment;
    vorbis_comment_init(&comment);
    vorbis_comment_add_tag(&comment, "TITLE", "two tones");
    vorbis_comment_add(&comment, "ARTIST=mwrap");
    vorbis_dsp_state dsp;
    vorbis_block block;
    expect(fatal(eq(vorbis_analysis_init(&dsp, &info), 0)));
    vorbis_block_init(&dsp, &block);
    ogg_stream_state stream;
    ogg_stream_init(&stream, 42);

    std::string file;
    ogg_page page;
    ogg_packet id, comments, books;
    vorbis_analysis_headerout(&dsp, &comment, &id, &comments, &books);
    ogg_stream_packetin(&stream, &id);
    ogg_stream_packetin(&stream, &comments);
    ogg_stream_packetin(&stream, &books);
    while (ogg_stream_flush(&stream, &page)) append(file, page);

    for (long at = 0;; at += 1024) {
        const long n = std::max(0L, std::min(1024L, kFrames - at));
        if (n > 0) {
            float** buffer = vorbis_analysis_buffer(&dsp, static_cast<int>(n));
            for (long i = 0; i < n; ++i)
                for (int c = 0; c < 2; ++c) buffer[c][i] = sample(at + i, c);
        }
        vorbis_analysis_wrote(&dsp, static_cast<int>(n));
        while (vorbis_analysis_blockout(&dsp, &block) == 1) {
            vorbis_analysis(&block, nullptr);
            vorbis_bitrate_addblock(&block);
            ogg_packet packet;
            while (vorbis_bitrate_flushpacket(&dsp, &packet)) {
                ogg_stream_packetin(&stream, &packet);
                while (ogg_stream_pageout(&stream, &page)) append(file, page);
            }
        }
        if (n == 0) break;
    }
    while (ogg_stream_flush(&stream, &page)) append(file, page);
    ogg_stream_clear(&stream);
    vorbis_block_clear(&block);
    vorbis_dsp_clear(&dsp);
    vorbis_comment_clear(&comment);
    vorbis_info_clear(&info);
    return file;
}

struct Memory {
    const std::string* bytes;
    std::size_t at = 0;
    int closed = 0;
};
std::size_t read_memory(void* out, std::size_t size, std::size_t count, void* source) {
    Memory& m = *static_cast<Memory*>(source);
    const std::size_t n = std::min(size * count, m.bytes->size() - m.at);
    std::memcpy(out, m.bytes->data() + m.at, n);
    m.at += n;
    return n / size;
}
int seek_memory(void* source, ogg_int64_t offset, int whence) {
    Memory& m = *static_cast<Memory*>(source);
    const ogg_int64_t base = whence == SEEK_SET ? 0 : whence == SEEK_CUR ? static_cast<ogg_int64_t>(m.at)
                                                                        : static_cast<ogg_int64_t>(m.bytes->size());
    if (base + offset < 0 || base + offset > static_cast<ogg_int64_t>(m.bytes->size())) return -1;
    m.at = static_cast<std::size_t>(base + offset);
    return 0;
}
int close_memory(void* source) {
    ++static_cast<Memory*>(source)->closed;
    return 0;
}
long tell_memory(void* source) { return static_cast<long>(static_cast<Memory*>(source)->at); }
const ov_callbacks kMemory{read_memory, seek_memory, close_memory, tell_memory};

// Signal to error ratio in dB of decoded samples that start at frame `first`.
double snr(const std::vector<float>& decoded, long first, int channel) {
    double signal = 0, error = 0;
    for (std::size_t i = 0; i < decoded.size(); ++i) {
        const double s = sample(first + static_cast<long>(i), channel);
        signal += s * s;
        error += (decoded[i] - s) * (decoded[i] - s);
    }
    return 10 * std::log10(signal / std::max(error, 1e-30));
}
}  // namespace

UTest file_reading{"vorbisfile reports, decodes and seeks an encoded stream", tag{"vorbisfile"}, [] {
    const std::string file = encode();
    expect(fatal(gt(file.size(), std::size_t{3000})));
    expect(lt(file.size(), std::size_t{150000}));  // far below the 882000 bytes of 16-bit PCM
    Memory memory{&file};
    OggVorbis_File vf;
    expect(fatal(eq(ov_open_callbacks(&memory, &vf, nullptr, 0, kMemory), 0)));
    const vorbis_info* info = ov_info(&vf, -1);
    expect(eq(info->channels, 2));
    expect(eq(info->rate, kRate));
    expect(eq(ov_pcm_total(&vf, -1), static_cast<ogg_int64_t>(kFrames)));
    expect(near(ov_time_total(&vf, -1), 5.0, 1e-9));
    expect(eq(ov_streams(&vf), 1L));
    expect(eq(ov_serialnumber(&vf, 0), 42L));
    expect(ne(ov_seekable(&vf), 0L));
    // As vorbisfile 1.3.7 counts it, the raw length of a link ends where its last page begins.
    expect(eq(ov_raw_total(&vf, -1), static_cast<ogg_int64_t>(file.rfind("OggS"))));
    expect(gt(ov_bitrate(&vf, -1), 20000L));
    expect(lt(ov_bitrate(&vf, -1), 200000L));
    vorbis_comment* comment = ov_comment(&vf, -1);
    expect(eq(std::string_view{vorbis_comment_query(comment, "title", 0)}, std::string_view{"two tones"}));
    expect(eq(std::string_view{vorbis_comment_query(comment, "ARTIST", 0)}, std::string_view{"mwrap"}));
    expect(eq(vorbis_comment_query_count(comment, "artist"), 1));

    std::vector<float> left, right;
    for (;;) {
        float** pcm = nullptr;
        int link = 0;
        const long n = ov_read_float(&vf, &pcm, 4096, &link);
        expect(fatal(ge(n, 0L)));
        if (n == 0) break;
        left.insert(left.end(), pcm[0], pcm[0] + n);
        right.insert(right.end(), pcm[1], pcm[1] + n);
    }
    expect(fatal(eq(left.size(), static_cast<std::size_t>(kFrames))));
    expect(gt(snr(left, 0, 0), 20.0));
    expect(gt(snr(right, 0, 1), 20.0));

    expect(eq(ov_pcm_seek(&vf, 20000), 0));
    expect(eq(ov_pcm_tell(&vf), static_cast<ogg_int64_t>(20000)));
    short out[4096];
    int link = 0;
    const long bytes = ov_read(&vf, reinterpret_cast<char*>(out), sizeof out, 0, 2, 1, &link);
    expect(fatal(gt(bytes, 400L)));
    std::vector<float> after;
    for (long i = 0; i < bytes / 4; ++i) after.push_back(out[2 * i] / 32768.0f);
    expect(gt(snr(after, 20000, 0), 20.0));
    expect(eq(ov_time_seek(&vf, 0.5), 0));
    expect(near(ov_time_tell(&vf), 0.5, 1e-4));
    expect(eq(ov_clear(&vf), 0));
    expect(eq(memory.closed, 1));
    const std::string garbage = "this is not an Ogg stream";
    Memory other{&garbage};
    expect(eq(ov_open_callbacks(&other, &vf, nullptr, 0, kMemory), OV_ENOTVORBIS));
}};

UTest stdio_callbacks{"the OV_CALLBACKS tables read a FILE", tag{"macros"}, [] {
    expect(OV_CALLBACKS_DEFAULT.read_func != nullptr);
    expect(OV_CALLBACKS_DEFAULT.close_func != nullptr);
    expect(OV_CALLBACKS_NOCLOSE.close_func == nullptr);
    expect(OV_CALLBACKS_STREAMONLY.seek_func == nullptr);
    expect(OV_CALLBACKS_STREAMONLY_NOCLOSE.seek_func == nullptr);
    const std::string file = encode();
    std::FILE* f = std::tmpfile();
    expect(fatal(f != nullptr));
    std::fwrite(file.data(), 1, file.size(), f);
    std::rewind(f);
    OggVorbis_File vf;
    expect(fatal(eq(ov_open_callbacks(f, &vf, nullptr, 0, OV_CALLBACKS_NOCLOSE), 0)));
    expect(eq(ov_pcm_total(&vf, -1), static_cast<ogg_int64_t>(kFrames)));
    ov_clear(&vf);
    std::rewind(f);
    expect(fatal(eq(ov_test_callbacks(f, &vf, nullptr, 0, OV_CALLBACKS_DEFAULT), 0)));
    expect(eq(ov_test_open(&vf), 0));
    ov_clear(&vf);  // closes f
}};

UTest packets{"the headers and packets decode with the synthesis interface", tag{"codec"}, [] {
    const std::string file = encode();
    ogg_sync_state sync;
    ogg_sync_init(&sync);
    char* room = ogg_sync_buffer(&sync, static_cast<long>(file.size()));
    std::memcpy(room, file.data(), file.size());
    ogg_sync_wrote(&sync, static_cast<long>(file.size()));
    ogg_stream_state stream;
    ogg_stream_init(&stream, 42);
    vorbis_info info;
    vorbis_comment comment;
    vorbis_info_init(&info);
    vorbis_comment_init(&comment);
    vorbis_dsp_state dsp;
    vorbis_block block;
    int headers = 0;
    long frames = 0;
    ogg_page page;
    while (ogg_sync_pageout(&sync, &page) == 1) {
        ogg_stream_pagein(&stream, &page);
        ogg_packet packet;
        while (ogg_stream_packetout(&stream, &packet) == 1) {
            if (headers < 3) {
                if (headers == 0) expect(eq(vorbis_synthesis_idheader(&packet), 1));
                expect(fatal(eq(vorbis_synthesis_headerin(&info, &comment, &packet), 0)));
                if (++headers == 3) {
                    expect(fatal(eq(vorbis_synthesis_init(&dsp, &info), 0)));
                    vorbis_block_init(&dsp, &block);
                }
                continue;
            }
            expect(gt(vorbis_packet_blocksize(&info, &packet), 0L));
            if (vorbis_synthesis(&block, &packet) == 0) vorbis_synthesis_blockin(&dsp, &block);
            float** pcm = nullptr;
            for (int n; (n = vorbis_synthesis_pcmout(&dsp, &pcm)) > 0;) {
                frames += n;
                vorbis_synthesis_read(&dsp, n);
            }
        }
    }
    expect(eq(headers, 3));
    expect(eq(frames, kFrames));
    expect(eq(vorbis_info_blocksize(&info, 0), 256));
    expect(eq(vorbis_info_blocksize(&info, 1), 2048));
    expect(eq(std::string_view{vorbis_version_string()}.substr(0, 16), std::string_view{"Xiph.Org libVorb"}));
    vorbis_block_clear(&block);
    vorbis_dsp_clear(&dsp);
    vorbis_comment_clear(&comment);
    vorbis_info_clear(&info);
    ogg_stream_clear(&stream);
    ogg_sync_clear(&sync);
}};

UTest managed{"a managed bit rate is set up and reported through vorbis_encode_ctl", tag{"vorbisenc"}, [] {
    vorbis_info info;
    vorbis_info_init(&info);
    expect(eq(vorbis_encode_setup_managed(&info, 1, 22050, -1, 32000, -1), 0));
    ovectl_ratemanage2_arg arg{};
    expect(eq(vorbis_encode_ctl(&info, OV_ECTL_RATEMANAGE2_GET, &arg), 0));
    expect(eq(arg.management_active, 1));
    expect(eq(arg.bitrate_average_kbps, 32L));
    expect(eq(vorbis_encode_setup_init(&info), 0));
    expect(eq(info.rate, 22050L));
    expect(eq(info.bitrate_nominal, 32000L));
    vorbis_info_clear(&info);
}};
