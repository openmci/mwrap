// Validation and transcoding of a known text, at run time and at compile time.
#include <array>
#include <span>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.simdutf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace std::literals;
namespace macros = mcpplibs::mwrap::simdutf::macros;

static_assert(std::string_view{macros::SIMDUTF_VERSION} == "9.6.0"sv);
static_assert(simdutf::SIMDUTF_VERSION_MAJOR == 9 && simdutf::SIMDUTF_VERSION_MINOR == 6);
static_assert(macros::SIMDUTF_FEATURE_UTF8 == 1 && macros::SIMDUTF_FEATURE_BASE64 == 1);

// C++23: the span interface runs in a constant expression.
constexpr bool valid_at_compile_time() {
    constexpr std::array<char, 3> text{'\x61', '\xc3', '\xa9'};
    return simdutf::validate_utf8(std::span<const char>{text}) &&
           simdutf::count_utf8(std::span<const char>{text}) == 2;
}
static_assert(valid_at_compile_time());

constexpr std::u16string_view wide = u"h\u00e9llo \u20ac\U00010348";

UTest simdutf_validate{"valid and invalid UTF-8", tag{"api"}, [] {
    const std::string text = "h\xc3\xa9llo \xe2\x82\xac\xf0\x90\x8d\x88";
    expect(simdutf::validate_utf8(text.data(), text.size()));
    expect(!simdutf::validate_ascii(text.data(), text.size()));
    expect(eq(simdutf::count_utf8(text.data(), text.size()), 8u));
    const std::string bad = "ab\xff cd";
    const simdutf::result result = simdutf::validate_utf8_with_errors(bad.data(), bad.size());
    expect(result.error == simdutf::error_code::HEADER_BITS);
    expect(eq(result.count, 2u));
    expect(eq(simdutf::find(bad.data(), bad.data() + bad.size(), 'c') - bad.data(), 4));
}};

UTest simdutf_transcode{"UTF-8, UTF-16, UTF-32 and Latin-1 round trips", tag{"api"}, [] {
    const std::string text = "h\xc3\xa9llo \xe2\x82\xac\xf0\x90\x8d\x88";
    std::u16string u16(simdutf::utf16_length_from_utf8(text.data(), text.size()), u'\0');
    expect(eq(u16.size(), 9u));
    expect(eq(simdutf::convert_utf8_to_utf16(text.data(), text.size(), u16.data()), u16.size()));
    expect(u16 == wide);
    std::u32string u32(simdutf::utf32_length_from_utf8(text.data(), text.size()), U'\0');
    expect(eq(simdutf::convert_utf8_to_utf32(text.data(), text.size(), u32.data()), 8u));
    expect(u32.back() == U'\U00010348');
    std::string back(simdutf::utf8_length_from_utf16(u16.data(), u16.size()), '\0');
    expect(eq(simdutf::convert_utf16_to_utf8(u16.data(), u16.size(), back.data()), text.size()));
    expect(back == text);

    const std::string latin1 = "caf\xe9";
    std::string utf8(simdutf::utf8_length_from_latin1(latin1.data(), latin1.size()), '\0');
    simdutf::convert_latin1_to_utf8(latin1.data(), latin1.size(), utf8.data());
    expect(utf8 == "caf\xc3\xa9");

    // The span overloads.
    std::array<char16_t, 16> out{};
    const std::size_t n = simdutf::convert_utf8_to_utf16le(std::span<const char>{text}, std::span<char16_t>{out});
    expect(eq(n, 9u));
}};

UTest simdutf_detect{"encodings are recognised", tag{"api"}, [] {
    const std::string bom = "\xef\xbb\xbfok";
    expect(simdutf::BOM::check_bom(bom.data(), bom.size()) == simdutf::encoding_type::UTF8);
    expect(eq(simdutf::BOM::bom_byte_size(simdutf::encoding_type::UTF8), 3u));
    const std::u16string_view u16 = wide;
    expect(simdutf::autodetect_encoding(reinterpret_cast<const char*>(u16.data()), u16.size() * 2) ==
           simdutf::encoding_type::UTF16_LE);
    expect(simdutf::match_system(simdutf::endianness::NATIVE));
}};

UTest simdutf_implementations{"every implementation the processor runs agrees", tag{"api"}, [] {
    const std::string text = "plain \xc3\xa9 text, long enough to reach the vector loops of each kernel ......";
    expect(simdutf::validate_utf8(text.data(), text.size()));  // picks the active kernel
    const simdutf::implementation* active = simdutf::get_active_implementation();
    int ran = 0;
    for (const simdutf::implementation* implementation : simdutf::get_available_implementations()) {
        if (!implementation->supported_by_runtime_system()) continue;
        ++ran;
        expect(implementation->validate_utf8(text.data(), text.size())) << implementation->name();
    }
    expect(gt(ran, 0));
    // Which kernels are built depends on the target: "fallback" is left out where one always runs (ARM64).
    expect(simdutf::get_available_implementations()[active->name()] == active) << active->name();
}};
