// Distance fields of a square whose values are known: the square (2,2)-(8,8) in a 10x10 bitmap with a
// distance range of 4 pixels, so a value is (distance + 2) / 4, positive inside.
import std;
import mcpplibs.mwrap.msdfgen;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::msdfgen::macros;

static_assert(macros::MSDFGEN_VERSION_MAJOR == 1 && macros::MSDFGEN_VERSION_MINOR == 13);
static_assert(macros::MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION == msdfgen::Y_UPWARD);
static_assert(macros::MSDFGEN_Y_AXIS_NONDEFAULT_ORIENTATION == msdfgen::Y_DOWNWARD);

namespace {
void rectangle(msdfgen::Shape& shape, double l, double b, double r, double t) {
    const msdfgen::Point2 points[] = {{l, b}, {r, b}, {r, t}, {l, t}};
    msdfgen::Contour& contour = shape.addContour();
    for (int i = 0; i < 4; ++i) contour.addEdge(msdfgen::EdgeHolder(points[i], points[(i + 1) % 4]));
}
msdfgen::Shape square() {
    msdfgen::Shape shape;
    rectangle(shape, 2, 2, 8, 8);
    shape.normalize();
    shape.orientContours();
    return shape;
}
const msdfgen::Projection identity(msdfgen::Vector2(1), msdfgen::Vector2(0));
const msdfgen::SDFTransformation transformation(identity, msdfgen::Range(4));
double value(double distance) { return (distance + 2) / 4; }
}  // namespace

UTest shapes{"a shape has bounds, edges and a winding", tag{"msdfgen"}, [] {
    const msdfgen::Shape shape = square();
    expect(shape.validate());
    expect(eq(shape.contours.size(), 1uz));
    const auto bounds = shape.getBounds();
    expect(eq(bounds.l, 2.0) and eq(bounds.b, 2.0) and eq(bounds.r, 8.0) and eq(bounds.t, 8.0));
    expect(eq(shape.contours.front().winding(), 1));
}};

UTest true_distance{"generateSDF gives the true distance", tag{"msdfgen"}, [] {
    msdfgen::Bitmap<float, 1> sdf(10, 10);
    msdfgen::generateSDF(sdf, square(), transformation);
    expect(near(*sdf(4, 4), value(2.5), 1e-6));
    expect(near(*sdf(0, 4), value(-1.5), 1e-6));
    expect(near(*sdf(2, 4), value(0.5), 1e-6));
    expect(near(*sdf(0, 0), value(-std::hypot(1.5, 1.5)), 1e-6));  // the corner is rounded
}};

UTest multi_channel{"generateMSDF keeps the corner sharp", tag{"msdfgen"}, [] {
    msdfgen::Shape shape = square();
    msdfgen::edgeColoringSimple(shape, 3.0);
    msdfgen::Bitmap<float, 3> msdf(10, 10);
    msdfgen::generateMSDF(msdf, shape, transformation);
    const auto median = [&](int x, int y) {
        const float* p = msdf(x, y);
        return msdfgen::median(p[0], p[1], p[2]);
    };
    expect(near(median(2, 4), value(0.5), 1e-6));
    expect(near(median(0, 4), value(-1.5), 1e-6));
    expect(near(median(0, 0), value(-1.5), 1e-6));  // the perpendicular distance, not the rounded one

    msdfgen::Bitmap<float, 4> mtsdf(10, 10);
    msdfgen::generateMTSDF(mtsdf, shape, transformation);
    expect(near(mtsdf(0, 0)[3], value(-std::hypot(1.5, 1.5)), 1e-6));  // the fourth channel is the SDF
    msdfgen::Bitmap<float, 1> psdf(10, 10);
    msdfgen::generatePSDF(psdf, shape, transformation);
    expect(near(*psdf(0, 0), value(-1.5), 1e-6));

    expect(lt(msdfgen::estimateSDFError(msdf, shape, identity, 4), 0.01));
    msdfgen::msdfErrorCorrection(msdf, shape, transformation);
    msdfgen::msdfFastDistanceErrorCorrection(msdf, transformation);
    msdfgen::msdfFastEdgeErrorCorrection(msdf, transformation);
    expect(near(median(2, 4), value(0.5), 1e-6));

    msdfgen::Bitmap<float, 1> rendered(40, 40);
    msdfgen::renderSDF(rendered, msdf, 4);
    expect(eq(*rendered(20, 20), 1.0f) and eq(*rendered(1, 1), 0.0f));
    msdfgen::simulate8bit(msdf);
    expect(near(median(2, 4), value(0.5), 1.0 / 255));
}};

