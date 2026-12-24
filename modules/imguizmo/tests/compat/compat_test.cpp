// compat.imguizmo through its headers, over the Dear ImGui of compat.imgui: every one of its source files is linked
// by a call.
#define IMGUI_DEFINE_MATH_OPERATORS
#include <imgui.h>
#include <imgui_internal.h>
#include <ImGuizmo.h>
#include <ImSequencer.h>
#include <ImCurveEdit.h>
#include <ImGradient.h>
#include <GraphEditor.h>
#include <ImVectorEditor.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_imguizmo{"the gizmo and the widgets over compat.imgui", tag{"compat"}, [] {
    static_assert(IMGUI_VERSION_NUM == 19280);
    ImGui::CreateContext();
    const float translation[3] = {1, 2, 3}, rotation[3] = {0, 0, 0}, scale[3] = {1, 1, 1};
    float matrix[16];
    ImGuizmo::RecomposeMatrixFromComponents(translation, rotation, scale, matrix);
    expect(eq(matrix[14], 3.0f));
    ImGradient::Delegate* gradient = nullptr;
    auto sequencer = &ImSequencer::Sequencer;
    auto curve = &ImCurveEdit::Edit;
    auto gradient_edit = &ImGradient::Edit;
    auto graph = &GraphEditor::Show;
    expect(sequencer != nullptr);
    expect(curve != nullptr);
    expect(gradient_edit != nullptr);
    expect(graph != nullptr);
    expect(gradient == nullptr);
    ImVectorEditor::Anchor anchor;
    expect(ImVectorEditor::AddHandles(anchor, 5.0f));
    ImGui::DestroyContext();
}};
