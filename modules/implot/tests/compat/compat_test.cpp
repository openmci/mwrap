// compat.implot through its headers: a frame with a plot, over the Dear ImGui of compat.imgui. The descriptor pins the
// docking release (IMGUI_VERSION_NUM 19280) and builds no demo window.
#include <imgui.h>
#include <implot.h>
#include <implot_internal.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_implot{"a plot over compat.imgui", tag{"compat"}, [] {
    static_assert(IMGUI_VERSION_NUM == 19280);
#ifndef IMGUI_HAS_DOCK
#error "compat.implot is built over the docking release of Dear ImGui"
#endif
    ImGui::CreateContext();
    ImPlot::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = nullptr;
    io.DisplaySize = ImVec2{640, 480};
    unsigned char* pixels = nullptr;
    int width = 0, height = 0;
    io.Fonts->GetTexDataAsRGBA32(&pixels, &width, &height);

    const float ys[] = {0, 1, 4, 9};
    // Two frames: Dear ImGui hides a new window in the first one.
    for (int frame = 0; frame < 2; ++frame) {
        ImGui::NewFrame();
        ImGui::Begin("window");
        expect(fatal(ImPlot::BeginPlot("plot")));
        ImPlot::PlotLine("squares", ys, 4);
        expect(eq(ImPlot::GetCurrentContext()->CurrentItems->Legend.Indices.Size, 1));
        ImPlot::EndPlot();
        ImGui::End();
        ImGui::Render();
    }
    expect(gt(ImGui::GetDrawData()->TotalVtxCount, 0));
    ImPlot::DestroyContext();
    ImGui::DestroyContext();
}};
