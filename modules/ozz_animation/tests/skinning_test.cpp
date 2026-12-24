// Linear blend skinning: a vertex weighted between two joints.
import std;
import mcpplibs.mwrap.ozz_animation;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace math = ozz::math;

UTest skinning{"a vertex follows its joints", tag{"geometry"}, [] {
    const std::array<math::Float4x4, 2> joints{
        math::Float4x4::identity(),
        math::Float4x4::Translation(math::simd_float4::Load(10.f, 0.f, 0.f, 0.f))};
    const std::array<std::uint16_t, 2> indices{0, 1};
    const std::array<float, 1> weights{0.75f};
    const std::array<float, 3> in{1.f, 2.f, 3.f};
    std::array<float, 3> out{};

    ozz::geometry::SkinningJob job;
    job.vertex_count = 1;
    job.influences_count = 2;
    job.joint_matrices = ozz::span<const math::Float4x4>(joints.data(), joints.size());
    job.joint_indices = ozz::span<const std::uint16_t>(indices.data(), indices.size());
    job.joint_indices_stride = 2 * sizeof(std::uint16_t);
    job.joint_weights = ozz::span<const float>(weights.data(), weights.size());
    job.joint_weights_stride = sizeof(float);
    job.in_positions = ozz::span<const float>(in.data(), in.size());
    job.in_positions_stride = 3 * sizeof(float);
    job.out_positions = ozz::span<float>(out.data(), out.size());
    job.out_positions_stride = 3 * sizeof(float);
    expect(fatal(job.Run()));
    expect(near(out[0], 3.5f, 1e-5f));
    expect(near(out[1], 2.f, 1e-5f));
    expect(near(out[2], 3.f, 1e-5f));
}};
