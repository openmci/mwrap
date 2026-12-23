// Audit stub of <vulkan/vulkan.h>: what decides which of VMA's declarations exist (the version and extension macros,
// as compat.vulkan-headers 1.4.357.0 defines them without a platform macro) and the macros the declarations are
// written with. The module includes the real header.
#pragma once
#define VULKAN_H_ 1
#define VK_VERSION_1_0 1
#define VK_VERSION_1_1 1
#define VK_VERSION_1_2 1
#define VK_VERSION_1_3 1
#define VK_VERSION_1_4 1
#define VK_KHR_bind_memory2 1
#define VK_KHR_buffer_device_address 1
#define VK_KHR_dedicated_allocation 1
#define VK_KHR_external_memory 1
#define VK_KHR_get_memory_requirements2 1
#define VK_KHR_get_physical_device_properties2 1
#define VK_KHR_maintenance4 1
#define VK_KHR_maintenance5 1
#define VK_EXT_memory_budget 1
#define VK_EXT_memory_priority 1
#define VK_DEFINE_HANDLE(object) typedef struct object##_T* object;
#define VK_DEFINE_NON_DISPATCHABLE_HANDLE(object) typedef struct object##_T* object;
#define VK_MAKE_VERSION(major, minor, patch) ((((unsigned)(major)) << 22U) | (((unsigned)(minor)) << 12U) | ((unsigned)(patch)))
#define VKAPI_ATTR
#define VKAPI_CALL
#define VKAPI_PTR
