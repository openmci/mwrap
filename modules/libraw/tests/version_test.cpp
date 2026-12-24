// The version, the capabilities of this build and the camera list; the macros.
import std;
import mcpplibs.mwrap.libraw;
import mcpplibs.mwrap.libraw.macros;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libraw::macros;

static_assert(macros::LIBRAW_MAJOR_VERSION == 0 && macros::LIBRAW_MINOR_VERSION == 22 &&
              macros::LIBRAW_PATCH_VERSION == 3);
static_assert(macros::LIBRAW_VERSION == macros::LIBRAW_MAKE_VERSION(0, 22, 3));
static_assert(macros::LIBRAW_COMPILE_CHECK_VERSION(0, 22));
static_assert(macros::LIBRAW_COMPILE_CHECK_VERSION_NOTLESS(0, 20));
static_assert(macros::LIBRAW_FATAL_ERROR(LIBRAW_IO_ERROR));
static_assert(!macros::LIBRAW_FATAL_ERROR(LIBRAW_FILE_UNSUPPORTED));

UTest version{"the library's version", tag{"api"}, [] {
    expect(eq(std::string_view{LibRaw::version()}, std::string_view{macros::LIBRAW_VERSION_STR}));
    expect(eq(std::string_view{libraw_version()}, std::string_view{"0.22.3-Release"}));
    expect(eq(libraw_versionNumber(), macros::LIBRAW_VERSION));
    expect(macros::LIBRAW_CHECK_VERSION(0, 21, 0));
    expect(macros::LIBRAW_RUNTIME_CHECK_VERSION_EXACT());
    expect(macros::LIBRAW_RUNTIME_CHECK_VERSION_NOTLESS());
}};

UTest build{"zlib is in this build, and the camera list is not empty", tag{"api"}, [] {
    expect((libraw_capabilities() & LIBRAW_CAPS_ZLIB) != 0u);
    expect((libraw_capabilities() & LIBRAW_CAPS_JPEG) == 0u);
    expect(libraw_cameraCount() > 1000);
    expect(eq(libraw_cameraCount(), LibRaw::cameraCount()));
    expect(libraw_cameraList() != nullptr);
}};
