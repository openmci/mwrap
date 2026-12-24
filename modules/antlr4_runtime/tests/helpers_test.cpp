// The runtime's small types: interval sets, the BitSet, the version check.
import std;
import mcpplibs.mwrap.antlr4_runtime;
import mcpplibs.mwrap.antlr4_runtime.macros;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::antlr4_runtime::macros;

static_assert(macros::ANTLRCPP_VERSION_MAJOR == 4 && macros::ANTLRCPP_VERSION_MINOR == 13 &&
              macros::ANTLRCPP_VERSION_PATCH == 2);
static_assert(macros::ANTLRCPP_MAKE_VERSION(4, 13, 2) == 413002);
static_assert(macros::ANTLRCPP_VERSION == 413002);
static_assert(std::string_view{macros::ANTLRCPP_VERSION_STRING} == "4.13.2");
static_assert(macros::INVALID_INDEX == std::numeric_limits<std::size_t>::max());

UTest intervals{"interval sets combine and subtract", tag{"api"}, [] {
    using antlr4::misc::Interval;
    using antlr4::misc::IntervalSet;
    IntervalSet set = IntervalSet::of(1, 10);
    set.add(20);
    IntervalSet rest = set.subtract(IntervalSet::of(3, 5));
    expect(eq(rest.toString(), std::string{"{1..2, 6..10, 20}"}));
    expect(eq(rest.size(), std::size_t{8}));
    expect(rest.contains(std::size_t{20}));
    expect(not rest.contains(std::size_t{4}));
    expect(eq(Interval(std::size_t{2}, std::size_t{4}).toString(), std::string{"2..4"}));
}};

UTest bits{"the BitSet's next set bit and its text", tag{"api"}, [] {
    antlrcpp::BitSet set;
    set.set(3);
    set.set(70);
    expect(eq(set.nextSetBit(4), std::size_t{70}));
    expect(eq(set.toString(), std::string{"{3, 70}"}));
}};

UTest version{"the runtime accepts the tool version it is made for", tag{"api"}, [] {
    expect(eq(antlr4::RuntimeMetaData::getRuntimeVersion(), std::string{"4.13.2"}));
    expect(eq(antlr4::RuntimeMetaData::getMajorMinorVersion("4.13.2"), std::string{"4.13"}));
    expect(eq(antlrcpp::escapeWhitespace("a b\n", false), std::string{"a b\\n"}));
}};
