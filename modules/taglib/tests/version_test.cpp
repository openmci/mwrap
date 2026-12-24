// The version and the macros.
import std;
import mcpplibs.mwrap.taglib;
import mcpplibs.mwrap.taglib.macros;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::taglib::macros;

static_assert(macros::TAGLIB_MAJOR_VERSION == 2 && macros::TAGLIB_MINOR_VERSION == 3 &&
              macros::TAGLIB_PATCH_VERSION == 2);
static_assert(macros::TAGLIB_CONSTRUCT_BITSET(5) == 5u);

UTest version{"the runtime version is the headers'", tag{"api"}, [] {
    const TagLib::VersionNumber running = TagLib::runtimeVersion();
    expect(eq(running.majorVersion(), static_cast<unsigned int>(macros::TAGLIB_MAJOR_VERSION)));
    expect(eq(running.minorVersion(), static_cast<unsigned int>(macros::TAGLIB_MINOR_VERSION)));
    expect(eq(running.patchVersion(), static_cast<unsigned int>(macros::TAGLIB_PATCH_VERSION)));
}};
