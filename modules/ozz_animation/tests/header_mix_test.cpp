// A unit that includes <ozz/animation/runtime/skeleton.h> and imports the module: every #include before the first
// import.
#include <ozz/animation/runtime/skeleton.h>

import mcpplibs.mwrap.ozz_animation;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    const ozz::animation::Skeleton empty;
    expect(eq(empty.num_joints(), 0));
    static_assert(ozz::animation::Skeleton::kMaxJoints == 1024);
}};
