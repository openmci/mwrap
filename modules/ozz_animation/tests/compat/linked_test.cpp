// compat.ozz-animation through its headers: the library is linked and called.
#include <ozz/animation/offline/raw_skeleton.h>
#include <ozz/animation/offline/skeleton_builder.h>
#include <ozz/animation/runtime/skeleton.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    ozz::animation::offline::RawSkeleton raw;
    raw.roots.resize(1);
    raw.roots[0].transform = ozz::math::Transform::identity();
    const auto built = ozz::animation::offline::SkeletonBuilder()(raw);
    expect(fatal(built != nullptr));
    expect(eq(built->num_joints(), 1));
}};
