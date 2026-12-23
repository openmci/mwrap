// The function-like macros as functions, in a unit without <mwrap/qhull/macros.hpp> (whose macros of the same
// names would expand in their place).
import std;
import mcpplibs.mwrap.qhull;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::qhull::macros;

static_assert(macros::det2_(1.0, 2.0, 3.0, 4.0) == -2.0);
static_assert(macros::det3_(1, 0, 0, 0, 1, 0, 0, 0, 1) == 1);
static_assert(macros::fmax_(2, 5) == 5 && macros::fmin_(2, 5) == 2 && macros::fabs_(-3) == 3);

UTest helpers{"minimum, maximum, ids and ridge neighbours", tag{"macros"}, [] {
    double value = 2.0;
    macros::maximize_(value, 5.0);
    macros::minimize_(value, 4.0);
    expect(eq(value, 4.0));

    facetT top{}, bottom{};
    top.id = 7;
    ridgeT ridge{};
    ridge.top = &top;
    ridge.bottom = &bottom;
    expect(macros::otherfacet_(&ridge, &top) == &bottom);
    expect(macros::otherfacet_(&ridge, &bottom) == &top);
    expect(eq(macros::getid_(&top), 7));
    expect(eq(macros::getid_(static_cast<facetT*>(nullptr)), -1));
    static_assert(std::is_same_v<macros::realT, double> && std::is_same_v<macros::boolT, unsigned int>);
}};
