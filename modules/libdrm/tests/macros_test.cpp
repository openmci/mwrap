// The macros a module cannot export, from <mwrap/libdrm/macros.hpp>, next to the module.
#include <mwrap/libdrm/macros.hpp>

import mcpplibs.mwrap.libdrm;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest ioctl_numbers_from_types{"an ioctl number from a type", tag{"libdrm"}, [] {
    expect(eq(_IOC_NR(DRM_IOWR(0x41, drm_version)), 0x41u));
    expect(eq(_IOC_SIZE(DRM_IOWR(0x41, drm_version)), sizeof(drm_version)));
    expect(eq(_IOC_TYPE(DRM_IOR(0x41, int)), static_cast<unsigned>(DRM_IOCTL_BASE)));
}};

UTest pasted_field_names{"the macros that paste field names", tag{"libdrm"}, [] {
    const __u64 value = AMD_FMT_MOD_SET(TILE, 9) | AMD_FMT_MOD_SET(DCC, 1);
    expect(eq(AMD_FMT_MOD_GET(TILE, value), 9u));
    expect(eq(AMD_FMT_MOD_GET(DCC, value), 1u));
    expect((value & AMD_FMT_MOD_CLEAR(TILE)) == AMD_FMT_MOD_SET(DCC, 1));
    expect(fourcc_mod_is_vendor(fourcc_mod_code(INTEL, 1), INTEL));
    expect(eq(AMDGPU_TILING_GET(AMDGPU_TILING_SET(SWIZZLE_MODE, 5), SWIZZLE_MODE), 5u));
}};
