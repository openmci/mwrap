// mcpplibs.mwrap.imguizmo — ImGuizmo and the widgets that ship with it, as a C++ module: the namespaces
// ImGuizmo, ImSequencer, ImCurveEdit, ImGradient, GraphEditor, ImZoomSlider, ImLightRig and ImVectorEditor,
// unchanged. mcpplibs.mwrap.imgui is re-exported: a gizmo is drawn inside a Dear ImGui frame. The delegates a
// program writes override virtual functions that name ImDrawList and ImRect, exported here beside them.
module;
// ImZoomSlider.h and ImLightRig.h are written with ImVec2's operators.
#define IMGUI_DEFINE_MATH_OPERATORS
#include <imgui.h>
#include <imgui_internal.h>
#include <ImGuizmo.h>
#include <ImSequencer.h>
#include <ImCurveEdit.h>
#include <ImGradient.h>
#include <GraphEditor.h>
#include <ImZoomSlider.h>
#include <ImLightRig.h>
#include <ImVectorEditor.h>

export module mcpplibs.mwrap.imguizmo;

export import mcpplibs.mwrap.imgui;

// Dear ImGui's types that the interfaces below name.
export using ::ImDrawList;
export using ::ImRect;
export using ::ImVector;


export namespace GraphEditor {
// types
using ::GraphEditor::Delegate;
using ::GraphEditor::FitOnScreen;
using ::GraphEditor::Link;
using ::GraphEditor::LinkIndex;
using ::GraphEditor::Node;
using ::GraphEditor::NodeIndex;
using ::GraphEditor::Options;
using ::GraphEditor::SlotIndex;
using ::GraphEditor::Template;
using ::GraphEditor::TemplateIndex;
using ::GraphEditor::ViewState;
// enumerators
using ::GraphEditor::Fit_AllNodes;
using ::GraphEditor::Fit_None;
using ::GraphEditor::Fit_SelectedNodes;
// functions
using ::GraphEditor::EditOptions;
using ::GraphEditor::GraphEditorClear;
using ::GraphEditor::Show;
}

export namespace ImCurveEdit {
// types
using ::ImCurveEdit::CurveType;
using ::ImCurveEdit::Delegate;
using ::ImCurveEdit::EditPoint;
// enumerators
using ::ImCurveEdit::CurveBezier;
using ::ImCurveEdit::CurveDiscrete;
using ::ImCurveEdit::CurveLinear;
using ::ImCurveEdit::CurveNone;
using ::ImCurveEdit::CurveSmooth;
// functions
using ::ImCurveEdit::Edit;
}

export namespace ImGradient {
// types
using ::ImGradient::Delegate;
// functions
using ::ImGradient::Edit;
}

