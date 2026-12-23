// The macros of <mwrap/cereal/macros.hpp> with the module: names, a class version, and pointers to polymorphic types.
#include <mwrap/cereal/macros.hpp>

import std;
import mcpplibs.mwrap.cereal;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

struct Shape {
    virtual ~Shape() = default;
    virtual double area() const = 0;
};
struct Square : Shape {
    double side{};
    double area() const override { return side * side; }
    template <class Archive>
    void serialize(Archive& ar) {
        ar(CEREAL_NVP(side));
    }
};
struct Circle : Shape {
    double radius{};
    double area() const override { return 3.0 * radius * radius; }
    template <class Archive>
    void serialize(Archive& ar, const std::uint32_t version) {
        ar(CEREAL_NVP(radius));
        if (version != 3) throw std::runtime_error("version");
    }
};
CEREAL_CLASS_VERSION(Circle, 3)
CEREAL_REGISTER_TYPE(Square)
CEREAL_REGISTER_TYPE_WITH_NAME(Circle, "circle")
CEREAL_REGISTER_POLYMORPHIC_RELATION(Shape, Square)
CEREAL_REGISTER_POLYMORPHIC_RELATION(Shape, Circle)

namespace {
template <class Out, class In>
std::string shapes_round_trip() {
    std::stringstream stream(std::ios::in | std::ios::out | std::ios::binary);
    {
        std::vector<std::unique_ptr<Shape>> shapes;
        auto square = std::make_unique<Square>();
        square->side = 2;
        auto circle = std::make_shared<Circle>();
        circle->radius = 1;
        shapes.push_back(std::move(square));
        const std::shared_ptr<Shape> shared = circle;
        Out out(stream);
        out(CEREAL_NVP(shapes), CEREAL_NVP(shared));
    }
    const std::string written = stream.str();
    std::vector<std::unique_ptr<Shape>> shapes;
    std::shared_ptr<Shape> shared;
    In in(stream);
    in(CEREAL_NVP(shapes), CEREAL_NVP(shared));
    expect(eq(shapes.size(), std::size_t{1}));
    expect(dynamic_cast<Square*>(shapes.at(0).get()) != nullptr);
    expect(eq(shapes.at(0)->area(), 4.0));
    expect(dynamic_cast<Circle*>(shared.get()) != nullptr);
    expect(eq(shared->area(), 3.0));
    return written;
}
}  // namespace

UTest polymorphic{"a base pointer keeps its dynamic type through each archive", tag{"api"}, [] {
    const auto text = shapes_round_trip<cereal::JSONOutputArchive, cereal::JSONInputArchive>();
    expect(text.find("\"circle\"") != std::string::npos);
    expect(text.find("\"Square\"") != std::string::npos);
    expect(text.find("\"radius\"") != std::string::npos);
    expect(text.find("\"cereal_class_version\": 3") != std::string::npos);
    shapes_round_trip<cereal::BinaryOutputArchive, cereal::BinaryInputArchive>();
    shapes_round_trip<cereal::PortableBinaryOutputArchive, cereal::PortableBinaryInputArchive>();
    shapes_round_trip<cereal::XMLOutputArchive, cereal::XMLInputArchive>();
}};
