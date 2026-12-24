// The gizmo and the editors in a headless Dear ImGui frame: the matrix decomposition, a drag of the gizmo's
// X handle, the widgets calling their delegates, and the vector path functions. No window and no renderer.
import std;
import mcpplibs.mwrap.imguizmo;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
// A Dear ImGui context with a display size and a built font atlas, for one case.
struct Context {
    ImGuiContext* gui = ImGui::CreateContext();
    Context() {
        ImGuiIO& io = ImGui::GetIO();
        io.IniFilename = nullptr;
        io.DisplaySize = ImVec2{800.0f, 600.0f};
        unsigned char* pixels = nullptr;
        int width = 0, height = 0;
        io.Fonts->GetTexDataAsRGBA32(&pixels, &width, &height);
    }
    ~Context() { ImGui::DestroyContext(gui); }
};

// Column-major 4x4: a camera five units back on +Z, and an OpenGL perspective of 45 degrees at 4:3.
constexpr float view[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, -5, 1};
constexpr float projection[16] = {1.81066f, 0, 0, 0, 0, 2.41421f, 0, 0, 0, 0, -1.002f, -1, 0, 0, -0.2002f, 0};

// One frame with the gizmo at `model`; says whether it changed the matrix.
bool gizmo_frame(float* model, bool* over_x = nullptr) {
    ImGui::NewFrame();
    ImGuizmo::BeginFrame();
    ImGuizmo::SetRect(0, 0, 800, 600);
    const bool changed = ImGuizmo::Manipulate(view, projection, ImGuizmo::TRANSLATE, ImGuizmo::WORLD, model);
    if (over_x) *over_x = ImGuizmo::IsOver(ImGuizmo::TRANSLATE_X);
    ImGui::Render();
    return changed;
}

struct Sequence : ImSequencer::SequenceInterface {
    int starts[2] = {0, 20}, ends[2] = {10, 40};
    int asked = 0;
    int GetFrameMin() const override { return 0; }
    int GetFrameMax() const override { return 100; }
    int GetItemCount() const override { return 2; }
    void Get(int index, int** start, int** end, int* type, unsigned int* color) override {
        ++asked;
        if (start) *start = &starts[index];
        if (end) *end = &ends[index];
        if (type) *type = 0;
        if (color) *color = 0xff4080ff;
    }
    void CustomDraw(int, ImDrawList*, const ImRect&, const ImRect&, const ImRect&, const ImRect&) override {}
};

struct Curve : ImCurveEdit::Delegate {
    ImVec2 low{0, 0}, high{1, 1};
    ImVec2 points[3] = {{0, 0}, {0.5f, 0.8f}, {1, 1}};
    int asked = 0;
    std::size_t GetCurveCount() override { return 1; }
    ImVec2& GetMin() override { return low; }
    ImVec2& GetMax() override { return high; }
    std::size_t GetPointCount(std::size_t) override { return 3; }
    std::uint32_t GetCurveColor(std::size_t) override { return 0xff00ff00; }
    ImVec2* GetPoints(std::size_t) override { ++asked; return points; }
    int EditPoint(std::size_t, int index, ImVec2 value) override { points[index] = value; return index; }
    void AddPoint(std::size_t, ImVec2) override {}
};

struct Gradient : ImGradient::Delegate {
    ImVec4 points[2] = {{1, 0, 0, 0}, {0, 0, 1, 1}};
    int asked = 0;
    std::size_t GetPointCount() override { return 2; }
    ImVec4* GetPoints() override { ++asked; return points; }
    int EditPoint(int index, ImVec4 value) override { points[index] = value; return index; }
    ImVec4 GetPoint(float t) override { return ImVec4{1 - t, 0, t, t}; }
    void AddPoint(ImVec4) override {}
};

