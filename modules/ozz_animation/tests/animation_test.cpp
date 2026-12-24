// The pipeline a user runs: author a skeleton and an animation offline, build the runtime objects, sample, blend and
// turn the local pose into model matrices.
import std;
import mcpplibs.mwrap.ozz_animation;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace animation = ozz::animation;
namespace offline = ozz::animation::offline;
namespace math = ozz::math;

namespace {
offline::RawSkeleton two_joints() {
    offline::RawSkeleton raw;
    raw.roots.resize(1);
    offline::RawSkeleton::Joint& root = raw.roots[0];
    root.name = "root";
    root.transform = math::Transform::identity();
    root.children.resize(1);
    root.children[0].name = "arm";
    root.children[0].transform = math::Transform::identity();
    root.children[0].transform.translation = math::Float3(0.f, 2.f, 0.f);
    return raw;
}

// One second: the root slides from x = 0 to x = 4; the arm stays 2 above it.
offline::RawAnimation slide() {
    offline::RawAnimation raw;
    raw.duration = 1.f;
    raw.tracks.resize(2);
    raw.tracks[0].translations.push_back({0.f, math::Float3(0.f, 0.f, 0.f)});
    raw.tracks[0].translations.push_back({1.f, math::Float3(4.f, 0.f, 0.f)});
    raw.tracks[1].translations.push_back({0.f, math::Float3(0.f, 2.f, 0.f)});
    return raw;
}
}  // namespace

UTest skeleton{"a skeleton is built and walked", tag{"offline"}, [] {
    const offline::RawSkeleton raw = two_joints();
    expect(raw.Validate());
    expect(eq(raw.num_joints(), 2));
    std::vector<std::string> depth_first;
    offline::IterateJointsDF(raw, [&](const offline::RawSkeleton::Joint& joint, const offline::RawSkeleton::Joint*) {
        depth_first.emplace_back(joint.name.c_str());
    });
    expect(depth_first == std::vector<std::string>{"root", "arm"});

    const ozz::unique_ptr<animation::Skeleton> built = offline::SkeletonBuilder()(raw);
    expect(fatal(built != nullptr));
    expect(eq(built->num_joints(), 2));
    expect(eq(std::string_view(built->joint_names()[1]), std::string_view("arm")));
    expect(eq(static_cast<int>(built->joint_parents()[1]), 0));
    expect(animation::IsLeaf(*built, 1));
    expect(eq(animation::FindJoint(*built, "arm"), 1));
    int visited = 0;
    animation::IterateJointsDF(*built, [&](int, int) { ++visited; });
    expect(eq(visited, 2));
}};

UTest sampling{"sampling, blending and local-to-model", tag{"runtime"}, [] {
    const auto built = offline::SkeletonBuilder()(two_joints());
    const auto clip = offline::AnimationBuilder()(slide());
    expect(fatal(built != nullptr && clip != nullptr));
    expect(eq(clip->num_tracks(), 2));

    animation::SamplingJob::Context context(clip->num_tracks());
    std::vector<math::SoaTransform> locals(static_cast<std::size_t>(built->num_soa_joints()));
    animation::SamplingJob sample;
    sample.animation = clip.get();
    sample.context = &context;
    sample.ratio = 0.5f;
    sample.output = ozz::make_span(locals);
    expect(fatal(sample.Run()));

    std::vector<math::Float4x4> models(static_cast<std::size_t>(built->num_joints()));
    animation::LocalToModelJob to_model;
    to_model.skeleton = built.get();
    to_model.input = ozz::make_span(locals);
    to_model.output = ozz::make_span(models);
    expect(fatal(to_model.Run()));
    expect(near(math::GetX(models[1].cols[3]), 2.f, 0.01f));
    expect(near(math::GetY(models[1].cols[3]), 2.f, 0.01f));

    // Blending the sampled pose with the rest pose at equal weights halves the slide.
    std::vector<math::SoaTransform> blended(locals.size());
    std::array<animation::BlendingJob::Layer, 2> layers{};
    layers[0].weight = 0.5f;
    layers[0].transform = ozz::make_span(locals);
    layers[1].weight = 0.5f;
    layers[1].transform = built->joint_rest_poses();
    animation::BlendingJob blend;
    blend.layers = ozz::span<const animation::BlendingJob::Layer>(layers.data(), layers.size());
    blend.rest_pose = built->joint_rest_poses();
    blend.output = ozz::make_span(blended);
    expect(fatal(blend.Run()));
    to_model.input = ozz::make_span(blended);
    expect(fatal(to_model.Run()));
    expect(near(math::GetX(models[0].cols[3]), 1.f, 0.01f));
}};

UTest maths{"vectors, quaternions, matrices and their global operators", tag{"math"}, [] {
    const math::Quaternion quarter = math::Quaternion::FromAxisAngle(math::Float3::z_axis(), math::kPi_2);
    const math::Float3 turned = math::TransformVector(quarter, math::Float3::x_axis());
    expect(near(turned.y, 1.f, 1e-5f));
    expect(near(turned.x, 0.f, 1e-5f));
    expect(near(90.f * math::kDegreeToRadian, math::kPi_2, 1e-6f));

    const math::Float4x4 identity = math::Float4x4::identity();
    const math::Float4x4 twice = identity * identity + identity;
    expect(near(math::GetX(twice.cols[0]), 2.f, 1e-6f));
    const math::SimdFloat4 point = twice * math::simd_float4::Load(1.f, 2.f, 3.f, 0.f);
    expect(near(math::GetY(point), 4.f, 1e-6f));
}};
