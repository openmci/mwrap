// The break positions of short texts, through the module: UAX #14 lines, UAX #29 words and graphemes.
#include <cstddef>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libunibreak;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libunibreak::macros;

static_assert(macros::UNIBREAK_VERSION == 0x0800);
static_assert(macros::LINEBREAK_MUSTBREAK == 0 && macros::WORDBREAK_NOBREAK == 1);

namespace {
const utf8_t* bytes(std::string_view text) { return reinterpret_cast<const utf8_t*>(text.data()); }

// One digit for each code unit: the value the library wrote for the position after it.
template <class F>
std::string marks(F set, std::string_view text) {
    std::vector<char> breaks(text.size(), 9);
    set(bytes(text), text.size(), "en", breaks.data());
    std::string out;
    for (const char mark : breaks) out += static_cast<char>('0' + mark);
    return out;
}
}  // namespace

UTest line_breaks{"lines may break after a space and must after a newline", tag{"libunibreak"}, [] {
    init_linebreak();
    expect(eq(unibreak_version, macros::UNIBREAK_VERSION));
    // "ab cd\nef": a break allowed after the space, required after the newline; the text ends inside a line.
    expect(eq(marks(set_linebreaks_utf8, "ab cd\nef"), std::string("22122024")));
    // Two ideographs: each of the 3-byte characters is marked at its last byte.
    expect(eq(marks(set_linebreaks_utf8, "\xE4\xB8\x80\xE4\xBA\x8C"), std::string("331334")));
    expect(eq(marks(set_linebreaks_utf8, "a\n"), std::string("20")));
    expect(eq(static_cast<int>(macros::LINEBREAK_INDETERMINATE), 4));
    expect(eq(is_line_breakable(U' ', U'a', "en"), macros::LINEBREAK_ALLOWBREAK));
    expect(eq(is_line_breakable(U'a', U'b', "en"), macros::LINEBREAK_NOBREAK));
}};

UTest other_encodings{"UTF-16 and UTF-32 give the same breaks", tag{"libunibreak"}, [] {
    const utf16_t wide[] = {'a', ' ', 'b'};
    const utf32_t full[] = {'a', ' ', 'b'};
    char from16[3]{}, from32[3]{};
    set_linebreaks_utf16(wide, 3, "en", from16);
    set_linebreaks_utf32(full, 3, "en", from32);
    for (int i = 0; i < 3; ++i) expect(eq(from16[i], from32[i]));
    expect(eq(from16[1], static_cast<char>(macros::LINEBREAK_ALLOWBREAK)));
    char points[5]{};
    const std::string_view two = "\xC3\xA9 x";  // e-acute, space, x
    expect(eq(set_linebreaks_utf8_per_code_point(bytes(two), two.size(), "en", points), std::size_t{3}));
}};

UTest word_breaks{"an apostrophe stays inside its word", tag{"libunibreak"}, [] {
    init_wordbreak();
    // can't | space | go: breaks (0) after "can't", after the space and after "go".
    expect(eq(marks(set_wordbreaks_utf8, "can't go"), std::string("11110010")));
}};

UTest grapheme_breaks{"a combining accent and a joined emoji are one grapheme", tag{"libunibreak"}, [] {
    init_graphemebreak();
    // e, U+0301 (2 bytes), x
    expect(eq(marks(set_graphemebreaks_utf8, "e\xCC\x81x"), std::string("1200")));
    // man, zero width joiner, woman: 11 bytes, one break, at the end.
    const std::string_view family = "\xF0\x9F\x91\xA8\xE2\x80\x8D\xF0\x9F\x91\xA9";
    const std::string got = marks(set_graphemebreaks_utf8, family);
    expect(eq(got.find('0'), family.size() - 1));
}};

UTest decoding{"the decoders the headers install, and ARRAY_LEN", tag{"libunibreak"}, [] {
    const std::string_view text = "a\xE2\x82\xAC";  // a, euro sign
    std::size_t at = 0;
    get_next_char_t next = ub_get_next_char_utf8;
    expect(eq(next(text.data(), text.size(), &at), utf32_t{'a'}));
    expect(eq(next(text.data(), text.size(), &at), utf32_t{0x20AC}));
    expect(eq(next(text.data(), text.size(), &at), utf32_t{macros::EOS}));

    // ub_bsearch looks a code point up in a table of {first, last} ranges.
    struct Range { utf32_t first, last; };
    const Range ranges[] = {{10, 20}, {30, 40}, {50, 60}};
    const void* found = ub_bsearch(35, ranges, macros::ARRAY_LEN(ranges), sizeof(Range));
    expect(found == static_cast<const void*>(&ranges[1]));
    expect(ub_bsearch(25, ranges, macros::ARRAY_LEN(ranges), sizeof(Range)) == nullptr);
}};
