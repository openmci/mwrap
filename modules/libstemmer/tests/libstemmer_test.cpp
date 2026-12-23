// Words and their stems in several languages and character sets, through the module.
#include <set>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libstemmer;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
std::string stem(const char* algorithm, std::string_view word, const char* encoding = nullptr) {
    sb_stemmer* stemmer = sb_stemmer_new(algorithm, encoding);
    if (stemmer == nullptr) return "<no stemmer>";
    const sb_symbol* out = sb_stemmer_stem(stemmer, reinterpret_cast<const sb_symbol*>(word.data()),
                                           static_cast<int>(word.size()));
    std::string result(reinterpret_cast<const char*>(out), static_cast<std::size_t>(sb_stemmer_length(stemmer)));
    sb_stemmer_delete(stemmer);
    return result;
}
}  // namespace

UTest english{"the forms of a word have one stem", tag{"libstemmer"}, [] {
    for (const char* word : {"connect", "connected", "connecting", "connection", "connections"})
        expect(eq(stem("english", word), std::string("connect")));
    expect(eq(stem("en", "running"), std::string("run")));
    expect(eq(stem("porter", "generously"), std::string("gener")));
    expect(eq(stem("english", "generously"), std::string("generous")));
}};

UTest languages{"other languages and character sets", tag{"libstemmer"}, [] {
    expect(eq(stem("german", "h\xC3\xA4user"), std::string("haus")));
    expect(eq(stem("french", "continuation"), std::string("continu")));
    expect(eq(stem("russian", "\xD0\xBA\xD0\xBD\xD0\xB8\xD0\xB3\xD0\xB8"),  // knigi, books
              std::string("\xD0\xBA\xD0\xBD\xD0\xB8\xD0\xB3")));
    // The same German word in Latin 1: a-umlaut is one byte.
    expect(eq(stem("german", "h\xE4user", "ISO_8859_1"), std::string("haus")));
}};

UTest algorithms{"the algorithms are listed, unknown names give no stemmer", tag{"libstemmer"}, [] {
    std::set<std::string> names;
    for (const char** name = sb_stemmer_list(); *name != nullptr; ++name) {
        names.insert(*name);
        sb_stemmer* stemmer = sb_stemmer_new(*name, "UTF_8");
        expect(stemmer != nullptr) << *name;
        sb_stemmer_delete(stemmer);
    }
    expect(ge(names.size(), 30u));
    expect(names.contains("english") && names.contains("german") && names.contains("turkish"));
    expect(sb_stemmer_new("klingon", nullptr) == nullptr);
    expect(sb_stemmer_new("arabic", "KOI8_R") == nullptr);
    sb_stemmer_delete(nullptr);
}};
