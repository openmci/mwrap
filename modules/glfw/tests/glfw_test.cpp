// GLFW on its null platform, which needs no display: initialisation, a window and its callbacks, the
// monitor it reports, the clipboard, time and errors.
#include <string_view>

import mcpplibs.mwrap.glfw;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::glfw::macros;

static_assert(macros::GLFW_VERSION_MAJOR == 3 && macros::GLFW_VERSION_MINOR == 4);

namespace {
int resized_width = 0, resized_height = 0, reported = 0;
void on_size(GLFWwindow*, int width, int height) { resized_width = width, resized_height = height; }
void on_error(int code, const char*) { reported = code; }
struct Glfw {
    bool ok;
    Glfw() {
        glfwSetErrorCallback(on_error);
        glfwInitHint(macros::GLFW_PLATFORM, macros::GLFW_PLATFORM_NULL);
        ok = glfwInit() == macros::GLFW_TRUE;
    }
    ~Glfw() { glfwTerminate(); }
};
GLFWwindow* hidden(int width, int height, const char* title) {
    glfwDefaultWindowHints();
    glfwWindowHint(macros::GLFW_CLIENT_API, macros::GLFW_NO_API);
    return glfwCreateWindow(width, height, title, nullptr, nullptr);
}
}  // namespace

UTest platform{"the null platform initialises without a display", tag{"glfw"}, [] {
    int major = 0, minor = 0, revision = 0;
    glfwGetVersion(&major, &minor, &revision);
    expect(eq(major, 3));
    expect(eq(minor, 4));
    expect(glfwPlatformSupported(macros::GLFW_PLATFORM_NULL) == macros::GLFW_TRUE);
    Glfw glfw;
    expect(fatal(glfw.ok));
    expect(eq(glfwGetPlatform(), macros::GLFW_PLATFORM_NULL));
}};

UTest window{"a window keeps its size and title and calls back on a resize", tag{"glfw"}, [] {
    Glfw glfw;
    expect(fatal(glfw.ok));
    GLFWwindow* w = hidden(320, 240, "first");
    expect(fatal(w != nullptr));
    int width = 0, height = 0;
    glfwGetWindowSize(w, &width, &height);
    expect(eq(width, 320));
    expect(eq(height, 240));
    expect(eq(std::string_view{glfwGetWindowTitle(w)}, std::string_view{"first"}));
    glfwSetWindowTitle(w, "second");
    expect(eq(std::string_view{glfwGetWindowTitle(w)}, std::string_view{"second"}));
    expect(glfwSetWindowSizeCallback(w, on_size) == nullptr);
    glfwSetWindowSize(w, 640, 480);
    glfwPollEvents();
    expect(eq(resized_width, 640));
    expect(eq(resized_height, 480));
    int marker = 0;
    glfwSetWindowUserPointer(w, &marker);
    expect(glfwGetWindowUserPointer(w) == &marker);
    expect(eq(glfwWindowShouldClose(w), macros::GLFW_FALSE));
    glfwSetWindowShouldClose(w, macros::GLFW_TRUE);
    expect(eq(glfwWindowShouldClose(w), macros::GLFW_TRUE));
    expect(eq(glfwGetKey(w, macros::GLFW_KEY_SPACE), macros::GLFW_RELEASE));
    glfwSetClipboardString(w, "copied");
    expect(eq(std::string_view{glfwGetClipboardString(w)}, std::string_view{"copied"}));
    glfwDestroyWindow(w);
}};

UTest monitor{"the null platform reports one 1920x1080 monitor", tag{"glfw"}, [] {
    Glfw glfw;
    expect(fatal(glfw.ok));
    int count = 0;
    GLFWmonitor** monitors = glfwGetMonitors(&count);
    expect(fatal(eq(count, 1)));
    expect(monitors[0] == glfwGetPrimaryMonitor());
    const GLFWvidmode* mode = glfwGetVideoMode(monitors[0]);
    expect(fatal(mode != nullptr));
    expect(eq(mode->width, 1920));
    expect(eq(mode->height, 1080));
    expect(eq(mode->refreshRate, 60));
}};

UTest errors{"a bad size is reported, and time can be set", tag{"glfw"}, [] {
    Glfw glfw;
    expect(fatal(glfw.ok));
    reported = 0;
    expect(hidden(0, 0, "none") == nullptr);
    expect(eq(reported, macros::GLFW_INVALID_VALUE));
    const char* description = nullptr;
    expect(eq(glfwGetError(&description), macros::GLFW_INVALID_VALUE));
    expect(description != nullptr);
    expect(eq(glfwGetError(nullptr), macros::GLFW_NO_ERROR));
    glfwSetTime(100.0);
    expect(ge(glfwGetTime(), 100.0));
    expect(glfwGetTimerFrequency() > 0u);
}};
