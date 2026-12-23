// libtiff through the module: images written with every codec of the build are read back unchanged,
// from memory and from a file; tiles, several directories, BigTIFF, the RGBA reader and errors.
#include <algorithm>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libtiff;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libtiff::macros;

static_assert(TIFFLIB_AT_LEAST(4, 7, 0) && !TIFFLIB_AT_LEAST(4, 8, 0));
static_assert(TIFFGetR(0x44332211u) == 0x11 && TIFFGetA(0x44332211u) == 0x44);
static_assert(sizeof(TIFF_UINT16_T) == 2 && sizeof(TIFF_INT64_T) == 8);

namespace {
// A file in memory, for TIFFClientOpen.
struct Memory {
    std::vector<std::uint8_t> bytes;
    std::size_t at = 0;
};
Memory& file_of(thandle_t handle) { return *reinterpret_cast<Memory*>(handle); }
tmsize_t read_memory(thandle_t handle, void* out, tmsize_t size) {
    Memory& m = file_of(handle);
    const std::size_t n = std::min(static_cast<std::size_t>(size), m.at < m.bytes.size() ? m.bytes.size() - m.at : 0);
    std::memcpy(out, m.bytes.data() + m.at, n);
    m.at += n;
    return static_cast<tmsize_t>(n);
}
tmsize_t write_memory(thandle_t handle, void* in, tmsize_t size) {
    Memory& m = file_of(handle);
    if (m.at + static_cast<std::size_t>(size) > m.bytes.size()) m.bytes.resize(m.at + static_cast<std::size_t>(size));
    std::memcpy(m.bytes.data() + m.at, in, static_cast<std::size_t>(size));
    m.at += static_cast<std::size_t>(size);
    return size;
}
toff_t seek_memory(thandle_t handle, toff_t offset, int whence) {
    Memory& m = file_of(handle);
    const std::size_t base = whence == SEEK_SET ? 0 : whence == SEEK_CUR ? m.at : m.bytes.size();
    m.at = base + static_cast<std::size_t>(offset);
    return m.at;
}
int close_memory(thandle_t) { return 0; }
toff_t size_memory(thandle_t handle) { return file_of(handle).bytes.size(); }
TIFF* open(Memory& memory, const char* mode) {
    memory.at = 0;
    return TIFFClientOpen("memory", mode, reinterpret_cast<thandle_t>(&memory), read_memory, write_memory,
                          seek_memory, close_memory, size_memory, nullptr, nullptr);
}

constexpr std::uint32_t kWidth = 64, kHeight = 48;

std::vector<std::uint8_t> pixels(int samples) {
    std::vector<std::uint8_t> out(kWidth * kHeight * samples);
    for (std::uint32_t y = 0; y < kHeight; ++y)
        for (std::uint32_t x = 0; x < kWidth; ++x)
            for (int s = 0; s < samples; ++s)
                out[(y * kWidth + x) * samples + s] = static_cast<std::uint8_t>((x / 3 + y / 2) * (s + 1) + (x % 7 == 0));
    return out;
}

void fields(TIFF* tif, int samples, int bits, int compression, int photometric) {
    TIFFSetField(tif, TIFFTAG_IMAGEWIDTH, kWidth);
    TIFFSetField(tif, TIFFTAG_IMAGELENGTH, kHeight);
    TIFFSetField(tif, TIFFTAG_SAMPLESPERPIXEL, samples);
    TIFFSetField(tif, TIFFTAG_BITSPERSAMPLE, bits);
    TIFFSetField(tif, TIFFTAG_PHOTOMETRIC, photometric);
    TIFFSetField(tif, TIFFTAG_PLANARCONFIG, PLANARCONFIG_CONTIG);
    TIFFSetField(tif, TIFFTAG_ORIENTATION, ORIENTATION_TOPLEFT);
    TIFFSetField(tif, TIFFTAG_COMPRESSION, compression);
}

bool write_rows(TIFF* tif, std::vector<std::uint8_t>& image) {
    const tmsize_t line = TIFFScanlineSize(tif);
    for (std::uint32_t y = 0; y < kHeight; ++y)
        if (TIFFWriteScanline(tif, image.data() + y * line, y, 0) != 1) return false;
    return true;
}
std::vector<std::uint8_t> read_rows(TIFF* tif) {
    const tmsize_t line = TIFFScanlineSize(tif);
    std::vector<std::uint8_t> out(static_cast<std::size_t>(line) * kHeight);
    for (std::uint32_t y = 0; y < kHeight; ++y)
        if (TIFFReadScanline(tif, out.data() + y * line, y, 0) != 1) return {};
    return out;
}
}  // namespace

