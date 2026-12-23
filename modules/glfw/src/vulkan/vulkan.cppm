// mcpplibs.mwrap.glfw.vulkan — the functions <GLFW/glfw3.h> declares when Vulkan's header is included first
// (VK_VERSION_1_0). The Vulkan types and functions are Vulkan's own: a unit includes <vulkan/vulkan.h>, or
// imports Khronos' module, to name them.
module;
#include <vulkan/vulkan.h>
#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>

export module mcpplibs.mwrap.glfw.vulkan;

export import mcpplibs.mwrap.glfw;

export using ::glfwInitVulkanLoader;
export using ::glfwGetInstanceProcAddress;
export using ::glfwGetPhysicalDevicePresentationSupport;
export using ::glfwCreateWindowSurface;
