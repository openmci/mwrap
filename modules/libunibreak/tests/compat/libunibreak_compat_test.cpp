// compat.libunibreak through its own headers: what the descriptor builds, linked and called.
#include <graphemebreak.h>
#include <linebreak.h>
#include <wordbreak.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libunibreak marks the breaks of a short text", tag{"compat"}, [] {
    const utf8_t text[] = {'a', ' ', 'b'};
    char lines[3], words[3], graphemes[3];
    set_linebreaks_utf8(text, 3, "en", lines);
    set_wordbreaks_utf8(text, 3, "en", words);
    set_graphemebreaks_utf8(text, 3, "en", graphemes);
    expect(eq(unibreak_version, UNIBREAK_VERSION));
    expect(eq(static_cast<int>(lines[1]), LINEBREAK_ALLOWBREAK));
    expect(eq(static_cast<int>(words[0]), WORDBREAK_BREAK));
    expect(eq(static_cast<int>(graphemes[0]), GRAPHEMEBREAK_BREAK));
}};
