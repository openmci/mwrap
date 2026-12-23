// dav1d through the module: lossless streams decode to the exact samples they were made from.
#include <cerrno>

#include "av1_vectors.h"

import std;
import mcpplibs.mwrap.dav1d;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::dav1d::macros;

static_assert(DAV1D_API_VERSION_MAJOR == 7);
static_assert(DAV1D_PICTURE_ALIGNMENT == 64);
static_assert(DAV1D_API_MAJOR(0x070000u) == 7 && DAV1D_API_MINOR(0x070100u) == 1 && DAV1D_API_PATCH(0x070102u) == 2);

namespace {

// The samples of frame f (av1_vectors.h): plane 0 is luma, 1 and 2 are chroma.
int sample(int plane, int x, int y, int f) {
    const int value = plane == 0 ? x * 5 + y * 3 + f * 20 : plane == 1 ? 60 + x * 4 + f * 7 : 200 - y * 6 - f * 9;
    return ((value % 256) + 256) % 256;
}

// Every picture of a stream, handed to `seen` with its number. The error dav1d reports, or 0.
int decode(std::span<const unsigned char> stream, const Dav1dSettings& settings,
           const std::function<void(const Dav1dPicture&, int)>& seen) {
    Dav1dContext* context = nullptr;
    if (const int error = dav1d_open(&context, &settings); error < 0) return error;
    Dav1dData data{};
    std::uint8_t* buffer = dav1d_data_create(&data, stream.size());
    if (buffer == nullptr) return DAV1D_ERR(ENOMEM);
    std::ranges::copy(stream, buffer);
    int pictures = 0, status = 0;
    for (int round = 0; round < 64; ++round) {
        if (data.sz > 0) {
            const int sent = dav1d_send_data(context, &data);
            if (sent < 0 && sent != DAV1D_ERR(EAGAIN)) {
                status = sent;
                break;
            }
        }
        Dav1dPicture picture{};
        const int got = dav1d_get_picture(context, &picture);
        if (got == 0) {
            seen(picture, pictures++);
            dav1d_picture_unref(&picture);
        } else if (got != DAV1D_ERR(EAGAIN)) {
            status = got;
            break;
        } else if (data.sz == 0) {
            break;
        }
    }
    dav1d_data_unref(&data);
    dav1d_close(&context);
    return status;
}

bool matches(const Dav1dPicture& picture, int f, bool high) {
    for (int plane = 0; plane < 3; ++plane) {
        const int width = plane == 0 ? 32 : 16, height = plane == 0 ? 24 : 12;
        const auto* row = static_cast<const unsigned char*>(picture.data[plane]);
        const std::ptrdiff_t stride = picture.stride[plane == 0 ? 0 : 1];
        for (int y = 0; y < height; ++y, row += stride)
            for (int x = 0; x < width; ++x) {
                const int expected = high ? sample(plane, x, y, f) * 4 + 1 : sample(plane, x, y, f);
                const int found = high ? reinterpret_cast<const std::uint16_t*>(row)[x] : row[x];
                if (found != expected) return false;
            }
    }
    return true;
}

Dav1dSettings settings(int threads) {
    Dav1dSettings s;
    dav1d_default_settings(&s);
    s.n_threads = threads;
    s.max_frame_delay = 1;
    return s;
}

}  // namespace

UTest dav1d_lossless{"two lossless 8-bit frames decode exactly, with one thread and with four", tag{"api"}, [] {
    for (const int threads : {1, 4}) {
        int count = 0;
        const Dav1dSettings s = settings(threads);
        expect(eq(decode(av1_8bit, s, [&](const Dav1dPicture& picture, int f) {
                      ++count;
                      expect(eq(picture.p.w, 32));
                      expect(eq(picture.p.h, 24));
                      expect(eq(picture.p.bpc, 8));
                      expect(picture.p.layout == DAV1D_PIXEL_LAYOUT_I420);
                      expect(matches(picture, f, false)) << "samples of frame " << f;
                  }),
                  0));
        expect(eq(count, 2)) << "with " << threads << " threads";
    }
}};

UTest dav1d_high_bit_depth{"a lossless 10-bit frame decodes exactly", tag{"api"}, [] {
    int count = 0;
    expect(eq(decode(av1_10bit, settings(2),
                     [&](const Dav1dPicture& picture, int f) {
                         ++count;
                         expect(eq(picture.p.bpc, 10));
                         expect(matches(picture, f, true)) << "samples";
                     }),
              0));
    expect(eq(count, 1));
}};

UTest dav1d_sequence_header{"the sequence header is read without a decoder", tag{"api"}, [] {
    Dav1dSequenceHeader header;
    expect(eq(dav1d_parse_sequence_header(&header, av1_10bit, sizeof av1_10bit), 0));
    expect(eq(header.max_width, 32));
    expect(eq(header.max_height, 24));
    expect(eq(int{header.hbd}, 1));
    expect(eq(dav1d_version_api() >> 16, unsigned{DAV1D_API_VERSION_MAJOR}));
    expect(std::string_view{dav1d_version()} == "1.5.5");
}};

UTest dav1d_damaged{"a stream of noise is refused, and no picture comes of it", tag{"api"}, [] {
    std::array<unsigned char, 64> noise{};
    noise.fill(0xff);
    int count = 0, lines = 0;
    Dav1dSettings s = settings(1);
    s.logger.cookie = &lines;
    s.logger.callback = [](void* cookie, const char*, std::va_list) { ++*static_cast<int*>(cookie); };
    const int status = decode(noise, s, [&](const Dav1dPicture&, int) { ++count; });
    expect(lt(status, 0));
    expect(eq(count, 0));
}};
