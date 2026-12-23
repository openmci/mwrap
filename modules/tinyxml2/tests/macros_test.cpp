// The version macros and the re-declared constants.
import mcpplibs.mwrap.tinyxml2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::tinyxml2::macros;
namespace constants = mcpplibs::mwrap::tinyxml2;

static_assert(macros::TINYXML2_MAJOR_VERSION == 11 && constants::TIXML2_MAJOR_VERSION == 11);
static_assert(macros::TINYXML2_MINOR_VERSION == constants::TIXML2_MINOR_VERSION);
static_assert(macros::TINYXML2_PATCH_VERSION == constants::TIXML2_PATCH_VERSION);
static_assert(constants::TINYXML2_MAX_ELEMENT_DEPTH == 500);

UTest tinyxml2_macros{"the version of the headers", tag{"macros"}, [] {
    expect(eq(macros::TINYXML2_MAJOR_VERSION, 11));
}};