struct Graph : GraphEditor::Delegate {
    int drawn = 0;
    const char* outputs[1] = {"out"};
    bool AllowedLink(GraphEditor::NodeIndex, GraphEditor::NodeIndex) override { return true; }
    void SelectNode(GraphEditor::NodeIndex, bool) override {}
    void MoveSelectedNodes(const ImVec2) override {}
    void AddLink(GraphEditor::NodeIndex, GraphEditor::SlotIndex, GraphEditor::NodeIndex,
                 GraphEditor::SlotIndex) override {}
    void DelLink(GraphEditor::LinkIndex) override {}
    void CustomDraw(ImDrawList*, ImRect, GraphEditor::NodeIndex) override { ++drawn; }
    void RightClick(GraphEditor::NodeIndex, GraphEditor::SlotIndex, GraphEditor::SlotIndex) override {}
    const std::size_t GetTemplateCount() override { return 1; }
    const GraphEditor::Template GetTemplate(GraphEditor::TemplateIndex) override {
        return {0xff808080, 0xff404040, 0xff505050, 1, nullptr, nullptr, 1, outputs, nullptr};
    }
    const std::size_t GetNodeCount() override { return 2; }
    const GraphEditor::Node GetNode(GraphEditor::NodeIndex index) override {
        const float x = 40.0f + 200.0f * static_cast<float>(index);
        return {"node", 0, ImRect{ImVec2{x, 40.0f}, ImVec2{x + 120.0f, 140.0f}}, false};
    }
    const std::size_t GetLinkCount() override { return 1; }
    const GraphEditor::Link GetLink(GraphEditor::LinkIndex) override { return {0, 0, 1, 0}; }
};
}  // namespace

UTest imguizmo_matrices{"a matrix is composed from its parts and decomposed again", tag{"imguizmo"}, [] {
    const float translation[3] = {1, 2, 3}, rotation[3] = {0, 30, 0}, scale[3] = {2, 2, 2};
    float matrix[16];
    ImGuizmo::RecomposeMatrixFromComponents(translation, rotation, scale, matrix);
    expect(near(matrix[12], 1.0f, 1e-5f));
    expect(near(matrix[13], 2.0f, 1e-5f));
    expect(near(matrix[14], 3.0f, 1e-5f));
    expect(near(matrix[0], 2.0f * 0.8660254f, 1e-5f));
    float t[3], r[3], s[3];
    ImGuizmo::DecomposeMatrixToComponents(matrix, t, r, s);
    for (int i = 0; i < 3; ++i) {
        expect(near(t[i], translation[i], 1e-4f));
        expect(near(r[i], rotation[i], 1e-3f));
        expect(near(s[i], scale[i], 1e-4f));
    }
    const ImGuizmo::OPERATION both = ImGuizmo::TRANSLATE_X | ImGuizmo::TRANSLATE_Y;
    expect(eq(static_cast<int>(both), 3));
}};

UTest imguizmo_drag{"dragging the X handle moves the object along X only", tag{"imguizmo"}, [] {
    Context context;
    ImGuiIO& io = ImGui::GetIO();
    ImGuizmo::AllowAxisFlip(false);
    float model[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};

    // Find the handle: the pointer moves right from the object's screen position until it is over the X arrow.
    float handle = 0.0f;
    for (float x = 410.0f; x < 560.0f && handle == 0.0f; x += 2.0f) {
        io.AddMousePosEvent(x, 300.0f);
        bool over_x = false;
        gizmo_frame(model, &over_x);
        if (over_x) handle = x + 4.0f;
    }
    expect(fatal(gt(handle, 0.0f))) << "no X handle right of the object";
    io.AddMousePosEvent(handle, 300.0f);
    expect(!gizmo_frame(model));
    io.AddMouseButtonEvent(0, true);
    gizmo_frame(model);
    expect(ImGuizmo::IsUsing());
    io.AddMousePosEvent(handle + 60.0f, 300.0f);
    expect(gizmo_frame(model));
    expect(gt(model[12], 0.1f));
    expect(near(model[13], 0.0f, 1e-4f));
    expect(near(model[14], 0.0f, 1e-4f));
    io.AddMouseButtonEvent(0, false);
    gizmo_frame(model);
    expect(!ImGuizmo::IsUsing());
}};

