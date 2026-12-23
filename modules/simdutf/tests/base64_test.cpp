// Base64, with the user-defined literal and the constant evaluation of C++23.
#include <array>
#include <span>
#include <string>
#include <string_view>
#include <tuple>
#include <version>

import mcpplibs.mwrap.simdutf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace simdutf::literals;

constexpr auto hello = "aGVsbG8="_base64;
static_assert(hello.size() == 5 && hello[0] == 'h' && hello[4] == 'o');
static_assert(simdutf::default_line_length == 76 && simdutf::base64_reverse_padding == 2);

constexpr std::array<char, 4> encode_at_compile_time() {
    constexpr std::array<char, 3> in{'f', 'o', 'o'};
    std::array<char, 4> out{};
    (void)simdutf::binary_to_base64(std::span<const char>{in}, std::span<char>{out});
    return out;
}
static_assert(encode_at_compile_time() == std::array<char, 4>{'Z', 'm', '9', 'v'});

UTest simdutf_base64{"encode and decode, both alphabets", tag{"api"}, [] {
    const std::string binary = "\xfb\xff\xfe hello";
    std::string encoded(simdutf::base64_length_from_binary(binary.size()), '\0');
    expect(eq(simdutf::binary_to_base64(binary.data(), binary.size(), encoded.data()), encoded.size()));
    expect(eq(encoded, std::string{"+//+IGhlbGxv"}));
    std::string url(simdutf::base64_length_from_binary(binary.size(), simdutf::base64_url), '\0');
    simdutf::binary_to_base64(binary.data(), binary.size(), url.data(), simdutf::base64_url);
    expect(eq(url, std::string{"-__-IGhlbGxv"}));

    std::string decoded(simdutf::maximal_binary_length_from_base64(encoded.data(), encoded.size()), '\0');
    const simdutf::result result = simdutf::base64_to_binary(encoded.data(), encoded.size(), decoded.data());
    expect(result.error == simdutf::SUCCESS);
    decoded.resize(result.count);
    expect(eq(decoded, binary));
    expect(simdutf::base64_to_binary("ab!d", 4, decoded.data()).error ==
           simdutf::INVALID_BASE64_CHARACTER);

    std::array<char, 16> out{};
    const auto [status, length] = simdutf::base64_to_binary_safe(std::span<const char>{encoded}, std::span<char>{out});
    expect(status.error == simdutf::SUCCESS);
    expect(eq(std::string_view(out.data(), length), std::string_view{binary}));
}};

#ifdef __cpp_lib_atomic_ref
UTest simdutf_atomic{"the atomic encoder", tag{"api"}, [] {
    char out[8] = {};
    expect(eq(simdutf::atomic_binary_to_base64("abcdef", 6, out), 8u));
    expect(eq(std::string_view(out, 8), std::string_view{"YWJjZGVm"}));
}};
#endif
