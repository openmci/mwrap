// The ICD loader through the module, with no driver to find: what it answers itself, the version helpers and the
// half-precision conversions. The vendor directory is pointed at an empty one before the loader first looks, so
// the machine's drivers do not change the answers (on Windows the loader reads the registry, and either answer is
// accepted).
#include <cstddef>
#include <cstdlib>
#include <filesystem>

import mcpplibs.mwrap.opencl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::opencl::macros;
namespace opencl = mcpplibs::mwrap::opencl;
namespace macros = mcpplibs::mwrap::opencl::macros;

static_assert(macros::CL_MAKE_VERSION(3, 1, 0) == 0x00c01000u);
static_assert(macros::CL_VERSION_MAJOR(macros::CL_MAKE_VERSION(3, 1, 2)) == 3);
static_assert(macros::CL_VERSION_MINOR(macros::CL_MAKE_VERSION(3, 1, 2)) == 1);
static_assert(macros::CL_VERSION_PATCH(macros::CL_MAKE_VERSION(3, 1, 2)) == 2);
static_assert(sizeof(cl_float4) == 16);

UTest no_driver{"the loader with no driver: no platform, and its errors", tag{"loader"}, [] {
#if !defined(_WIN32)
    std::filesystem::create_directories("opencl-no-vendors");
    setenv("OCL_ICD_VENDORS", std::filesystem::absolute("opencl-no-vendors").c_str(), 1);
    unsetenv("OCL_ICD_FILENAMES");
#endif
    cl_uint count = 99;
    const cl_int status = clGetPlatformIDs(0, nullptr, &count);
#if defined(_WIN32)
    expect(status == CL_SUCCESS || status == CL_PLATFORM_NOT_FOUND_KHR);
#else
    expect(eq(status, static_cast<cl_int>(CL_PLATFORM_NOT_FOUND_KHR)));
    expect(eq(count, 0u));
#endif
    expect(eq(clGetPlatformIDs(0, nullptr, nullptr), static_cast<cl_int>(CL_INVALID_VALUE)));
    expect(eq(clGetPlatformInfo(nullptr, CL_PLATFORM_NAME, 0, nullptr, nullptr),
              static_cast<cl_int>(CL_INVALID_PLATFORM)));
}};

UTest half{"cl_half conversions", tag{"half"}, [] {
    expect(eq(opencl::cl_half_from_float(1.0f, CL_HALF_RTE), static_cast<cl_half>(0x3c00)));
    expect(eq(opencl::cl_half_from_double(-2.0, CL_HALF_RTE), static_cast<cl_half>(0xc000)));
    expect(eq(opencl::cl_half_to_float(0x3800), 0.5f));
    expect(macros::CL_INFINITY > macros::CL_MAXFLOAT);
    expect(macros::CL_NAN != macros::CL_NAN);
    expect(eq(opencl::cl_half_from_float(65536.0f, CL_HALF_RTZ), static_cast<cl_half>(0x7bff)));
}};
