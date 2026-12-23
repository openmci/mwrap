// compat.pegtl by itself (with the feature's patch), through its headers.
#include <tao/pegtl.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the headers parse", tag{"compat"}, [] {
    tao::pegtl::view_input in("2026");
    expect(tao::pegtl::parse<tao::pegtl::seq<tao::pegtl::plus<tao::pegtl::digit>, tao::pegtl::eof>>(in));
}};
