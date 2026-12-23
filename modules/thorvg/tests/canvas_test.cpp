// Drawing into a buffer of the test's own with the CPU engine: no window, display or GPU.
import std;
import mcpplibs.mwrap.thorvg;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::thorvg::macros;

static_assert(macros::TVG_VERSION_MAJOR == 1 && macros::TVG_VERSION_MINOR == 1 && macros::TVG_VERSION_MICRO == 3);

namespace {
constexpr int size = 64;

struct Engine {
    Engine() { expect(fatal(tvg::Initializer::init(2) == tvg::Result::Success)); }
    ~Engine() { tvg::Initializer::term(); }
};
// A canvas over its own pixels; the engine outlives it.
struct Target {
    Engine engine;
    std::vector<std::uint32_t> pixels = std::vector<std::uint32_t>(size * size, 0);
    std::unique_ptr<tvg::SwCanvas> canvas{tvg::SwCanvas::gen()};
    Target() {
        expect(fatal(canvas != nullptr));
        expect(fatal(canvas->target(pixels.data(), size, size, size, tvg::ColorSpace::ARGB8888) ==
                     tvg::Result::Success));
    }
    void draw() {
        expect(canvas->update() == tvg::Result::Success);
        expect(canvas->draw(true) == tvg::Result::Success);
        expect(canvas->sync() == tvg::Result::Success);
    }
    std::uint32_t at(int x, int y) const { return pixels[static_cast<std::size_t>(y * size + x)]; }
};
int alpha(std::uint32_t pixel) { return static_cast<int>(pixel >> 24); }
int red(std::uint32_t pixel) { return static_cast<int>((pixel >> 16) & 0xff); }
}  // namespace

UTest version{"the engine says its version", tag{"thorvg"}, [] {
    std::uint32_t major = 0, minor = 0, micro = 0;
    expect(eq(std::string_view(tvg::Initializer::version(&major, &minor, &micro)), "1.1.3"));
    expect(eq(major, 1u) and eq(minor, 1u) and eq(micro, 3u));
}};

UTest shapes{"a rectangle, a circle and a stroke land on the pixels they cover", tag{"thorvg"}, [] {
    Target target;
    tvg::Shape* rectangle = tvg::Shape::gen();
    rectangle->appendRect(8, 8, 24, 24);
    rectangle->fill(255, 0, 0);
    tvg::Shape* circle = tvg::Shape::gen();
    circle->appendCircle(44, 44, 12, 12);
    circle->fill(0, 255, 0);
    circle->strokeWidth(4);
    circle->strokeFill(0, 0, 255);
    expect(target.canvas->add(rectangle) == tvg::Result::Success);
    expect(target.canvas->add(circle) == tvg::Result::Success);
    expect(eq(target.canvas->paints().size(), 2uz));
    target.draw();
    expect(eq(target.at(20, 20), 0xffff0000u));
    expect(eq(target.at(4, 4), 0u));
    expect(eq(target.at(44, 44), 0xff00ff00u));
    expect(eq(target.at(44, 56), 0xff0000ffu));  // on the outline
    expect(eq(target.at(56, 8), 0u));
    float x = 0, y = 0, w = 0, h = 0;
    expect(rectangle->bounds(&x, &y, &w, &h) == tvg::Result::Success);
    expect(near(x, 8.f, 0.01f) and near(w, 24.f, 0.01f) and near(h, 24.f, 0.01f));
    expect(rectangle->intersects(10, 10) and !rectangle->intersects(50, 4));
    expect(rectangle->type() == tvg::Type::Shape);
}};

UTest paths{"paths, the even-odd rule, a transform and a gradient", tag{"thorvg"}, [] {
    Target target;
    tvg::Shape* ring = tvg::Shape::gen();
    ring->moveTo(4, 4);
    ring->lineTo(36, 4);
    ring->lineTo(36, 36);
    ring->lineTo(4, 36);
    ring->close();
    ring->appendRect(14, 14, 12, 12);
    ring->fill(255, 255, 255);
    ring->fillRule(tvg::FillRule::EvenOdd);
    const tvg::PathCommand* commands = nullptr;
    const tvg::Point* points = nullptr;
    std::uint32_t command_count = 0, point_count = 0;
    expect(ring->path(&commands, &command_count, &points, &point_count) == tvg::Result::Success);
    expect(eq(command_count, 10u) and eq(point_count, 8u));
    ring->translate(20, 0);

    tvg::Shape* bar = tvg::Shape::gen();
    bar->appendRect(0, 48, 64, 16);
    tvg::LinearGradient* gradient = tvg::LinearGradient::gen();
    gradient->linear(0, 48, 64, 48);
    const tvg::Fill::ColorStop stops[] = {{0.f, 0, 0, 0, 255}, {1.f, 255, 255, 255, 255}};
    gradient->colorStops(stops, 2);
    bar->fill(gradient);
    target.canvas->add(ring);
    target.canvas->add(bar);
    target.draw();
    expect(eq(target.at(28, 8), 0xffffffffu));
    expect(eq(target.at(40, 20), 0u));  // the hole
    expect(eq(target.at(8, 8), 0u));    // moved away by the transform
    expect(lt(red(target.at(2, 56)), 32) and gt(red(target.at(61, 56)), 224));
    expect(lt(red(target.at(16, 56)), red(target.at(48, 56))));
}};

