// The virtual allocator: the allocation algorithm on a plain range of numbers, without any Vulkan object.
#include <vulkan/vulkan.h>

import std;
import mcpplibs.mwrap.vma;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::vma::macros;

static_assert(macros::VMA_VERSION == VK_MAKE_VERSION(3, 4, 0));
static_assert(macros::VMA_VULKAN_VERSION == 1004000);
static_assert(macros::VMA_STATS_STRING_ENABLED == 1);

namespace {
struct Block {
    VmaVirtualBlock handle = VK_NULL_HANDLE;
    explicit Block(VkDeviceSize size, VmaVirtualBlockCreateFlags flags = 0) {
        VmaVirtualBlockCreateInfo info{};
        info.size = size;
        info.flags = flags;
        expect(fatal(eq(vmaCreateVirtualBlock(&info, &handle), VK_SUCCESS)));
    }
    ~Block() {
        vmaClearVirtualBlock(handle);
        vmaDestroyVirtualBlock(handle);
    }
    VkResult allocate(VkDeviceSize size, VkDeviceSize alignment, VmaVirtualAllocation& allocation,
                      VkDeviceSize& offset) {
        VmaVirtualAllocationCreateInfo info{};
        info.size = size;
        info.alignment = alignment;
        return vmaVirtualAllocate(handle, &info, &allocation, &offset);
    }
};
}  // namespace

UTest ranges{"ranges are aligned, disjoint and given back", tag{"vma"}, [] {
    Block block(1 << 20);
    expect(eq(vmaIsVirtualBlockEmpty(block.handle), VK_TRUE));
    std::array<VmaVirtualAllocation, 8> allocations{};
    std::vector<std::pair<VkDeviceSize, VkDeviceSize>> used;
    for (int i = 0; i < 8; ++i) {
        VkDeviceSize offset = 0;
        const VkDeviceSize size = 1000 + 700 * i;
        expect(fatal(eq(block.allocate(size, 256, allocations[i], offset), VK_SUCCESS)));
        expect(eq(offset % 256, VkDeviceSize{0}));
        for (const auto& [start, length] : used) expect(offset + size <= start or start + length <= offset);
        used.emplace_back(offset, size);
        VmaVirtualAllocationInfo info{};
        vmaGetVirtualAllocationInfo(block.handle, allocations[i], &info);
        expect(eq(info.offset, offset) and eq(info.size, size));
    }
    VmaStatistics statistics{};
    vmaGetVirtualBlockStatistics(block.handle, &statistics);
    expect(eq(statistics.allocationCount, 8u) and eq(statistics.allocationBytes, VkDeviceSize{8 * 1000 + 700 * 28}));
    expect(eq(statistics.blockBytes, VkDeviceSize{1 << 20}));

    int marker = 0;
    vmaSetVirtualAllocationUserData(block.handle, allocations[3], &marker);
    VmaVirtualAllocationInfo info{};
    vmaGetVirtualAllocationInfo(block.handle, allocations[3], &info);
    expect(info.pUserData == &marker);

    VmaDetailedStatistics detailed{};
    vmaCalculateVirtualBlockStatistics(block.handle, &detailed);
    expect(eq(detailed.allocationSizeMin, VkDeviceSize{1000}) and eq(detailed.allocationSizeMax, VkDeviceSize{5900}));

    char* json = nullptr;
    vmaBuildVirtualBlockStatsString(block.handle, &json, VK_TRUE);
    expect(contains(std::string_view(json), "\"TotalBytes\": 1048576"));
    vmaFreeVirtualBlockStatsString(block.handle, json);

    for (VmaVirtualAllocation allocation : allocations) vmaVirtualFree(block.handle, allocation);
    expect(eq(vmaIsVirtualBlockEmpty(block.handle), VK_TRUE));
}};

UTest full{"a full block refuses, and a freed range is used again", tag{"vma"}, [] {
    Block block(4096);
    VmaVirtualAllocation first{}, second{}, third{};
    VkDeviceSize a = 0, b = 0, c = 0;
    expect(eq(block.allocate(2048, 1, first, a), VK_SUCCESS));
    expect(eq(block.allocate(2048, 1, second, b), VK_SUCCESS));
    expect(eq(block.allocate(1, 1, third, c), VK_ERROR_OUT_OF_DEVICE_MEMORY));
    expect(third == VK_NULL_HANDLE);
    vmaVirtualFree(block.handle, first);
    expect(eq(block.allocate(2048, 1, third, c), VK_SUCCESS));
    expect(eq(c, a));
}};

UTest linear{"the linear algorithm, and an upper address as a second stack", tag{"vma"}, [] {
    Block block(1000, VMA_VIRTUAL_BLOCK_CREATE_LINEAR_ALGORITHM_BIT);
    VmaVirtualAllocationCreateInfo info{};
    info.size = 100;
    VmaVirtualAllocation low{}, high{};
    VkDeviceSize offset = 0;
    expect(eq(vmaVirtualAllocate(block.handle, &info, &low, &offset), VK_SUCCESS));
    expect(eq(offset, VkDeviceSize{0}));
    info.flags = VMA_VIRTUAL_ALLOCATION_CREATE_UPPER_ADDRESS_BIT;
    expect(eq(vmaVirtualAllocate(block.handle, &info, &high, &offset), VK_SUCCESS));
    expect(eq(offset, VkDeviceSize{900}));
}};
