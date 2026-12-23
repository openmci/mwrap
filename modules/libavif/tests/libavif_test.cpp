// libavif through the module: lossless AVIF files decode to the exact samples they were made from.
#include "avif_vectors.h"

import std;
import mcpplibs.mwrap.libavif;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libavif::macros;

static_assert(AVIF_VERSION_MAJOR == 1 && AVIF_VERSION_MINOR == 4 && AVIF_VERSION_PATCH == 2);
static_assert(AVIF_VERSION == 1040200);
static_assert(AVIF_DATA_EMPTY.data == nullptr && AVIF_DATA_EMPTY.size == 0);
static_assert(AVIF_QUALITY_LOSSLESS == 100);

namespace {

// The samples of frame f (avif_vectors.h): plane 0 is luma, 1 and 2 are chroma.
int sample(int plane, int x, int y, int f) {
    const int value = plane == 0 ? x * 5 + y * 3 + f * 20 : plane == 1 ? 60 + x * 4 + f * 7 : 200 - y * 6 - f * 9;
    return ((value % 256) + 256) % 256;
}

bool matches(const avifImage& image, int f) {
    for (int plane = 0; plane < 3; ++plane) {
        const int width = plane == 0 ? 32 : 16, height = plane == 0 ? 24 : 12;
        for (int y = 0; y < height; ++y)
            for (int x = 0; x < width; ++x)
                if (image.yuvPlanes[plane][y * image.yuvRowBytes[plane] + x] != sample(plane, x, y, f)) return false;
    }
    return true;
}

}  // namespace

UTest libavif_still{"a lossless still image decodes exactly, and converts to RGB", tag{"api"}, [] {
    const avif::DecoderPtr decoder{avifDecoderCreate()};
    const avif::ImagePtr image{avifImageCreateEmpty()};
    expect(fatal(decoder != nullptr && image != nullptr));
    expect(fatal(eq(avifDecoderReadMemory(decoder.get(), image.get(), avif_still, sizeof avif_still), AVIF_RESULT_OK)));
    expect(eq(image->width, 32u));
    expect(eq(image->height, 24u));
    expect(eq(image->depth, 8u));
    expect(image->yuvFormat == AVIF_PIXEL_FORMAT_YUV420);
    expect(matches(*image, 0)) << "samples";

    avifRGBImage rgb;
    avifRGBImageSetDefaults(&rgb, image.get());
    expect(rgb.format == AVIF_RGB_FORMAT_RGBA);
    expect(fatal(eq(avifRGBImageAllocatePixels(&rgb), AVIF_RESULT_OK)));
    const avif::RGBImageCleanup cleanup{&rgb};
    expect(fatal(eq(avifImageYUVToRGB(image.get(), &rgb), AVIF_RESULT_OK)));
    expect(eq(int{rgb.pixels[3]}, 255)) << "opaque";
}};

UTest libavif_sequence{"the frames of a sequence come one by one", tag{"api"}, [] {
    const avif::DecoderPtr decoder{avifDecoderCreate()};
    expect(fatal(eq(avifDecoderSetIOMemory(decoder.get(), avif_sequence, sizeof avif_sequence), AVIF_RESULT_OK)));
    expect(fatal(eq(avifDecoderParse(decoder.get()), AVIF_RESULT_OK)));
    expect(eq(decoder->imageCount, 2));
    int frames = 0;
    avifResult result;
    while ((result = avifDecoderNextImage(decoder.get())) == AVIF_RESULT_OK) {
        expect(matches(*decoder->image, frames)) << "samples of frame " << frames;
        ++frames;
    }
    expect(eq(result, AVIF_RESULT_NO_IMAGES_REMAINING));
    expect(eq(frames, 2));
}};

UTest libavif_codecs{"the one codec is dav1d, which decodes: encoding is refused", tag{"api"}, [] {
    expect(std::string_view{avifVersion()} == "1.4.2");
    expect(std::string_view{avifCodecName(AVIF_CODEC_CHOICE_AUTO, AVIF_CODEC_FLAG_CAN_DECODE)} == "dav1d");
    expect(avifCodecName(AVIF_CODEC_CHOICE_AUTO, AVIF_CODEC_FLAG_CAN_ENCODE) == nullptr);

    const avif::ImagePtr image{avifImageCreate(16, 16, 8, AVIF_PIXEL_FORMAT_YUV420)};
    expect(fatal(eq(avifImageAllocatePlanes(image.get(), AVIF_PLANES_YUV), AVIF_RESULT_OK)));
    const avif::EncoderPtr encoder{avifEncoderCreate()};
    avifRWData output = AVIF_DATA_EMPTY;
    expect(eq(avifEncoderWrite(encoder.get(), image.get(), &output), AVIF_RESULT_NO_CODEC_AVAILABLE));
    avifRWDataFree(&output);
}};

UTest libavif_damaged{"noise is refused with a reason", tag{"api"}, [] {
    std::array<std::uint8_t, 64> noise{};
    noise.fill(0x5a);
    const avif::DecoderPtr decoder{avifDecoderCreate()};
    const avif::ImagePtr image{avifImageCreateEmpty()};
    const avifResult result = avifDecoderReadMemory(decoder.get(), image.get(), noise.data(), noise.size());
    expect(result != AVIF_RESULT_OK);
    expect(!std::string_view{avifResultToString(result)}.empty());
}};