UTest compositing{"clipping, an alpha mask, opacity and a blend method", tag{"thorvg"}, [] {
    Target target;
    const auto square = [](float x, float y, float side, int r, int g, int b) {
        tvg::Shape* shape = tvg::Shape::gen();
        shape->appendRect(x, y, side, side);
        shape->fill(r, g, b);
        return shape;
    };
    tvg::Shape* clipped = square(0, 0, 32, 255, 0, 0);
    clipped->clip(square(0, 0, 16, 0, 0, 0));
    tvg::Shape* masked = square(32, 0, 32, 0, 255, 0);
    masked->mask(square(48, 0, 16, 0, 0, 0), tvg::MaskMethod::Alpha);
    tvg::Shape* faded = square(0, 32, 32, 255, 0, 0);
    faded->opacity(128);
    tvg::Shape* below = square(32, 32, 32, 255, 255, 0);
    tvg::Shape* above = square(32, 32, 32, 0, 255, 255);
    above->blend(tvg::BlendMethod::Multiply);
    for (tvg::Shape* shape : {clipped, masked, faded, below, above}) target.canvas->add(shape);
    target.draw();
    expect(eq(target.at(8, 8), 0xffff0000u) and eq(target.at(24, 8), 0u));
    expect(eq(target.at(56, 8), 0xff00ff00u) and eq(target.at(40, 8), 0u));
    expect(near(alpha(target.at(8, 48)), 128, 1) and near(red(target.at(8, 48)), 128, 1));  // premultiplied
    expect(eq(target.at(48, 48), 0xff00ff00u));  // yellow times cyan is green
}};

UTest scenes{"a scene draws its children, and a blur spreads them", tag{"thorvg"}, [] {
    Target target;
    tvg::Scene* scene = tvg::Scene::gen();
    tvg::Shape* shape = tvg::Shape::gen();
    shape->appendRect(24, 24, 16, 16);
    shape->fill(255, 255, 255);
    expect(scene->add(shape) == tvg::Result::Success);
    expect(eq(scene->paints().size(), 1uz));
    target.canvas->add(scene);
    target.draw();
    expect(eq(alpha(target.at(20, 32)), 0));
    expect(scene->add(tvg::SceneEffect::GaussianBlur, 4.0, 0, 0, 100) == tvg::Result::Success);
    target.draw();
    expect(gt(alpha(target.at(20, 32)), 0) and lt(alpha(target.at(24, 32)), 255));
}};

UTest pictures{"raw pixels as a picture, scaled", tag{"thorvg"}, [] {
    Target target;
    const std::uint32_t image[4] = {0xffff0000, 0xff00ff00, 0xff0000ff, 0xffffffff};
    tvg::Picture* picture = tvg::Picture::gen();
    expect(fatal(picture->load(image, 2, 2, tvg::ColorSpace::ARGB8888, true) == tvg::Result::Success));
    picture->filter(tvg::FilterMethod::Nearest);
    picture->size(32, 32);
    target.canvas->add(picture);
    target.draw();
    expect(eq(target.at(4, 4), 0xffff0000u) and eq(target.at(28, 4), 0xff00ff00u));
    expect(eq(target.at(4, 28), 0xff0000ffu) and eq(target.at(28, 28), 0xffffffffu));
}};

UTest not_built{"what compat.thorvg does not build says so", tag{"thorvg"}, [] {
    Engine engine;
    const std::unique_ptr<tvg::Picture, void (*)(tvg::Picture*)> picture(
        tvg::Picture::gen(), [](tvg::Picture* p) { tvg::Paint::rel(p); });
    expect(picture->load("image.svg") != tvg::Result::Success);  // no file loading
    const std::string_view svg = "<svg xmlns='http://www.w3.org/2000/svg' width='4' height='4'/>";
    expect(picture->load(svg.data(), static_cast<std::uint32_t>(svg.size()), "svg", nullptr, true) !=
           tvg::Result::Success);
    expect(tvg::Text::load("none", "0000", 4, "ttf", true) != tvg::Result::Success);
    const std::unique_ptr<tvg::Saver> saver(tvg::Saver::gen());
    expect(saver->save(tvg::Shape::gen(), "out.gif") == tvg::Result::NonSupport);
    expect(tvg::GlCanvas::gen() == nullptr);
    expect(tvg::WgCanvas::gen() == nullptr);
    expect(!tvg::LottieAnimation::expressions());
}};
