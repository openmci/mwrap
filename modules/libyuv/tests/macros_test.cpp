// The macros: FOURCC, the version and the aliases of functions and tables.
import std;
import mcpplibs.mwrap.libyuv;
import mcpplibs.mwrap.libyuv.macros;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libyuv::macros;

static_assert(macros::FOURCC('I', '4', '2', '0') == libyuv::FOURCC_I420);
static_assert(macros::LIBYUV_VERSION == 1997);

UTest aliases{"an alias is the function it names", tag{"macros"}, [] {
    expect(macros::H420ToH010 == &libyuv::I420ToI010);
    expect(macros::ARGBToARGB == &libyuv::ARGBCopy);
    expect(&macros::kYuvI601ConstantsVU == &libyuv::kYvuI601Constants);
    expect(eq(libyuv::CanonicalFourCC(libyuv::FOURCC_YU12), static_cast<std::uint32_t>(libyuv::FOURCC_I420)));
}};
