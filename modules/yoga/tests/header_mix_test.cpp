// The headers and the module in one translation unit name the same entities.
#include <yoga/Yoga.h>

import mcpplibs.mwrap.yoga;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest yoga_header_mix{"a layout with the header's names", tag{"header mix"}, [] {
    const YGNodeRef node = YGNodeNew();
    YGNodeStyleSetWidth(node, 40);
    YGNodeStyleSetHeight(node, 30);
    YGNodeCalculateLayout(node, YGUndefined, YGUndefined, YGDirectionLTR);
    expect(eq(YGNodeLayoutGetWidth(node), 40.0f));
    expect(YGNodeStyleGetWidth(node) == YGValue{40, YGUnitPoint});
    expect((YGErrataAll & YGErrataStretchFlexBasis) == YGErrataStretchFlexBasis);
    YGNodeFree(node);
}};
