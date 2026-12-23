// Layouts with known results, computed through the module.
#include <cmath>
#include <string_view>

import mcpplibs.mwrap.yoga;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using mcpplibs::mwrap::yoga::YGUndefined;

namespace {
struct Box {
    float left, top, width, height;
    bool operator==(const Box&) const = default;
};
Box box(YGNodeConstRef node) {
    return {YGNodeLayoutGetLeft(node), YGNodeLayoutGetTop(node), YGNodeLayoutGetWidth(node),
            YGNodeLayoutGetHeight(node)};
}
}  // namespace

UTest yoga_row{"flex-grow shares the free space of a row", tag{"api"}, [] {
    const YGNodeRef root = YGNodeNew();
    YGNodeStyleSetFlexDirection(root, YGFlexDirectionRow);
    YGNodeStyleSetWidth(root, 320);
    YGNodeStyleSetHeight(root, 100);
    YGNodeStyleSetPadding(root, YGEdgeAll, 10);
    const YGNodeRef first = YGNodeNew();
    const YGNodeRef second = YGNodeNew();
    YGNodeStyleSetFlexGrow(first, 1);
    YGNodeStyleSetFlexGrow(second, 2);
    YGNodeInsertChild(root, first, 0);
    YGNodeInsertChild(root, second, 1);
    expect(eq(YGNodeGetChildCount(root), 2u));
    expect(YGNodeIsDirty(root));
    YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionLTR);
    expect(box(first) == Box{10, 10, 100, 80});
    expect(box(second) == Box{110, 10, 200, 80});
    // Right-to-left mirrors the row.
    YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionRTL);
    expect(box(first) == Box{210, 10, 100, 80});
    expect(YGNodeLayoutGetDirection(root) == YGDirectionRTL);
    YGNodeFreeRecursive(root);
}};

UTest yoga_column{"justify, align, percent and gap in a column", tag{"api"}, [] {
    const YGNodeRef root = YGNodeNew();
    YGNodeStyleSetWidth(root, 200);
    YGNodeStyleSetHeight(root, 200);
    YGNodeStyleSetJustifyContent(root, YGJustifyCenter);
    YGNodeStyleSetAlignItems(root, YGAlignCenter);
    YGNodeStyleSetGap(root, YGGutterRow, 20);
    for (int i = 0; i < 2; ++i) {
        const YGNodeRef child = YGNodeNew();
        YGNodeStyleSetWidthPercent(child, 50);
        YGNodeStyleSetHeight(child, 40);
        YGNodeInsertChild(root, child, static_cast<std::size_t>(i));
    }
    YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionLTR);
    expect(box(YGNodeGetChild(root, 0)) == Box{50, 50, 100, 40});
    expect(box(YGNodeGetChild(root, 1)) == Box{50, 110, 100, 40});
    YGNodeFreeRecursive(root);
}};

namespace {
int measured = 0;
YGSize measure_text(YGNodeConstRef node, float width, YGMeasureMode mode, float, YGMeasureMode) {
    ++measured;
    const float text = *static_cast<const float*>(YGNodeGetContext(node));
    const float used = mode == YGMeasureModeUndefined || text <= width ? text : width;
    return {used, 10 * std::ceil(text / used)};
}
}  // namespace

UTest yoga_measure{"a measure function sizes a leaf", tag{"api"}, [] {
    const YGNodeRef root = YGNodeNew();
    YGNodeStyleSetWidth(root, 100);
    YGNodeStyleSetAlignItems(root, YGAlignFlexStart);
    float text = 250;
    const YGNodeRef leaf = YGNodeNew();
    YGNodeSetContext(leaf, &text);
    YGNodeSetMeasureFunc(leaf, measure_text);
    expect(YGNodeHasMeasureFunc(leaf));
    YGNodeInsertChild(root, leaf, 0);
    YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionLTR);
    expect(gt(measured, 0));
    expect(box(leaf) == Box{0, 0, 100, 30});
    expect(eq(YGNodeLayoutGetHeight(root), 30.0f));
    YGNodeFreeRecursive(root);
}};

UTest yoga_values{"values, their operators, the config and the pixel grid", tag{"api"}, [] {
    const YGNodeRef node = YGNodeNew();
    YGNodeStyleSetWidthPercent(node, 25);
    const YGValue width = YGNodeStyleGetWidth(node);
    expect(width == YGValue{25, YGUnitPercent});
    expect(width != YGValueAuto);
    expect((-width).value == -25.0f);
    expect(YGNodeStyleGetHeight(node) == YGValueAuto || YGNodeStyleGetHeight(node) == YGValueUndefined);
    expect(YGFloatIsUndefined(YGUndefined));
    expect(!YGFloatIsUndefined(0));
    YGNodeFree(node);

    YGErrata errata = YGErrataStretchFlexBasis | YGErrataAbsolutePercentAgainstInnerSize;
    expect((errata & YGErrataStretchFlexBasis) != YGErrataNone);
    errata &= ~YGErrataStretchFlexBasis;
    expect(errata == YGErrataAbsolutePercentAgainstInnerSize);
    errata |= YGErrataStretchFlexBasis;
    errata ^= YGErrataAbsolutePercentAgainstInnerSize;
    expect(errata == YGErrataStretchFlexBasis);

    const YGConfigRef config = YGConfigNew();
    YGConfigSetPointScaleFactor(config, 2);
    YGConfigSetErrata(config, errata);
    expect(eq(YGConfigGetPointScaleFactor(config), 2.0f));
    expect(YGConfigGetErrata(config) == errata);
    const YGNodeRef root = YGNodeNewWithConfig(config);
    YGNodeStyleSetWidth(root, 10.3f);
    YGNodeStyleSetHeight(root, 10.3f);
    YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionLTR);
    expect(near(YGNodeLayoutGetWidth(root), 10.5f, 0.001f));
    YGNodeFree(root);
    YGConfigFree(config);
    expect(near(YGRoundValueToPixelGrid(1.3, 2.0, false, false), 1.5f, 0.001f));
    expect(eq(std::string_view{YGFlexDirectionToString(YGFlexDirectionRow)}, std::string_view{"row"}));
}};
