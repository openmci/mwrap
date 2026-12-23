import mcpplibs.mwrap.frozen;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::frozen::macros;

UTest version{"the version constants", tag{"macros"}, [] {
    static_assert(macros::FROZEN_MAJOR_VERSION == 1);
    // The 1.2.0 tag's version.h still says 1.1.1: the constants are the header's.
    static_assert(macros::FROZEN_MINOR_VERSION == 1 && macros::FROZEN_PATCH_VERSION == 1);
    expect(eq(macros::FROZEN_MAJOR_VERSION, 1));
}};
