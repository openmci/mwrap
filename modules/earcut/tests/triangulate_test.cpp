// Triangulation from an importer: the area of the triangles is the area of the polygon, holes are left out,
// the point types upstream reads (array, pair, tuple) and a type of the caller's own through
// mapbox::util::nth, 16-bit indices, and the refinement pass.
import std;
import mcpplibs.mwrap.earcut;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Vertex {
    float u, v;
};
}  // namespace

namespace mapbox::util {
template <>
struct nth<0, Vertex> {
    static float get(const Vertex& p) { return p.u; }
};
template <>
struct nth<1, Vertex> {
    static float get(const Vertex& p) { return p.v; }
};
}  // namespace mapbox::util

namespace {
using Point = std::array<double, 2>;

template <class N, class X, class Y>
double covered(const std::vector<N>& indices, X x, Y y) {
    double area = 0;
    for (std::size_t i = 0; i < indices.size(); i += 3) {
        const N a = indices[i], b = indices[i + 1], c = indices[i + 2];
        area += std::abs((x(b) - x(a)) * (y(c) - y(a)) - (x(c) - x(a)) * (y(b) - y(a))) / 2;
    }
    return area;
}

double covered(const std::vector<std::uint32_t>& indices, const std::vector<std::vector<Point>>& rings) {
    std::vector<Point> all;
    for (const auto& ring : rings) all.insert(all.end(), ring.begin(), ring.end());
    return covered(indices, [&](std::uint32_t i) { return all[i][0]; }, [&](std::uint32_t i) { return all[i][1]; });
}

const std::vector<std::vector<Point>> square_with_hole{
    {{0, 0}, {10, 0}, {10, 10}, {0, 10}},
    {{2, 2}, {2, 8}, {8, 8}, {8, 2}},
};
}  // namespace

UTest hole{"a square with a square hole", tag{"api"}, [] {
    const std::vector<std::uint32_t> indices = mapbox::earcut<std::uint32_t>(square_with_hole);
    expect(eq(indices.size(), 8u * 3u));
    expect(near(covered(indices, square_with_hole), 100.0 - 36.0, 1e-9));
    for (const auto i : indices) expect(lt(i, 8u));
}};

UTest concave{"a concave polygon, 16-bit indices", tag{"api"}, [] {
    const std::vector<std::vector<std::pair<int, int>>> arrow{{{0, 0}, {4, 2}, {0, 4}, {1, 2}}};
    const std::vector<std::uint16_t> indices = mapbox::earcut<std::uint16_t>(arrow);
    expect(eq(indices.size(), 6u));
    expect(near(covered(indices, [&](std::uint16_t i) { return double(arrow[0][i].first); },
                        [&](std::uint16_t i) { return double(arrow[0][i].second); }), 6.0, 1e-9));
}};

UTest own_types{"tuples, and a vertex type of the caller's own through mapbox::util::nth", tag{"api"}, [] {
    const std::vector<std::vector<std::tuple<double, double>>> triangle{{{0, 0}, {1, 0}, {0, 1}}};
    expect(eq(mapbox::earcut(triangle).size(), 3u));
    const std::vector<std::vector<Vertex>> quad{{{0, 0}, {3, 0}, {3, 2}, {0, 2}}};
    const auto indices = mapbox::earcut(quad);
    expect(eq(indices.size(), 6u));
    expect(near(covered(indices, [&](std::uint32_t i) { return double(quad[0][i].u); },
                        [&](std::uint32_t i) { return double(quad[0][i].v); }), 6.0, 1e-9));
}};

UTest degenerate{"nothing to triangulate", tag{"api"}, [] {
    expect(mapbox::earcut(std::vector<std::vector<Point>>{}).empty());
    expect(mapbox::earcut(std::vector<std::vector<Point>>{{{0, 0}, {1, 1}}}).empty());
}};

UTest refine{"refinement flips edges and keeps the area", tag{"api"}, [] {
    const std::vector<Point> points{{0, 0}, {10, 0}, {11, 1}, {10, 2}, {0, 2}, {-1, 1}};
    const std::vector<std::vector<Point>> rings{points};
    std::vector<std::uint32_t> indices = mapbox::earcut(rings);
    const double before = covered(indices, rings);
    mapbox::refine(indices, points);
    expect(eq(indices.size(), 4u * 3u));
    expect(near(covered(indices, rings), before, 1e-9));
    expect(near(before, 22.0, 1e-9));
}};
