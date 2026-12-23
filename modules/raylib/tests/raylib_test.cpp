// What raylib does without a window: raymath with its operators, images, fonts, audio data, compression and
// collisions, through the module.
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <source_location>
#include <string>
#include <vector>
#include <mwrap/raylib/macros.hpp>

import mcpplibs.mwrap.raylib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::raylib::macros;
namespace rl = mcpplibs::mwrap::raylib;

namespace {
// The collection's small test font (FreeType's tests): A, V, o and others.
std::vector<char> test_font() {
    const auto here = std::filesystem::path(std::source_location::current().file_name()).parent_path();
    auto path = here / "fonts" / "mwrap-test.ttf";
    if (!std::filesystem::exists(path)) path = std::filesystem::path("fonts") / "mwrap-test.ttf";
    std::ifstream in{path, std::ios::binary};
    return {std::istreambuf_iterator<char>(in), {}};
}
}  // namespace

namespace {
// A 16-bit mono WAV of `count` samples at 8 kHz, built by hand.
std::vector<unsigned char> wav(int count) {
    std::vector<unsigned char> out;
    auto text = [&](const char* t) { out.insert(out.end(), t, t + 4); };
    auto u32 = [&](unsigned v) { for (int i = 0; i < 4; ++i) out.push_back(v >> (8 * i) & 0xff); };
    auto u16 = [&](unsigned v) { out.push_back(v & 0xff); out.push_back(v >> 8 & 0xff); };
    text("RIFF"); u32(36 + 2 * count); text("WAVE"); text("fmt "); u32(16); u16(1); u16(1); u32(8000); u32(16000);
    u16(2); u16(16); text("data"); u32(2 * count);
    for (int i = 0; i < count; ++i) u16(i % 100 * 100);
    return out;
}

bool same(Color a, Color b) { return a.r == b.r && a.g == b.g && a.b == b.b && a.a == b.a; }
}  // namespace

UTest image{"images are drawn in memory and read back through PNG and QOI", tag{"raylib"}, [] {
    SetTraceLogLevel(LOG_NONE);
    Image canvas = GenImageColor(32, 16, BLUE);
    ImageDrawRectangle(&canvas, 4, 2, 8, 6, RED);
    expect(same(GetImageColor(canvas, 0, 0), BLUE));
    expect(same(GetImageColor(canvas, 5, 3), RED));
    expect(same(GetImageColor(canvas, 12, 3), BLUE));
    ImageFlipVertical(&canvas);
    expect(same(GetImageColor(canvas, 5, 12), RED));

    int size = 0;
    unsigned char* png = ExportImageToMemory(canvas, ".png", &size);
    expect(fatal(png != nullptr));
    Image again = LoadImageFromMemory(".png", png, size);
    expect(eq(again.width, 32));
    expect(eq(again.height, 16));
    expect(same(GetImageColor(again, 5, 12), RED));
    MemFree(png);
    UnloadImage(again);

    const auto file = (std::filesystem::temp_directory_path() / "mwrap-raylib.qoi").string();
    expect(ExportImage(canvas, file.c_str()));
    Image qoi = LoadImage(file.c_str());
    expect(eq(qoi.width, 32));
    expect(same(GetImageColor(qoi, 5, 12), RED));
    UnloadImage(qoi);
    ::remove(file.c_str());
    UnloadImage(canvas);
}};

UTest font{"glyphs of a TrueType font are rasterized and packed into an atlas", tag{"raylib"}, [] {
    SetTraceLogLevel(LOG_NONE);
    const std::vector<char> data = test_font();
    expect(fatal(!data.empty()));
    int glyphs = 0;
    int codepoints[] = {'A', 'V', 'o'};
    GlyphInfo* info = LoadFontData(reinterpret_cast<const unsigned char*>(data.data()), static_cast<int>(data.size()),
                                   32, codepoints, 3, FONT_DEFAULT, &glyphs);
    expect(fatal(info != nullptr));
    expect(eq(glyphs, 3));
    expect(eq(info[0].value, 'A'));
    expect(info[0].image.width > 0);
    Rectangle* places = nullptr;
    Image atlas = GenImageFontAtlas(info, &places, glyphs, 32, 2, 1);
    expect(atlas.width > 0);
    expect(fatal(places != nullptr));
    expect(places[1].width > 0);
    UnloadImage(atlas);
    MemFree(places);
    UnloadFontData(info, glyphs);
}};

