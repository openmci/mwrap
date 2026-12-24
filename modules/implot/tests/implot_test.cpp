// Plots drawn in a headless Dear ImGui frame: the axis limits, the pixel mapping, the draw data and the
// histogram counts are checked. No window and no renderer: the font atlas is built in memory.
import std;
import mcpplibs.mwrap.implot;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::implot::macros;
using mcpplibs::mwrap::implot::IMPLOT_AUTO;
using mcpplibs::mwrap::implot::IMPLOT_AUTO_COL;

static_assert(macros::IMPLOT_VERSION_NUM == 10100);
static_assert(IMPLOT_AUTO == -1);
static_assert(IMPLOT_AUTO_COL.w == -1.0f);

namespace {
// A Dear ImGui and an ImPlot context with a display size and a built font atlas, for one case.
struct Contexts {
    ImGuiContext* gui = ImGui::CreateContext();
    ImPlotContext* plot = ImPlot::CreateContext();
    Contexts() {
        ImGuiIO& io = ImGui::GetIO();
        io.IniFilename = nullptr;
        io.DisplaySize = ImVec2{800.0f, 600.0f};
        unsigned char* pixels = nullptr;
        int width = 0, height = 0;
        io.Fonts->GetTexDataAsRGBA32(&pixels, &width, &height);
    }
    ~Contexts() {
        ImPlot::DestroyContext(plot);
        ImGui::DestroyContext(gui);
    }
};
}  // namespace

UTest implot_frame{"a line plot in a frame: limits, pixel mapping and draw data", tag{"implot"}, [] {
    Contexts contexts;
    expect(eq(ImPlot::GetCurrentContext(), contexts.plot));
    std::vector<float> xs, ys;
    for (int i = 0; i <= 10; ++i) {
        xs.push_back(static_cast<float>(i));
        ys.push_back(static_cast<float>(i * i));
    }

    // Dear ImGui hides a new window in its first frame, while it sizes it: the plot is drawn twice.
    ImGui::NewFrame();
    ImGui::Begin("window");
    if (ImPlot::BeginPlot("squares", ImVec2{400.0f, 300.0f})) ImPlot::EndPlot();
    ImGui::End();
    ImGui::Render();

    ImGui::NewFrame();
    ImGui::Begin("window");
    expect(fatal(ImPlot::BeginPlot("squares", ImVec2{400.0f, 300.0f})));
    ImPlot::SetupAxes("x", "x squared");
    ImPlot::SetupAxisLimits(ImAxis_X1, 0.0, 10.0, ImPlotCond_Always);
    ImPlot::SetupAxisLimits(ImAxis_Y1, 0.0, 100.0, ImPlotCond_Always);
    const int before = ImPlot::GetPlotDrawList()->VtxBuffer.Size;
    ImPlot::PlotLine("squares", xs.data(), ys.data(), static_cast<int>(xs.size()));
    expect(gt(ImPlot::GetPlotDrawList()->VtxBuffer.Size, before));

    const ImPlotRect limits = ImPlot::GetPlotLimits();
    expect(eq(limits.X.Min, 0.0));
    expect(eq(limits.X.Max, 10.0));
    expect(eq(limits.Y.Max, 100.0));
    expect(limits.Contains(5.0, 25.0));

    // (0, 0) is the plot's lower left corner, (10, 100) its upper right one.
    const ImVec2 origin = ImPlot::GetPlotPos(), size = ImPlot::GetPlotSize();
    const ImVec2 low = ImPlot::PlotToPixels(0.0, 0.0), high = ImPlot::PlotToPixels(10.0, 100.0);
    expect(near(low.x, origin.x, 1.0f));
    expect(near(low.y, origin.y + size.y, 1.0f));
    expect(near(high.x, origin.x + size.x, 1.0f));
    expect(near(high.y, origin.y, 1.0f));
    const ImPlotPoint back = ImPlot::PixelsToPlot(ImPlot::PlotToPixels(ImPlotPoint{5.0, 25.0}), IMPLOT_AUTO, IMPLOT_AUTO);
    expect(near(back.x, 5.0, 0.05));
    expect(near(back.y, 25.0, 0.5));

    ImPlot::EndPlot();
    ImGui::End();
    ImGui::Render();
    ImDrawData* data = ImGui::GetDrawData();
    expect(fatal(data != nullptr));
    expect(gt(data->TotalVtxCount, 0));
}};

UTest implot_templates{"the plot functions take the numeric types and a spec of properties", tag{"implot"}, [] {
    Contexts contexts;
    const double values[] = {1.0, 1.5, 1.7, 2.2, 3.0};
    const int bars[] = {3, 1, 2};

    ImGui::NewFrame();
    ImGui::Begin("window");
    expect(fatal(ImPlot::BeginPlot("kinds", ImVec2{400.0f, 300.0f})));
    ImPlot::PlotBars("bars", bars, 3);
    const ImPlotSpec spec(ImPlotProp_LineColor, ImVec4{1, 0, 0, 1}, ImPlotProp_LineWeight, 3.0f);
    expect(eq(spec.LineColor.x, 1.0f));
    expect(eq(spec.LineWeight, 3.0f));
    expect(eq(spec.Stride, IMPLOT_AUTO));
    expect(eq(spec.FillColor.w, IMPLOT_AUTO_COL.w));
    ImPlot::PlotScatter("points", values, 5, 1.0, 0.0, spec);
    // Three bins over [0, 3]: nothing below 1, three values in [1, 2), two in [2, 3].
    const double largest = ImPlot::PlotHistogram("histogram", values, 5, 3, 1.0, ImPlotRange{0.0, 3.0});
    expect(eq(largest, 3.0));
    ImPlot::EndPlot();
    ImGui::End();
    ImGui::Render();
}};

UTest implot_colormaps{"colormaps: the built-in ones and one of our own", tag{"implot"}, [] {
    Contexts contexts;
    expect(eq(ImPlot::GetColormapSize(ImPlotColormap_Deep), 10));
    const ImVec4 ends[] = {{0, 0, 0, 1}, {1, 1, 1, 1}};
    const ImPlotColormap gray = ImPlot::AddColormap("gray", ends, 2, false);
    expect(eq(ImPlot::GetColormapIndex("gray"), gray));
    expect(eq(std::string_view{ImPlot::GetColormapName(gray)}, std::string_view{"gray"}));
    expect(near(ImPlot::SampleColormap(0.5f, gray).x, 0.5f, 0.02f));
    expect(eq(ImPlot::GetColormapColor(1, gray).x, 1.0f));
    const ImPlotPoint point{2.0, 4.0};
    expect(eq(point[1], 4.0));
    const ImPlotRange range{-1.0, 3.0};
    expect(eq(range.Size(), 4.0));
    expect(eq(range.Clamp(10.0), 3.0));
}};
