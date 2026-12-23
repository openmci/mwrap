// The raw headers and the module in one unit.
#include <tao/pegtl.hpp>

import mcpplibs.mwrap.pegtl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include pegtl.hpp and import the module", tag{"header mix"}, [] {
    tao::pegtl::view_input in("abc");
    expect(tao::pegtl::parse<tao::pegtl::seq<tao::pegtl::plus<tao::pegtl::alpha>, tao::pegtl::eof>>(in));
    static_assert(TAO_PEGTL_VERSION_MAJOR == 4);
}};
