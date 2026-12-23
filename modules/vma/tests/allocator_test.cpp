// The allocator itself over the device of fake_device.hpp: memory types chosen for a usage, buffers placed in
// shared blocks, mapping, pools, statistics, and every block given back.
#include "fake_device.hpp"

import std;
import mcpplibs.mwrap.vma;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Allocator {
    VmaAllocator handle = VK_NULL_HANDLE;
    Allocator() {
        VmaVulkanFunctions functions{};
        functions.vkGetInstanceProcAddr = &fake::instance_proc;
        functions.vkGetDeviceProcAddr = &fake::device_proc;
        VmaAllocatorCreateInfo info{};
        info.instance = fake::handle<VkInstance>(&fake::instance_object);
        info.physicalDevice = fake::handle<VkPhysicalDevice>(&fake::physical_object);
        info.device = fake::handle<VkDevice>(&fake::device_object);
        info.pVulkanFunctions = &functions;
        expect(fatal(eq(vmaCreateAllocator(&info, &handle), VK_SUCCESS)));
    }
    ~Allocator() { vmaDestroyAllocator(handle); }
};
struct Buffer {
    VmaAllocator allocator;
    VkBuffer buffer = VK_NULL_HANDLE;
    VmaAllocation allocation = VK_NULL_HANDLE;
    VmaAllocationInfo info{};
    Buffer(VmaAllocator owner, VkDeviceSize size, VmaAllocationCreateFlags flags = 0, VmaPool pool = VK_NULL_HANDLE)
        : allocator(owner) {
        VkBufferCreateInfo create{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
        create.size = size;
        create.usage = VK_BUFFER_USAGE_VERTEX_BUFFER_BIT;
        VmaAllocationCreateInfo how{};
        how.usage = VMA_MEMORY_USAGE_AUTO;
        how.flags = flags;
        how.pool = pool;
        expect(fatal(eq(vmaCreateBuffer(allocator, &create, &how, &buffer, &allocation, &info), VK_SUCCESS)));
    }
    Buffer(const Buffer&) = delete;
    ~Buffer() { vmaDestroyBuffer(allocator, buffer, allocation); }
};
constexpr VmaAllocationCreateFlags written_by_the_host =
    VMA_ALLOCATION_CREATE_HOST_ACCESS_SEQUENTIAL_WRITE_BIT | VMA_ALLOCATION_CREATE_MAPPED_BIT;
}  // namespace

UTest memory_types{"the memory type follows the usage", tag{"vma"}, [] {
    {
        Allocator allocator;
        Buffer device(allocator.handle, 1000);
        Buffer host(allocator.handle, 1000, written_by_the_host);
        expect(eq(device.info.memoryType, 0u) and eq(host.info.memoryType, 1u));
        expect(device.info.pMappedData == nullptr and host.info.pMappedData != nullptr);
        VkMemoryPropertyFlags flags = 0;
        vmaGetAllocationMemoryProperties(allocator.handle, host.allocation, &flags);
        expect((flags & VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT) != 0);

        std::uint32_t index = 9;
        VmaAllocationCreateInfo how{};
        how.requiredFlags = VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT;
        expect(eq(vmaFindMemoryTypeIndex(allocator.handle, 0x3, &how, &index), VK_SUCCESS) and eq(index, 1u));
        how.requiredFlags = VK_MEMORY_PROPERTY_LAZILY_ALLOCATED_BIT;
        expect(eq(vmaFindMemoryTypeIndex(allocator.handle, 0x3, &how, &index), VK_ERROR_FEATURE_NOT_PRESENT));
    }
    expect(eq(fake::live_memories, 0) and eq(fake::live_buffers, 0));
}};

