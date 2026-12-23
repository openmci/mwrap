// The cord library: immutable strings built from parts.
#include <cstddef>
#include <cstring>
#include <string>

import mcpplibs.mwrap.bdwgc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::bdwgc::macros;

UTest cords{"concatenation, substrings and positions", tag{"cord"}, [] {
    macros::GC_INIT();
    CORD text = macros::CORD_EMPTY;
    std::string expected;
    for (int i = 0; i < 500; ++i) {
        text = CORD_cat(text, "abc ");
        expected += "abc ";
    }
    expect(eq(CORD_len(text), expected.size()));
    expect(eq(CORD_fetch(text, 5), 'b'));
    expect(eq(std::string(CORD_to_char_star(text)), expected));
    expect(eq(std::string(CORD_to_char_star(CORD_substr(text, 4, 7))), std::string("abc abc")));
    expect(eq(CORD_cmp(text, CORD_from_char_star(expected.c_str())), 0));
    CORD_pos position;
    CORD_set_pos(position, text, 1998);
    expect(eq(CORD_pos_fetch(position), 'c'));
    CORD_next(position);
    CORD_next(position);
    expect(!CORD_pos_valid(position));
}};

UTest extensible{"an extensible cord collects characters", tag{"cord"}, [] {
    macros::GC_INIT();
    CORD_ec builder;
    macros::CORD_ec_init(builder);
    for (int i = 0; i < 1000; ++i) macros::CORD_ec_append(builder, static_cast<char>('a' + i % 26));
    const CORD result = macros::CORD_ec_to_cord(builder);
    expect(eq(CORD_len(result), std::size_t{1000}));
    expect(eq(CORD_fetch(result, 27), 'b'));
}};
