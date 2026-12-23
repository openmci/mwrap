// The Vulkan functions against a loader of the test's own, so that no Vulkan driver is needed:
// glfwInitVulkanLoader hands GLFW a vkGetInstanceProcAddr, and GLFW takes every function from it.
#include <cstring>
#include <vulkan/vulkan.h>

import mcpplibs.mwrap.glfw.vulkan;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::glfw::macros;

namespace {
VKAPI_ATTR VkResult VKAPI_CALL no_extensions(const char*, uint32_t* count, VkExtensionProperties*) {
    *count = 0;
    return VK_SUCCESS;
}
VKAPI_ATTR void VKAPI_CALL marker() {}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL loader(VkInstance, const char* name) {
    if (std::strcmp(name, "vkEnumerateInstanceExtensionProperties") == 0)
        return reinterpret_cast<PFN_vkVoidFunction>(no_extensions);
    if (std::strcmp(name, "vkCreateInstance") == 0) return marker;
    return nullptr;
}
}  // namespace

UTest vulkan{"GLFW takes Vulkan from the loader it is given", tag{"glfw"}, [] {
    glfwInitVulkanLoader(loader);
    glfwInitHint(macros::GLFW_PLATFORM, macros::GLFW_PLATFORM_NULL);
    expect(fatal(glfwInit() == macros::GLFW_TRUE));
    expect(eq(glfwVulkanSupported(), macros::GLFW_TRUE));
    expect(glfwGetInstanceProcAddress(nullptr, "vkCreateInstance") == reinterpret_cast<GLFWvkproc>(marker));
    expect(glfwGetInstanceProcAddress(nullptr, "vkNothing") == nullptr);
    glfwGetError(nullptr);
    // The loader offers no surface extension, so no surface can be made.
    glfwWindowHint(macros::GLFW_CLIENT_API, macros::GLFW_NO_API);
    GLFWwindow* w = glfwCreateWindow(64, 64, "vulkan", nullptr, nullptr);
    expect(fatal(w != nullptr));
    VkSurfaceKHR surface = VK_NULL_HANDLE;
    int stand_in = 0;  // an instance GLFW only hands back to the loader
    const VkInstance instance = reinterpret_cast<VkInstance>(&stand_in);
    expect(glfwCreateWindowSurface(instance, w, nullptr, &surface) != VK_SUCCESS);
    expect(surface == VK_NULL_HANDLE);
    expect(eq(glfwGetError(nullptr), macros::GLFW_API_UNAVAILABLE));
    glfwTerminate();
}};
