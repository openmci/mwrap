// The macros: versions, error codes and the metadata keys.
import std;
import mcpplibs.mwrap.libopenmpt;
import mcpplibs.mwrap.libopenmpt.macros;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libopenmpt::macros;

static_assert(macros::OPENMPT_API_VERSION_MAJOR == 0 && macros::OPENMPT_API_VERSION_MINOR == 8);
static_assert(macros::OPENMPT_API_VERSION_AT_LEAST(0, 8, 0));
static_assert(macros::OPENMPT_API_VERSION_BEFORE(0, 9, 0));

UTest version{"the library's version is the headers'", tag{"macros"}, [] {
    expect(eq(openmpt_get_library_version() >> 16, std::uint32_t{8}));
    expect(eq(openmpt::get_library_version(), openmpt_get_library_version()));
    expect(eq(std::string_view{macros::OPENMPT_API_VERSION_STRING}.substr(0, 4), std::string_view{"0.8."}));
    expect(eq(macros::OPENMPT_ERROR_OK, 0));
}};
