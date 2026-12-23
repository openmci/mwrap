// A German message catalog written where the test runs, in GNU gettext's .mo format: a header of seven words, two
// tables of (length, offset) pairs, and the strings. Originals are sorted; a plural entry holds its forms with a NUL.
#pragma once

#include <cstdint>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

inline std::string write_catalog() {
    using namespace std::string_literals;
    const std::vector<std::string> originals{"", "file\0files"s, "hello", "menu\004open"s};
    const std::vector<std::string> translations{
        "Content-Type: text/plain; charset=UTF-8\nPlural-Forms: nplurals=2; plural=(n != 1);\n",
        "Datei\0Dateien"s, "hallo", "\xc3\xb6"
        "ffnen"};
    const auto root = std::filesystem::temp_directory_path()
                      / ("mwrap-libintl-" + std::to_string(std::uintptr_t(&originals)));
    std::filesystem::create_directories(root / "de" / "LC_MESSAGES");
    std::ofstream file{root / "de" / "LC_MESSAGES" / "demo.mo", std::ios::binary};
    auto word = [&](std::uint32_t value) { file.write(reinterpret_cast<const char*>(&value), sizeof value); };
    const std::uint32_t count = originals.size();
    const std::uint32_t first = 28 + 2 * 8 * count;
    for (std::uint32_t value : {0x950412deu, 0u, count, 28u, 28 + 8 * count, 0u, first}) word(value);
    std::uint32_t at = first;
    for (const auto* table : {&originals, &translations})
        for (const auto& text : *table) {
            word(text.size());
            word(at);
            at += text.size() + 1;
        }
    for (const auto* table : {&originals, &translations})
        for (const auto& text : *table) file.write(text.c_str(), text.size() + 1);
    return root.string();
}
