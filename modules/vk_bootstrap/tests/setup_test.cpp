// The whole setup over a stand-in driver: the test is the vkGetInstanceProcAddr, so it needs no loader and no GPU.
#include <vulkan/vulkan_core.h>

#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <system_error>
#include <vector>

import mcpplibs.mwrap.vk_bootstrap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::vk_bootstrap::macros;

static_assert(macros::VKB_VK_API_VERSION_1_3 == VK_API_VERSION_1_3);
static_assert(macros::VKB_MAKE_VK_VERSION(0, 1, 2, 0) == VK_API_VERSION_1_2);

namespace {
// Handles are addresses of these.
int instance_token, device_token, queue_token, integrated_token, discrete_token;
int instances_alive = 0, devices_alive = 0;
std::vector<std::string> instance_extensions_asked;
std::uint32_t queues_asked = 0;

VkPhysicalDevice integrated() { return reinterpret_cast<VkPhysicalDevice>(&integrated_token); }
VkPhysicalDevice discrete() { return reinterpret_cast<VkPhysicalDevice>(&discrete_token); }

template <class T> VkResult answer(const std::vector<T>& all, std::uint32_t* count, T* out) {
    if (out == nullptr) {
        *count = static_cast<std::uint32_t>(all.size());
        return VK_SUCCESS;
    }
    *count = std::min(*count, static_cast<std::uint32_t>(all.size()));
    std::copy_n(all.begin(), *count, out);
    return VK_SUCCESS;
}

VKAPI_ATTR VkResult VKAPI_CALL instance_version(std::uint32_t* version) {
    *version = VK_API_VERSION_1_3;
    return VK_SUCCESS;
}
VKAPI_ATTR VkResult VKAPI_CALL instance_extensions(const char*, std::uint32_t* count, VkExtensionProperties* out) {
    VkExtensionProperties debug{};
    std::strcpy(debug.extensionName, VK_EXT_DEBUG_UTILS_EXTENSION_NAME);
    return answer(std::vector{debug}, count, out);
}
VKAPI_ATTR VkResult VKAPI_CALL instance_layers(std::uint32_t* count, VkLayerProperties* out) {
    VkLayerProperties validation{};
    std::strcpy(validation.layerName, "VK_LAYER_KHRONOS_validation");
    return answer(std::vector{validation}, count, out);
}
VKAPI_ATTR VkResult VKAPI_CALL create_instance(const VkInstanceCreateInfo* info, const VkAllocationCallbacks*,
                                               VkInstance* out) {
    instance_extensions_asked.assign(info->ppEnabledExtensionNames,
                                     info->ppEnabledExtensionNames + info->enabledExtensionCount);
    ++instances_alive;
    *out = reinterpret_cast<VkInstance>(&instance_token);
    return VK_SUCCESS;
}
VKAPI_ATTR void VKAPI_CALL destroy_instance(VkInstance, const VkAllocationCallbacks*) { --instances_alive; }
VKAPI_ATTR VkResult VKAPI_CALL physical_devices(VkInstance, std::uint32_t* count, VkPhysicalDevice* out) {
    return answer(std::vector{integrated(), discrete()}, count, out);
}
VKAPI_ATTR void VKAPI_CALL properties(VkPhysicalDevice device, VkPhysicalDeviceProperties* out) {
    *out = {};
    out->apiVersion = VK_API_VERSION_1_3;
    out->deviceType = device == discrete() ? VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU
                                           : VK_PHYSICAL_DEVICE_TYPE_INTEGRATED_GPU;
    std::strcpy(out->deviceName, device == discrete() ? "stand-in discrete" : "stand-in integrated");
}
VKAPI_ATTR void VKAPI_CALL features(VkPhysicalDevice device, VkPhysicalDeviceFeatures* out) {
    *out = {};
    out->samplerAnisotropy = device == discrete() ? VK_TRUE : VK_FALSE;
}
VKAPI_ATTR void VKAPI_CALL features2(VkPhysicalDevice device, VkPhysicalDeviceFeatures2* out) {
    features(device, &out->features);
}
VKAPI_ATTR void VKAPI_CALL queue_families(VkPhysicalDevice, std::uint32_t* count, VkQueueFamilyProperties* out) {
    VkQueueFamilyProperties family{};
    family.queueFlags = VK_QUEUE_GRAPHICS_BIT | VK_QUEUE_COMPUTE_BIT | VK_QUEUE_TRANSFER_BIT;
    family.queueCount = 4;
    answer(std::vector{family}, count, out);
}
VKAPI_ATTR void VKAPI_CALL memory(VkPhysicalDevice, VkPhysicalDeviceMemoryProperties* out) {
    *out = {};
    out->memoryHeapCount = 1;
    out->memoryHeaps[0] = {std::uint64_t{1} << 30, VK_MEMORY_HEAP_DEVICE_LOCAL_BIT};
}
VKAPI_ATTR VkResult VKAPI_CALL device_extensions(VkPhysicalDevice, const char*, std::uint32_t* count,
                                                 VkExtensionProperties* out) {
    return answer(std::vector<VkExtensionProperties>{}, count, out);
}
VKAPI_ATTR VkResult VKAPI_CALL create_device(VkPhysicalDevice, const VkDeviceCreateInfo* info,
                                             const VkAllocationCallbacks*, VkDevice* out) {
    queues_asked = info->queueCreateInfoCount;
    ++devices_alive;
    *out = reinterpret_cast<VkDevice>(&device_token);
    return VK_SUCCESS;
}
VKAPI_ATTR void VKAPI_CALL destroy_device(VkDevice, const VkAllocationCallbacks*) { --devices_alive; }
VKAPI_ATTR void VKAPI_CALL device_queue(VkDevice, std::uint32_t, std::uint32_t, VkQueue* out) {
    *out = reinterpret_cast<VkQueue>(&queue_token);
}

template <class F> PFN_vkVoidFunction erased(F function) { return reinterpret_cast<PFN_vkVoidFunction>(function); }

VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL device_proc(VkDevice, const char* name) {
    const std::string_view asked{name};
    if (asked == "vkDestroyDevice") return erased(&destroy_device);
    if (asked == "vkGetDeviceQueue") return erased(&device_queue);
    return nullptr;
}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL instance_proc(VkInstance, const char* name) {
    const std::string_view asked{name};
    if (asked == "vkEnumerateInstanceVersion") return erased(&instance_version);
    if (asked == "vkEnumerateInstanceExtensionProperties") return erased(&instance_extensions);
    if (asked == "vkEnumerateInstanceLayerProperties") return erased(&instance_layers);
    if (asked == "vkCreateInstance") return erased(&create_instance);
    if (asked == "vkDestroyInstance") return erased(&destroy_instance);
    if (asked == "vkEnumeratePhysicalDevices") return erased(&physical_devices);
    if (asked == "vkGetPhysicalDeviceProperties") return erased(&properties);
    if (asked == "vkGetPhysicalDeviceFeatures") return erased(&features);
    if (asked == "vkGetPhysicalDeviceFeatures2") return erased(&features2);
    if (asked == "vkGetPhysicalDeviceQueueFamilyProperties") return erased(&queue_families);
    if (asked == "vkGetPhysicalDeviceMemoryProperties") return erased(&memory);
    if (asked == "vkEnumerateDeviceExtensionProperties") return erased(&device_extensions);
    if (asked == "vkCreateDevice") return erased(&create_device);
    if (asked == "vkGetDeviceProcAddr") return erased(&device_proc);
    return nullptr;
}
} // namespace

