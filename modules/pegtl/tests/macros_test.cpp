// The macros that make rules from string literals, from the kept header, beside the import.
#include <mwrap/pegtl/macros.hpp>

import std;
import mcpplibs.mwrap.pegtl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace pegtl = tao::pegtl;

namespace {
struct begin : TAO_PEGTL_KEYWORD("begin") {};
struct end : TAO_PEGTL_ISTRING("end") {};
struct block : pegtl::seq<begin, pegtl::one<' '>, TAO_PEGTL_STRING("body"), pegtl::one<' '>, end, pegtl::eof> {};
}  // namespace

UTest literals{"string literal rules", tag{"macros"}, [] {
    pegtl::view_input good("begin body END");
    expect(pegtl::parse<block>(good));
    pegtl::view_input joined("beginner");
    expect(!pegtl::parse<begin>(joined));
}};
