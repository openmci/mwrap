// A Vulkan device implemented in the test: host memory behind VkDeviceMemory, two memory types (device local,
// and host visible and coherent). VMA reaches Vulkan only through the two ...ProcAddr functions, so this is
// the whole of what it sees. Nothing of a driver, a loader or a GPU is involved.
#pragma once

#include <vulkan/vulkan.h>

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>

namespace fake {

struct Memory {
    std::uint32_t type;
    std::vector<unsigned char> bytes;
};
struct Buffer {
    VkDeviceSize size;
    VkDeviceMemory memory;
    VkDeviceSize offset;
};

inline int live_memories = 0;
inline int live_buffers = 0;

template <class Handle, class T>
Handle handle(T* object) {
    return reinterpret_cast<Handle>(object);
}
template <class T, class Handle>
T* object(Handle value) {
    return reinterpret_cast<T*>(value);
}

inline VKAPI_ATTR void VKAPI_CALL properties(VkPhysicalDevice, VkPhysicalDeviceProperties* out) {
    *out = {};
    out->apiVersion = VK_API_VERSION_1_0;
    out->deviceType = VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU;
    out->limits.bufferImageGranularity = 1;
    out->limits.nonCoherentAtomSize = 64;
    out->limits.maxMemoryAllocationCount = 4096;
}
inline VKAPI_ATTR void VKAPI_CALL memory_properties(VkPhysicalDevice, VkPhysicalDeviceMemoryProperties* out) {
    *out = {};
    out->memoryHeapCount = 2;
    out->memoryHeaps[0] = {VkDeviceSize{256} << 20, VK_MEMORY_HEAP_DEVICE_LOCAL_BIT};
    out->memoryHeaps[1] = {VkDeviceSize{256} << 20, 0};
    out->memoryTypeCount = 2;
    out->memoryTypes[0] = {VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, 0};
    out->memoryTypes[1] = {VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT, 1};
}
inline VKAPI_ATTR VkResult VKAPI_CALL allocate(VkDevice, const VkMemoryAllocateInfo* info,
                                               const VkAllocationCallbacks*, VkDeviceMemory* out) {
    auto* memory = new Memory{info->memoryTypeIndex,
                              std::vector<unsigned char>(static_cast<std::size_t>(info->allocationSize))};
    ++live_memories;
    *out = handle<VkDeviceMemory>(memory);
    return VK_SUCCESS;
}
inline VKAPI_ATTR void VKAPI_CALL release(VkDevice, VkDeviceMemory memory, const VkAllocationCallbacks*) {
    if (memory == VK_NULL_HANDLE) return;
    delete object<Memory>(memory);
    --live_memories;
}
inline VKAPI_ATTR VkResult VKAPI_CALL map(VkDevice, VkDeviceMemory memory, VkDeviceSize offset, VkDeviceSize,
                                          VkMemoryMapFlags, void** out) {
    *out = object<Memory>(memory)->bytes.data() + offset;
    return VK_SUCCESS;
}
inline VKAPI_ATTR void VKAPI_CALL unmap(VkDevice, VkDeviceMemory) {}
inline VKAPI_ATTR VkResult VKAPI_CALL flush(VkDevice, std::uint32_t, const VkMappedMemoryRange*) {
    return VK_SUCCESS;
}
inline VKAPI_ATTR VkResult VKAPI_CALL create_buffer(VkDevice, const VkBufferCreateInfo* info,
                                                    const VkAllocationCallbacks*, VkBuffer* out) {
    *out = handle<VkBuffer>(new Buffer{info->size, VK_NULL_HANDLE, 0});
    ++live_buffers;
    return VK_SUCCESS;
}
inline VKAPI_ATTR void VKAPI_CALL destroy_buffer(VkDevice, VkBuffer buffer, const VkAllocationCallbacks*) {
    if (buffer == VK_NULL_HANDLE) return;
    delete object<Buffer>(buffer);
    --live_buffers;
}
inline VKAPI_ATTR void VKAPI_CALL requirements(VkDevice, VkBuffer buffer, VkMemoryRequirements* out) {
    *out = {object<Buffer>(buffer)->size, 256, 0x3};
}
inline VKAPI_ATTR VkResult VKAPI_CALL bind(VkDevice, VkBuffer buffer, VkDeviceMemory memory, VkDeviceSize offset) {
    object<Buffer>(buffer)->memory = memory;
    object<Buffer>(buffer)->offset = offset;
    return VK_SUCCESS;
}
// Functions VMA wants to have but the tests never reach.
inline VKAPI_ATTR void VKAPI_CALL unused() { std::abort(); }

inline PFN_vkVoidFunction lookup(const char* name) {
    const std::map<std::string, PFN_vkVoidFunction> table = {
        {"vkGetPhysicalDeviceProperties", reinterpret_cast<PFN_vkVoidFunction>(&properties)},
        {"vkGetPhysicalDeviceMemoryProperties", reinterpret_cast<PFN_vkVoidFunction>(&memory_properties)},
        {"vkAllocateMemory", reinterpret_cast<PFN_vkVoidFunction>(&allocate)},
        {"vkFreeMemory", reinterpret_cast<PFN_vkVoidFunction>(&release)},
        {"vkMapMemory", reinterpret_cast<PFN_vkVoidFunction>(&map)},
        {"vkUnmapMemory", reinterpret_cast<PFN_vkVoidFunction>(&unmap)},
        {"vkFlushMappedMemoryRanges", reinterpret_cast<PFN_vkVoidFunction>(&flush)},
        {"vkInvalidateMappedMemoryRanges", reinterpret_cast<PFN_vkVoidFunction>(&flush)},
        {"vkCreateBuffer", reinterpret_cast<PFN_vkVoidFunction>(&create_buffer)},
        {"vkDestroyBuffer", reinterpret_cast<PFN_vkVoidFunction>(&destroy_buffer)},
        {"vkGetBufferMemoryRequirements", reinterpret_cast<PFN_vkVoidFunction>(&requirements)},
        {"vkBindBufferMemory", reinterpret_cast<PFN_vkVoidFunction>(&bind)},
    };
    const auto found = table.find(name);
    return found != table.end() ? found->second : &unused;
}
inline VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL instance_proc(VkInstance, const char* name) { return lookup(name); }
inline VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL device_proc(VkDevice, const char* name) { return lookup(name); }

inline int instance_object, physical_object, device_object;

}  // namespace fake