UTest blocks{"buffers share a block, a dedicated one does not, and the statistics add up", tag{"vma"}, [] {
    {
        Allocator allocator;
        std::vector<std::unique_ptr<Buffer>> buffers;
        for (int i = 0; i < 16; ++i)
            buffers.push_back(std::make_unique<Buffer>(allocator.handle, 1000, written_by_the_host));
        std::set<VkDeviceSize> offsets;
        for (const auto& buffer : buffers) {
            expect(buffer->info.deviceMemory == buffers.front()->info.deviceMemory);
            expect(eq(buffer->info.offset % 256, VkDeviceSize{0}));
            offsets.insert(buffer->info.offset);
        }
        expect(eq(offsets.size(), 16uz));
        expect(eq(fake::live_memories, 1));

        Buffer alone(allocator.handle, 1000, VMA_ALLOCATION_CREATE_DEDICATED_MEMORY_BIT);
        expect(alone.info.deviceMemory != buffers.front()->info.deviceMemory and eq(alone.info.offset, VkDeviceSize{0}));

        VmaTotalStatistics statistics{};
        vmaCalculateStatistics(allocator.handle, &statistics);
        expect(eq(statistics.total.statistics.allocationCount, 17u));
        expect(eq(statistics.total.statistics.blockCount, 2u));
        expect(eq(statistics.total.statistics.allocationBytes, VkDeviceSize{17000}));
        VmaBudget budgets[VK_MAX_MEMORY_HEAPS] = {};
        vmaGetHeapBudgets(allocator.handle, budgets);
        expect(eq(budgets[0].statistics.allocationCount, 1u) and eq(budgets[1].statistics.allocationCount, 16u));

        char* json = nullptr;
        vmaBuildStatsString(allocator.handle, &json, VK_TRUE);
        expect(contains(std::string_view(json), "\"MemoryHeaps\"") or contains(std::string_view(json), "Heap 0"));
        vmaFreeStatsString(allocator.handle, json);
    }
    expect(eq(fake::live_memories, 0) and eq(fake::live_buffers, 0));
}};

UTest mapped{"a mapped allocation is the memory the buffer is bound to", tag{"vma"}, [] {
    {
        Allocator allocator;
        Buffer first(allocator.handle, 64, written_by_the_host);
        Buffer second(allocator.handle, 64, written_by_the_host);
        const std::string text = "written through VMA";
        expect(eq(vmaCopyMemoryToAllocation(allocator.handle, text.data(), second.allocation, 0, text.size()), VK_SUCCESS));
        std::memcpy(first.info.pMappedData, "first", 5);
        const auto* bound = fake::object<fake::Buffer>(second.buffer);
        const auto* memory = fake::object<fake::Memory>(bound->memory);
        expect(eq(std::memcmp(memory->bytes.data() + bound->offset, text.data(), text.size()), 0));
        std::string back(text.size(), ' ');
        expect(eq(vmaCopyAllocationToMemory(allocator.handle, second.allocation, 0, back.data(), back.size()), VK_SUCCESS));
        expect(eq(back, text));
        expect(eq(vmaFlushAllocation(allocator.handle, second.allocation, 0, VK_WHOLE_SIZE), VK_SUCCESS));
        void* address = nullptr;
        expect(eq(vmaMapMemory(allocator.handle, second.allocation, &address), VK_SUCCESS));
        expect(address == second.info.pMappedData);
        vmaUnmapMemory(allocator.handle, second.allocation);
    }
    expect(eq(fake::live_memories, 0));
}};

UTest pools{"a pool keeps its own blocks, and allocations carry a name and user data", tag{"vma"}, [] {
    {
        Allocator allocator;
        VmaPoolCreateInfo create{};
        create.memoryTypeIndex = 1;
        create.blockSize = 1 << 16;
        create.maxBlockCount = 1;
        VmaPool pool = VK_NULL_HANDLE;
        expect(fatal(eq(vmaCreatePool(allocator.handle, &create, &pool), VK_SUCCESS)));
        {
            Buffer inside(allocator.handle, 40000, 0, pool);
            VmaStatistics statistics{};
            vmaGetPoolStatistics(allocator.handle, pool, &statistics);
            expect(eq(statistics.allocationCount, 1u) and eq(statistics.blockBytes, VkDeviceSize{1 << 16}));

            int marker = 0;
            vmaSetAllocationUserData(allocator.handle, inside.allocation, &marker);
            vmaSetAllocationName(allocator.handle, inside.allocation, "vertices");
            VmaAllocationInfo info{};
            vmaGetAllocationInfo(allocator.handle, inside.allocation, &info);
            expect(info.pUserData == &marker and eq(std::string_view(info.pName), "vertices"));

            // The one block is nearly full: a second buffer of this size does not fit.
            VkBufferCreateInfo buffer_info{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
            buffer_info.size = 40000;
            VmaAllocationCreateInfo how{};
            how.pool = pool;
            VkBuffer buffer = VK_NULL_HANDLE;
            VmaAllocation allocation = VK_NULL_HANDLE;
            expect(eq(vmaCreateBuffer(allocator.handle, &buffer_info, &how, &buffer, &allocation, nullptr),
                      VK_ERROR_OUT_OF_DEVICE_MEMORY));
        }
        vmaDestroyPool(allocator.handle, pool);
    }
    expect(eq(fake::live_memories, 0) and eq(fake::live_buffers, 0));
}};