UTest codecs{"RGB images come back unchanged through every lossless codec of the build", tag{"libtiff"}, [] {
    expect(std::string_view{TIFFGetVersion()}.find("Version 4.7.2") != std::string_view::npos);
    const struct {
        int code;
        const char* name;
    } all[] = {{COMPRESSION_NONE, "none"},       {COMPRESSION_LZW, "lzw"},   {COMPRESSION_PACKBITS, "packbits"},
               {COMPRESSION_ADOBE_DEFLATE, "deflate"}, {COMPRESSION_LZMA, "lzma"}, {COMPRESSION_ZSTD, "zstd"},
               {COMPRESSION_WEBP, "webp"}};
    const std::vector<std::uint8_t> original = pixels(3);
    for (const auto& codec : all) {
        expect(fatal(TIFFIsCODECConfigured(static_cast<uint16_t>(codec.code)) == 1)) << codec.name;
        Memory memory;
        TIFF* tif = open(memory, "w");
        expect(fatal(tif != nullptr));
        fields(tif, 3, 8, codec.code, PHOTOMETRIC_RGB);
        TIFFSetField(tif, TIFFTAG_ROWSPERSTRIP, 16);
        if (codec.code == COMPRESSION_WEBP) TIFFSetField(tif, TIFFTAG_WEBP_LOSSLESS, 1);
        std::vector<std::uint8_t> image = original;
        expect(fatal(write_rows(tif, image))) << codec.name;
        TIFFClose(tif);
        if (codec.code != COMPRESSION_NONE && codec.code != COMPRESSION_PACKBITS)
            expect(lt(memory.bytes.size(), original.size() / 2)) << codec.name;

        tif = open(memory, "r");
        expect(fatal(tif != nullptr)) << codec.name;
        std::uint32_t width = 0;
        std::uint16_t compression = 0;
        TIFFGetField(tif, TIFFTAG_IMAGEWIDTH, &width);
        TIFFGetField(tif, TIFFTAG_COMPRESSION, &compression);
        expect(eq(width, kWidth));
        expect(eq(static_cast<int>(compression), codec.code));
        expect(eq(TIFFNumberOfStrips(tif), 3u));
        expect(read_rows(tif) == original) << codec.name;
        TIFFClose(tif);
    }
    expect(TIFFIsCODECConfigured(COMPRESSION_JPEG) == 0);
    expect(TIFFIsCODECConfigured(COMPRESSION_JBIG) == 0);
    expect(TIFFIsCODECConfigured(COMPRESSION_LERC) == 0);
}};

UTest bilevel{"a black and white page through CCITT Group 4", tag{"libtiff"}, [] {
    std::vector<std::uint8_t> page(kWidth / 8 * kHeight);
    for (std::size_t i = 0; i < page.size(); ++i) page[i] = i % (kWidth / 8) < 3 ? 0xF0 : 0x00;
    Memory memory;
    TIFF* tif = open(memory, "w");
    fields(tif, 1, 1, COMPRESSION_CCITTFAX4, PHOTOMETRIC_MINISWHITE);
    std::vector<std::uint8_t> copy = page;
    expect(fatal(write_rows(tif, copy)));
    TIFFClose(tif);
    tif = open(memory, "r");
    expect(read_rows(tif) == page);
    TIFFClose(tif);
}};

