// compat.volk through <volk.h>, with a fake vkGetInstanceProcAddr.
#include <cstdint>
#include <cstring>

#include <volk.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
VKAPI_ATTR VkResult VKAPI_CALL version(std::uint32_t* out) {
    *out = VK_API_VERSION_1_2;
    return VK_SUCCESS;
}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL address(VkInstance, const char* name) {
    if (std::strcmp(name, "vkEnumerateInstanceVersion") == 0) return reinterpret_cast<PFN_vkVoidFunction>(version);
    return nullptr;
}
}  // namespace

UTest compat_volk{"volk loads through a custom handler", tag{"compat"}, [] {
    volkInitializeCustom(address);
    expect(eq(volkGetInstanceVersion(), std::uint32_t{VK_API_VERSION_1_2}));
    volkFinalize();
    expect(vkEnumerateInstanceVersion == nullptr);
}};
