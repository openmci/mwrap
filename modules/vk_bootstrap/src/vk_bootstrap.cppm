// mcpplibs.mwrap.vk_bootstrap — vk-bootstrap (Vulkan setup: instance, physical device, device, swapchain) as a
// C++ module. Every exported name is the upstream entity of namespace vkb, unchanged. The Vulkan types and
// constants are Vulkan's own: a unit includes <vulkan/vulkan_core.h> before its imports. The library opens the
// system's Vulkan loader at run time (or takes a vkGetInstanceProcAddr), so nothing links libvulkan.
// The value macros are in mcpplibs.mwrap.vk_bootstrap.macros.
module;
#include <VkBootstrap.h>
#include <VkBootstrapDispatch.h>
#include <VkBootstrapFeatureChain.h>

export module mcpplibs.mwrap.vk_bootstrap;

export import mcpplibs.mwrap.vk_bootstrap.macros;

export namespace vkb {
// types
using ::vkb::CustomQueueDescription;
using ::vkb::Device;
using ::vkb::DeviceBuilder;
using ::vkb::DeviceError;
using ::vkb::DispatchTable;
using ::vkb::Error;
using ::vkb::Instance;
using ::vkb::InstanceBuilder;
using ::vkb::InstanceDispatchTable;
using ::vkb::InstanceError;
using ::vkb::PhysicalDevice;
using ::vkb::PhysicalDeviceError;
using ::vkb::PhysicalDeviceSelector;
using ::vkb::PreferredDeviceType;
using ::vkb::QueueError;
using ::vkb::QueueType;
using ::vkb::Result;
using ::vkb::Swapchain;
using ::vkb::SwapchainBuilder;
using ::vkb::SwapchainError;
using ::vkb::SystemInfo;
// functions
using ::vkb::default_debug_callback;
using ::vkb::destroy_debug_utils_messenger;
using ::vkb::destroy_device;
using ::vkb::destroy_instance;
using ::vkb::destroy_surface;
using ::vkb::destroy_swapchain;
using ::vkb::make_error_code;
using ::vkb::to_string;
using ::vkb::to_string_message_severity;
using ::vkb::to_string_message_type;
}
