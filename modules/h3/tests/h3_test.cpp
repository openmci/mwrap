// Indexing, the hierarchy, neighbourhoods, edges, vertices and regions.
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <string>
#include <vector>

import mcpplibs.mwrap.h3;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::h3::macros;

static_assert(macros::H3_VERSION_MAJOR == 4 && macros::H3_VERSION_MINOR == 6);
static_assert(macros::MAX_CELL_BNDRY_VERTS == 10 && macros::H3_NULL == 0);

namespace {
LatLng degrees(double lat, double lng) { return {degsToRads(lat), degsToRads(lng)}; }

H3Index cell_at(double lat, double lng, int resolution) {
    const LatLng point = degrees(lat, lng);
    H3Index cell = 0;
    expect(eq(latLngToCell(&point, resolution, &cell), H3Error{E_SUCCESS}));
    return cell;
}

std::string text(H3Index cell) {
    char out[17] = {};
    h3ToString(cell, out, sizeof out);
    return out;
}
}  // namespace

UTest indexing{"a point has the documented cell, and the cell a centre near the point", tag{"h3"}, [] {
    const H3Index cell = cell_at(37.769377, -122.388903, 9);
    expect(eq(text(cell), std::string("89283082e73ffff")));
    H3Index parsed = 0;
    expect(stringToH3("89283082e73ffff", &parsed) == E_SUCCESS);
    expect(eq(parsed, cell));
    expect(isValidCell(cell) == 1 and isPentagon(cell) == 0);
    expect(eq(getResolution(cell), 9));

    LatLng centre{};
    expect(cellToLatLng(cell, &centre) == E_SUCCESS);
    const LatLng point = degrees(37.769377, -122.388903);
    expect(lt(greatCircleDistanceM(&centre, &point), 300.0));
    CellBoundary boundary{};
    expect(cellToBoundary(cell, &boundary) == E_SUCCESS);
    expect(eq(boundary.numVerts, 6));

    expect(latLngToCell(&point, 16, &parsed) == E_RES_DOMAIN);
    expect(!std::string(describeH3Error(E_RES_DOMAIN)).empty());
}};

UTest hierarchy{"parents, children and the counts of the grid", tag{"h3"}, [] {
    const H3Index cell = cell_at(37.769377, -122.388903, 9);
    H3Index parent = 0;
    expect(cellToParent(cell, 7, &parent) == E_SUCCESS);
    std::int64_t count = 0;
    expect(cellToChildrenSize(parent, 9, &count) == E_SUCCESS);
    expect(eq(count, std::int64_t{49}));
    std::vector<H3Index> children(49);
    expect(cellToChildren(parent, 9, children.data()) == E_SUCCESS);
    expect(std::ranges::find(children, cell) != children.end());

    // The 49 children compact back to their parent.
    std::vector<H3Index> compacted(49, 0);
    expect(compactCells(children.data(), compacted.data(), 49) == E_SUCCESS);
    expect(eq(compacted[0], parent));
    expect(eq(compacted[1], H3Index{0}));

    expect(eq(res0CellCount(), 122));
    expect(eq(pentagonCount(), 12));
    expect(getNumCells(2, &count) == E_SUCCESS);
    expect(eq(count, std::int64_t{5882}));
}};

UTest neighbours{"a disk, a path, edges and vertices", tag{"h3"}, [] {
    const H3Index origin = cell_at(37.769377, -122.388903, 9);
    std::int64_t size = 0;
    expect(maxGridDiskSize(1, &size) == E_SUCCESS);
    expect(eq(size, std::int64_t{7}));
    std::vector<H3Index> disk(7);
    expect(gridDisk(origin, 1, disk.data()) == E_SUCCESS);
    const H3Index other = disk[0] == origin ? disk[1] : disk[0];
    int adjacent = 0;
    expect(areNeighborCells(origin, other, &adjacent) == E_SUCCESS and adjacent == 1);

    H3Index edge = 0, back = 0;
    expect(cellsToDirectedEdge(origin, other, &edge) == E_SUCCESS);
    expect(isValidDirectedEdge(edge) == 1);
    expect(getDirectedEdgeDestination(edge, &back) == E_SUCCESS);
    expect(eq(back, other));
    double length = 0;
    expect(edgeLengthM(edge, &length) == E_SUCCESS);
    expect(length > 100 and length < 300);

    H3Index vertex = 0;
    expect(cellToVertex(origin, 0, &vertex) == E_SUCCESS);
    expect(isValidVertex(vertex) == 1);

    const H3Index far = cell_at(37.78, -122.40, 9);
    std::int64_t steps = 0;
    expect(gridDistance(origin, far, &steps) == E_SUCCESS);
    expect(gridPathCellsSize(origin, far, &size) == E_SUCCESS);
    expect(eq(size, steps + 1));
    std::vector<H3Index> path(static_cast<std::size_t>(size));
    expect(gridPathCells(origin, far, path.data()) == E_SUCCESS);
    expect(path.front() == origin and path.back() == far);
}};

UTest regions{"a polygon filled with cells and outlined again", tag{"h3"}, [] {
    LatLng corners[] = {degrees(37.70, -122.52), degrees(37.70, -122.35), degrees(37.82, -122.35),
                        degrees(37.82, -122.52)};
    const GeoPolygon polygon{{4, corners}, 0, nullptr};
    std::int64_t size = 0;
    expect(maxPolygonToCellsSize(&polygon, 7, 0, &size) == E_SUCCESS);
    std::vector<H3Index> cells(static_cast<std::size_t>(size), 0);
    expect(polygonToCells(&polygon, 7, 0, cells.data()) == E_SUCCESS);
    std::erase(cells, H3Index{0});
    expect(cells.size() > 20 and cells.size() < 60);

    double area = 0, total = 0;
    for (H3Index cell : cells) {
        expect(cellAreaKm2(cell, &area) == E_SUCCESS);
        total += area;
    }
    // The box is about 15 km by 13.3 km.
    expect(total > 150 and total < 250);

    LinkedGeoPolygon outline{};
    expect(cellsToLinkedMultiPolygon(cells.data(), static_cast<int>(cells.size()), &outline) == E_SUCCESS);
    expect(outline.first != nullptr and outline.next == nullptr);
    destroyLinkedMultiPolygon(&outline);
}};
