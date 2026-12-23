// The parts of Xlib that need no server: keysym names, the resource database, regions, geometry strings,
// text properties, quarks and the XKB computations.
#include <cstring>
#include <string_view>

import mcpplibs.mwrap.libx11;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libx11::macros;

static_assert(KeyPress == 2);
static_assert(XK_Escape == 0xff1b);
static_assert(XK_a == 0x61 && XK_A == 0x41);
static_assert(XA_WM_NAME == 39);
static_assert(ExposureMask == (1L << 15));

UTest keysyms{"keysym names convert both ways", tag{"libx11"}, [] {
    expect(eq(XStringToKeysym("Escape"), static_cast<KeySym>(XK_Escape)));
    expect(eq(XStringToKeysym("no such key"), static_cast<KeySym>(NoSymbol)));
    expect(eq(std::string_view{XKeysymToString(XK_Return)}, "Return"));
    KeySym lower{}, upper{};
    XConvertCase(XK_Q, &lower, &upper);
    expect(eq(lower, static_cast<KeySym>(XK_q)));
    expect(eq(upper, static_cast<KeySym>(XK_Q)));
    expect(IsModifierKey(XK_Shift_L));
    expect(IsCursorKey(XK_Left));
    expect(IsFunctionKey(XK_F5));
    expect(IsKeypadKey(XK_KP_5));
    expect(!IsModifierKey(XK_a));
}};

UTest resources{"a resource database answers a query", tag{"libx11"}, [] {
    XrmInitialize();
    XrmDatabase database = XrmGetStringDatabase("app.window.width: 640\n*color: blue\n");
    expect(fatal(database != nullptr));
    char* type = nullptr;
    XrmValue value{};
    expect(XrmGetResource(database, "app.window.width", "App.Window.Width", &type, &value));
    expect(eq(std::string_view{reinterpret_cast<const char*>(value.addr)}, "640"));
    expect(XrmGetResource(database, "app.button.color", "App.Button.Color", &type, &value));
    expect(eq(std::string_view{reinterpret_cast<const char*>(value.addr)}, "blue"));
    XrmDestroyDatabase(database);
    const XrmQuark quark = XrmStringToName("window");
    expect(eq(std::string_view{XrmNameToString(quark)}, "window"));
    expect(XrmStringsEqual("a", "a"));
    expect(XUniqueContext() != XUniqueContext());
}};

UTest regions{"regions unite and contain points", tag{"libx11"}, [] {
    Region region = XCreateRegion();
    expect(fatal(region != nullptr));
    XRectangle left{0, 0, 10, 10}, right{20, 0, 10, 10};
    XUnionRectWithRegion(&left, region, region);
    XUnionRectWithRegion(&right, region, region);
    expect(XPointInRegion(region, 5, 5) != 0);
    expect(XPointInRegion(region, 15, 5) == 0);
    XRectangle box{};
    XClipBox(region, &box);
    expect(eq(box.width, 30));
    expect(eq(box.height, 10));
    XDestroyRegion(region);
}};

UTest strings{"geometry strings and text properties", tag{"libx11"}, [] {
    int x = 0, y = 0;
    unsigned int width = 0, height = 0;
    const int set = XParseGeometry("80x24+5-7", &x, &y, &width, &height);
    expect(eq(set, XValue | YValue | WidthValue | HeightValue | YNegative));
    expect(eq(width, 80u));
    expect(eq(height, 24u));
    expect(eq(x, 5));
    expect(eq(y, -7));
    char first[] = "one", second[] = "two";
    char* list[] = {first, second};
    XTextProperty property{};
    expect(fatal(XStringListToTextProperty(list, 2, &property) != 0));
    char** back = nullptr;
    int count = 0;
    expect(fatal(XTextPropertyToStringList(&property, &back, &count) != 0));
    expect(eq(count, 2));
    expect(eq(std::string_view{back[1]}, "two"));
    XFreeStringList(back);
    XFree(property.value);
}};

UTest xkb{"the XKB macros read and write structures", tag{"libx11"}, [] {
    XkbStateRec state{};
    state.locked_mods = LockMask;
    state.base_mods = ShiftMask;
    expect(eq(XkbStateMods(&state), ShiftMask | LockMask));
    XkbModLocks(&state) = ControlMask;
    expect(eq(static_cast<int>(state.locked_mods), ControlMask));
    expect(eq(XkbBuildCoreState(ShiftMask, 1), (1u << 13) | ShiftMask));
    expect(eq(XkbNumGroups(0x32), 2));
    XkbCtrlsAction action{};
    XkbActionSetCtrls(&action, 0x01020304u);
    expect(eq(XkbActionCtrls(&action), 0x01020304u));
    char high = 0, low = 0;
    XkbIntTo2Chars(0x1234, high, low);
    expect(eq(static_cast<int>(Xkb2CharsToInt(high, low)), 0x1234));
}};

UTest images{"an image made on memory puts and gets pixels", tag{"libx11"}, [] {
    XImage image{};
    char data[16 * 16 * 4] = {};
    image.width = 16;
    image.height = 16;
    image.format = ZPixmap;
    image.data = data;
    image.byte_order = LSBFirst;
    image.bitmap_unit = 32;
    image.bitmap_bit_order = LSBFirst;
    image.bitmap_pad = 32;
    image.depth = 24;
    image.bits_per_pixel = 32;
    image.bytes_per_line = 16 * 4;
    image.red_mask = 0xff0000;
    image.green_mask = 0xff00;
    image.blue_mask = 0xff;
    expect(fatal(XInitImage(&image) != 0));
    XPutPixel(&image, 3, 4, 0x123456);
    expect(eq(XGetPixel(&image, 3, 4), 0x123456ul));
    expect(eq(XGetPixel(&image, 4, 4), 0ul));
}};