UTest tiles_and_pages{"a BigTIFF with two directories, one of them tiled, and the RGBA reader", tag{"libtiff"}, [] {
    Memory memory;
    TIFF* tif = open(memory, "w8");
    const std::vector<std::uint8_t> original = pixels(3);
    std::vector<std::uint8_t> image = original;
    fields(tif, 3, 8, COMPRESSION_LZW, PHOTOMETRIC_RGB);
    expect(write_rows(tif, image));
    expect(eq(TIFFWriteDirectory(tif), 1));
    fields(tif, 1, 8, COMPRESSION_ADOBE_DEFLATE, PHOTOMETRIC_MINISBLACK);
    TIFFSetField(tif, TIFFTAG_TILEWIDTH, 32);
    TIFFSetField(tif, TIFFTAG_TILELENGTH, 16);
    expect(eq(TIFFTileSize(tif), static_cast<tmsize_t>(32 * 16)));
    std::vector<std::uint8_t> tile(32 * 16);
    for (std::uint32_t y = 0; y < kHeight; y += 16)
        for (std::uint32_t x = 0; x < kWidth; x += 32) {
            std::fill(tile.begin(), tile.end(), static_cast<std::uint8_t>(x + y));
            expect(ge(TIFFWriteTile(tif, tile.data(), x, y, 0, 0), static_cast<tmsize_t>(0)));
        }
    TIFFClose(tif);

    expect(eq(static_cast<int>(memory.bytes[2]), 43));  // BigTIFF
    tif = open(memory, "r");
    expect(fatal(tif != nullptr));
    expect(TIFFIsBigTIFF(tif) != 0);
    expect(eq(static_cast<int>(TIFFNumberOfDirectories(tif)), 2));
    expect(eq(TIFFSetDirectory(tif, 0), 1));
    std::vector<std::uint32_t> raster(kWidth * kHeight);
    expect(fatal(eq(TIFFReadRGBAImageOriented(tif, kWidth, kHeight, raster.data(), ORIENTATION_TOPLEFT, 0), 1)));
    const std::size_t at = 10 * kWidth + 20;
    expect(eq(TIFFGetR(raster[at]), static_cast<std::uint32_t>(original[at * 3])));
    expect(eq(TIFFGetG(raster[at]), static_cast<std::uint32_t>(original[at * 3 + 1])));
    expect(eq(TIFFGetB(raster[at]), static_cast<std::uint32_t>(original[at * 3 + 2])));
    expect(eq(TIFFGetA(raster[at]), 255u));
    expect(eq(TIFFReadDirectory(tif), 1));
    expect(TIFFIsTiled(tif) != 0);
    expect(eq(TIFFNumberOfTiles(tif), 6u));
    expect(ge(TIFFReadTile(tif, tile.data(), 40, 20, 0, 0), static_cast<tmsize_t>(0)));
    expect(eq(static_cast<int>(tile[0]), 32 + 16));
    expect(eq(TIFFReadDirectory(tif), 0));
    TIFFClose(tif);
}};

UTest on_disk{"TIFFOpen writes a file and reads it back", tag{"libtiff"}, [] {
    const char* path = "mwrap-libtiff-test.tif";
    TIFF* tif = TIFFOpen(path, "w");
    expect(fatal(tif != nullptr));
    fields(tif, 1, 8, COMPRESSION_ZSTD, PHOTOMETRIC_MINISBLACK);
    TIFFSetField(tif, TIFFTAG_IMAGEDESCRIPTION, "a gradient");
    std::vector<std::uint8_t> image = pixels(1);
    expect(write_rows(tif, image));
    TIFFClose(tif);
    tif = TIFFOpen(path, "r");
    expect(fatal(tif != nullptr));
    const char* description = nullptr;
    expect(eq(TIFFGetField(tif, TIFFTAG_IMAGEDESCRIPTION, &description), 1));
    expect(eq(std::string_view{description}, std::string_view{"a gradient"}));
    expect(read_rows(tif) == pixels(1));
    TIFFClose(tif);
    ::remove(path);
}};

struct Messages {
    std::string text;
};
int record(TIFF*, void* user, const char* module, const char*, va_list) {
    static_cast<Messages*>(user)->text += module ? module : "?";
    return 1;
}

UTest errors{"a handler of its own hears why bytes are no TIFF", tag{"libtiff"}, [] {
    Messages messages;
    TIFFOpenOptions* options = TIFFOpenOptionsAlloc();
    TIFFOpenOptionsSetErrorHandlerExtR(options, record, &messages);
    Memory memory;
    const std::string_view garbage = "this is not a TIFF file";
    memory.bytes.assign(garbage.begin(), garbage.end());
    TIFF* tif = TIFFClientOpenExt("garbage", "r", reinterpret_cast<thandle_t>(&memory), read_memory, write_memory,
                                  seek_memory, close_memory, size_memory, nullptr, nullptr, options);
    expect(tif == nullptr);
    expect(!messages.text.empty());
    TIFFOpenOptionsFree(options);
}};
