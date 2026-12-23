// A minimal TrueType font, built in memory: .notdef, a space, and an 'A' that is a square from (100, 0) to
// (700, 700) in an em of 1000, with a kerning pair between the space and the 'A'.
#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace test_font {

using Bytes = std::vector<unsigned char>;

inline void u16(Bytes& out, unsigned value) {
    out.push_back(static_cast<unsigned char>(value >> 8));
    out.push_back(static_cast<unsigned char>(value));
}
inline void u32(Bytes& out, std::uint32_t value) {
    u16(out, value >> 16);
    u16(out, value & 0xffff);
}
inline void many(Bytes& out, std::initializer_list<int> values) {
    for (int value : values) u16(out, static_cast<unsigned>(value) & 0xffff);
}

inline Bytes make() {
    constexpr int glyphs = 3;
    Bytes glyf;  // .notdef and the space are empty; 'A' is one contour of four points on the curve
    many(glyf, {1, 100, 0, 700, 700, 3, 0});
    for (int i = 0; i < 4; ++i) glyf.push_back(0x01);
    many(glyf, {100, 0, 600, 0});     // x deltas
    many(glyf, {0, 700, 0, -700});    // y deltas

    Bytes loca;
    many(loca, {0, 0, 0, static_cast<int>(glyf.size() / 2)});

    Bytes head;
    u32(head, 0x00010000);
    u32(head, 0x00010000);
    u32(head, 0);
    u32(head, 0x5f0f3cf5);
    many(head, {0, 1000});
    for (int i = 0; i < 4; ++i) u32(head, 0);
    many(head, {0, 0, 1000, 800, 0, 8, 2, 0, 0});

    Bytes hhea;
    u32(hhea, 0x00010000);
    many(hhea, {800, -200, 90, 800, 0, 0, 700, 1, 0, 0, 0, 0, 0, 0, 0, glyphs});

    Bytes maxp;
    u32(maxp, 0x00010000);
    many(maxp, {glyphs, 4, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0});

    Bytes hmtx;
    many(hmtx, {500, 0, 250, 0, 800, 100});

    Bytes cmap;
    many(cmap, {0, 1, 3, 10});
    u32(cmap, 12);
    many(cmap, {12, 0});
    u32(cmap, 16 + 2 * 12);
    u32(cmap, 0);
    u32(cmap, 2);
    u32(cmap, 0x20), u32(cmap, 0x20), u32(cmap, 1);
    u32(cmap, 0x41), u32(cmap, 0x41), u32(cmap, 2);

    Bytes kern;
    many(kern, {0, 1, 0, 20, 1, 1, 6, 0, 0, 1, 2, -50});

    const std::pair<std::string, const Bytes*> tables[] = {{"cmap", &cmap}, {"glyf", &glyf}, {"head", &head},
        {"hhea", &hhea}, {"hmtx", &hmtx}, {"kern", &kern}, {"loca", &loca}, {"maxp", &maxp}};
    constexpr int count = 8;
    Bytes font, data;
    u32(font, 0x00010000);
    many(font, {count, 128, 3, 0});
    const std::size_t start = 12 + 16 * count;
    for (const auto& [tag, table] : tables) {
        font.insert(font.end(), tag.begin(), tag.end());
        u32(font, 0);
        u32(font, static_cast<std::uint32_t>(start + data.size()));
        u32(font, static_cast<std::uint32_t>(table->size()));
        data.insert(data.end(), table->begin(), table->end());
        while (data.size() % 4) data.push_back(0);
    }
    font.insert(font.end(), data.begin(), data.end());
    return font;
}

}  // namespace test_font
