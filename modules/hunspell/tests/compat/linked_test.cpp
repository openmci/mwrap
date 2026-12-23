// compat.hunspell through its headers: the library is linked and called.
#include <cstdio>
#include <hunspell/hunspell.hxx>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    if (std::FILE* f = std::fopen("compat.aff", "w")) {
        std::fputs("SET UTF-8\n", f);
        std::fclose(f);
    }
    if (std::FILE* f = std::fopen("compat.dic", "w")) {
        std::fputs("1\nhello\n", f);
        std::fclose(f);
    }
    {
        Hunspell speller("compat.aff", "compat.dic");
        expect(speller.spell(std::string("hello")));
        expect(!speller.spell(std::string("helo")));
    }
    ::remove("compat.aff");
    ::remove("compat.dic");
}};
