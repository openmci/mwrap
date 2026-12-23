#include <errno.h>
#include <iconv.h>
#include <libcharset.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libiconv converts UTF-8 to UTF-16 through its headers", tag{"compat"}, [] {
    expect(eq(_libiconv_version, _LIBICONV_VERSION));
    const iconv_t cd = iconv_open("UTF-16BE", "UTF-8");
    expect(fatal(cd != reinterpret_cast<iconv_t>(-1)));
    char input[] = "A\xc3\xa9";
    char output[8]{};
    char* in = input;
    char* out = output;
    std::size_t in_left = 3;
    std::size_t out_left = sizeof(output);
    expect(eq(iconv(cd, &in, &in_left, &out, &out_left), std::size_t{0}));
    expect(eq(std::string_view(output, sizeof(output) - out_left), std::string_view{"\0A\0\xe9", 4}));
    expect(eq(iconv_close(cd), 0));
    expect(!std::string_view{locale_charset()}.empty());
    libcharset_set_relocation_prefix("/a", "/b");
}};

#if defined(__GLIBC__)
// The C library's own, under the names GNU's header renames: both are in one program.
#undef iconv_open
#undef iconv_close
extern "C" void* iconv_open(const char* tocode, const char* fromcode);
extern "C" int iconv_close(void* descriptor);

UTest beside_libc{"compat.libiconv does not take the C library's iconv names", tag{"compat"}, [] {
    void* theirs = iconv_open("UTF-16BE", "UTF-8");
    expect(fatal(theirs != reinterpret_cast<void*>(-1)));
    expect(reinterpret_cast<void*>(&iconv_open) != reinterpret_cast<void*>(&libiconv_open));
    expect(eq(iconv_close(theirs), 0));
}};
#endif
