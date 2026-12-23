// compat.libstemmer through its own header: what the descriptor builds, linked and called.
#include <libstemmer.h>
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libstemmer stems an English word", tag{"compat"}, [] {
    sb_stemmer* stemmer = sb_stemmer_new("english", nullptr);
    expect(fatal(stemmer != nullptr));
    const sb_symbol word[] = {'c', 'a', 't', 's'};
    const sb_symbol* out = sb_stemmer_stem(stemmer, word, 4);
    expect(eq(std::string_view(reinterpret_cast<const char*>(out),
                               static_cast<std::size_t>(sb_stemmer_length(stemmer))),
              std::string_view{"cat"}));
    sb_stemmer_delete(stemmer);
}};