UTest vkb_system{"the system's layers and extensions are reported", tag{"api"}, [] {
    auto info = vkb::SystemInfo::get_system_info(&instance_proc);
    expect(fatal(info.has_value()));
    expect(info->is_layer_available("VK_LAYER_KHRONOS_validation"));
    expect(info->validation_layers_available);
    expect(info->debug_utils_available);
    expect(!info->is_extension_available("VK_nowhere"));
    expect(info->is_instance_version_available(1, 3));
}};

UTest vkb_setup{"instance, discrete GPU, device and graphics queue", tag{"api"}, [] {
    auto instance = vkb::InstanceBuilder{&instance_proc}
                        .set_app_name("test")
                        .require_api_version(1, 2, 0)
                        .set_headless()
                        .enable_extension(VK_EXT_DEBUG_UTILS_EXTENSION_NAME)
                        .build();
    expect(fatal(instance.has_value()));
    expect(eq(instances_alive, 1));
    expect(instance->instance == reinterpret_cast<VkInstance>(&instance_token));
    expect(std::ranges::find(instance_extensions_asked, VK_EXT_DEBUG_UTILS_EXTENSION_NAME) !=
           instance_extensions_asked.end());

    auto chosen = vkb::PhysicalDeviceSelector{*instance}.set_minimum_version(1, 1).select();
    expect(fatal(chosen.has_value()));
    expect(eq(chosen->name, std::string{"stand-in discrete"}));
    VkPhysicalDeviceFeatures wanted{};
    wanted.samplerAnisotropy = VK_TRUE;
    expect(chosen->enable_features_if_present(wanted));

    auto device = vkb::DeviceBuilder{*chosen}.build();
    expect(fatal(device.has_value()));
    expect(eq(devices_alive, 1));
    expect(eq(queues_asked, 1u));
    auto queue = device->get_queue(vkb::QueueType::graphics);
    expect(fatal(queue.has_value()));
    expect(*queue == reinterpret_cast<VkQueue>(&queue_token));
    auto index = device->get_queue_index(vkb::QueueType::graphics);
    expect(index.has_value() && *index == 0u);
    const vkb::DispatchTable table = device->make_table();
    expect(table.fp_vkGetDeviceQueue != nullptr);

    vkb::destroy_device(*device);
    vkb::destroy_instance(*instance);
    expect(eq(devices_alive, 0));
    expect(eq(instances_alive, 0));
}};

UTest vkb_errors{"what is missing is an error code with a name", tag{"api"}, [] {
    auto instance = vkb::InstanceBuilder{&instance_proc}.set_headless().enable_extension("VK_nowhere").build();
    expect(fatal(!instance.has_value()));
    const std::error_code code = instance.error();
    expect(code == vkb::make_error_code(vkb::InstanceError::requested_extensions_not_present));
    expect(code == std::error_code{vkb::InstanceError::requested_extensions_not_present});
    expect(eq(std::string_view{vkb::to_string(vkb::InstanceError::requested_extensions_not_present)},
              std::string_view{"requested_extensions_not_present"}));
    expect(eq(std::string_view{vkb::to_string_message_severity(VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT)},
              std::string_view{"ERROR"}));

    auto plain = vkb::InstanceBuilder{&instance_proc}.set_headless().build();
    expect(fatal(plain.has_value()));
    auto none = vkb::PhysicalDeviceSelector{*plain}
                    .add_required_extension(VK_KHR_RAY_QUERY_EXTENSION_NAME)
                    .select();
    expect(!none.has_value());
    expect(none.error() == vkb::PhysicalDeviceError::no_suitable_device);
    vkb::destroy_instance(*plain);
}};
