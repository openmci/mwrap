// The native access functions on the null platform: the window system's functions report that it is not
// the platform in use, and a window without a context has no EGL context.
import mcpplibs.mwrap.glfw.native;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::glfw::macros;

UTest native{"native access on the null platform", tag{"glfw"}, [] {
    glfwInitHint(macros::GLFW_PLATFORM, macros::GLFW_PLATFORM_NULL);
    expect(fatal(glfwInit() == macros::GLFW_TRUE));
    glfwWindowHint(macros::GLFW_CLIENT_API, macros::GLFW_NO_API);
    GLFWwindow* w = glfwCreateWindow(64, 64, "native", nullptr, nullptr);
    expect(fatal(w != nullptr));
    expect(glfwGetEGLContext(w) == nullptr);
    expect(eq(glfwGetError(nullptr), macros::GLFW_NO_WINDOW_CONTEXT));
    expect(glfwGetOSMesaContext(w) == nullptr);
    expect(eq(glfwGetError(nullptr), macros::GLFW_NO_WINDOW_CONTEXT));
#if defined(__linux__)
    expect(glfwGetX11Window(w) == 0u);
    expect(eq(glfwGetError(nullptr), macros::GLFW_PLATFORM_UNAVAILABLE));
    expect(glfwGetGLXContext(w) == nullptr);
    expect(eq(glfwGetError(nullptr), macros::GLFW_PLATFORM_UNAVAILABLE));
#elif defined(__APPLE__)
    expect(glfwGetCocoaWindow(w) == nullptr);
    expect(eq(glfwGetError(nullptr), macros::GLFW_PLATFORM_UNAVAILABLE));
#endif
    glfwTerminate();
}};
