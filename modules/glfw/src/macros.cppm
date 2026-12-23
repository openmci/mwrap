// mcpplibs.mwrap.glfw.macros — the constants of <GLFW/glfw3.h> (keys, buttons, hints, error codes, the
// version) under their original names in mcpplibs::mwrap::glfw::macros (a named module cannot export a
// macro).
module;
#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>

namespace mwrap_glfw_capture {
inline constexpr auto value_GLFW_ACCUM_ALPHA_BITS = (GLFW_ACCUM_ALPHA_BITS);
inline constexpr auto value_GLFW_ACCUM_BLUE_BITS = (GLFW_ACCUM_BLUE_BITS);
inline constexpr auto value_GLFW_ACCUM_GREEN_BITS = (GLFW_ACCUM_GREEN_BITS);
inline constexpr auto value_GLFW_ACCUM_RED_BITS = (GLFW_ACCUM_RED_BITS);
inline constexpr auto value_GLFW_ALPHA_BITS = (GLFW_ALPHA_BITS);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE = (GLFW_ANGLE_PLATFORM_TYPE);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_D3D11 = (GLFW_ANGLE_PLATFORM_TYPE_D3D11);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_D3D9 = (GLFW_ANGLE_PLATFORM_TYPE_D3D9);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_METAL = (GLFW_ANGLE_PLATFORM_TYPE_METAL);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_NONE = (GLFW_ANGLE_PLATFORM_TYPE_NONE);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_OPENGL = (GLFW_ANGLE_PLATFORM_TYPE_OPENGL);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_OPENGLES = (GLFW_ANGLE_PLATFORM_TYPE_OPENGLES);
inline constexpr auto value_GLFW_ANGLE_PLATFORM_TYPE_VULKAN = (GLFW_ANGLE_PLATFORM_TYPE_VULKAN);
inline constexpr auto value_GLFW_ANY_PLATFORM = (GLFW_ANY_PLATFORM);
inline constexpr auto value_GLFW_ANY_POSITION = (GLFW_ANY_POSITION);
inline constexpr auto value_GLFW_ANY_RELEASE_BEHAVIOR = (GLFW_ANY_RELEASE_BEHAVIOR);
inline constexpr auto value_GLFW_API_UNAVAILABLE = (GLFW_API_UNAVAILABLE);
inline constexpr auto value_GLFW_ARROW_CURSOR = (GLFW_ARROW_CURSOR);
inline constexpr auto value_GLFW_AUTO_ICONIFY = (GLFW_AUTO_ICONIFY);
inline constexpr auto value_GLFW_AUX_BUFFERS = (GLFW_AUX_BUFFERS);
inline constexpr auto value_GLFW_BLUE_BITS = (GLFW_BLUE_BITS);
inline constexpr auto value_GLFW_CENTER_CURSOR = (GLFW_CENTER_CURSOR);
inline constexpr auto value_GLFW_CLIENT_API = (GLFW_CLIENT_API);
inline constexpr auto value_GLFW_COCOA_CHDIR_RESOURCES = (GLFW_COCOA_CHDIR_RESOURCES);
inline constexpr auto value_GLFW_COCOA_FRAME_NAME = (GLFW_COCOA_FRAME_NAME);
inline constexpr auto value_GLFW_COCOA_GRAPHICS_SWITCHING = (GLFW_COCOA_GRAPHICS_SWITCHING);
inline constexpr auto value_GLFW_COCOA_MENUBAR = (GLFW_COCOA_MENUBAR);
inline constexpr auto value_GLFW_COCOA_RETINA_FRAMEBUFFER = (GLFW_COCOA_RETINA_FRAMEBUFFER);
inline constexpr auto value_GLFW_CONNECTED = (GLFW_CONNECTED);
inline constexpr auto value_GLFW_CONTEXT_CREATION_API = (GLFW_CONTEXT_CREATION_API);
inline constexpr auto value_GLFW_CONTEXT_DEBUG = (GLFW_CONTEXT_DEBUG);
inline constexpr auto value_GLFW_CONTEXT_NO_ERROR = (GLFW_CONTEXT_NO_ERROR);
inline constexpr auto value_GLFW_CONTEXT_RELEASE_BEHAVIOR = (GLFW_CONTEXT_RELEASE_BEHAVIOR);
inline constexpr auto value_GLFW_CONTEXT_REVISION = (GLFW_CONTEXT_REVISION);
inline constexpr auto value_GLFW_CONTEXT_ROBUSTNESS = (GLFW_CONTEXT_ROBUSTNESS);
inline constexpr auto value_GLFW_CONTEXT_VERSION_MAJOR = (GLFW_CONTEXT_VERSION_MAJOR);
inline constexpr auto value_GLFW_CONTEXT_VERSION_MINOR = (GLFW_CONTEXT_VERSION_MINOR);
inline constexpr auto value_GLFW_CROSSHAIR_CURSOR = (GLFW_CROSSHAIR_CURSOR);
inline constexpr auto value_GLFW_CURSOR = (GLFW_CURSOR);
inline constexpr auto value_GLFW_CURSOR_CAPTURED = (GLFW_CURSOR_CAPTURED);
inline constexpr auto value_GLFW_CURSOR_DISABLED = (GLFW_CURSOR_DISABLED);
inline constexpr auto value_GLFW_CURSOR_HIDDEN = (GLFW_CURSOR_HIDDEN);
inline constexpr auto value_GLFW_CURSOR_NORMAL = (GLFW_CURSOR_NORMAL);
inline constexpr auto value_GLFW_CURSOR_UNAVAILABLE = (GLFW_CURSOR_UNAVAILABLE);
inline constexpr auto value_GLFW_DECORATED = (GLFW_DECORATED);
inline constexpr auto value_GLFW_DEPTH_BITS = (GLFW_DEPTH_BITS);
inline constexpr auto value_GLFW_DISCONNECTED = (GLFW_DISCONNECTED);
inline constexpr auto value_GLFW_DONT_CARE = (GLFW_DONT_CARE);
inline constexpr auto value_GLFW_DOUBLEBUFFER = (GLFW_DOUBLEBUFFER);
inline constexpr auto value_GLFW_EGL_CONTEXT_API = (GLFW_EGL_CONTEXT_API);
inline constexpr auto value_GLFW_FALSE = (GLFW_FALSE);
inline constexpr auto value_GLFW_FEATURE_UNAVAILABLE = (GLFW_FEATURE_UNAVAILABLE);
inline constexpr auto value_GLFW_FEATURE_UNIMPLEMENTED = (GLFW_FEATURE_UNIMPLEMENTED);
inline constexpr auto value_GLFW_FLOATING = (GLFW_FLOATING);
inline constexpr auto value_GLFW_FOCUSED = (GLFW_FOCUSED);
inline constexpr auto value_GLFW_FOCUS_ON_SHOW = (GLFW_FOCUS_ON_SHOW);
inline constexpr auto value_GLFW_FORMAT_UNAVAILABLE = (GLFW_FORMAT_UNAVAILABLE);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_LAST = (GLFW_GAMEPAD_AXIS_LAST);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_LEFT_TRIGGER = (GLFW_GAMEPAD_AXIS_LEFT_TRIGGER);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_LEFT_X = (GLFW_GAMEPAD_AXIS_LEFT_X);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_LEFT_Y = (GLFW_GAMEPAD_AXIS_LEFT_Y);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER = (GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_RIGHT_X = (GLFW_GAMEPAD_AXIS_RIGHT_X);
inline constexpr auto value_GLFW_GAMEPAD_AXIS_RIGHT_Y = (GLFW_GAMEPAD_AXIS_RIGHT_Y);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_A = (GLFW_GAMEPAD_BUTTON_A);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_B = (GLFW_GAMEPAD_BUTTON_B);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_BACK = (GLFW_GAMEPAD_BUTTON_BACK);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_CIRCLE = (GLFW_GAMEPAD_BUTTON_CIRCLE);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_CROSS = (GLFW_GAMEPAD_BUTTON_CROSS);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_DPAD_DOWN = (GLFW_GAMEPAD_BUTTON_DPAD_DOWN);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_DPAD_LEFT = (GLFW_GAMEPAD_BUTTON_DPAD_LEFT);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_DPAD_RIGHT = (GLFW_GAMEPAD_BUTTON_DPAD_RIGHT);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_DPAD_UP = (GLFW_GAMEPAD_BUTTON_DPAD_UP);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_GUIDE = (GLFW_GAMEPAD_BUTTON_GUIDE);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_LAST = (GLFW_GAMEPAD_BUTTON_LAST);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_LEFT_BUMPER = (GLFW_GAMEPAD_BUTTON_LEFT_BUMPER);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_LEFT_THUMB = (GLFW_GAMEPAD_BUTTON_LEFT_THUMB);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER = (GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_RIGHT_THUMB = (GLFW_GAMEPAD_BUTTON_RIGHT_THUMB);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_SQUARE = (GLFW_GAMEPAD_BUTTON_SQUARE);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_START = (GLFW_GAMEPAD_BUTTON_START);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_TRIANGLE = (GLFW_GAMEPAD_BUTTON_TRIANGLE);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_X = (GLFW_GAMEPAD_BUTTON_X);
inline constexpr auto value_GLFW_GAMEPAD_BUTTON_Y = (GLFW_GAMEPAD_BUTTON_Y);
inline constexpr auto value_GLFW_GREEN_BITS = (GLFW_GREEN_BITS);
inline constexpr auto value_GLFW_HAND_CURSOR = (GLFW_HAND_CURSOR);
inline constexpr auto value_GLFW_HAT_CENTERED = (GLFW_HAT_CENTERED);
inline constexpr auto value_GLFW_HAT_DOWN = (GLFW_HAT_DOWN);
inline constexpr auto value_GLFW_HAT_LEFT = (GLFW_HAT_LEFT);
inline constexpr auto value_GLFW_HAT_LEFT_DOWN = (GLFW_HAT_LEFT_DOWN);
inline constexpr auto value_GLFW_HAT_LEFT_UP = (GLFW_HAT_LEFT_UP);
inline constexpr auto value_GLFW_HAT_RIGHT = (GLFW_HAT_RIGHT);
inline constexpr auto value_GLFW_HAT_RIGHT_DOWN = (GLFW_HAT_RIGHT_DOWN);
inline constexpr auto value_GLFW_HAT_RIGHT_UP = (GLFW_HAT_RIGHT_UP);
inline constexpr auto value_GLFW_HAT_UP = (GLFW_HAT_UP);
inline constexpr auto value_GLFW_HOVERED = (GLFW_HOVERED);
inline constexpr auto value_GLFW_HRESIZE_CURSOR = (GLFW_HRESIZE_CURSOR);
inline constexpr auto value_GLFW_IBEAM_CURSOR = (GLFW_IBEAM_CURSOR);
inline constexpr auto value_GLFW_ICONIFIED = (GLFW_ICONIFIED);
inline constexpr auto value_GLFW_INVALID_ENUM = (GLFW_INVALID_ENUM);
inline constexpr auto value_GLFW_INVALID_VALUE = (GLFW_INVALID_VALUE);
inline constexpr auto value_GLFW_JOYSTICK_1 = (GLFW_JOYSTICK_1);
inline constexpr auto value_GLFW_JOYSTICK_10 = (GLFW_JOYSTICK_10);
inline constexpr auto value_GLFW_JOYSTICK_11 = (GLFW_JOYSTICK_11);
inline constexpr auto value_GLFW_JOYSTICK_12 = (GLFW_JOYSTICK_12);
inline constexpr auto value_GLFW_JOYSTICK_13 = (GLFW_JOYSTICK_13);
inline constexpr auto value_GLFW_JOYSTICK_14 = (GLFW_JOYSTICK_14);
inline constexpr auto value_GLFW_JOYSTICK_15 = (GLFW_JOYSTICK_15);
inline constexpr auto value_GLFW_JOYSTICK_16 = (GLFW_JOYSTICK_16);
inline constexpr auto value_GLFW_JOYSTICK_2 = (GLFW_JOYSTICK_2);
inline constexpr auto value_GLFW_JOYSTICK_3 = (GLFW_JOYSTICK_3);
inline constexpr auto value_GLFW_JOYSTICK_4 = (GLFW_JOYSTICK_4);
inline constexpr auto value_GLFW_JOYSTICK_5 = (GLFW_JOYSTICK_5);
inline constexpr auto value_GLFW_JOYSTICK_6 = (GLFW_JOYSTICK_6);
inline constexpr auto value_GLFW_JOYSTICK_7 = (GLFW_JOYSTICK_7);
inline constexpr auto value_GLFW_JOYSTICK_8 = (GLFW_JOYSTICK_8);
inline constexpr auto value_GLFW_JOYSTICK_9 = (GLFW_JOYSTICK_9);
inline constexpr auto value_GLFW_JOYSTICK_HAT_BUTTONS = (GLFW_JOYSTICK_HAT_BUTTONS);
inline constexpr auto value_GLFW_JOYSTICK_LAST = (GLFW_JOYSTICK_LAST);
inline constexpr auto value_GLFW_KEY_0 = (GLFW_KEY_0);
inline constexpr auto value_GLFW_KEY_1 = (GLFW_KEY_1);
inline constexpr auto value_GLFW_KEY_2 = (GLFW_KEY_2);
inline constexpr auto value_GLFW_KEY_3 = (GLFW_KEY_3);
inline constexpr auto value_GLFW_KEY_4 = (GLFW_KEY_4);
inline constexpr auto value_GLFW_KEY_5 = (GLFW_KEY_5);
inline constexpr auto value_GLFW_KEY_6 = (GLFW_KEY_6);
inline constexpr auto value_GLFW_KEY_7 = (GLFW_KEY_7);
inline constexpr auto value_GLFW_KEY_8 = (GLFW_KEY_8);
inline constexpr auto value_GLFW_KEY_9 = (GLFW_KEY_9);
inline constexpr auto value_GLFW_KEY_A = (GLFW_KEY_A);
inline constexpr auto value_GLFW_KEY_APOSTROPHE = (GLFW_KEY_APOSTROPHE);
inline constexpr auto value_GLFW_KEY_B = (GLFW_KEY_B);
inline constexpr auto value_GLFW_KEY_BACKSLASH = (GLFW_KEY_BACKSLASH);
inline constexpr auto value_GLFW_KEY_BACKSPACE = (GLFW_KEY_BACKSPACE);
inline constexpr auto value_GLFW_KEY_C = (GLFW_KEY_C);
inline constexpr auto value_GLFW_KEY_CAPS_LOCK = (GLFW_KEY_CAPS_LOCK);
inline constexpr auto value_GLFW_KEY_COMMA = (GLFW_KEY_COMMA);
inline constexpr auto value_GLFW_KEY_D = (GLFW_KEY_D);
inline constexpr auto value_GLFW_KEY_DELETE = (GLFW_KEY_DELETE);
inline constexpr auto value_GLFW_KEY_DOWN = (GLFW_KEY_DOWN);
inline constexpr auto value_GLFW_KEY_E = (GLFW_KEY_E);
inline constexpr auto value_GLFW_KEY_END = (GLFW_KEY_END);
inline constexpr auto value_GLFW_KEY_ENTER = (GLFW_KEY_ENTER);
inline constexpr auto value_GLFW_KEY_EQUAL = (GLFW_KEY_EQUAL);
inline constexpr auto value_GLFW_KEY_ESCAPE = (GLFW_KEY_ESCAPE);
inline constexpr auto value_GLFW_KEY_F = (GLFW_KEY_F);
inline constexpr auto value_GLFW_KEY_F1 = (GLFW_KEY_F1);
inline constexpr auto value_GLFW_KEY_F10 = (GLFW_KEY_F10);
inline constexpr auto value_GLFW_KEY_F11 = (GLFW_KEY_F11);
inline constexpr auto value_GLFW_KEY_F12 = (GLFW_KEY_F12);
inline constexpr auto value_GLFW_KEY_F13 = (GLFW_KEY_F13);
inline constexpr auto value_GLFW_KEY_F14 = (GLFW_KEY_F14);
inline constexpr auto value_GLFW_KEY_F15 = (GLFW_KEY_F15);
inline constexpr auto value_GLFW_KEY_F16 = (GLFW_KEY_F16);
inline constexpr auto value_GLFW_KEY_F17 = (GLFW_KEY_F17);
inline constexpr auto value_GLFW_KEY_F18 = (GLFW_KEY_F18);
inline constexpr auto value_GLFW_KEY_F19 = (GLFW_KEY_F19);
inline constexpr auto value_GLFW_KEY_F2 = (GLFW_KEY_F2);
inline constexpr auto value_GLFW_KEY_F20 = (GLFW_KEY_F20);
inline constexpr auto value_GLFW_KEY_F21 = (GLFW_KEY_F21);
inline constexpr auto value_GLFW_KEY_F22 = (GLFW_KEY_F22);
inline constexpr auto value_GLFW_KEY_F23 = (GLFW_KEY_F23);
inline constexpr auto value_GLFW_KEY_F24 = (GLFW_KEY_F24);
inline constexpr auto value_GLFW_KEY_F25 = (GLFW_KEY_F25);
inline constexpr auto value_GLFW_KEY_F3 = (GLFW_KEY_F3);
inline constexpr auto value_GLFW_KEY_F4 = (GLFW_KEY_F4);
inline constexpr auto value_GLFW_KEY_F5 = (GLFW_KEY_F5);
inline constexpr auto value_GLFW_KEY_F6 = (GLFW_KEY_F6);
inline constexpr auto value_GLFW_KEY_F7 = (GLFW_KEY_F7);
inline constexpr auto value_GLFW_KEY_F8 = (GLFW_KEY_F8);
inline constexpr auto value_GLFW_KEY_F9 = (GLFW_KEY_F9);
inline constexpr auto value_GLFW_KEY_G = (GLFW_KEY_G);
inline constexpr auto value_GLFW_KEY_GRAVE_ACCENT = (GLFW_KEY_GRAVE_ACCENT);
inline constexpr auto value_GLFW_KEY_H = (GLFW_KEY_H);
inline constexpr auto value_GLFW_KEY_HOME = (GLFW_KEY_HOME);
inline constexpr auto value_GLFW_KEY_I = (GLFW_KEY_I);
inline constexpr auto value_GLFW_KEY_INSERT = (GLFW_KEY_INSERT);
inline constexpr auto value_GLFW_KEY_J = (GLFW_KEY_J);
inline constexpr auto value_GLFW_KEY_K = (GLFW_KEY_K);
inline constexpr auto value_GLFW_KEY_KP_0 = (GLFW_KEY_KP_0);
inline constexpr auto value_GLFW_KEY_KP_1 = (GLFW_KEY_KP_1);
inline constexpr auto value_GLFW_KEY_KP_2 = (GLFW_KEY_KP_2);
inline constexpr auto value_GLFW_KEY_KP_3 = (GLFW_KEY_KP_3);
inline constexpr auto value_GLFW_KEY_KP_4 = (GLFW_KEY_KP_4);
inline constexpr auto value_GLFW_KEY_KP_5 = (GLFW_KEY_KP_5);
inline constexpr auto value_GLFW_KEY_KP_6 = (GLFW_KEY_KP_6);
inline constexpr auto value_GLFW_KEY_KP_7 = (GLFW_KEY_KP_7);
inline constexpr auto value_GLFW_KEY_KP_8 = (GLFW_KEY_KP_8);
inline constexpr auto value_GLFW_KEY_KP_9 = (GLFW_KEY_KP_9);
inline constexpr auto value_GLFW_KEY_KP_ADD = (GLFW_KEY_KP_ADD);
inline constexpr auto value_GLFW_KEY_KP_DECIMAL = (GLFW_KEY_KP_DECIMAL);
inline constexpr auto value_GLFW_KEY_KP_DIVIDE = (GLFW_KEY_KP_DIVIDE);
inline constexpr auto value_GLFW_KEY_KP_ENTER = (GLFW_KEY_KP_ENTER);
inline constexpr auto value_GLFW_KEY_KP_EQUAL = (GLFW_KEY_KP_EQUAL);
inline constexpr auto value_GLFW_KEY_KP_MULTIPLY = (GLFW_KEY_KP_MULTIPLY);
inline constexpr auto value_GLFW_KEY_KP_SUBTRACT = (GLFW_KEY_KP_SUBTRACT);
inline constexpr auto value_GLFW_KEY_L = (GLFW_KEY_L);
inline constexpr auto value_GLFW_KEY_LAST = (GLFW_KEY_LAST);
inline constexpr auto value_GLFW_KEY_LEFT = (GLFW_KEY_LEFT);
inline constexpr auto value_GLFW_KEY_LEFT_ALT = (GLFW_KEY_LEFT_ALT);
inline constexpr auto value_GLFW_KEY_LEFT_BRACKET = (GLFW_KEY_LEFT_BRACKET);
inline constexpr auto value_GLFW_KEY_LEFT_CONTROL = (GLFW_KEY_LEFT_CONTROL);
inline constexpr auto value_GLFW_KEY_LEFT_SHIFT = (GLFW_KEY_LEFT_SHIFT);
inline constexpr auto value_GLFW_KEY_LEFT_SUPER = (GLFW_KEY_LEFT_SUPER);
inline constexpr auto value_GLFW_KEY_M = (GLFW_KEY_M);
inline constexpr auto value_GLFW_KEY_MENU = (GLFW_KEY_MENU);
inline constexpr auto value_GLFW_KEY_MINUS = (GLFW_KEY_MINUS);
inline constexpr auto value_GLFW_KEY_N = (GLFW_KEY_N);
inline constexpr auto value_GLFW_KEY_NUM_LOCK = (GLFW_KEY_NUM_LOCK);
inline constexpr auto value_GLFW_KEY_O = (GLFW_KEY_O);
inline constexpr auto value_GLFW_KEY_P = (GLFW_KEY_P);
inline constexpr auto value_GLFW_KEY_PAGE_DOWN = (GLFW_KEY_PAGE_DOWN);
inline constexpr auto value_GLFW_KEY_PAGE_UP = (GLFW_KEY_PAGE_UP);
inline constexpr auto value_GLFW_KEY_PAUSE = (GLFW_KEY_PAUSE);
inline constexpr auto value_GLFW_KEY_PERIOD = (GLFW_KEY_PERIOD);
inline constexpr auto value_GLFW_KEY_PRINT_SCREEN = (GLFW_KEY_PRINT_SCREEN);
inline constexpr auto value_GLFW_KEY_Q = (GLFW_KEY_Q);
inline constexpr auto value_GLFW_KEY_R = (GLFW_KEY_R);
inline constexpr auto value_GLFW_KEY_RIGHT = (GLFW_KEY_RIGHT);
inline constexpr auto value_GLFW_KEY_RIGHT_ALT = (GLFW_KEY_RIGHT_ALT);
inline constexpr auto value_GLFW_KEY_RIGHT_BRACKET = (GLFW_KEY_RIGHT_BRACKET);
inline constexpr auto value_GLFW_KEY_RIGHT_CONTROL = (GLFW_KEY_RIGHT_CONTROL);
inline constexpr auto value_GLFW_KEY_RIGHT_SHIFT = (GLFW_KEY_RIGHT_SHIFT);
inline constexpr auto value_GLFW_KEY_RIGHT_SUPER = (GLFW_KEY_RIGHT_SUPER);
inline constexpr auto value_GLFW_KEY_S = (GLFW_KEY_S);
inline constexpr auto value_GLFW_KEY_SCROLL_LOCK = (GLFW_KEY_SCROLL_LOCK);
inline constexpr auto value_GLFW_KEY_SEMICOLON = (GLFW_KEY_SEMICOLON);
inline constexpr auto value_GLFW_KEY_SLASH = (GLFW_KEY_SLASH);
inline constexpr auto value_GLFW_KEY_SPACE = (GLFW_KEY_SPACE);
inline constexpr auto value_GLFW_KEY_T = (GLFW_KEY_T);
inline constexpr auto value_GLFW_KEY_TAB = (GLFW_KEY_TAB);
inline constexpr auto value_GLFW_KEY_U = (GLFW_KEY_U);
inline constexpr auto value_GLFW_KEY_UNKNOWN = (GLFW_KEY_UNKNOWN);
inline constexpr auto value_GLFW_KEY_UP = (GLFW_KEY_UP);
inline constexpr auto value_GLFW_KEY_V = (GLFW_KEY_V);
inline constexpr auto value_GLFW_KEY_W = (GLFW_KEY_W);
inline constexpr auto value_GLFW_KEY_WORLD_1 = (GLFW_KEY_WORLD_1);
inline constexpr auto value_GLFW_KEY_WORLD_2 = (GLFW_KEY_WORLD_2);
inline constexpr auto value_GLFW_KEY_X = (GLFW_KEY_X);
inline constexpr auto value_GLFW_KEY_Y = (GLFW_KEY_Y);
inline constexpr auto value_GLFW_KEY_Z = (GLFW_KEY_Z);
inline constexpr auto value_GLFW_LOCK_KEY_MODS = (GLFW_LOCK_KEY_MODS);
inline constexpr auto value_GLFW_LOSE_CONTEXT_ON_RESET = (GLFW_LOSE_CONTEXT_ON_RESET);
inline constexpr auto value_GLFW_MAXIMIZED = (GLFW_MAXIMIZED);
inline constexpr auto value_GLFW_MOD_ALT = (GLFW_MOD_ALT);
inline constexpr auto value_GLFW_MOD_CAPS_LOCK = (GLFW_MOD_CAPS_LOCK);
inline constexpr auto value_GLFW_MOD_CONTROL = (GLFW_MOD_CONTROL);
inline constexpr auto value_GLFW_MOD_NUM_LOCK = (GLFW_MOD_NUM_LOCK);
inline constexpr auto value_GLFW_MOD_SHIFT = (GLFW_MOD_SHIFT);
inline constexpr auto value_GLFW_MOD_SUPER = (GLFW_MOD_SUPER);
inline constexpr auto value_GLFW_MOUSE_BUTTON_1 = (GLFW_MOUSE_BUTTON_1);
inline constexpr auto value_GLFW_MOUSE_BUTTON_2 = (GLFW_MOUSE_BUTTON_2);
inline constexpr auto value_GLFW_MOUSE_BUTTON_3 = (GLFW_MOUSE_BUTTON_3);
inline constexpr auto value_GLFW_MOUSE_BUTTON_4 = (GLFW_MOUSE_BUTTON_4);
inline constexpr auto value_GLFW_MOUSE_BUTTON_5 = (GLFW_MOUSE_BUTTON_5);
inline constexpr auto value_GLFW_MOUSE_BUTTON_6 = (GLFW_MOUSE_BUTTON_6);
inline constexpr auto value_GLFW_MOUSE_BUTTON_7 = (GLFW_MOUSE_BUTTON_7);
inline constexpr auto value_GLFW_MOUSE_BUTTON_8 = (GLFW_MOUSE_BUTTON_8);
inline constexpr auto value_GLFW_MOUSE_BUTTON_LAST = (GLFW_MOUSE_BUTTON_LAST);
inline constexpr auto value_GLFW_MOUSE_BUTTON_LEFT = (GLFW_MOUSE_BUTTON_LEFT);
inline constexpr auto value_GLFW_MOUSE_BUTTON_MIDDLE = (GLFW_MOUSE_BUTTON_MIDDLE);
inline constexpr auto value_GLFW_MOUSE_BUTTON_RIGHT = (GLFW_MOUSE_BUTTON_RIGHT);
inline constexpr auto value_GLFW_MOUSE_PASSTHROUGH = (GLFW_MOUSE_PASSTHROUGH);
inline constexpr auto value_GLFW_NATIVE_CONTEXT_API = (GLFW_NATIVE_CONTEXT_API);
inline constexpr auto value_GLFW_NOT_ALLOWED_CURSOR = (GLFW_NOT_ALLOWED_CURSOR);
inline constexpr auto value_GLFW_NOT_INITIALIZED = (GLFW_NOT_INITIALIZED);
inline constexpr auto value_GLFW_NO_API = (GLFW_NO_API);
inline constexpr auto value_GLFW_NO_CURRENT_CONTEXT = (GLFW_NO_CURRENT_CONTEXT);
inline constexpr auto value_GLFW_NO_ERROR = (GLFW_NO_ERROR);
inline constexpr auto value_GLFW_NO_RESET_NOTIFICATION = (GLFW_NO_RESET_NOTIFICATION);
inline constexpr auto value_GLFW_NO_ROBUSTNESS = (GLFW_NO_ROBUSTNESS);
inline constexpr auto value_GLFW_NO_WINDOW_CONTEXT = (GLFW_NO_WINDOW_CONTEXT);
inline constexpr auto value_GLFW_OPENGL_ANY_PROFILE = (GLFW_OPENGL_ANY_PROFILE);
inline constexpr auto value_GLFW_OPENGL_API = (GLFW_OPENGL_API);
inline constexpr auto value_GLFW_OPENGL_COMPAT_PROFILE = (GLFW_OPENGL_COMPAT_PROFILE);
inline constexpr auto value_GLFW_OPENGL_CORE_PROFILE = (GLFW_OPENGL_CORE_PROFILE);
inline constexpr auto value_GLFW_OPENGL_DEBUG_CONTEXT = (GLFW_OPENGL_DEBUG_CONTEXT);
inline constexpr auto value_GLFW_OPENGL_ES_API = (GLFW_OPENGL_ES_API);
inline constexpr auto value_GLFW_OPENGL_FORWARD_COMPAT = (GLFW_OPENGL_FORWARD_COMPAT);
inline constexpr auto value_GLFW_OPENGL_PROFILE = (GLFW_OPENGL_PROFILE);
inline constexpr auto value_GLFW_OSMESA_CONTEXT_API = (GLFW_OSMESA_CONTEXT_API);
inline constexpr auto value_GLFW_OUT_OF_MEMORY = (GLFW_OUT_OF_MEMORY);
inline constexpr auto value_GLFW_PLATFORM = (GLFW_PLATFORM);
inline constexpr auto value_GLFW_PLATFORM_COCOA = (GLFW_PLATFORM_COCOA);
inline constexpr auto value_GLFW_PLATFORM_ERROR = (GLFW_PLATFORM_ERROR);
inline constexpr auto value_GLFW_PLATFORM_NULL = (GLFW_PLATFORM_NULL);
inline constexpr auto value_GLFW_PLATFORM_UNAVAILABLE = (GLFW_PLATFORM_UNAVAILABLE);
inline constexpr auto value_GLFW_PLATFORM_WAYLAND = (GLFW_PLATFORM_WAYLAND);
inline constexpr auto value_GLFW_PLATFORM_WIN32 = (GLFW_PLATFORM_WIN32);
inline constexpr auto value_GLFW_PLATFORM_X11 = (GLFW_PLATFORM_X11);
inline constexpr auto value_GLFW_POINTING_HAND_CURSOR = (GLFW_POINTING_HAND_CURSOR);
inline constexpr auto value_GLFW_POSITION_X = (GLFW_POSITION_X);
inline constexpr auto value_GLFW_POSITION_Y = (GLFW_POSITION_Y);
inline constexpr auto value_GLFW_PRESS = (GLFW_PRESS);
inline constexpr auto value_GLFW_RAW_MOUSE_MOTION = (GLFW_RAW_MOUSE_MOTION);
inline constexpr auto value_GLFW_RED_BITS = (GLFW_RED_BITS);
inline constexpr auto value_GLFW_REFRESH_RATE = (GLFW_REFRESH_RATE);
inline constexpr auto value_GLFW_RELEASE = (GLFW_RELEASE);
inline constexpr auto value_GLFW_RELEASE_BEHAVIOR_FLUSH = (GLFW_RELEASE_BEHAVIOR_FLUSH);
inline constexpr auto value_GLFW_RELEASE_BEHAVIOR_NONE = (GLFW_RELEASE_BEHAVIOR_NONE);
inline constexpr auto value_GLFW_REPEAT = (GLFW_REPEAT);
inline constexpr auto value_GLFW_RESIZABLE = (GLFW_RESIZABLE);
inline constexpr auto value_GLFW_RESIZE_ALL_CURSOR = (GLFW_RESIZE_ALL_CURSOR);
inline constexpr auto value_GLFW_RESIZE_EW_CURSOR = (GLFW_RESIZE_EW_CURSOR);
inline constexpr auto value_GLFW_RESIZE_NESW_CURSOR = (GLFW_RESIZE_NESW_CURSOR);
inline constexpr auto value_GLFW_RESIZE_NS_CURSOR = (GLFW_RESIZE_NS_CURSOR);
inline constexpr auto value_GLFW_RESIZE_NWSE_CURSOR = (GLFW_RESIZE_NWSE_CURSOR);
inline constexpr auto value_GLFW_SAMPLES = (GLFW_SAMPLES);
inline constexpr auto value_GLFW_SCALE_FRAMEBUFFER = (GLFW_SCALE_FRAMEBUFFER);
inline constexpr auto value_GLFW_SCALE_TO_MONITOR = (GLFW_SCALE_TO_MONITOR);
inline constexpr auto value_GLFW_SRGB_CAPABLE = (GLFW_SRGB_CAPABLE);
inline constexpr auto value_GLFW_STENCIL_BITS = (GLFW_STENCIL_BITS);
inline constexpr auto value_GLFW_STEREO = (GLFW_STEREO);
inline constexpr auto value_GLFW_STICKY_KEYS = (GLFW_STICKY_KEYS);
inline constexpr auto value_GLFW_STICKY_MOUSE_BUTTONS = (GLFW_STICKY_MOUSE_BUTTONS);
inline constexpr auto value_GLFW_TRANSPARENT_FRAMEBUFFER = (GLFW_TRANSPARENT_FRAMEBUFFER);
inline constexpr auto value_GLFW_TRUE = (GLFW_TRUE);
inline constexpr auto value_GLFW_VERSION_MAJOR = (GLFW_VERSION_MAJOR);
inline constexpr auto value_GLFW_VERSION_MINOR = (GLFW_VERSION_MINOR);
inline constexpr auto value_GLFW_VERSION_REVISION = (GLFW_VERSION_REVISION);
inline constexpr auto value_GLFW_VERSION_UNAVAILABLE = (GLFW_VERSION_UNAVAILABLE);
inline constexpr auto value_GLFW_VISIBLE = (GLFW_VISIBLE);
inline constexpr auto value_GLFW_VRESIZE_CURSOR = (GLFW_VRESIZE_CURSOR);
inline constexpr auto value_GLFW_WAYLAND_APP_ID = (GLFW_WAYLAND_APP_ID);
inline constexpr auto value_GLFW_WAYLAND_DISABLE_LIBDECOR = (GLFW_WAYLAND_DISABLE_LIBDECOR);
inline constexpr auto value_GLFW_WAYLAND_LIBDECOR = (GLFW_WAYLAND_LIBDECOR);
inline constexpr auto value_GLFW_WAYLAND_PREFER_LIBDECOR = (GLFW_WAYLAND_PREFER_LIBDECOR);
inline constexpr auto value_GLFW_WIN32_KEYBOARD_MENU = (GLFW_WIN32_KEYBOARD_MENU);
inline constexpr auto value_GLFW_WIN32_SHOWDEFAULT = (GLFW_WIN32_SHOWDEFAULT);
inline constexpr auto value_GLFW_X11_CLASS_NAME = (GLFW_X11_CLASS_NAME);
inline constexpr auto value_GLFW_X11_INSTANCE_NAME = (GLFW_X11_INSTANCE_NAME);
inline constexpr auto value_GLFW_X11_XCB_VULKAN_SURFACE = (GLFW_X11_XCB_VULKAN_SURFACE);
}  // namespace mwrap_glfw_capture

#undef GLFW_ACCUM_ALPHA_BITS
#undef GLFW_ACCUM_BLUE_BITS
#undef GLFW_ACCUM_GREEN_BITS
#undef GLFW_ACCUM_RED_BITS
#undef GLFW_ALPHA_BITS
#undef GLFW_ANGLE_PLATFORM_TYPE
#undef GLFW_ANGLE_PLATFORM_TYPE_D3D11
#undef GLFW_ANGLE_PLATFORM_TYPE_D3D9
#undef GLFW_ANGLE_PLATFORM_TYPE_METAL
#undef GLFW_ANGLE_PLATFORM_TYPE_NONE
#undef GLFW_ANGLE_PLATFORM_TYPE_OPENGL
#undef GLFW_ANGLE_PLATFORM_TYPE_OPENGLES
#undef GLFW_ANGLE_PLATFORM_TYPE_VULKAN
#undef GLFW_ANY_PLATFORM
#undef GLFW_ANY_POSITION
#undef GLFW_ANY_RELEASE_BEHAVIOR
#undef GLFW_API_UNAVAILABLE
#undef GLFW_ARROW_CURSOR
#undef GLFW_AUTO_ICONIFY
#undef GLFW_AUX_BUFFERS
#undef GLFW_BLUE_BITS
#undef GLFW_CENTER_CURSOR
#undef GLFW_CLIENT_API
#undef GLFW_COCOA_CHDIR_RESOURCES
#undef GLFW_COCOA_FRAME_NAME
#undef GLFW_COCOA_GRAPHICS_SWITCHING
#undef GLFW_COCOA_MENUBAR
#undef GLFW_COCOA_RETINA_FRAMEBUFFER
#undef GLFW_CONNECTED
#undef GLFW_CONTEXT_CREATION_API
#undef GLFW_CONTEXT_DEBUG
#undef GLFW_CONTEXT_NO_ERROR
#undef GLFW_CONTEXT_RELEASE_BEHAVIOR
#undef GLFW_CONTEXT_REVISION
#undef GLFW_CONTEXT_ROBUSTNESS
#undef GLFW_CONTEXT_VERSION_MAJOR
#undef GLFW_CONTEXT_VERSION_MINOR
#undef GLFW_CROSSHAIR_CURSOR
#undef GLFW_CURSOR
#undef GLFW_CURSOR_CAPTURED
#undef GLFW_CURSOR_DISABLED
#undef GLFW_CURSOR_HIDDEN
#undef GLFW_CURSOR_NORMAL
#undef GLFW_CURSOR_UNAVAILABLE
#undef GLFW_DECORATED
#undef GLFW_DEPTH_BITS
#undef GLFW_DISCONNECTED
#undef GLFW_DONT_CARE
#undef GLFW_DOUBLEBUFFER
#undef GLFW_EGL_CONTEXT_API
#undef GLFW_FALSE
#undef GLFW_FEATURE_UNAVAILABLE
#undef GLFW_FEATURE_UNIMPLEMENTED
#undef GLFW_FLOATING
#undef GLFW_FOCUSED
#undef GLFW_FOCUS_ON_SHOW
#undef GLFW_FORMAT_UNAVAILABLE
#undef GLFW_GAMEPAD_AXIS_LAST
#undef GLFW_GAMEPAD_AXIS_LEFT_TRIGGER
#undef GLFW_GAMEPAD_AXIS_LEFT_X
#undef GLFW_GAMEPAD_AXIS_LEFT_Y
#undef GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER
#undef GLFW_GAMEPAD_AXIS_RIGHT_X
#undef GLFW_GAMEPAD_AXIS_RIGHT_Y
#undef GLFW_GAMEPAD_BUTTON_A
#undef GLFW_GAMEPAD_BUTTON_B
#undef GLFW_GAMEPAD_BUTTON_BACK
#undef GLFW_GAMEPAD_BUTTON_CIRCLE
#undef GLFW_GAMEPAD_BUTTON_CROSS
#undef GLFW_GAMEPAD_BUTTON_DPAD_DOWN
#undef GLFW_GAMEPAD_BUTTON_DPAD_LEFT
#undef GLFW_GAMEPAD_BUTTON_DPAD_RIGHT
#undef GLFW_GAMEPAD_BUTTON_DPAD_UP
#undef GLFW_GAMEPAD_BUTTON_GUIDE
#undef GLFW_GAMEPAD_BUTTON_LAST
#undef GLFW_GAMEPAD_BUTTON_LEFT_BUMPER
#undef GLFW_GAMEPAD_BUTTON_LEFT_THUMB
#undef GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER
#undef GLFW_GAMEPAD_BUTTON_RIGHT_THUMB
#undef GLFW_GAMEPAD_BUTTON_SQUARE
#undef GLFW_GAMEPAD_BUTTON_START
#undef GLFW_GAMEPAD_BUTTON_TRIANGLE
#undef GLFW_GAMEPAD_BUTTON_X
#undef GLFW_GAMEPAD_BUTTON_Y
#undef GLFW_GREEN_BITS
#undef GLFW_HAND_CURSOR
#undef GLFW_HAT_CENTERED
#undef GLFW_HAT_DOWN
#undef GLFW_HAT_LEFT
#undef GLFW_HAT_LEFT_DOWN
#undef GLFW_HAT_LEFT_UP
#undef GLFW_HAT_RIGHT
#undef GLFW_HAT_RIGHT_DOWN
#undef GLFW_HAT_RIGHT_UP
#undef GLFW_HAT_UP
#undef GLFW_HOVERED
#undef GLFW_HRESIZE_CURSOR
#undef GLFW_IBEAM_CURSOR
#undef GLFW_ICONIFIED
#undef GLFW_INVALID_ENUM
#undef GLFW_INVALID_VALUE
#undef GLFW_JOYSTICK_1
#undef GLFW_JOYSTICK_10
#undef GLFW_JOYSTICK_11
#undef GLFW_JOYSTICK_12
#undef GLFW_JOYSTICK_13
#undef GLFW_JOYSTICK_14
#undef GLFW_JOYSTICK_15
#undef GLFW_JOYSTICK_16
#undef GLFW_JOYSTICK_2
#undef GLFW_JOYSTICK_3
#undef GLFW_JOYSTICK_4
#undef GLFW_JOYSTICK_5
#undef GLFW_JOYSTICK_6
#undef GLFW_JOYSTICK_7
#undef GLFW_JOYSTICK_8
#undef GLFW_JOYSTICK_9
#undef GLFW_JOYSTICK_HAT_BUTTONS
#undef GLFW_JOYSTICK_LAST
#undef GLFW_KEY_0
#undef GLFW_KEY_1
#undef GLFW_KEY_2
#undef GLFW_KEY_3
#undef GLFW_KEY_4
#undef GLFW_KEY_5
#undef GLFW_KEY_6
#undef GLFW_KEY_7
#undef GLFW_KEY_8
#undef GLFW_KEY_9
#undef GLFW_KEY_A
#undef GLFW_KEY_APOSTROPHE
#undef GLFW_KEY_B
#undef GLFW_KEY_BACKSLASH
#undef GLFW_KEY_BACKSPACE
#undef GLFW_KEY_C
#undef GLFW_KEY_CAPS_LOCK
#undef GLFW_KEY_COMMA
#undef GLFW_KEY_D
#undef GLFW_KEY_DELETE
#undef GLFW_KEY_DOWN
#undef GLFW_KEY_E
#undef GLFW_KEY_END
#undef GLFW_KEY_ENTER
#undef GLFW_KEY_EQUAL
#undef GLFW_KEY_ESCAPE
#undef GLFW_KEY_F
#undef GLFW_KEY_F1
#undef GLFW_KEY_F10
#undef GLFW_KEY_F11
#undef GLFW_KEY_F12
#undef GLFW_KEY_F13
#undef GLFW_KEY_F14
#undef GLFW_KEY_F15
#undef GLFW_KEY_F16
#undef GLFW_KEY_F17
#undef GLFW_KEY_F18
#undef GLFW_KEY_F19
#undef GLFW_KEY_F2
#undef GLFW_KEY_F20
#undef GLFW_KEY_F21
#undef GLFW_KEY_F22
#undef GLFW_KEY_F23
#undef GLFW_KEY_F24
#undef GLFW_KEY_F25
#undef GLFW_KEY_F3
#undef GLFW_KEY_F4
#undef GLFW_KEY_F5
#undef GLFW_KEY_F6
#undef GLFW_KEY_F7
#undef GLFW_KEY_F8
#undef GLFW_KEY_F9
#undef GLFW_KEY_G
#undef GLFW_KEY_GRAVE_ACCENT
#undef GLFW_KEY_H
#undef GLFW_KEY_HOME
#undef GLFW_KEY_I
#undef GLFW_KEY_INSERT
#undef GLFW_KEY_J
#undef GLFW_KEY_K
#undef GLFW_KEY_KP_0
#undef GLFW_KEY_KP_1
#undef GLFW_KEY_KP_2
#undef GLFW_KEY_KP_3
#undef GLFW_KEY_KP_4
#undef GLFW_KEY_KP_5
#undef GLFW_KEY_KP_6
#undef GLFW_KEY_KP_7
#undef GLFW_KEY_KP_8
#undef GLFW_KEY_KP_9
#undef GLFW_KEY_KP_ADD
#undef GLFW_KEY_KP_DECIMAL
#undef GLFW_KEY_KP_DIVIDE
#undef GLFW_KEY_KP_ENTER
#undef GLFW_KEY_KP_EQUAL
#undef GLFW_KEY_KP_MULTIPLY
#undef GLFW_KEY_KP_SUBTRACT
#undef GLFW_KEY_L
#undef GLFW_KEY_LAST
#undef GLFW_KEY_LEFT
#undef GLFW_KEY_LEFT_ALT
#undef GLFW_KEY_LEFT_BRACKET
#undef GLFW_KEY_LEFT_CONTROL
#undef GLFW_KEY_LEFT_SHIFT
#undef GLFW_KEY_LEFT_SUPER
#undef GLFW_KEY_M
#undef GLFW_KEY_MENU
#undef GLFW_KEY_MINUS
#undef GLFW_KEY_N
#undef GLFW_KEY_NUM_LOCK
#undef GLFW_KEY_O
#undef GLFW_KEY_P
#undef GLFW_KEY_PAGE_DOWN
#undef GLFW_KEY_PAGE_UP
#undef GLFW_KEY_PAUSE
#undef GLFW_KEY_PERIOD
#undef GLFW_KEY_PRINT_SCREEN
#undef GLFW_KEY_Q
#undef GLFW_KEY_R
#undef GLFW_KEY_RIGHT
#undef GLFW_KEY_RIGHT_ALT
#undef GLFW_KEY_RIGHT_BRACKET
#undef GLFW_KEY_RIGHT_CONTROL
#undef GLFW_KEY_RIGHT_SHIFT
#undef GLFW_KEY_RIGHT_SUPER
#undef GLFW_KEY_S
#undef GLFW_KEY_SCROLL_LOCK
#undef GLFW_KEY_SEMICOLON
#undef GLFW_KEY_SLASH
#undef GLFW_KEY_SPACE
#undef GLFW_KEY_T
#undef GLFW_KEY_TAB
#undef GLFW_KEY_U
#undef GLFW_KEY_UNKNOWN
#undef GLFW_KEY_UP
#undef GLFW_KEY_V
#undef GLFW_KEY_W
#undef GLFW_KEY_WORLD_1
#undef GLFW_KEY_WORLD_2
#undef GLFW_KEY_X
#undef GLFW_KEY_Y
#undef GLFW_KEY_Z
#undef GLFW_LOCK_KEY_MODS
#undef GLFW_LOSE_CONTEXT_ON_RESET
#undef GLFW_MAXIMIZED
#undef GLFW_MOD_ALT
#undef GLFW_MOD_CAPS_LOCK
#undef GLFW_MOD_CONTROL
#undef GLFW_MOD_NUM_LOCK
#undef GLFW_MOD_SHIFT
#undef GLFW_MOD_SUPER
#undef GLFW_MOUSE_BUTTON_1
#undef GLFW_MOUSE_BUTTON_2
#undef GLFW_MOUSE_BUTTON_3
#undef GLFW_MOUSE_BUTTON_4
#undef GLFW_MOUSE_BUTTON_5
#undef GLFW_MOUSE_BUTTON_6
#undef GLFW_MOUSE_BUTTON_7
#undef GLFW_MOUSE_BUTTON_8
#undef GLFW_MOUSE_BUTTON_LAST
#undef GLFW_MOUSE_BUTTON_LEFT
#undef GLFW_MOUSE_BUTTON_MIDDLE
#undef GLFW_MOUSE_BUTTON_RIGHT
#undef GLFW_MOUSE_PASSTHROUGH
#undef GLFW_NATIVE_CONTEXT_API
#undef GLFW_NOT_ALLOWED_CURSOR
#undef GLFW_NOT_INITIALIZED
#undef GLFW_NO_API
#undef GLFW_NO_CURRENT_CONTEXT
#undef GLFW_NO_ERROR
#undef GLFW_NO_RESET_NOTIFICATION
#undef GLFW_NO_ROBUSTNESS
#undef GLFW_NO_WINDOW_CONTEXT
#undef GLFW_OPENGL_ANY_PROFILE
#undef GLFW_OPENGL_API
#undef GLFW_OPENGL_COMPAT_PROFILE
#undef GLFW_OPENGL_CORE_PROFILE
#undef GLFW_OPENGL_DEBUG_CONTEXT
#undef GLFW_OPENGL_ES_API
#undef GLFW_OPENGL_FORWARD_COMPAT
#undef GLFW_OPENGL_PROFILE
#undef GLFW_OSMESA_CONTEXT_API
#undef GLFW_OUT_OF_MEMORY
#undef GLFW_PLATFORM
#undef GLFW_PLATFORM_COCOA
#undef GLFW_PLATFORM_ERROR
#undef GLFW_PLATFORM_NULL
#undef GLFW_PLATFORM_UNAVAILABLE
#undef GLFW_PLATFORM_WAYLAND
#undef GLFW_PLATFORM_WIN32
#undef GLFW_PLATFORM_X11
#undef GLFW_POINTING_HAND_CURSOR
#undef GLFW_POSITION_X
#undef GLFW_POSITION_Y
#undef GLFW_PRESS
#undef GLFW_RAW_MOUSE_MOTION
#undef GLFW_RED_BITS
#undef GLFW_REFRESH_RATE
#undef GLFW_RELEASE
#undef GLFW_RELEASE_BEHAVIOR_FLUSH
#undef GLFW_RELEASE_BEHAVIOR_NONE
#undef GLFW_REPEAT
#undef GLFW_RESIZABLE
#undef GLFW_RESIZE_ALL_CURSOR
#undef GLFW_RESIZE_EW_CURSOR
#undef GLFW_RESIZE_NESW_CURSOR
#undef GLFW_RESIZE_NS_CURSOR
#undef GLFW_RESIZE_NWSE_CURSOR
#undef GLFW_SAMPLES
#undef GLFW_SCALE_FRAMEBUFFER
#undef GLFW_SCALE_TO_MONITOR
#undef GLFW_SRGB_CAPABLE
#undef GLFW_STENCIL_BITS
#undef GLFW_STEREO
#undef GLFW_STICKY_KEYS
#undef GLFW_STICKY_MOUSE_BUTTONS
#undef GLFW_TRANSPARENT_FRAMEBUFFER
#undef GLFW_TRUE
#undef GLFW_VERSION_MAJOR
#undef GLFW_VERSION_MINOR
#undef GLFW_VERSION_REVISION
#undef GLFW_VERSION_UNAVAILABLE
#undef GLFW_VISIBLE
#undef GLFW_VRESIZE_CURSOR
#undef GLFW_WAYLAND_APP_ID
#undef GLFW_WAYLAND_DISABLE_LIBDECOR
#undef GLFW_WAYLAND_LIBDECOR
#undef GLFW_WAYLAND_PREFER_LIBDECOR
#undef GLFW_WIN32_KEYBOARD_MENU
#undef GLFW_WIN32_SHOWDEFAULT
#undef GLFW_X11_CLASS_NAME
#undef GLFW_X11_INSTANCE_NAME
#undef GLFW_X11_XCB_VULKAN_SURFACE

export module mcpplibs.mwrap.glfw.macros;

export namespace mcpplibs::mwrap::glfw::macros {
inline constexpr auto GLFW_ACCUM_ALPHA_BITS = mwrap_glfw_capture::value_GLFW_ACCUM_ALPHA_BITS;
inline constexpr auto GLFW_ACCUM_BLUE_BITS = mwrap_glfw_capture::value_GLFW_ACCUM_BLUE_BITS;
inline constexpr auto GLFW_ACCUM_GREEN_BITS = mwrap_glfw_capture::value_GLFW_ACCUM_GREEN_BITS;
inline constexpr auto GLFW_ACCUM_RED_BITS = mwrap_glfw_capture::value_GLFW_ACCUM_RED_BITS;
inline constexpr auto GLFW_ALPHA_BITS = mwrap_glfw_capture::value_GLFW_ALPHA_BITS;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_D3D11 = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_D3D11;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_D3D9 = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_D3D9;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_METAL = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_METAL;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_NONE = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_NONE;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_OPENGL = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_OPENGL;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_OPENGLES = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_OPENGLES;
inline constexpr auto GLFW_ANGLE_PLATFORM_TYPE_VULKAN = mwrap_glfw_capture::value_GLFW_ANGLE_PLATFORM_TYPE_VULKAN;
inline constexpr auto GLFW_ANY_PLATFORM = mwrap_glfw_capture::value_GLFW_ANY_PLATFORM;
inline constexpr auto GLFW_ANY_POSITION = mwrap_glfw_capture::value_GLFW_ANY_POSITION;
inline constexpr auto GLFW_ANY_RELEASE_BEHAVIOR = mwrap_glfw_capture::value_GLFW_ANY_RELEASE_BEHAVIOR;
inline constexpr auto GLFW_API_UNAVAILABLE = mwrap_glfw_capture::value_GLFW_API_UNAVAILABLE;
inline constexpr auto GLFW_ARROW_CURSOR = mwrap_glfw_capture::value_GLFW_ARROW_CURSOR;
inline constexpr auto GLFW_AUTO_ICONIFY = mwrap_glfw_capture::value_GLFW_AUTO_ICONIFY;
inline constexpr auto GLFW_AUX_BUFFERS = mwrap_glfw_capture::value_GLFW_AUX_BUFFERS;
inline constexpr auto GLFW_BLUE_BITS = mwrap_glfw_capture::value_GLFW_BLUE_BITS;
inline constexpr auto GLFW_CENTER_CURSOR = mwrap_glfw_capture::value_GLFW_CENTER_CURSOR;
inline constexpr auto GLFW_CLIENT_API = mwrap_glfw_capture::value_GLFW_CLIENT_API;
inline constexpr auto GLFW_COCOA_CHDIR_RESOURCES = mwrap_glfw_capture::value_GLFW_COCOA_CHDIR_RESOURCES;
inline constexpr auto GLFW_COCOA_FRAME_NAME = mwrap_glfw_capture::value_GLFW_COCOA_FRAME_NAME;
inline constexpr auto GLFW_COCOA_GRAPHICS_SWITCHING = mwrap_glfw_capture::value_GLFW_COCOA_GRAPHICS_SWITCHING;
inline constexpr auto GLFW_COCOA_MENUBAR = mwrap_glfw_capture::value_GLFW_COCOA_MENUBAR;
inline constexpr auto GLFW_COCOA_RETINA_FRAMEBUFFER = mwrap_glfw_capture::value_GLFW_COCOA_RETINA_FRAMEBUFFER;
inline constexpr auto GLFW_CONNECTED = mwrap_glfw_capture::value_GLFW_CONNECTED;
inline constexpr auto GLFW_CONTEXT_CREATION_API = mwrap_glfw_capture::value_GLFW_CONTEXT_CREATION_API;
inline constexpr auto GLFW_CONTEXT_DEBUG = mwrap_glfw_capture::value_GLFW_CONTEXT_DEBUG;
inline constexpr auto GLFW_CONTEXT_NO_ERROR = mwrap_glfw_capture::value_GLFW_CONTEXT_NO_ERROR;
inline constexpr auto GLFW_CONTEXT_RELEASE_BEHAVIOR = mwrap_glfw_capture::value_GLFW_CONTEXT_RELEASE_BEHAVIOR;
inline constexpr auto GLFW_CONTEXT_REVISION = mwrap_glfw_capture::value_GLFW_CONTEXT_REVISION;
inline constexpr auto GLFW_CONTEXT_ROBUSTNESS = mwrap_glfw_capture::value_GLFW_CONTEXT_ROBUSTNESS;
inline constexpr auto GLFW_CONTEXT_VERSION_MAJOR = mwrap_glfw_capture::value_GLFW_CONTEXT_VERSION_MAJOR;
inline constexpr auto GLFW_CONTEXT_VERSION_MINOR = mwrap_glfw_capture::value_GLFW_CONTEXT_VERSION_MINOR;
inline constexpr auto GLFW_CROSSHAIR_CURSOR = mwrap_glfw_capture::value_GLFW_CROSSHAIR_CURSOR;
inline constexpr auto GLFW_CURSOR = mwrap_glfw_capture::value_GLFW_CURSOR;
inline constexpr auto GLFW_CURSOR_CAPTURED = mwrap_glfw_capture::value_GLFW_CURSOR_CAPTURED;
inline constexpr auto GLFW_CURSOR_DISABLED = mwrap_glfw_capture::value_GLFW_CURSOR_DISABLED;
inline constexpr auto GLFW_CURSOR_HIDDEN = mwrap_glfw_capture::value_GLFW_CURSOR_HIDDEN;
inline constexpr auto GLFW_CURSOR_NORMAL = mwrap_glfw_capture::value_GLFW_CURSOR_NORMAL;
inline constexpr auto GLFW_CURSOR_UNAVAILABLE = mwrap_glfw_capture::value_GLFW_CURSOR_UNAVAILABLE;
inline constexpr auto GLFW_DECORATED = mwrap_glfw_capture::value_GLFW_DECORATED;
inline constexpr auto GLFW_DEPTH_BITS = mwrap_glfw_capture::value_GLFW_DEPTH_BITS;
inline constexpr auto GLFW_DISCONNECTED = mwrap_glfw_capture::value_GLFW_DISCONNECTED;
inline constexpr auto GLFW_DONT_CARE = mwrap_glfw_capture::value_GLFW_DONT_CARE;
inline constexpr auto GLFW_DOUBLEBUFFER = mwrap_glfw_capture::value_GLFW_DOUBLEBUFFER;
inline constexpr auto GLFW_EGL_CONTEXT_API = mwrap_glfw_capture::value_GLFW_EGL_CONTEXT_API;
inline constexpr auto GLFW_FALSE = mwrap_glfw_capture::value_GLFW_FALSE;
inline constexpr auto GLFW_FEATURE_UNAVAILABLE = mwrap_glfw_capture::value_GLFW_FEATURE_UNAVAILABLE;
inline constexpr auto GLFW_FEATURE_UNIMPLEMENTED = mwrap_glfw_capture::value_GLFW_FEATURE_UNIMPLEMENTED;
inline constexpr auto GLFW_FLOATING = mwrap_glfw_capture::value_GLFW_FLOATING;
inline constexpr auto GLFW_FOCUSED = mwrap_glfw_capture::value_GLFW_FOCUSED;
inline constexpr auto GLFW_FOCUS_ON_SHOW = mwrap_glfw_capture::value_GLFW_FOCUS_ON_SHOW;
inline constexpr auto GLFW_FORMAT_UNAVAILABLE = mwrap_glfw_capture::value_GLFW_FORMAT_UNAVAILABLE;
inline constexpr auto GLFW_GAMEPAD_AXIS_LAST = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_LAST;
inline constexpr auto GLFW_GAMEPAD_AXIS_LEFT_TRIGGER = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_LEFT_TRIGGER;
inline constexpr auto GLFW_GAMEPAD_AXIS_LEFT_X = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_LEFT_X;
inline constexpr auto GLFW_GAMEPAD_AXIS_LEFT_Y = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_LEFT_Y;
inline constexpr auto GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER;
inline constexpr auto GLFW_GAMEPAD_AXIS_RIGHT_X = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_RIGHT_X;
inline constexpr auto GLFW_GAMEPAD_AXIS_RIGHT_Y = mwrap_glfw_capture::value_GLFW_GAMEPAD_AXIS_RIGHT_Y;
inline constexpr auto GLFW_GAMEPAD_BUTTON_A = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_A;
inline constexpr auto GLFW_GAMEPAD_BUTTON_B = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_B;
inline constexpr auto GLFW_GAMEPAD_BUTTON_BACK = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_BACK;
inline constexpr auto GLFW_GAMEPAD_BUTTON_CIRCLE = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_CIRCLE;
inline constexpr auto GLFW_GAMEPAD_BUTTON_CROSS = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_CROSS;
inline constexpr auto GLFW_GAMEPAD_BUTTON_DPAD_DOWN = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_DPAD_DOWN;
inline constexpr auto GLFW_GAMEPAD_BUTTON_DPAD_LEFT = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_DPAD_LEFT;
inline constexpr auto GLFW_GAMEPAD_BUTTON_DPAD_RIGHT = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_DPAD_RIGHT;
inline constexpr auto GLFW_GAMEPAD_BUTTON_DPAD_UP = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_DPAD_UP;
inline constexpr auto GLFW_GAMEPAD_BUTTON_GUIDE = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_GUIDE;
inline constexpr auto GLFW_GAMEPAD_BUTTON_LAST = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_LAST;
inline constexpr auto GLFW_GAMEPAD_BUTTON_LEFT_BUMPER = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_LEFT_BUMPER;
inline constexpr auto GLFW_GAMEPAD_BUTTON_LEFT_THUMB = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_LEFT_THUMB;
inline constexpr auto GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER;
inline constexpr auto GLFW_GAMEPAD_BUTTON_RIGHT_THUMB = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_RIGHT_THUMB;
inline constexpr auto GLFW_GAMEPAD_BUTTON_SQUARE = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_SQUARE;
inline constexpr auto GLFW_GAMEPAD_BUTTON_START = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_START;
inline constexpr auto GLFW_GAMEPAD_BUTTON_TRIANGLE = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_TRIANGLE;
inline constexpr auto GLFW_GAMEPAD_BUTTON_X = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_X;
inline constexpr auto GLFW_GAMEPAD_BUTTON_Y = mwrap_glfw_capture::value_GLFW_GAMEPAD_BUTTON_Y;
inline constexpr auto GLFW_GREEN_BITS = mwrap_glfw_capture::value_GLFW_GREEN_BITS;
inline constexpr auto GLFW_HAND_CURSOR = mwrap_glfw_capture::value_GLFW_HAND_CURSOR;
inline constexpr auto GLFW_HAT_CENTERED = mwrap_glfw_capture::value_GLFW_HAT_CENTERED;
inline constexpr auto GLFW_HAT_DOWN = mwrap_glfw_capture::value_GLFW_HAT_DOWN;
inline constexpr auto GLFW_HAT_LEFT = mwrap_glfw_capture::value_GLFW_HAT_LEFT;
inline constexpr auto GLFW_HAT_LEFT_DOWN = mwrap_glfw_capture::value_GLFW_HAT_LEFT_DOWN;
inline constexpr auto GLFW_HAT_LEFT_UP = mwrap_glfw_capture::value_GLFW_HAT_LEFT_UP;
inline constexpr auto GLFW_HAT_RIGHT = mwrap_glfw_capture::value_GLFW_HAT_RIGHT;
inline constexpr auto GLFW_HAT_RIGHT_DOWN = mwrap_glfw_capture::value_GLFW_HAT_RIGHT_DOWN;
inline constexpr auto GLFW_HAT_RIGHT_UP = mwrap_glfw_capture::value_GLFW_HAT_RIGHT_UP;
inline constexpr auto GLFW_HAT_UP = mwrap_glfw_capture::value_GLFW_HAT_UP;
inline constexpr auto GLFW_HOVERED = mwrap_glfw_capture::value_GLFW_HOVERED;
inline constexpr auto GLFW_HRESIZE_CURSOR = mwrap_glfw_capture::value_GLFW_HRESIZE_CURSOR;
inline constexpr auto GLFW_IBEAM_CURSOR = mwrap_glfw_capture::value_GLFW_IBEAM_CURSOR;
inline constexpr auto GLFW_ICONIFIED = mwrap_glfw_capture::value_GLFW_ICONIFIED;
inline constexpr auto GLFW_INVALID_ENUM = mwrap_glfw_capture::value_GLFW_INVALID_ENUM;
inline constexpr auto GLFW_INVALID_VALUE = mwrap_glfw_capture::value_GLFW_INVALID_VALUE;
inline constexpr auto GLFW_JOYSTICK_1 = mwrap_glfw_capture::value_GLFW_JOYSTICK_1;
inline constexpr auto GLFW_JOYSTICK_10 = mwrap_glfw_capture::value_GLFW_JOYSTICK_10;
inline constexpr auto GLFW_JOYSTICK_11 = mwrap_glfw_capture::value_GLFW_JOYSTICK_11;
inline constexpr auto GLFW_JOYSTICK_12 = mwrap_glfw_capture::value_GLFW_JOYSTICK_12;
inline constexpr auto GLFW_JOYSTICK_13 = mwrap_glfw_capture::value_GLFW_JOYSTICK_13;
inline constexpr auto GLFW_JOYSTICK_14 = mwrap_glfw_capture::value_GLFW_JOYSTICK_14;
inline constexpr auto GLFW_JOYSTICK_15 = mwrap_glfw_capture::value_GLFW_JOYSTICK_15;
inline constexpr auto GLFW_JOYSTICK_16 = mwrap_glfw_capture::value_GLFW_JOYSTICK_16;
inline constexpr auto GLFW_JOYSTICK_2 = mwrap_glfw_capture::value_GLFW_JOYSTICK_2;
inline constexpr auto GLFW_JOYSTICK_3 = mwrap_glfw_capture::value_GLFW_JOYSTICK_3;
inline constexpr auto GLFW_JOYSTICK_4 = mwrap_glfw_capture::value_GLFW_JOYSTICK_4;
inline constexpr auto GLFW_JOYSTICK_5 = mwrap_glfw_capture::value_GLFW_JOYSTICK_5;
inline constexpr auto GLFW_JOYSTICK_6 = mwrap_glfw_capture::value_GLFW_JOYSTICK_6;
inline constexpr auto GLFW_JOYSTICK_7 = mwrap_glfw_capture::value_GLFW_JOYSTICK_7;
inline constexpr auto GLFW_JOYSTICK_8 = mwrap_glfw_capture::value_GLFW_JOYSTICK_8;
inline constexpr auto GLFW_JOYSTICK_9 = mwrap_glfw_capture::value_GLFW_JOYSTICK_9;
inline constexpr auto GLFW_JOYSTICK_HAT_BUTTONS = mwrap_glfw_capture::value_GLFW_JOYSTICK_HAT_BUTTONS;
inline constexpr auto GLFW_JOYSTICK_LAST = mwrap_glfw_capture::value_GLFW_JOYSTICK_LAST;
inline constexpr auto GLFW_KEY_0 = mwrap_glfw_capture::value_GLFW_KEY_0;
inline constexpr auto GLFW_KEY_1 = mwrap_glfw_capture::value_GLFW_KEY_1;
inline constexpr auto GLFW_KEY_2 = mwrap_glfw_capture::value_GLFW_KEY_2;
inline constexpr auto GLFW_KEY_3 = mwrap_glfw_capture::value_GLFW_KEY_3;
inline constexpr auto GLFW_KEY_4 = mwrap_glfw_capture::value_GLFW_KEY_4;
inline constexpr auto GLFW_KEY_5 = mwrap_glfw_capture::value_GLFW_KEY_5;
inline constexpr auto GLFW_KEY_6 = mwrap_glfw_capture::value_GLFW_KEY_6;
inline constexpr auto GLFW_KEY_7 = mwrap_glfw_capture::value_GLFW_KEY_7;
inline constexpr auto GLFW_KEY_8 = mwrap_glfw_capture::value_GLFW_KEY_8;
inline constexpr auto GLFW_KEY_9 = mwrap_glfw_capture::value_GLFW_KEY_9;
inline constexpr auto GLFW_KEY_A = mwrap_glfw_capture::value_GLFW_KEY_A;
inline constexpr auto GLFW_KEY_APOSTROPHE = mwrap_glfw_capture::value_GLFW_KEY_APOSTROPHE;
inline constexpr auto GLFW_KEY_B = mwrap_glfw_capture::value_GLFW_KEY_B;
inline constexpr auto GLFW_KEY_BACKSLASH = mwrap_glfw_capture::value_GLFW_KEY_BACKSLASH;
inline constexpr auto GLFW_KEY_BACKSPACE = mwrap_glfw_capture::value_GLFW_KEY_BACKSPACE;
inline constexpr auto GLFW_KEY_C = mwrap_glfw_capture::value_GLFW_KEY_C;
inline constexpr auto GLFW_KEY_CAPS_LOCK = mwrap_glfw_capture::value_GLFW_KEY_CAPS_LOCK;
inline constexpr auto GLFW_KEY_COMMA = mwrap_glfw_capture::value_GLFW_KEY_COMMA;
inline constexpr auto GLFW_KEY_D = mwrap_glfw_capture::value_GLFW_KEY_D;
inline constexpr auto GLFW_KEY_DELETE = mwrap_glfw_capture::value_GLFW_KEY_DELETE;
inline constexpr auto GLFW_KEY_DOWN = mwrap_glfw_capture::value_GLFW_KEY_DOWN;
inline constexpr auto GLFW_KEY_E = mwrap_glfw_capture::value_GLFW_KEY_E;
inline constexpr auto GLFW_KEY_END = mwrap_glfw_capture::value_GLFW_KEY_END;
inline constexpr auto GLFW_KEY_ENTER = mwrap_glfw_capture::value_GLFW_KEY_ENTER;
inline constexpr auto GLFW_KEY_EQUAL = mwrap_glfw_capture::value_GLFW_KEY_EQUAL;
inline constexpr auto GLFW_KEY_ESCAPE = mwrap_glfw_capture::value_GLFW_KEY_ESCAPE;
inline constexpr auto GLFW_KEY_F = mwrap_glfw_capture::value_GLFW_KEY_F;
inline constexpr auto GLFW_KEY_F1 = mwrap_glfw_capture::value_GLFW_KEY_F1;
inline constexpr auto GLFW_KEY_F10 = mwrap_glfw_capture::value_GLFW_KEY_F10;
inline constexpr auto GLFW_KEY_F11 = mwrap_glfw_capture::value_GLFW_KEY_F11;
inline constexpr auto GLFW_KEY_F12 = mwrap_glfw_capture::value_GLFW_KEY_F12;
inline constexpr auto GLFW_KEY_F13 = mwrap_glfw_capture::value_GLFW_KEY_F13;
inline constexpr auto GLFW_KEY_F14 = mwrap_glfw_capture::value_GLFW_KEY_F14;
inline constexpr auto GLFW_KEY_F15 = mwrap_glfw_capture::value_GLFW_KEY_F15;
inline constexpr auto GLFW_KEY_F16 = mwrap_glfw_capture::value_GLFW_KEY_F16;
inline constexpr auto GLFW_KEY_F17 = mwrap_glfw_capture::value_GLFW_KEY_F17;
inline constexpr auto GLFW_KEY_F18 = mwrap_glfw_capture::value_GLFW_KEY_F18;
inline constexpr auto GLFW_KEY_F19 = mwrap_glfw_capture::value_GLFW_KEY_F19;
inline constexpr auto GLFW_KEY_F2 = mwrap_glfw_capture::value_GLFW_KEY_F2;
inline constexpr auto GLFW_KEY_F20 = mwrap_glfw_capture::value_GLFW_KEY_F20;
inline constexpr auto GLFW_KEY_F21 = mwrap_glfw_capture::value_GLFW_KEY_F21;
inline constexpr auto GLFW_KEY_F22 = mwrap_glfw_capture::value_GLFW_KEY_F22;
inline constexpr auto GLFW_KEY_F23 = mwrap_glfw_capture::value_GLFW_KEY_F23;
inline constexpr auto GLFW_KEY_F24 = mwrap_glfw_capture::value_GLFW_KEY_F24;
inline constexpr auto GLFW_KEY_F25 = mwrap_glfw_capture::value_GLFW_KEY_F25;
inline constexpr auto GLFW_KEY_F3 = mwrap_glfw_capture::value_GLFW_KEY_F3;
inline constexpr auto GLFW_KEY_F4 = mwrap_glfw_capture::value_GLFW_KEY_F4;
inline constexpr auto GLFW_KEY_F5 = mwrap_glfw_capture::value_GLFW_KEY_F5;
inline constexpr auto GLFW_KEY_F6 = mwrap_glfw_capture::value_GLFW_KEY_F6;
inline constexpr auto GLFW_KEY_F7 = mwrap_glfw_capture::value_GLFW_KEY_F7;
inline constexpr auto GLFW_KEY_F8 = mwrap_glfw_capture::value_GLFW_KEY_F8;
inline constexpr auto GLFW_KEY_F9 = mwrap_glfw_capture::value_GLFW_KEY_F9;
inline constexpr auto GLFW_KEY_G = mwrap_glfw_capture::value_GLFW_KEY_G;
inline constexpr auto GLFW_KEY_GRAVE_ACCENT = mwrap_glfw_capture::value_GLFW_KEY_GRAVE_ACCENT;
inline constexpr auto GLFW_KEY_H = mwrap_glfw_capture::value_GLFW_KEY_H;
inline constexpr auto GLFW_KEY_HOME = mwrap_glfw_capture::value_GLFW_KEY_HOME;
inline constexpr auto GLFW_KEY_I = mwrap_glfw_capture::value_GLFW_KEY_I;
inline constexpr auto GLFW_KEY_INSERT = mwrap_glfw_capture::value_GLFW_KEY_INSERT;
inline constexpr auto GLFW_KEY_J = mwrap_glfw_capture::value_GLFW_KEY_J;
inline constexpr auto GLFW_KEY_K = mwrap_glfw_capture::value_GLFW_KEY_K;
inline constexpr auto GLFW_KEY_KP_0 = mwrap_glfw_capture::value_GLFW_KEY_KP_0;
inline constexpr auto GLFW_KEY_KP_1 = mwrap_glfw_capture::value_GLFW_KEY_KP_1;
inline constexpr auto GLFW_KEY_KP_2 = mwrap_glfw_capture::value_GLFW_KEY_KP_2;
inline constexpr auto GLFW_KEY_KP_3 = mwrap_glfw_capture::value_GLFW_KEY_KP_3;
inline constexpr auto GLFW_KEY_KP_4 = mwrap_glfw_capture::value_GLFW_KEY_KP_4;
inline constexpr auto GLFW_KEY_KP_5 = mwrap_glfw_capture::value_GLFW_KEY_KP_5;
inline constexpr auto GLFW_KEY_KP_6 = mwrap_glfw_capture::value_GLFW_KEY_KP_6;
inline constexpr auto GLFW_KEY_KP_7 = mwrap_glfw_capture::value_GLFW_KEY_KP_7;
inline constexpr auto GLFW_KEY_KP_8 = mwrap_glfw_capture::value_GLFW_KEY_KP_8;
inline constexpr auto GLFW_KEY_KP_9 = mwrap_glfw_capture::value_GLFW_KEY_KP_9;
inline constexpr auto GLFW_KEY_KP_ADD = mwrap_glfw_capture::value_GLFW_KEY_KP_ADD;
inline constexpr auto GLFW_KEY_KP_DECIMAL = mwrap_glfw_capture::value_GLFW_KEY_KP_DECIMAL;
inline constexpr auto GLFW_KEY_KP_DIVIDE = mwrap_glfw_capture::value_GLFW_KEY_KP_DIVIDE;
inline constexpr auto GLFW_KEY_KP_ENTER = mwrap_glfw_capture::value_GLFW_KEY_KP_ENTER;
inline constexpr auto GLFW_KEY_KP_EQUAL = mwrap_glfw_capture::value_GLFW_KEY_KP_EQUAL;
inline constexpr auto GLFW_KEY_KP_MULTIPLY = mwrap_glfw_capture::value_GLFW_KEY_KP_MULTIPLY;
inline constexpr auto GLFW_KEY_KP_SUBTRACT = mwrap_glfw_capture::value_GLFW_KEY_KP_SUBTRACT;
inline constexpr auto GLFW_KEY_L = mwrap_glfw_capture::value_GLFW_KEY_L;
inline constexpr auto GLFW_KEY_LAST = mwrap_glfw_capture::value_GLFW_KEY_LAST;
inline constexpr auto GLFW_KEY_LEFT = mwrap_glfw_capture::value_GLFW_KEY_LEFT;
inline constexpr auto GLFW_KEY_LEFT_ALT = mwrap_glfw_capture::value_GLFW_KEY_LEFT_ALT;
inline constexpr auto GLFW_KEY_LEFT_BRACKET = mwrap_glfw_capture::value_GLFW_KEY_LEFT_BRACKET;
inline constexpr auto GLFW_KEY_LEFT_CONTROL = mwrap_glfw_capture::value_GLFW_KEY_LEFT_CONTROL;
inline constexpr auto GLFW_KEY_LEFT_SHIFT = mwrap_glfw_capture::value_GLFW_KEY_LEFT_SHIFT;
inline constexpr auto GLFW_KEY_LEFT_SUPER = mwrap_glfw_capture::value_GLFW_KEY_LEFT_SUPER;
inline constexpr auto GLFW_KEY_M = mwrap_glfw_capture::value_GLFW_KEY_M;
inline constexpr auto GLFW_KEY_MENU = mwrap_glfw_capture::value_GLFW_KEY_MENU;
inline constexpr auto GLFW_KEY_MINUS = mwrap_glfw_capture::value_GLFW_KEY_MINUS;
inline constexpr auto GLFW_KEY_N = mwrap_glfw_capture::value_GLFW_KEY_N;
inline constexpr auto GLFW_KEY_NUM_LOCK = mwrap_glfw_capture::value_GLFW_KEY_NUM_LOCK;
inline constexpr auto GLFW_KEY_O = mwrap_glfw_capture::value_GLFW_KEY_O;
inline constexpr auto GLFW_KEY_P = mwrap_glfw_capture::value_GLFW_KEY_P;
inline constexpr auto GLFW_KEY_PAGE_DOWN = mwrap_glfw_capture::value_GLFW_KEY_PAGE_DOWN;
inline constexpr auto GLFW_KEY_PAGE_UP = mwrap_glfw_capture::value_GLFW_KEY_PAGE_UP;
inline constexpr auto GLFW_KEY_PAUSE = mwrap_glfw_capture::value_GLFW_KEY_PAUSE;
inline constexpr auto GLFW_KEY_PERIOD = mwrap_glfw_capture::value_GLFW_KEY_PERIOD;
inline constexpr auto GLFW_KEY_PRINT_SCREEN = mwrap_glfw_capture::value_GLFW_KEY_PRINT_SCREEN;
inline constexpr auto GLFW_KEY_Q = mwrap_glfw_capture::value_GLFW_KEY_Q;
inline constexpr auto GLFW_KEY_R = mwrap_glfw_capture::value_GLFW_KEY_R;
inline constexpr auto GLFW_KEY_RIGHT = mwrap_glfw_capture::value_GLFW_KEY_RIGHT;
inline constexpr auto GLFW_KEY_RIGHT_ALT = mwrap_glfw_capture::value_GLFW_KEY_RIGHT_ALT;
inline constexpr auto GLFW_KEY_RIGHT_BRACKET = mwrap_glfw_capture::value_GLFW_KEY_RIGHT_BRACKET;
inline constexpr auto GLFW_KEY_RIGHT_CONTROL = mwrap_glfw_capture::value_GLFW_KEY_RIGHT_CONTROL;
inline constexpr auto GLFW_KEY_RIGHT_SHIFT = mwrap_glfw_capture::value_GLFW_KEY_RIGHT_SHIFT;
inline constexpr auto GLFW_KEY_RIGHT_SUPER = mwrap_glfw_capture::value_GLFW_KEY_RIGHT_SUPER;
inline constexpr auto GLFW_KEY_S = mwrap_glfw_capture::value_GLFW_KEY_S;
inline constexpr auto GLFW_KEY_SCROLL_LOCK = mwrap_glfw_capture::value_GLFW_KEY_SCROLL_LOCK;
inline constexpr auto GLFW_KEY_SEMICOLON = mwrap_glfw_capture::value_GLFW_KEY_SEMICOLON;
inline constexpr auto GLFW_KEY_SLASH = mwrap_glfw_capture::value_GLFW_KEY_SLASH;
inline constexpr auto GLFW_KEY_SPACE = mwrap_glfw_capture::value_GLFW_KEY_SPACE;
inline constexpr auto GLFW_KEY_T = mwrap_glfw_capture::value_GLFW_KEY_T;
inline constexpr auto GLFW_KEY_TAB = mwrap_glfw_capture::value_GLFW_KEY_TAB;
inline constexpr auto GLFW_KEY_U = mwrap_glfw_capture::value_GLFW_KEY_U;
inline constexpr auto GLFW_KEY_UNKNOWN = mwrap_glfw_capture::value_GLFW_KEY_UNKNOWN;
inline constexpr auto GLFW_KEY_UP = mwrap_glfw_capture::value_GLFW_KEY_UP;
inline constexpr auto GLFW_KEY_V = mwrap_glfw_capture::value_GLFW_KEY_V;
inline constexpr auto GLFW_KEY_W = mwrap_glfw_capture::value_GLFW_KEY_W;
inline constexpr auto GLFW_KEY_WORLD_1 = mwrap_glfw_capture::value_GLFW_KEY_WORLD_1;
inline constexpr auto GLFW_KEY_WORLD_2 = mwrap_glfw_capture::value_GLFW_KEY_WORLD_2;
inline constexpr auto GLFW_KEY_X = mwrap_glfw_capture::value_GLFW_KEY_X;
inline constexpr auto GLFW_KEY_Y = mwrap_glfw_capture::value_GLFW_KEY_Y;
inline constexpr auto GLFW_KEY_Z = mwrap_glfw_capture::value_GLFW_KEY_Z;
inline constexpr auto GLFW_LOCK_KEY_MODS = mwrap_glfw_capture::value_GLFW_LOCK_KEY_MODS;
inline constexpr auto GLFW_LOSE_CONTEXT_ON_RESET = mwrap_glfw_capture::value_GLFW_LOSE_CONTEXT_ON_RESET;
inline constexpr auto GLFW_MAXIMIZED = mwrap_glfw_capture::value_GLFW_MAXIMIZED;
inline constexpr auto GLFW_MOD_ALT = mwrap_glfw_capture::value_GLFW_MOD_ALT;
inline constexpr auto GLFW_MOD_CAPS_LOCK = mwrap_glfw_capture::value_GLFW_MOD_CAPS_LOCK;
inline constexpr auto GLFW_MOD_CONTROL = mwrap_glfw_capture::value_GLFW_MOD_CONTROL;
inline constexpr auto GLFW_MOD_NUM_LOCK = mwrap_glfw_capture::value_GLFW_MOD_NUM_LOCK;
inline constexpr auto GLFW_MOD_SHIFT = mwrap_glfw_capture::value_GLFW_MOD_SHIFT;
inline constexpr auto GLFW_MOD_SUPER = mwrap_glfw_capture::value_GLFW_MOD_SUPER;
inline constexpr auto GLFW_MOUSE_BUTTON_1 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_1;
inline constexpr auto GLFW_MOUSE_BUTTON_2 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_2;
inline constexpr auto GLFW_MOUSE_BUTTON_3 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_3;
inline constexpr auto GLFW_MOUSE_BUTTON_4 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_4;
inline constexpr auto GLFW_MOUSE_BUTTON_5 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_5;
inline constexpr auto GLFW_MOUSE_BUTTON_6 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_6;
inline constexpr auto GLFW_MOUSE_BUTTON_7 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_7;
inline constexpr auto GLFW_MOUSE_BUTTON_8 = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_8;
inline constexpr auto GLFW_MOUSE_BUTTON_LAST = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_LAST;
inline constexpr auto GLFW_MOUSE_BUTTON_LEFT = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_LEFT;
inline constexpr auto GLFW_MOUSE_BUTTON_MIDDLE = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_MIDDLE;
inline constexpr auto GLFW_MOUSE_BUTTON_RIGHT = mwrap_glfw_capture::value_GLFW_MOUSE_BUTTON_RIGHT;
inline constexpr auto GLFW_MOUSE_PASSTHROUGH = mwrap_glfw_capture::value_GLFW_MOUSE_PASSTHROUGH;
inline constexpr auto GLFW_NATIVE_CONTEXT_API = mwrap_glfw_capture::value_GLFW_NATIVE_CONTEXT_API;
inline constexpr auto GLFW_NOT_ALLOWED_CURSOR = mwrap_glfw_capture::value_GLFW_NOT_ALLOWED_CURSOR;
inline constexpr auto GLFW_NOT_INITIALIZED = mwrap_glfw_capture::value_GLFW_NOT_INITIALIZED;
inline constexpr auto GLFW_NO_API = mwrap_glfw_capture::value_GLFW_NO_API;
inline constexpr auto GLFW_NO_CURRENT_CONTEXT = mwrap_glfw_capture::value_GLFW_NO_CURRENT_CONTEXT;
inline constexpr auto GLFW_NO_ERROR = mwrap_glfw_capture::value_GLFW_NO_ERROR;
inline constexpr auto GLFW_NO_RESET_NOTIFICATION = mwrap_glfw_capture::value_GLFW_NO_RESET_NOTIFICATION;
inline constexpr auto GLFW_NO_ROBUSTNESS = mwrap_glfw_capture::value_GLFW_NO_ROBUSTNESS;
inline constexpr auto GLFW_NO_WINDOW_CONTEXT = mwrap_glfw_capture::value_GLFW_NO_WINDOW_CONTEXT;
inline constexpr auto GLFW_OPENGL_ANY_PROFILE = mwrap_glfw_capture::value_GLFW_OPENGL_ANY_PROFILE;
inline constexpr auto GLFW_OPENGL_API = mwrap_glfw_capture::value_GLFW_OPENGL_API;
inline constexpr auto GLFW_OPENGL_COMPAT_PROFILE = mwrap_glfw_capture::value_GLFW_OPENGL_COMPAT_PROFILE;
inline constexpr auto GLFW_OPENGL_CORE_PROFILE = mwrap_glfw_capture::value_GLFW_OPENGL_CORE_PROFILE;
inline constexpr auto GLFW_OPENGL_DEBUG_CONTEXT = mwrap_glfw_capture::value_GLFW_OPENGL_DEBUG_CONTEXT;
inline constexpr auto GLFW_OPENGL_ES_API = mwrap_glfw_capture::value_GLFW_OPENGL_ES_API;
inline constexpr auto GLFW_OPENGL_FORWARD_COMPAT = mwrap_glfw_capture::value_GLFW_OPENGL_FORWARD_COMPAT;
inline constexpr auto GLFW_OPENGL_PROFILE = mwrap_glfw_capture::value_GLFW_OPENGL_PROFILE;
inline constexpr auto GLFW_OSMESA_CONTEXT_API = mwrap_glfw_capture::value_GLFW_OSMESA_CONTEXT_API;
inline constexpr auto GLFW_OUT_OF_MEMORY = mwrap_glfw_capture::value_GLFW_OUT_OF_MEMORY;
inline constexpr auto GLFW_PLATFORM = mwrap_glfw_capture::value_GLFW_PLATFORM;
inline constexpr auto GLFW_PLATFORM_COCOA = mwrap_glfw_capture::value_GLFW_PLATFORM_COCOA;
inline constexpr auto GLFW_PLATFORM_ERROR = mwrap_glfw_capture::value_GLFW_PLATFORM_ERROR;
inline constexpr auto GLFW_PLATFORM_NULL = mwrap_glfw_capture::value_GLFW_PLATFORM_NULL;
inline constexpr auto GLFW_PLATFORM_UNAVAILABLE = mwrap_glfw_capture::value_GLFW_PLATFORM_UNAVAILABLE;
inline constexpr auto GLFW_PLATFORM_WAYLAND = mwrap_glfw_capture::value_GLFW_PLATFORM_WAYLAND;
inline constexpr auto GLFW_PLATFORM_WIN32 = mwrap_glfw_capture::value_GLFW_PLATFORM_WIN32;
inline constexpr auto GLFW_PLATFORM_X11 = mwrap_glfw_capture::value_GLFW_PLATFORM_X11;
inline constexpr auto GLFW_POINTING_HAND_CURSOR = mwrap_glfw_capture::value_GLFW_POINTING_HAND_CURSOR;
inline constexpr auto GLFW_POSITION_X = mwrap_glfw_capture::value_GLFW_POSITION_X;
inline constexpr auto GLFW_POSITION_Y = mwrap_glfw_capture::value_GLFW_POSITION_Y;
inline constexpr auto GLFW_PRESS = mwrap_glfw_capture::value_GLFW_PRESS;
inline constexpr auto GLFW_RAW_MOUSE_MOTION = mwrap_glfw_capture::value_GLFW_RAW_MOUSE_MOTION;
inline constexpr auto GLFW_RED_BITS = mwrap_glfw_capture::value_GLFW_RED_BITS;
inline constexpr auto GLFW_REFRESH_RATE = mwrap_glfw_capture::value_GLFW_REFRESH_RATE;
inline constexpr auto GLFW_RELEASE = mwrap_glfw_capture::value_GLFW_RELEASE;
inline constexpr auto GLFW_RELEASE_BEHAVIOR_FLUSH = mwrap_glfw_capture::value_GLFW_RELEASE_BEHAVIOR_FLUSH;
inline constexpr auto GLFW_RELEASE_BEHAVIOR_NONE = mwrap_glfw_capture::value_GLFW_RELEASE_BEHAVIOR_NONE;
inline constexpr auto GLFW_REPEAT = mwrap_glfw_capture::value_GLFW_REPEAT;
inline constexpr auto GLFW_RESIZABLE = mwrap_glfw_capture::value_GLFW_RESIZABLE;
inline constexpr auto GLFW_RESIZE_ALL_CURSOR = mwrap_glfw_capture::value_GLFW_RESIZE_ALL_CURSOR;
inline constexpr auto GLFW_RESIZE_EW_CURSOR = mwrap_glfw_capture::value_GLFW_RESIZE_EW_CURSOR;
inline constexpr auto GLFW_RESIZE_NESW_CURSOR = mwrap_glfw_capture::value_GLFW_RESIZE_NESW_CURSOR;
inline constexpr auto GLFW_RESIZE_NS_CURSOR = mwrap_glfw_capture::value_GLFW_RESIZE_NS_CURSOR;
inline constexpr auto GLFW_RESIZE_NWSE_CURSOR = mwrap_glfw_capture::value_GLFW_RESIZE_NWSE_CURSOR;
inline constexpr auto GLFW_SAMPLES = mwrap_glfw_capture::value_GLFW_SAMPLES;
inline constexpr auto GLFW_SCALE_FRAMEBUFFER = mwrap_glfw_capture::value_GLFW_SCALE_FRAMEBUFFER;
inline constexpr auto GLFW_SCALE_TO_MONITOR = mwrap_glfw_capture::value_GLFW_SCALE_TO_MONITOR;
inline constexpr auto GLFW_SRGB_CAPABLE = mwrap_glfw_capture::value_GLFW_SRGB_CAPABLE;
inline constexpr auto GLFW_STENCIL_BITS = mwrap_glfw_capture::value_GLFW_STENCIL_BITS;
inline constexpr auto GLFW_STEREO = mwrap_glfw_capture::value_GLFW_STEREO;
inline constexpr auto GLFW_STICKY_KEYS = mwrap_glfw_capture::value_GLFW_STICKY_KEYS;
inline constexpr auto GLFW_STICKY_MOUSE_BUTTONS = mwrap_glfw_capture::value_GLFW_STICKY_MOUSE_BUTTONS;
inline constexpr auto GLFW_TRANSPARENT_FRAMEBUFFER = mwrap_glfw_capture::value_GLFW_TRANSPARENT_FRAMEBUFFER;
inline constexpr auto GLFW_TRUE = mwrap_glfw_capture::value_GLFW_TRUE;
inline constexpr auto GLFW_VERSION_MAJOR = mwrap_glfw_capture::value_GLFW_VERSION_MAJOR;
inline constexpr auto GLFW_VERSION_MINOR = mwrap_glfw_capture::value_GLFW_VERSION_MINOR;
inline constexpr auto GLFW_VERSION_REVISION = mwrap_glfw_capture::value_GLFW_VERSION_REVISION;
inline constexpr auto GLFW_VERSION_UNAVAILABLE = mwrap_glfw_capture::value_GLFW_VERSION_UNAVAILABLE;
inline constexpr auto GLFW_VISIBLE = mwrap_glfw_capture::value_GLFW_VISIBLE;
inline constexpr auto GLFW_VRESIZE_CURSOR = mwrap_glfw_capture::value_GLFW_VRESIZE_CURSOR;
inline constexpr auto GLFW_WAYLAND_APP_ID = mwrap_glfw_capture::value_GLFW_WAYLAND_APP_ID;
inline constexpr auto GLFW_WAYLAND_DISABLE_LIBDECOR = mwrap_glfw_capture::value_GLFW_WAYLAND_DISABLE_LIBDECOR;
inline constexpr auto GLFW_WAYLAND_LIBDECOR = mwrap_glfw_capture::value_GLFW_WAYLAND_LIBDECOR;
inline constexpr auto GLFW_WAYLAND_PREFER_LIBDECOR = mwrap_glfw_capture::value_GLFW_WAYLAND_PREFER_LIBDECOR;
inline constexpr auto GLFW_WIN32_KEYBOARD_MENU = mwrap_glfw_capture::value_GLFW_WIN32_KEYBOARD_MENU;
inline constexpr auto GLFW_WIN32_SHOWDEFAULT = mwrap_glfw_capture::value_GLFW_WIN32_SHOWDEFAULT;
inline constexpr auto GLFW_X11_CLASS_NAME = mwrap_glfw_capture::value_GLFW_X11_CLASS_NAME;
inline constexpr auto GLFW_X11_INSTANCE_NAME = mwrap_glfw_capture::value_GLFW_X11_INSTANCE_NAME;
inline constexpr auto GLFW_X11_XCB_VULKAN_SURFACE = mwrap_glfw_capture::value_GLFW_X11_XCB_VULKAN_SURFACE;
}  // namespace mcpplibs::mwrap::glfw::macros
