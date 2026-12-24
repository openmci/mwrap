// Meshes and point clouds encoded and decoded again.
import std;
import mcpplibs.mwrap.draco;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

using Point = std::array<float, 3>;

// A tetrahedron.
const std::array<Point, 4> corners{{{0, 0, 0}, {1, 0, 0}, {0, 1, 0}, {0, 0, 1}}};
const std::array<std::array<int, 3>, 4> faces{{{0, 2, 1}, {0, 1, 3}, {0, 3, 2}, {1, 2, 3}}};

std::unique_ptr<draco::Mesh> tetrahedron() {
    draco::TriangleSoupMeshBuilder builder;
    builder.Start(4);
    const int position = builder.AddAttribute(draco::GeometryAttribute::POSITION, 3, draco::DT_FLOAT32);
    for (int f = 0; f < 4; ++f) {
        builder.SetAttributeValuesForFace(position, draco::FaceIndex(f), corners[faces[f][0]].data(),
                                          corners[faces[f][1]].data(), corners[faces[f][2]].data());
    }
    return builder.Finalize();
}

std::vector<Point> positions(const draco::PointCloud& cloud) {
    const draco::PointAttribute* attribute = cloud.GetNamedAttribute(draco::GeometryAttribute::POSITION);
    std::vector<Point> out;
    for (std::uint32_t i = 0; i < cloud.num_points(); ++i) {
        Point p{};
        attribute->GetMappedValue(draco::PointIndex(i), p.data());
        out.push_back(p);
    }
    std::ranges::sort(out);
    return out;
}

std::vector<Point> sorted_corners() {
    std::vector<Point> out(corners.begin(), corners.end());
    std::ranges::sort(out);
    return out;
}

}  // namespace

static_assert(mcpplibs::mwrap::draco::kDracoMeshBitstreamVersion == 0x0202);

UTest constants{"the invalid indices", tag{"api"}, [] {
    expect(eq(mcpplibs::mwrap::draco::kInvalidPointIndex.value(), std::numeric_limits<std::uint32_t>::max()));
}};

UTest built{"the builder shares the corners", tag{"api"}, [] {
    const auto mesh = tetrahedron();
    expect(eq(mesh->num_faces(), 4u));
    expect(eq(mesh->num_points(), 4u));
}};

UTest mesh_round_trip{"a mesh encoded with edgebreaker", tag{"api"}, [] {
    const auto mesh = tetrahedron();
    draco::Encoder encoder;
    encoder.SetAttributeQuantization(draco::GeometryAttribute::POSITION, 11);
    encoder.SetEncodingMethod(draco::MESH_EDGEBREAKER_ENCODING);
    draco::EncoderBuffer encoded;
    expect(fatal(encoder.EncodeMeshToBuffer(*mesh, &encoded).ok()));

    draco::DecoderBuffer input;
    input.Init(encoded.data(), encoded.size());
    const auto type = draco::Decoder::GetEncodedGeometryType(&input);
    expect(type.ok() and type.value() == draco::TRIANGULAR_MESH);

    draco::Decoder decoder;
    auto decoded = decoder.DecodeMeshFromBuffer(&input);
    expect(fatal(decoded.ok()));
    const std::unique_ptr<draco::Mesh> out = std::move(decoded).value();
    expect(eq(out->num_faces(), 4u));
    const std::vector<Point> got = positions(*out);
    const std::vector<Point> wanted = sorted_corners();
    expect(fatal(eq(got.size(), wanted.size())));
    for (std::size_t i = 0; i < got.size(); ++i) {
        for (int k = 0; k < 3; ++k) expect(lt(std::abs(got[i][k] - wanted[i][k]), 0.001f));
    }
}};

UTest cloud_round_trip{"a point cloud without quantization is exact", tag{"api"}, [] {
    draco::PointCloudBuilder builder;
    builder.Start(4);
    const int position = builder.AddAttribute(draco::GeometryAttribute::POSITION, 3, draco::DT_FLOAT32);
    for (int i = 0; i < 4; ++i) builder.SetAttributeValueForPoint(position, draco::PointIndex(i), corners[i].data());
    const std::unique_ptr<draco::PointCloud> cloud = builder.Finalize(false);

    draco::Encoder encoder;
    draco::EncoderBuffer encoded;
    expect(fatal(encoder.EncodePointCloudToBuffer(*cloud, &encoded).ok()));

    draco::DecoderBuffer input;
    input.Init(encoded.data(), encoded.size());
    draco::Decoder decoder;
    auto decoded = decoder.DecodePointCloudFromBuffer(&input);
    expect(fatal(decoded.ok()));
    expect(eq(positions(*decoded.value()) == sorted_corners(), true));
}};

UTest bad_input{"bytes that are not draco are refused", tag{"api"}, [] {
    const char bytes[] = "not a draco stream";
    draco::DecoderBuffer input;
    input.Init(bytes, sizeof bytes);
    draco::Decoder decoder;
    const auto decoded = decoder.DecodeMeshFromBuffer(&input);
    expect(not decoded.ok());
    expect(not decoded.status().error_msg_string().empty());
}};
