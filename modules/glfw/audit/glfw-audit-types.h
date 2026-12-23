/* For the export audit only: the platform, GL, EGL and Vulkan types <GLFW/glfw3.h> and <GLFW/glfw3native.h>
   name, declared as their own headers declare them, and VK_VERSION_1_0, under which the Vulkan functions are
   declared. The build takes the system's and compat's headers. */
#ifndef MWRAP_GLFW_AUDIT_TYPES_H
#define MWRAP_GLFW_AUDIT_TYPES_H
#include <stdint.h>
typedef struct _XDisplay Display;
typedef unsigned long XID;
typedef XID Window;
typedef XID RRCrtc;
typedef XID RROutput;
typedef struct __GLXcontextRec* GLXContext;
typedef XID GLXWindow;
typedef void* EGLDisplay;
typedef void* EGLContext;
typedef void* EGLSurface;
typedef struct osmesa_context* OSMesaContext;
#define VK_VERSION_1_0 1
typedef struct VkInstance_T* VkInstance;
typedef struct VkPhysicalDevice_T* VkPhysicalDevice;
typedef struct VkAllocationCallbacks VkAllocationCallbacks;
typedef uint64_t VkSurfaceKHR;
typedef int VkResult;
typedef void (*PFN_vkVoidFunction)(void);
typedef PFN_vkVoidFunction (*PFN_vkGetInstanceProcAddr)(VkInstance, const char*);
#endif
