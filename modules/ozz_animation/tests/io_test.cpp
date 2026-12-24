// Archives: the library's runtime objects and a type of the program's own go to memory and come back. The
// registration macros of <mwrap/ozz_animation/macros.hpp> come before the first import.
#include <mwrap/ozz_animation/macros.hpp>

import std;
import mcpplibs.mwrap.ozz_animation;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace animation = ozz::animation;
namespace offline = ozz::animation::offline;

struct Settings {
    float speed = 0.f;
    std::int32_t loops = 0;
    void Save(ozz::io::OArchive& archive) const {
        archive << speed;
        archive << loops;
    }
    void Load(ozz::io::IArchive& archive, std::uint32_t) {
        archive >> speed;
        archive >> loops;
    }
};

namespace ozz::io {
OZZ_IO_TYPE_VERSION(1, Settings)
OZZ_IO_TYPE_TAG("test-settings", Settings)
}  // namespace ozz::io

UTest archives{"a skeleton and a program's type round-trip", tag{"io"}, [] {
    offline::RawSkeleton raw;
    raw.roots.resize(1);
    raw.roots[0].name = "only";
    raw.roots[0].transform = ozz::math::Transform::identity();
    const auto built = offline::SkeletonBuilder()(raw);
    expect(fatal(built != nullptr));

    ozz::io::MemoryStream stream;
    {
        ozz::io::OArchive out(&stream);
        out << *built;
        out << Settings{1.5f, 3};
    }
    expect(gt(stream.Size(), std::size_t{0}));
    stream.Seek(0, ozz::io::Stream::kSet);
    ozz::io::IArchive in(&stream);
    expect(in.TestTag<animation::Skeleton>());
    animation::Skeleton loaded;
    in >> loaded;
    expect(eq(loaded.num_joints(), 1));
    expect(eq(std::string_view(loaded.joint_names()[0]), std::string_view("only")));
    expect(in.TestTag<Settings>());
    Settings settings;
    in >> settings;
    expect(eq(settings.speed, 1.5f));
    expect(eq(settings.loops, std::int32_t{3}));
}};