UTest imguizmo_widgets{"the sequencer, curve, gradient and graph editors ask their delegates", tag{"imguizmo"}, [] {
    Context context;
    Sequence sequence;
    Curve curve;
    Gradient gradient;
    Graph graph;
    int frame_number = 0, selected_entry = -1, first_frame = 0, selection = -1;
    bool expanded = true;
    const GraphEditor::Options options;
    GraphEditor::ViewState view_state;
    float low = 0.0f, high = 50.0f;
    ImLightRig::Light lights[1] = {{1, 1, 1, 1, 0.5f, 0.0f}};
    int light = 0;

    // A new window is hidden in its first frame, so the widgets are drawn twice.
    for (int frame = 0; frame < 2; ++frame) {
        ImGui::NewFrame();
        ImGui::Begin("sequencer");
        expect(!ImSequencer::Sequencer(&sequence, &frame_number, &expanded, &selected_entry, &first_frame,
                                       ImSequencer::SEQUENCER_EDIT_ALL));
        ImGui::End();
        ImGui::Begin("curve");
        ImCurveEdit::Edit(curve, ImVec2{300, 200}, 1);
        ImGui::End();
        ImGui::Begin("gradient");
        expect(!ImGradient::Edit(gradient, ImVec2{300, 40}, selection));
        ImGui::End();
        // Outside Begin/End: Dear ImGui's default window, 400 by 400, so the slider and the graph have room.
        expect(!ImZoomSlider::ImZoomSlider(0.0f, 100.0f, low, high));
        GraphEditor::Show(graph, options, view_state, true);
        ImGui::Begin("light");
        light = ImLightRig::Edit(lights, 1, 0, ImVec2{100, 100});
        ImGui::End();
        ImGui::Render();
    }
    expect(gt(sequence.asked, 0));
    expect(gt(curve.asked, 0));
    expect(gt(gradient.asked, 0));
    expect(gt(graph.drawn, 0));
    expect(eq(low, 0.0f));
    expect(eq(high, 50.0f));
    expect(eq(light, 0));
    expect(eq(ImLightRig::Distance(ImVec2{0, 0}, ImVec2{3, 4}), 5.0f));
    expect(eq(static_cast<int>(ImZoomSlider::ImGuiZoomSliderFlags_Vertical), 1));
}};

UTest imguizmo_paths{"vector paths: handles, direction and the transform to the canvas", tag{"imguizmo"}, [] {
    ImVectorEditor::Anchor anchor;
    anchor.position = ImVec2{3, 4};
    expect(ImVectorEditor::AddHandles(anchor, 10.0f));
    expect(eq(anchor.handleIn.x, -10.0f));
    expect(eq(anchor.handleOut.x, 10.0f));
    expect(ImVectorEditor::MakeMirrored(anchor));
    expect(ImVectorEditor::DeleteHandles(anchor));
    expect(!ImVectorEditor::DeleteHandles(anchor));

    ImVectorEditor::Path path;
    path.anchors = {anchor, ImVectorEditor::Anchor{}};
    ImVectorEditor::ReversePath(path);
    expect(eq(path.anchors[1].position.x, 3.0f));

    ImVectorEditor::Transform transform;
    transform.pan = ImVec2{5, 0};
    transform.zoom = 2.0f;
    const ImVec2 canvas = transform.LocalToCanvas(ImVec2{1, 1});
    expect(eq(canvas.x, 7.0f));
    expect(eq(canvas.y, 2.0f));
    const ImVec2 back = transform.CanvasToLocal(canvas);
    expect(near(back.x, 1.0f, 1e-5f));
    expect(near(back.y, 1.0f, 1e-5f));
}};
