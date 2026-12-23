// A scene from an ASCII FBX and from an OBJ held in memory, the math helpers and the C++ holders.
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

import mcpplibs.mwrap.ufbx;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::ufbx::macros;

static_assert(macros::UFBX_HEADER_VERSION == macros::ufbx_pack_version(0, 25, 0));
static_assert(macros::ufbx_version_minor(macros::UFBX_VERSION) == 25);
static_assert(macros::ufbx_version_major(macros::ufbx_pack_version(1, 2, 3)) == 1);
static_assert(macros::ufbx_version_patch(macros::ufbx_pack_version(1, 2, 3)) == 3);
static_assert(macros::UFBX_NO_INDEX == 0xffffffffu);

struct Point {
    double x, y, z;
};
// The customization point of the conversion operators, specialized by an importer.
template <>
struct ufbx_converter<Point> {
    static Point from(const ufbx_vec3& v) { return {v.x, v.y, v.z}; }
};

namespace {
constexpr std::string_view triangle_fbx = R"(; FBX 7.4.0 project file
FBXHeaderExtension:  {
    FBXVersion: 7400
}
Objects:  {
    Geometry: 1, "Geometry::tri", "Mesh" {
        Vertices: *9 {
            a: 0,0,0,1,0,0,0,1,0
        }
        PolygonVertexIndex: *3 {
            a: 0,1,-3
        }
    }
    Model: 2, "Model::node", "Mesh" {
        Version: 232
        Properties70:  {
            P: "Lcl Translation", "Lcl Translation", "", "A",1,2,3
        }
    }
}
Connections:  {
    C: "OO",2,0
    C: "OO",1,2
}
)";

constexpr std::string_view quad_obj = "o quad\nv 0 0 0\nv 1 0 0\nv 1 1 0\nv 0 1 0\nf 1 2 3 4\n";

ufbx_scene* load(std::string_view text, ufbx_file_format format) {
    ufbx_load_opts opts = {};
    opts.file_format = format;
    ufbx_error error;
    ufbx_scene* scene = ufbx_load_memory(text.data(), text.size(), &opts, &error);
    if (!scene) {
        char message[512];
        ufbx_format_error(message, sizeof message, &error);
        fail(message);
    }
    return scene;
}
}  // namespace

UTest fbx_scene{"a mesh and its node from an ASCII FBX", tag{"ufbx"}, [] {
    ufbx_unique_ptr<ufbx_scene> scene{load(triangle_fbx, UFBX_FILE_FORMAT_FBX)};
    expect(fatal(static_cast<bool>(scene)));
    expect(eq(scene->metadata.version, 7400u));
    expect(scene->metadata.ascii);

    ufbx_node* node = ufbx_find_node(scene.get(), "node");
    expect(fatal(node != nullptr));
    expect(ufbx_find_node(scene.get(), ufbx_string_view{"node", 4}) == node);
    expect(eq(node->local_transform.translation.x, 1.0));
    expect(eq(node->local_transform.translation.z, 3.0));
    expect(eq(ufbx_find_vec3(&node->props, macros::UFBX_Lcl_Translation, ufbx_zero_vec3).y, 2.0));

    ufbx_mesh* mesh = node->mesh;
    expect(fatal(mesh != nullptr));
    expect(eq(mesh->num_vertices, std::size_t{3}));
    expect(eq(mesh->num_faces, std::size_t{1}));
    expect(eq(mesh->vertex_position.indices.count, std::size_t{3}));
    const ufbx_vec3 last = ufbx_get_vertex_vec3(&mesh->vertex_position, 2);
    expect(eq(last.y, 1.0));
    const Point converted = mesh->vertex_position[1];
    expect(eq(converted.x, 1.0));
    expect(eq(ufbx_as_node(&node->element)->element_id, node->element_id));
    expect(eq(ufbx_element_type_size[UFBX_ELEMENT_NODE], sizeof(ufbx_node)));
}};

