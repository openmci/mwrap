// Convex hull, Delaunay triangulation and errors through the module; the loops from <mwrap/qhull/macros.hpp>.
#include <cmath>
#include <cstddef>
#include <cstdio>
#include <string_view>
#include <vector>

#include <mwrap/qhull/macros.hpp>

import mcpplibs.mwrap.qhull;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::qhull::macros;
using macros::coordT;
using macros::pointT;

static_assert(macros::qh_True == 1 && macros::True == 1 && macros::qh_False == 0);
static_assert(macros::qh_ERRnone == 0 && macros::qh_ERRinput == 1);

namespace {
// The corners of a cube of side 2 and one point inside it.
std::vector<coordT> cube() {
    std::vector<coordT> points;
    for (int i = 0; i < 8; ++i)
        for (int axis = 0; axis < 3; ++axis) points.push_back((i >> axis & 1) ? 1.0 : -1.0);
    points.insert(points.end(), {0.1, 0.2, 0.3});
    return points;
}

struct Qhull {
    qhT state{};
    qhT* qh = &state;
    std::FILE* errors = std::tmpfile();
    Qhull() { qh_zero(qh, errors); }
    int run(int dim, std::vector<coordT>& points, const char* options) {
        char command[128];
        std::snprintf(command, sizeof command, "%s", options);
        return qh_new_qhull(qh, dim, static_cast<int>(points.size()) / dim, points.data(), macros::False, command,
                            nullptr, errors);
    }
    // What is left allocated after the hull is freed: blocks still out and bytes still out.
    std::pair<int, int> release() {
        qh_freeqhull(qh, !macros::qh_ALL);
        int current = 0, total = 0;
        qh_memfreeshort(qh, &current, &total);
        return {current, total};
    }
    ~Qhull() { std::fclose(errors); }
};
}  // namespace

UTest hull{"the convex hull of a cube", tag{"qhull"}, [] {
    auto points = cube();
    Qhull q;
    qhT* qh = q.qh;
    QHULL_LIB_CHECK
    expect(fatal(eq(q.run(3, points, "qhull s"), macros::qh_ERRnone)));
    expect(eq(qh->num_facets, 6));
    expect(eq(qh->num_vertices, 8));
    qh_getarea(qh, qh->facet_list);
    expect(near(qh->totarea, 24.0, 1e-9));
    expect(near(qh->totvol, 8.0, 1e-9));

    facetT* facet;
    vertexT *vertex, **vertexp;
    int facets = 0, corners = 0;
    FORALLfacets {
        ++facets;
        // Each face of a cube is a square, and its normal is an axis.
        FOREACHvertex_(facet->vertices) ++corners;
        double largest = 0.0;
        for (int k = 0; k < 3; ++k) maximize_(largest, macros::fabs_(facet->normal[k]));
        expect(near(largest, 1.0, 1e-9));
        expect(eq(macros::getid_(facet), static_cast<int>(facet->id)));
    }
    expect(eq(facets, 6));
    expect(eq(corners, 24));

    const auto [blocks, bytes] = q.release();
    expect(eq(blocks, 0));
    expect(eq(bytes, 0));
}};

UTest delaunay{"the Delaunay triangulation of a square and its centre", tag{"qhull"}, [] {
    std::vector<coordT> points{0, 0, 1, 0, 1, 1, 0, 1, 0.5, 0.5};
    Qhull q;
    qhT* qh = q.qh;
    expect(fatal(eq(q.run(2, points, "qhull d Qbb Qc Qz"), macros::qh_ERRnone)));
    facetT* facet;
    vertexT *vertex, **vertexp;
    int triangles = 0;
    double area = 0.0;
    FORALLfacets {
        if (facet->upperdelaunay) continue;
        std::vector<pointT*> corner;
        FOREACHvertex_(facet->vertices) corner.push_back(vertex->point);
        expect(fatal(eq(corner.size(), std::size_t{3})));
        ++triangles;
        area += 0.5 * std::abs(macros::det2_(corner[1][0] - corner[0][0], corner[1][1] - corner[0][1],
                                              corner[2][0] - corner[0][0], corner[2][1] - corner[0][1]));
    }
    expect(eq(triangles, 4));
    expect(near(area, 1.0, 1e-9));
    q.release();
}};

UTest degenerate{"too few points are an input error", tag{"qhull"}, [] {
    std::vector<coordT> points{0, 0, 0, 1, 1, 1};
    Qhull q;
    expect(eq(q.run(3, points, "qhull s"), macros::qh_ERRinput));
    q.release();
    expect(std::string_view{qh_version}.find("2020.2") != std::string_view::npos);
}};
