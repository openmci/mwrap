        // volk over a fake vkGetInstanceProcAddr: no Vulkan loader, driver or GPU is needed.
        #define VK_NO_PROTOTYPES
        #include <vulkan/vulkan_core.h>

        #include <cstdint>
        #include <string_view>

        import mcpplibs.mwrap.volk;
        import mcpplibs.mtest;

        using namespace mcpplibs::mtest;
        namespace macros = mcpplibs::mwrap::volk::macros;

        static_assert(macros::VOLK_HEADER_VERSION == VK_HEADER_VERSION);

// A stand-in for a Vulkan driver: the addresses volk asks for, answered here.
namespace fake {
VKAPI_ATTR VkResult VKAPI_CALL version(std::uint32_t* out) {
    *out = VK_MAKE_API_VERSION(0, 1, 3, 7);
    return VK_SUCCESS;
}
int instances = 0, waits = 0;
VKAPI_ATTR VkResult VKAPI_CALL create_instance(const VkInstanceCreateInfo*, const VkAllocationCallbacks*, VkInstance* out) {
    ++instances;
    *out = reinterpret_cast<VkInstance>(std::uintptr_t{0x1234});
    return VK_SUCCESS;
}
VKAPI_ATTR void VKAPI_CALL destroy_instance(VkInstance, const VkAllocationCallbacks*) { --instances; }
VKAPI_ATTR VkResult VKAPI_CALL device_wait_idle(VkDevice) {
    ++waits;
    return VK_SUCCESS;
}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL device_address(VkDevice, const char* name) {
    if (std::string_view(name) == "vkDeviceWaitIdle") return reinterpret_cast<PFN_vkVoidFunction>(device_wait_idle);
    return nullptr;
}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL instance_address(VkInstance, const char* name) {
    const std::string_view wanted = name;
    if (wanted == "vkEnumerateInstanceVersion") return reinterpret_cast<PFN_vkVoidFunction>(version);
    if (wanted == "vkCreateInstance") return reinterpret_cast<PFN_vkVoidFunction>(create_instance);
    if (wanted == "vkDestroyInstance") return reinterpret_cast<PFN_vkVoidFunction>(destroy_instance);
    if (wanted == "vkGetDeviceProcAddr") return reinterpret_cast<PFN_vkVoidFunction>(device_address);
    if (wanted == "vkDeviceWaitIdle") return reinterpret_cast<PFN_vkVoidFunction>(device_wait_idle);
    return nullptr;
}
}  // namespace fake

        UTest custom_loader{"the functions are loaded through a custom handler and called", tag{"volk"}, [] {
            volkInitializeCustom(fake::instance_address);
            expect(vkGetInstanceProcAddr == fake::instance_address);
            expect(fatal(vkCreateInstance != nullptr));
            expect(eq(volkGetInstanceVersion(), std::uint32_t{VK_MAKE_API_VERSION(0, 1, 3, 7)}));
            expect(vkDestroyInstance == nullptr) << "an instance function before volkLoadInstance";

            VkInstanceCreateInfo info{};
            info.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
            VkInstance instance = VK_NULL_HANDLE;
            expect(vkCreateInstance(&info, nullptr, &instance) == VK_SUCCESS);
            volkLoadInstance(instance);
            expect(volkGetLoadedInstance() == instance);
            expect(fatal(vkDestroyInstance != nullptr && vkDeviceWaitIdle != nullptr));
            vkDestroyInstance(instance, nullptr);
            expect(eq(fake::instances, 0));
            volkFinalize();
            expect(vkCreateInstance == nullptr && vkDestroyInstance == nullptr);
        }};

        UTest device_tables{"a device table and the global device functions", tag{"volk"}, [] {
            volkInitializeCustom(fake::instance_address);
            const auto instance = reinterpret_cast<VkInstance>(std::uintptr_t{0x1234});
            const auto device = reinterpret_cast<VkDevice>(std::uintptr_t{0x5678});
            volkLoadInstanceOnly(instance);
            expect(vkDeviceWaitIdle == nullptr);

            VolkDeviceTable table{};
            volkLoadDeviceTable(&table, device);
            expect(fatal(table.vkDeviceWaitIdle != nullptr));
            expect(table.vkCreateBuffer == nullptr);
            expect(table.vkDeviceWaitIdle(device) == VK_SUCCESS);

            VolkInstanceTable instance_table{};
            volkLoadInstanceTable(&instance_table, instance);
            expect(instance_table.vkDestroyInstance == fake::destroy_instance);

            volkLoadDevice(device);
            expect(volkGetLoadedDevice() == device);
            expect(fatal(vkDeviceWaitIdle != nullptr));
            expect(vkDeviceWaitIdle(device) == VK_SUCCESS);
            expect(eq(fake::waits, 2));
            volkFinalize();
            expect(volkGetLoadedDevice() == VK_NULL_HANDLE);
        }};

        UTest system_loader{"volkInitialize succeeds with a loader and fails cleanly without one", tag{"volk"}, [] {
            const VkResult result = volkInitialize();
            if (result == VK_SUCCESS) {
                expect(ge(volkGetInstanceVersion(), std::uint32_t{VK_API_VERSION_1_0}));
                volkFinalize();
            } else {
                expect(result == VK_ERROR_INITIALIZATION_FAILED);
                expect(eq(volkGetInstanceVersion(), std::uint32_t{0}));
            }
        }};
