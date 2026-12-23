import std;
import mcpplibs.mwrap.ms_gsl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::ms_gsl::macros;

namespace {
constexpr int halve(int even) {
    macros::Expects(even % 2 == 0);
    const int half = even / 2;
    macros::Ensures(half * 2 == even);
    return half;
}
static_assert(halve(8) == 4);
}  // namespace

UTest contracts{"a contract that holds goes on, evaluating its condition once", tag{"macros"}, [] {
    int times = 0;
    macros::Expects(++times == 1);
    macros::Ensures(std::optional<int>{1});
    expect(eq(times, 1));
    expect(eq(halve(10), 5));
}};
