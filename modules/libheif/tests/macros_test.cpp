// The macros: versions, fourcc codes and the brand constants.
import std;
import mcpplibs.mwrap.libheif;
import mcpplibs.mwrap.libheif.macros;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libheif::macros;

static_assert(macros::heif_fourcc('a', 'b', 'c', 'd') == 0x61626364u);
static_assert(macros::LIBHEIF_MAKE_VERSION(1, 23, 7) == macros::LIBHEIF_NUMERIC_VERSION);
static_assert(macros::LIBHEIF_HAVE_VERSION(1, 20, 0));
static_assert(not macros::LIBHEIF_HAVE_VERSION(2, 0, 0));

UTest version{"the library's version is the headers'", tag{"macros"}, [] {
    expect(eq(std::string_view{heif_get_version()}, std::string_view{macros::LIBHEIF_VERSION}));
    expect(eq(heif_get_version_number(), static_cast<std::uint32_t>(macros::LIBHEIF_NUMERIC_VERSION)));
    expect(eq(static_cast<std::uint32_t>(macros::heif_brand2_heic), 0x68656963u));
}};
