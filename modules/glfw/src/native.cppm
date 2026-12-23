// mcpplibs.mwrap.glfw.native — the native access functions of <GLFW/glfw3native.h>, for the window system the
// library is built for: X11 with GLX on Linux, Win32 with WGL on Windows, Cocoa with NSGL on macOS, and on each
// of them EGL and OSMesa. Wayland is not built, so its functions are not declared here.
//
// The types these functions return belong to the platform and to OpenGL: a unit that names them includes their
// headers (<X11/Xlib.h>, <windows.h>, <GL/glx.h>, <EGL/egl.h>).
module;
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#elif defined(__APPLE__)
#include <stdint.h>
#include <objc/objc.h>
typedef uint32_t CGDirectDisplayID;  // as <CoreGraphics/CGDirectDisplay.h> declares it
#else
#include <X11/Xlib.h>
#include <X11/extensions/Xrandr.h>
typedef struct __GLXcontextRec* GLXContext;  // as <GL/glx.h> declares them
typedef XID GLXWindow;
#endif
typedef void* EGLDisplay;  // as <EGL/egl.h> declares them
typedef void* EGLContext;
typedef void* EGLSurface;
typedef struct osmesa_context* OSMesaContext;  // as <GL/osmesa.h> declares it

#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>
#define GLFW_NATIVE_INCLUDE_NONE
#define GLFW_EXPOSE_NATIVE_EGL
#define GLFW_EXPOSE_NATIVE_OSMESA
#if defined(_WIN32)
#define GLFW_EXPOSE_NATIVE_WIN32
#define GLFW_EXPOSE_NATIVE_WGL
#elif defined(__APPLE__)
#define GLFW_EXPOSE_NATIVE_COCOA
#define GLFW_EXPOSE_NATIVE_NSGL
#else
#define GLFW_EXPOSE_NATIVE_X11
#define GLFW_EXPOSE_NATIVE_GLX
#endif
#include <GLFW/glfw3native.h>

export module mcpplibs.mwrap.glfw.native;

export import mcpplibs.mwrap.glfw;

export using ::glfwGetEGLDisplay;
export using ::glfwGetEGLContext;
export using ::glfwGetEGLSurface;
export using ::glfwGetOSMesaColorBuffer;
export using ::glfwGetOSMesaDepthBuffer;
export using ::glfwGetOSMesaContext;

#if defined(_WIN32)
export using ::glfwGetWin32Adapter;
export using ::glfwGetWin32Monitor;
export using ::glfwGetWin32Window;
export using ::glfwGetWGLContext;
#elif defined(__APPLE__)
export using ::glfwGetCocoaMonitor;
export using ::glfwGetCocoaWindow;
export using ::glfwGetCocoaView;
export using ::glfwGetNSGLContext;
#else
export using ::glfwGetX11Display;
export using ::glfwGetX11Adapter;
export using ::glfwGetX11Monitor;
export using ::glfwGetX11Window;
export using ::glfwSetX11SelectionString;
export using ::glfwGetX11SelectionString;
export using ::glfwGetGLXContext;
export using ::glfwGetGLXWindow;
#endif