UTest sound{"a WAV is decoded and resampled without a device", tag{"raylib"}, [] {
    SetTraceLogLevel(LOG_NONE);
    const std::vector<unsigned char> data = wav(800);
    Wave wave = LoadWaveFromMemory(".wav", data.data(), static_cast<int>(data.size()));
    expect(IsWaveValid(wave));
    expect(eq(wave.frameCount, 800u));
    expect(eq(wave.sampleRate, 8000u));
    WaveFormat(&wave, 16000, 32, 2);
    expect(eq(wave.sampleRate, 16000u));
    expect(eq(wave.channels, 2u));
    expect(wave.frameCount >= 1590u && wave.frameCount <= 1610u);
    UnloadWave(wave);
}};

UTest data{"data is compressed and hashed", tag{"raylib"}, [] {
    SetTraceLogLevel(LOG_NONE);
    std::string text(4096, 'r');
    int packed = 0, unpacked = 0;
    unsigned char* small = CompressData(reinterpret_cast<const unsigned char*>(text.data()), 4096, &packed);
    expect(fatal(small != nullptr));
    expect(packed < 200);
    unsigned char* full = DecompressData(small, packed, &unpacked);
    expect(eq(unpacked, 4096));
    expect(std::memcmp(full, text.data(), 4096) == 0);
    MemFree(small);
    MemFree(full);
    unsigned char abc[] = {'a', 'b', 'c'};
    expect(eq(ComputeCRC32(abc, 3), 0x352441c2u));
}};

UTest geometry{"shapes collide where they overlap", tag{"raylib"}, [] {
    const Rectangle a{0, 0, 10, 10}, b{5, 5, 10, 10};
    expect(CheckCollisionRecs(a, b));
    const Rectangle both = GetCollisionRec(a, b);
    expect(eq(both.x, 5.f));
    expect(eq(both.width, 5.f));
    expect(!CheckCollisionCircles(Vector2{0, 0}, 1, Vector2{3, 0}, 1));
    expect(CheckCollisionPointTriangle(Vector2{1, 1}, Vector2{0, 0}, Vector2{4, 0}, Vector2{0, 4}));
}};

UTest math{"raymath's functions, operators and constants", tag{"raylib"}, [] {
    const Vector2 sum = Vector2{1, 2} + Vector2{3, 4};
    expect(eq(sum.x, 4.f));
    expect(eq(sum.y, 6.f));
    expect(Vector2{2, 2} * 2.f == Vector2{4, 4});
    expect(rl::Vector3UnitX == Vector3{1, 0, 0});
    const Vector3 up = Vector3CrossProduct(rl::Vector3UnitX, rl::Vector3UnitY);
    expect(up == rl::Vector3UnitZ);
    const Vector3 turned = Vector3Transform(rl::Vector3UnitX, MatrixRotateZ(90 * DEG2RAD));
    expect(std::abs(turned.x) < 1e-6f && std::abs(turned.y - 1) < 1e-6f);
    expect(eq(MatrixToFloat(MatrixIdentity())[5], 1.f));
    expect(eq(Clamp(5, 0, 3), 3.f));
}};

UTest memory{"the allocator macros are functions", tag{"raylib"}, [] {
    void* block = RL_CALLOC(4, 4);
    expect(fatal(block != nullptr));
    block = RL_REALLOC(block, 64);
    RL_FREE(block);
    expect(eq(std::string{rlGetVersion() == RL_OPENGL_33 ? "3.3" : "other"}, std::string{"3.3"}));
}};
