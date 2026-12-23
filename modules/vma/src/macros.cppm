// mcpplibs.mwrap.vma.macros — the macros of <vk_mem_alloc.h> that are values, under their original names in
// mcpplibs::mwrap::vma::macros (a named module cannot export a macro): the version and what the header was
// configured with.
module;
#include <vk_mem_alloc.h>

namespace mwrap_vma_capture {
inline constexpr auto value_VMA_BIND_MEMORY2 = (VMA_BIND_MEMORY2);
inline constexpr auto value_VMA_BUFFER_DEVICE_ADDRESS = (VMA_BUFFER_DEVICE_ADDRESS);
inline constexpr auto value_VMA_DEDICATED_ALLOCATION = (VMA_DEDICATED_ALLOCATION);
inline constexpr auto value_VMA_EXTERNAL_MEMORY = (VMA_EXTERNAL_MEMORY);
inline constexpr auto value_VMA_EXTERNAL_MEMORY_WIN32 = (VMA_EXTERNAL_MEMORY_WIN32);
inline constexpr auto value_VMA_GET_PHYSICAL_DEVICE_PROPERTIES2 = (VMA_GET_PHYSICAL_DEVICE_PROPERTIES2);
inline constexpr auto value_VMA_KHR_MAINTENANCE4 = (VMA_KHR_MAINTENANCE4);
inline constexpr auto value_VMA_KHR_MAINTENANCE5 = (VMA_KHR_MAINTENANCE5);
inline constexpr auto value_VMA_MEMORY_BUDGET = (VMA_MEMORY_BUDGET);
inline constexpr auto value_VMA_MEMORY_PRIORITY = (VMA_MEMORY_PRIORITY);
inline constexpr auto value_VMA_STATS_STRING_ENABLED = (VMA_STATS_STRING_ENABLED);
inline constexpr auto value_VMA_VERSION = (VMA_VERSION);
inline constexpr auto value_VMA_VULKAN_VERSION = (VMA_VULKAN_VERSION);
}  // namespace mwrap_vma_capture

#undef VMA_BIND_MEMORY2
#undef VMA_BUFFER_DEVICE_ADDRESS
#undef VMA_DEDICATED_ALLOCATION
#undef VMA_EXTERNAL_MEMORY
#undef VMA_EXTERNAL_MEMORY_WIN32
#undef VMA_GET_PHYSICAL_DEVICE_PROPERTIES2
#undef VMA_KHR_MAINTENANCE4
#undef VMA_KHR_MAINTENANCE5
#undef VMA_MEMORY_BUDGET
#undef VMA_MEMORY_PRIORITY
#undef VMA_STATS_STRING_ENABLED
#undef VMA_VERSION
#undef VMA_VULKAN_VERSION

export module mcpplibs.mwrap.vma.macros;

export namespace mcpplibs::mwrap::vma::macros {
inline constexpr auto VMA_BIND_MEMORY2 = mwrap_vma_capture::value_VMA_BIND_MEMORY2;
inline constexpr auto VMA_BUFFER_DEVICE_ADDRESS = mwrap_vma_capture::value_VMA_BUFFER_DEVICE_ADDRESS;
inline constexpr auto VMA_DEDICATED_ALLOCATION = mwrap_vma_capture::value_VMA_DEDICATED_ALLOCATION;
inline constexpr auto VMA_EXTERNAL_MEMORY = mwrap_vma_capture::value_VMA_EXTERNAL_MEMORY;
inline constexpr auto VMA_EXTERNAL_MEMORY_WIN32 = mwrap_vma_capture::value_VMA_EXTERNAL_MEMORY_WIN32;
inline constexpr auto VMA_GET_PHYSICAL_DEVICE_PROPERTIES2 = mwrap_vma_capture::value_VMA_GET_PHYSICAL_DEVICE_PROPERTIES2;
inline constexpr auto VMA_KHR_MAINTENANCE4 = mwrap_vma_capture::value_VMA_KHR_MAINTENANCE4;
inline constexpr auto VMA_KHR_MAINTENANCE5 = mwrap_vma_capture::value_VMA_KHR_MAINTENANCE5;
inline constexpr auto VMA_MEMORY_BUDGET = mwrap_vma_capture::value_VMA_MEMORY_BUDGET;
inline constexpr auto VMA_MEMORY_PRIORITY = mwrap_vma_capture::value_VMA_MEMORY_PRIORITY;
inline constexpr auto VMA_STATS_STRING_ENABLED = mwrap_vma_capture::value_VMA_STATS_STRING_ENABLED;
inline constexpr auto VMA_VERSION = mwrap_vma_capture::value_VMA_VERSION;
inline constexpr auto VMA_VULKAN_VERSION = mwrap_vma_capture::value_VMA_VULKAN_VERSION;
}  // namespace mcpplibs::mwrap::vma::macros
