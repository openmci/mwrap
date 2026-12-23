// Published IDNA vectors in both directions, the TR46 choices, the errors and raw Punycode.
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libidn2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libidn2::macros;

static_assert(IDN2_LABEL_MAX_LENGTH == 63 && IDN2_DOMAIN_MAX_LENGTH == 255);
static_assert(IDN2_VERSION_MAJOR == 2 && IDN2_VERSION_NUMBER == 0x02030008);
static_assert(IDN2_OK == 0 && IDNA_SUCCESS == IDN2_OK);

namespace {
std::string ascii(const char* name, int flags = IDN2_NONTRANSITIONAL) {
    char* out = nullptr;
    const int rc = idn2_to_ascii_8z(name, &out, flags);
    if (rc != IDN2_OK) return idn2_strerror_name(rc);
    std::string result = out;
    idn2_free(out);
    return result;
}
std::string unicode(const char* name) {
    char* out = nullptr;
    const int rc = idn2_to_unicode_8z8z(name, &out, 0);
    if (rc != IDN2_OK) return idn2_strerror_name(rc);
    std::string result = out;
    idn2_free(out);
    return result;
}
}  // namespace

UTest names{"domain names to their ACE form and back", tag{"libidn2"}, [] {
    expect(eq(ascii("b\xc3\xbc" "cher.example"), std::string("xn--bcher-kva.example")));
    expect(eq(ascii("B\xc3\x9c" "CHER.Example"), std::string("xn--bcher-kva.example")));
    expect(eq(ascii("\xe4\xb8\xad\xe5\x9b\xbd"), std::string("xn--fiqs8s")));
    expect(eq(ascii("\xe4\xbe\x8b\xe3\x81\x88.\xe3\x83\x86\xe3\x82\xb9\xe3\x83\x88"),
              std::string("xn--r8jz45g.xn--zckzah")));
    expect(eq(unicode("xn--bcher-kva.example"), std::string("b\xc3\xbc" "cher.example")));
    expect(eq(unicode("xn--fiqs8s"), std::string("\xe4\xb8\xad\xe5\x9b\xbd")));
    // The sharp s is kept by IDNA2008 and was mapped to ss by IDNA2003.
    expect(eq(ascii("stra\xc3\x9f" "e.de"), std::string("xn--strae-oqa.de")));
    expect(eq(ascii("stra\xc3\x9f" "e.de", IDN2_TRANSITIONAL), std::string("strasse.de")));
    // A decomposed u with diaeresis is composed (NFC).
    expect(eq(ascii("bu\xcc\x88" "cher", IDN2_NFC_INPUT | IDN2_NONTRANSITIONAL), std::string("xn--bcher-kva")));
}};

UTest errors{"what no domain name may hold is refused with a named error", tag{"libidn2"}, [] {
    expect(eq(ascii("a\xef\xbf\xbd"), std::string("IDN2_DISALLOWED")));   // U+FFFD
    expect(eq(ascii("\xcc\x81" "a"), std::string("IDN2_LEADING_COMBINING")));
    expect(eq(ascii(std::string(64, 'a').c_str()), std::string("IDN2_TOO_BIG_LABEL")));
    expect(eq(ascii("\xff"), std::string("IDN2_ENCODING_ERROR")));
    expect(!std::string_view{idn2_strerror(IDN2_DISALLOWED)}.empty());
    expect(eq(std::string_view{idn2_check_version("2.0.0")}, std::string_view{IDN2_VERSION}));
    expect(idn2_check_version("99.0") == nullptr);
}};

UTest labels{"a lookup, a registration and raw Punycode", tag{"libidn2"}, [] {
    const auto* name = reinterpret_cast<const ::uint8_t*>("b\xc3\xbc" "cher");
    ::uint8_t* out = nullptr;
    expect(fatal(eq(idn2_lookup_u8(name, &out, IDN2_NONTRANSITIONAL), IDN2_OK)));
    expect(eq(std::string_view{reinterpret_cast<const char*>(out)}, std::string_view{"xn--bcher-kva"}));
    idn2_free(out);
    expect(eq(idn2_register_u8(name, reinterpret_cast<const ::uint8_t*>("xn--bcher-kva"), &out, 0), IDN2_OK));
    idn2_free(out);
    expect(eq(idn2_register_u8(name, reinterpret_cast<const ::uint8_t*>("xn--bcher-abc"), &out, 0),
              IDN2_UALABEL_MISMATCH));

    const ::uint32_t points[] = {'b', 0xFC, 'c', 'h', 'e', 'r'};
    char encoded[32];
    ::size_t length = sizeof encoded;
    expect(eq(idn2_punycode_encode(points, 6, encoded, &length), IDN2_OK));
    expect(eq(std::string(encoded, length), std::string("bcher-kva")));
    ::uint32_t decoded[16];
    ::size_t count = 16;
    expect(eq(idn2_punycode_decode("bcher-kva", 9, decoded, &count), IDN2_OK));
    expect(eq(count, std::size_t{6}));
    expect(eq(decoded[1], ::uint32_t{0xFC}));
}};

UTest compatibility{"libidn's names and the locale's encoding", tag{"libidn2"}, [] {
    char* out = nullptr;
    expect(eq(idna_to_ascii_8z("b\xc3\xbc" "cher", &out, 0), IDNA_SUCCESS));
    expect(eq(std::string_view{out}, std::string_view{"xn--bcher-kva"}));
    idn_free(out);
    expect(eq(idna_to_unicode_8z8z("xn--bcher-kva", &out, 0), IDNA_SUCCESS));
    expect(eq(std::string_view{out}, std::string_view{"b\xc3\xbc" "cher"}));
    idn_free(out);
    expect(!std::string_view{idna_strerror(IDNA_SUCCESS)}.empty());
    // ASCII is the same in every locale's encoding.
    expect(eq(idn2_to_ascii_lz("Example.ORG", &out, IDN2_NONTRANSITIONAL), IDN2_OK));
    expect(eq(std::string_view{out}, std::string_view{"example.org"}));
    idn2_free(out);
    expect(eq(idn2_to_unicode_lzlz("example.org", &out, 0), IDN2_OK));
    expect(eq(std::string_view{out}, std::string_view{"example.org"}));
    idn2_free(out);
}};