export namespace ImGuizmo {
// types
using ::ImGuizmo::COLOR;
using ::ImGuizmo::MODE;
using ::ImGuizmo::OPERATION;
using ::ImGuizmo::Style;
// enumerators
using ::ImGuizmo::BOUNDS;
using ::ImGuizmo::COUNT;
using ::ImGuizmo::DIRECTION_X;
using ::ImGuizmo::DIRECTION_Y;
using ::ImGuizmo::DIRECTION_Z;
using ::ImGuizmo::HATCHED_AXIS_LINES;
using ::ImGuizmo::INACTIVE;
using ::ImGuizmo::LOCAL;
using ::ImGuizmo::PLANE_X;
using ::ImGuizmo::PLANE_Y;
using ::ImGuizmo::PLANE_Z;
using ::ImGuizmo::ROTATE;
using ::ImGuizmo::ROTATE_SCREEN;
using ::ImGuizmo::ROTATE_X;
using ::ImGuizmo::ROTATE_Y;
using ::ImGuizmo::ROTATE_Z;
using ::ImGuizmo::ROTATION_USING_BORDER;
using ::ImGuizmo::ROTATION_USING_FILL;
using ::ImGuizmo::SCALE;
using ::ImGuizmo::SCALEU;
using ::ImGuizmo::SCALE_LINE;
using ::ImGuizmo::SCALE_X;
using ::ImGuizmo::SCALE_XU;
using ::ImGuizmo::SCALE_Y;
using ::ImGuizmo::SCALE_YU;
using ::ImGuizmo::SCALE_Z;
using ::ImGuizmo::SCALE_ZU;
using ::ImGuizmo::SELECTION;
using ::ImGuizmo::TEXT;
using ::ImGuizmo::TEXT_SHADOW;
using ::ImGuizmo::TRANSLATE;
using ::ImGuizmo::TRANSLATE_X;
using ::ImGuizmo::TRANSLATE_Y;
using ::ImGuizmo::TRANSLATE_Z;
using ::ImGuizmo::TRANSLATION_LINE;
using ::ImGuizmo::UNIVERSAL;
using ::ImGuizmo::WORLD;
// functions
using ::ImGuizmo::AllowAxisFlip;
using ::ImGuizmo::BeginFrame;
using ::ImGuizmo::DecomposeMatrixToComponents;
using ::ImGuizmo::DrawAxes;
using ::ImGuizmo::DrawCubes;
using ::ImGuizmo::DrawGrid;
using ::ImGuizmo::DrawGridCustom;
using ::ImGuizmo::DrawGridCustomColor;
using ::ImGuizmo::Enable;
using ::ImGuizmo::GetID;
using ::ImGuizmo::GetStyle;
using ::ImGuizmo::IsOver;
using ::ImGuizmo::IsUsing;
using ::ImGuizmo::IsUsingAny;
using ::ImGuizmo::IsUsingViewManipulate;
using ::ImGuizmo::IsViewManipulateHovered;
using ::ImGuizmo::Manipulate;
using ::ImGuizmo::PopID;
using ::ImGuizmo::PushID;
using ::ImGuizmo::RecomposeMatrixFromComponents;
using ::ImGuizmo::SetAlternativeWindow;
using ::ImGuizmo::SetAxisLimit;
using ::ImGuizmo::SetAxisMask;
using ::ImGuizmo::SetDrawlist;
using ::ImGuizmo::SetGizmoSizeClipSpace;
using ::ImGuizmo::SetID;
using ::ImGuizmo::SetImGuiContext;
using ::ImGuizmo::SetOrthographic;
using ::ImGuizmo::SetPlaneLimit;
using ::ImGuizmo::SetRect;
using ::ImGuizmo::ViewManipulate;
using ::ImGuizmo::operator|;
}

export namespace ImLightRig {
// types
using ::ImLightRig::Light;
// functions
using ::ImLightRig::Distance;
using ::ImLightRig::Edit;
}

export namespace ImSequencer {
// types
using ::ImSequencer::SEQUENCER_OPTIONS;
using ::ImSequencer::SequenceInterface;
// enumerators
using ::ImSequencer::SEQUENCER_ADD;
using ::ImSequencer::SEQUENCER_CHANGE_FRAME;
using ::ImSequencer::SEQUENCER_COPYPASTE;
using ::ImSequencer::SEQUENCER_DEL;
using ::ImSequencer::SEQUENCER_EDIT_ALL;
using ::ImSequencer::SEQUENCER_EDIT_NONE;
using ::ImSequencer::SEQUENCER_EDIT_STARTEND;
// functions
using ::ImSequencer::Sequencer;
}

export namespace ImVectorEditor {
// types
using ::ImVectorEditor::Anchor;
using ::ImVectorEditor::Config;
using ::ImVectorEditor::ControlPointShape;
using ::ImVectorEditor::Delegate;
using ::ImVectorEditor::EditKind;
using ::ImVectorEditor::Editor;
using ::ImVectorEditor::HandleMode;
using ::ImVectorEditor::HitPart;
using ::ImVectorEditor::Path;
using ::ImVectorEditor::Result;
using ::ImVectorEditor::Style;
using ::ImVectorEditor::Tool;
using ::ImVectorEditor::Transform;
// functions
using ::ImVectorEditor::AddHandles;
using ::ImVectorEditor::DeleteHandles;
using ::ImVectorEditor::MakeAligned;
using ::ImVectorEditor::MakeCorner;
using ::ImVectorEditor::MakeMirrored;
using ::ImVectorEditor::ReversePath;
}

export namespace ImZoomSlider {
// types
using ::ImZoomSlider::ImGuiPopupFlags_;
using ::ImZoomSlider::ImGuiZoomSliderFlags;
// enumerators
using ::ImZoomSlider::ImGuiZoomSliderFlags_NoAnchors;
using ::ImZoomSlider::ImGuiZoomSliderFlags_NoMiddleCarets;
using ::ImZoomSlider::ImGuiZoomSliderFlags_NoWheel;
using ::ImZoomSlider::ImGuiZoomSliderFlags_None;
using ::ImZoomSlider::ImGuiZoomSliderFlags_Vertical;
// functions
using ::ImZoomSlider::ImZoomSlider;
}
