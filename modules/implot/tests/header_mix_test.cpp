// <implot.h> included and the module imported in one unit: one ImPlot, one Dear ImGui.
#include <implot.h>

import mcpplibs.mwrap.implot;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest implot_header_mix{"the header's constants and the module's are the same", tag{"header mix"}, [] {
    expect(eq(mcpplibs::mwrap::implot::IMPLOT_AUTO, ::IMPLOT_AUTO));
    expect(eq(mcpplibs::mwrap::implot::IMPLOT_AUTO_COL.w, ::IMPLOT_AUTO_COL.w));
    expect(eq(mcpplibs::mwrap::implot::IMPLOT_AUTO_COL.x, ::IMPLOT_AUTO_COL.x));
    ImGuiContext* gui = ImGui::CreateContext();
    ImPlotContext* plot = ImPlot::CreateContext();
    expect(eq(ImPlot::GetCurrentContext(), plot));
    const ImPlotSpec spec;
    expect(eq(spec.Stride, IMPLOT_AUTO));
    ImPlot::DestroyContext(plot);
    ImGui::DestroyContext(gui);
}};
