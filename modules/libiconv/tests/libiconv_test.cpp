// Known byte vectors, errors, transliteration and the control calls, through the module.
#include <cerrno>
#include <cstddef>
#include <cstring>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libiconv;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libiconv::macros;

static_assert(_LIBICONV_VERSION == 0x0113);
static_assert(ICONV_TRIVIALP == 0 && ICONV_SURFACE_NONE == 0 && ICONV_SET_DISCARD_NON_IDENTICAL == 14);

namespace {
const iconv_t no_converter = reinterpret_cast<iconv_t>(-1);

// One whole conversion, with the reset that ends a stateful encoding's output.
std::string converted(iconv_t cd, std::string_view text) {
    std::string out(text.size() * 4 + 16, '\0');
    char* in = const_cast<char*>(text.data());
    std::size_t in_left = text.size();
    char* to = out.data();
    std::size_t left = out.size();
    if (iconv(cd, &in, &in_left, &to, &left) == static_cast<std::size_t>(-1)) return "<error>";
    if (iconv(cd, nullptr, nullptr, &to, &left) == static_cast<std::size_t>(-1)) return "<error>";
    out.resize(out.size() - left);
    return out;
}
std::string convert(const char* to, const char* from, std::string_view text) {
    const iconv_t cd = iconv_open(to, from);
    if (cd == no_converter) return "<open>";
    std::string out = converted(cd, text);
    iconv_close(cd);
    return out;
}
}  // namespace

UTest legacy_charsets{"UTF-8 to UTF-16, GBK, Shift_JIS, KOI8-R and back", tag{"libiconv"}, [] {
    expect(eq(convert("UTF-16LE", "UTF-8", "A\xe4\xb8\xad"), std::string("A\0\x2d\x4e", 4)));
    const std::string chinese = "\xe4\xb8\xad\xe6\x96\x87";   // 中文
    expect(eq(convert("GBK", "UTF-8", chinese), std::string("\xd6\xd0\xce\xc4")));
    expect(eq(convert("UTF-8", "GBK", "\xd6\xd0\xce\xc4"), chinese));
    expect(eq(convert("SHIFT_JIS", "UTF-8", "\xe6\x97\xa5\xe6\x9c\xac"), std::string("\x93\xfa\x96\x7b")));
    expect(eq(convert("KOI8-R", "UTF-8", "\xd0\x9f\xd1\x80"), std::string("\xf0\xd2")));
    expect(eq(convert("UTF-8", "CP1252", "\x80"), std::string("\xe2\x82\xac")));   // the euro sign
    // UTF-7 is stateful: the reset call closes the shift sequence.
    expect(eq(convert("UTF-7", "UTF-8", chinese), std::string("+Ti1lhw-")));
}};

UTest errors{"bad input, a cut sequence, no room and an unknown name set errno", tag{"libiconv"}, [] {
    const iconv_t cd = iconv_open("UTF-16BE", "UTF-8");
    expect(fatal(cd != no_converter));
    char output[16];
    const auto attempt = [&](std::string_view text, std::size_t room, std::size_t& consumed) {
        char* in = const_cast<char*>(text.data());
        std::size_t in_left = text.size();
        char* to = output;
        errno = 0;
        const std::size_t result = iconv(cd, &in, &in_left, &to, &room);
        consumed = text.size() - in_left;
        return result == static_cast<std::size_t>(-1) ? errno : 0;
    };
    std::size_t consumed = 0;
    expect(eq(attempt("ab\xff", 16, consumed), EILSEQ));
    expect(eq(consumed, std::size_t{2}));
    expect(eq(attempt("a\xe4\xb8", 16, consumed), EINVAL));
    expect(eq(consumed, std::size_t{1}));
    expect(eq(attempt("abc", 3, consumed), E2BIG));
    expect(eq(consumed, std::size_t{1}));
    expect(eq(iconv_close(cd), 0));

    errno = 0;
    expect(iconv_open("NO-SUCH-CHARSET", "UTF-8") == no_converter);
    expect(eq(errno, EINVAL));
}};

UTest control{"transliteration, iconvctl, a fallback and a converter in the caller's memory",
              tag{"libiconv"}, [] {
    expect(eq(convert("ASCII//TRANSLIT", "UTF-8", "\xc2\xbd \xc2\xa9"), std::string(" 1/2  (c)")));
    expect(eq(convert("ASCII//IGNORE", "UTF-8", "a\xe4\xb8\xadz"), std::string("az")));
    expect(eq(convert("ASCII", "UTF-8", "a\xe4\xb8\xadz"), std::string("<error>")));

    const iconv_t cd = iconv_open("ASCII", "UTF-8");
    expect(fatal(cd != no_converter));
    int flag = 1;
    expect(eq(iconvctl(cd, ICONV_GET_TRANSLITERATE, &flag), 0));
    expect(eq(flag, 0));
    expect(eq(iconvctl(cd, ICONV_TRIVIALP, &flag), 0));
    expect(eq(flag, 0));
    iconv_fallbacks fallbacks{};
    fallbacks.uc_to_mb_fallback = [](unsigned int code,
                                     void (*write)(const char*, std::size_t, void*), void* argument, void*) {
        const char* name = code == 0x4E2D ? "<U+4E2D>" : "?";
        write(name, std::strlen(name), argument);
    };
    expect(eq(iconvctl(cd, ICONV_SET_FALLBACKS, &fallbacks), 0));
    expect(eq(converted(cd, "a\xe4\xb8\xadz"), std::string("a<U+4E2D>z")));
    iconv_close(cd);

    iconv_allocation_t memory;
    expect(eq(iconv_open_into("UTF-32BE", "ISO-8859-1", &memory), 0));
    expect(eq(converted(reinterpret_cast<iconv_t>(&memory), "\xe9"), std::string("\0\0\0\xe9", 4)));
}};

UTest names{"the list of encodings, canonical names and the locale's charset", tag{"libiconv"}, [] {
    struct Found {
        int encodings = 0;
        bool utf8 = false;
    } found;
    iconvlist([](unsigned int count, const char* const* names, void* data) {
        auto& seen = *static_cast<Found*>(data);
        ++seen.encodings;
        for (unsigned int i = 0; i < count; ++i) seen.utf8 = seen.utf8 || std::strcmp(names[i], "UTF-8") == 0;
        return 0;
    }, &found);
    expect(found.utf8);
    expect(gt(found.encodings, 100));
    expect(eq(std::string_view{iconv_canonicalize("latin1")}, std::string_view{"ISO-8859-1"}));
    expect(eq(std::string_view{iconv_canonicalize("us-ascii")}, std::string_view{"US-ASCII"}));
    expect(eq(std::string_view{iconv_canonicalize("not a charset")}, std::string_view{"not a charset"}));
    expect(!std::string_view{locale_charset()}.empty());
    expect(eq(_libiconv_version, _LIBICONV_VERSION));
    // The names are GNU's own functions, not the C library's.
    expect(iconv_open == &::libiconv_open);
    expect(iconv_close == &::libiconv_close);
}};
