// The headers included and the module imported in one unit: one ImGuizmo, one Dear ImGui.
#define IMGUI_DEFINE_MATH_OPERATORS
#include <imgui.h>
#include <imgui_internal.h>
#include <ImGuizmo.h>
#include <ImZoomSlider.h>

import mcpplibs.mwrap.imguizmo;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest imguizmo_header_mix{"the header and the module name one ImGuizmo", tag{"header mix"}, [] {
    ImGuiContext* gui = ImGui::CreateContext();
    ImGuizmo::Style& style = ImGuizmo::GetStyle();
    style.CenterCircleSize = 7.0f;
    expect(eq(ImGuizmo::GetStyle().CenterCircleSize, 7.0f));
    expect(!ImGuizmo::IsUsing());
    ImGui::DestroyContext(gui);
}};
