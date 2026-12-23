// <raylib.h>, <raymath.h> and the module in one unit.
#include <raylib.h>
#include <raymath.h>

import mcpplibs.mwrap.raylib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the headers' types and the module's functions agree", tag{"raylib"}, [] {
    SetTraceLogLevel(LOG_NONE);
    Image image = GenImageColor(4, 4, RED);
    expect(eq(image.width, 4));
    UnloadImage(image);
    const Vector2 v = Vector2Add(Vector2{1, 1}, Vector2Ones);
    expect(eq(v.x, 2.f));
}};