UTest obj_scene{"a quad from an OBJ, triangulated", tag{"ufbx"}, [] {
    ufbx_unique_ptr<ufbx_scene> scene{load(quad_obj, UFBX_FILE_FORMAT_OBJ)};
    expect(fatal(static_cast<bool>(scene)));
    expect(fatal(eq(scene->meshes.count, std::size_t{1})));
    ufbx_mesh* mesh = scene->meshes[0];
    expect(eq(mesh->num_indices, std::size_t{4}));
    std::vector<std::uint32_t> indices(mesh->max_face_triangles * 3);
    std::size_t triangles = 0;
    double area = 0.0;
    for (const ufbx_face& face : mesh->faces) {
        const std::uint32_t n = ufbx_triangulate_face(indices.data(), indices.size(), mesh, face);
        triangles += n;
        for (std::uint32_t t = 0; t < n; ++t) {
            const ufbx_vec3 a = mesh->vertex_position[indices[3 * t]];
            const ufbx_vec3 b = mesh->vertex_position[indices[3 * t + 1]];
            const ufbx_vec3 c = mesh->vertex_position[indices[3 * t + 2]];
            area += 0.5 * ((b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x));
        }
    }
    expect(eq(triangles, std::size_t{2}));
    expect(near(area, 1.0, 1e-9));

    // A second owner keeps the scene alive after the first lets go.
    ufbx_shared_ptr<ufbx_scene> first{load(quad_obj, UFBX_FILE_FORMAT_OBJ)};
    ufbx_shared_ptr<ufbx_scene> second = first;
    first.reset();
    expect(eq(second->meshes.count, std::size_t{1}));
}};

UTest math{"quaternions and matrices", tag{"ufbx"}, [] {
    const ufbx_quat turn = ufbx_euler_to_quat({0.0, 0.0, 90.0}, UFBX_ROTATION_ORDER_XYZ);
    const ufbx_vec3 rotated = ufbx_quat_rotate_vec3(turn, {1.0, 0.0, 0.0});
    expect(near(rotated.x, 0.0, 1e-9));
    expect(near(rotated.y, 1.0, 1e-9));
    expect(near(ufbx_quat_to_euler(turn, UFBX_ROTATION_ORDER_XYZ).z, 90.0, 1e-6));

    ufbx_transform transform = ufbx_identity_transform;
    transform.translation = {1.0, 2.0, 3.0};
    transform.rotation = turn;
    transform.scale = {2.0, 2.0, 2.0};
    const ufbx_matrix matrix = ufbx_transform_to_matrix(&transform);
    expect(near(ufbx_matrix_determinant(&matrix), 8.0, 1e-9));
    const ufbx_matrix inverse = ufbx_matrix_invert(&matrix);
    const ufbx_matrix unit = ufbx_matrix_mul(&matrix, &inverse);
    for (int i = 0; i < 12; ++i) expect(near(unit.v[i], ufbx_identity_matrix.v[i], 1e-9));
    const ufbx_vec3 moved = ufbx_transform_position(&matrix, {1.0, 0.0, 0.0});
    expect(near(moved.x, 1.0, 1e-9));
    expect(near(moved.y, 4.0, 1e-9));
    expect(ufbx_coordinate_axes_valid(ufbx_axes_right_handed_y_up));
    expect(eq(ufbx_source_version, macros::UFBX_HEADER_VERSION));
}};

UTest errors{"input that is no scene is an error with a description", tag{"ufbx"}, [] {
    const std::string junk = "Objects: {{{ not an fbx file";
    ufbx_load_opts opts = {};
    opts.file_format = UFBX_FILE_FORMAT_FBX;
    ufbx_error error;
    ufbx_scene* scene = ufbx_load_memory(junk.data(), junk.size(), &opts, &error);
    expect(scene == nullptr);
    expect(error.type != UFBX_ERROR_NONE);
    expect(gt(error.description.length, std::size_t{0}));
    ufbx_free_scene(scene);
}};