UTest rasterised{"rasterize, a hole after orientContours, and a scanline of the SDF", tag{"msdfgen"}, [] {
    msdfgen::Shape ring;
    rectangle(ring, 1, 1, 9, 9);
    rectangle(ring, 4, 4, 6, 6);
    ring.orientContours();
    expect(eq(ring.contours[0].winding(), -ring.contours[1].winding()));
    msdfgen::Bitmap<float, 1> mask(10, 10);
    msdfgen::rasterize(mask, ring, identity);
    int filled = 0;
    for (int y = 0; y < 10; ++y)
        for (int x = 0; x < 10; ++x) filled += *mask(x, y) > 0.5f;
    expect(eq(filled, 8 * 8 - 2 * 2));

    msdfgen::Bitmap<float, 1> sdf(10, 10);
    msdfgen::generateSDF(sdf, square(), transformation);
    msdfgen::Scanline line;
    msdfgen::scanlineSDF(line, sdf, identity, 5);
    expect(line.filled(5, msdfgen::FILL_NONZERO) and !line.filled(0.5, msdfgen::FILL_NONZERO));
}};

UTest descriptions{"a shape description is read and written back", tag{"msdfgen"}, [] {
    msdfgen::Shape shape;
    expect(fatal(msdfgen::readShapeDescription("{ 2,2; 8,2; 8,8; 2,8; # }", shape)));
    expect(eq(shape.edgeCount(), 4));
    std::FILE* file = std::tmpfile();
    expect(fatal(file != nullptr));
    expect(msdfgen::writeShapeDescription(file, shape));
    std::rewind(file);
    msdfgen::Shape again;
    expect(msdfgen::readShapeDescription(file, again));
    std::fclose(file);
    expect(eq(again.edgeCount(), 4) and eq(again.getBounds().r, 8.0));
}};

UTest edges{"edge segments, vector operators and the equation solvers", tag{"msdfgen"}, [] {
    const msdfgen::Point2 a(1, 2), b(3, 5);
    expect(a + b == msdfgen::Point2(4, 7));
    expect(b - a == msdfgen::Point2(2, 3));
    expect(2.0 * a != a);
    expect(-a == msdfgen::Point2(-1, -2));
    expect(eq(msdfgen::dotProduct(a, b), 13.0) and eq(msdfgen::crossProduct(a, b), -1.0));
    const msdfgen::QuadraticSegment curve({0, 0}, {1, 2}, {2, 0});
    expect(curve.point(0.5) == msdfgen::Point2(1, 1));
    double parameter = 0;
    const msdfgen::SignedDistance distance = curve.signedDistance({1, 3}, parameter);
    expect(near(std::abs(distance.distance), 2.0, 1e-9) and near(parameter, 0.5, 1e-9));
    double x[3];
    expect(eq(msdfgen::solveQuadratic(x, 1, -3, 2), 2));
    expect(near(std::min(x[0], x[1]), 1.0, 1e-9) and near(std::max(x[0], x[1]), 2.0, 1e-9));
    expect(eq(msdfgen::solveCubic(x, 1, -6, 11, -6), 3));
    expect(near(x[0] + x[1] + x[2], 6.0, 1e-9));
    const auto finder = msdfgen::SimpleTrueShapeDistanceFinder::oneShotDistance(square(), {5, 5});
    expect(near(finder, 3.0, 1e-9));
    expect(eq(msdfgen::pixelFloatToByte(1.0f), 255) and eq(msdfgen::pixelFloatToByte(0.0f), 0));
}};

UTest files{"the bitmap writers and the SVG export", tag{"msdfgen"}, [] {
    const msdfgen::Shape shape = square();
    msdfgen::Bitmap<float, 3> msdf(10, 10);
    msdfgen::generateMSDF(msdf, shape, transformation);
    const auto directory = std::filesystem::temp_directory_path() /
        std::format("mwrap-msdfgen-{}", std::chrono::steady_clock::now().time_since_epoch().count());
    std::filesystem::create_directory(directory);
    const auto start = [&](const char* name, std::size_t size) {
        std::ifstream file(directory / name, std::ios::binary);
        std::string bytes(size, '\0');
        file.read(bytes.data(), static_cast<std::streamsize>(size));
        return bytes;
    };
    const auto path = [&](const char* name) { return (directory / name).string(); };
    expect(msdfgen::saveBmp(msdf, path("a.bmp").c_str()));
    expect(msdfgen::saveTiff(msdf, path("a.tiff").c_str()));
    expect(msdfgen::saveRgba(msdf, path("a.rgba").c_str()));
    expect(msdfgen::saveFl32<3>(msdf, path("a.fl32").c_str()));
    expect(msdfgen::saveSvgShape(shape, path("a.svg").c_str()));
    expect(eq(start("a.bmp", 2), "BM"));
    expect(eq(start("a.tiff", 2), "MM") or eq(start("a.tiff", 2), "II"));
    expect(eq(start("a.rgba", 4), "RGBA"));
    expect(eq(start("a.fl32", 4), "FL32"));
    expect(contains(start("a.svg", 400), "<path"));
    std::error_code ignored;
    std::filesystem::remove_all(directory, ignored);
}};
