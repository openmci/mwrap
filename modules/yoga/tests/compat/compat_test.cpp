// compat.yoga through its headers: the library is linked and called.
#include <yoga/Yoga.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest yoga_compat_linked{"the library is linked", tag{"compat"}, [] {
    const YGNodeRef root = YGNodeNew();
    YGNodeStyleSetFlexDirection(root, YGFlexDirectionRow);
    YGNodeStyleSetWidth(root, 90);
    const YGNodeRef child = YGNodeNew();
    YGNodeStyleSetFlexGrow(child, 1);
    YGNodeInsertChild(root, child, 0);
    YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionLTR);
    expect(eq(YGNodeLayoutGetWidth(child), 90.0f));
    YGNodeFreeRecursive(root);
}};
