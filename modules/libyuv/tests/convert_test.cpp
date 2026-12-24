// Colour conversion with known values (BT.601, limited range), round trips and the packed formats.
import std;
import mcpplibs.mwrap.libyuv;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

constexpr int width = 32;
constexpr int height = 16;

struct I420 {
    std::vector<std::uint8_t> y = std::vector<std::uint8_t>(width * height);
    std::vector<std::uint8_t> u = std::vector<std::uint8_t>(width / 2 * height / 2);
    std::vector<std::uint8_t> v = std::vector<std::uint8_t>(width / 2 * height / 2);
};

// ARGB is B, G, R, A in memory.
std::vector<std::uint8_t> argb(std::uint8_t r, std::uint8_t g, std::uint8_t b) {
    std::vector<std::uint8_t> out;
    for (int i = 0; i < width * height; ++i) out.insert(out.end(), {b, g, r, 255});
    return out;
}

I420 to_i420(const std::vector<std::uint8_t>& image) {
    I420 out;
    libyuv::ARGBToI420(image.data(), width * 4, out.y.data(), width, out.u.data(), width / 2, out.v.data(), width / 2,
                       width, height);
    return out;
}

}  // namespace

UTest white_black{"white and black in BT.601 limited range", tag{"api"}, [] {
    const I420 white = to_i420(argb(255, 255, 255));
    expect(eq(white.y[0], std::uint8_t{235}));
    expect(eq(white.u[0], std::uint8_t{128}));
    expect(eq(white.v[0], std::uint8_t{128}));
    const I420 black = to_i420(argb(0, 0, 0));
    expect(eq(black.y[width * height - 1], std::uint8_t{16}));
    expect(eq(black.u[0], std::uint8_t{128}));
}};

UTest round_trip{"ARGB to I420 and back keeps the colour", tag{"api"}, [] {
    const std::vector<std::uint8_t> image = argb(200, 40, 90);
    const I420 planes = to_i420(image);
    std::vector<std::uint8_t> back(image.size());
    expect(eq(libyuv::I420ToARGB(planes.y.data(), width, planes.u.data(), width / 2, planes.v.data(), width / 2,
                                 back.data(), width * 4, width, height),
              0));
    for (std::size_t i = 0; i < 4; ++i) expect(le(std::abs(int{back[i]} - int{image[i]}), 3)) << i;
}};

UTest nv12{"I420 to NV12 interleaves the chroma planes", tag{"api"}, [] {
    const I420 planes = to_i420(argb(200, 40, 90));
    std::vector<std::uint8_t> y(width * height), uv(width * height / 2);
    libyuv::I420ToNV12(planes.y.data(), width, planes.u.data(), width / 2, planes.v.data(), width / 2, y.data(), width,
                       uv.data(), width, width, height);
    expect(eq(y, planes.y));
    expect(eq(uv[0], planes.u[0]));
    expect(eq(uv[1], planes.v[0]));
}};

UTest swap{"ABGR and ARGB differ by red and blue", tag{"api"}, [] {
    const std::vector<std::uint8_t> image = argb(10, 20, 30);
    std::vector<std::uint8_t> swapped(image.size());
    libyuv::ARGBToABGR(image.data(), width * 4, swapped.data(), width * 4, width, height);
    expect(eq(swapped[0], std::uint8_t{10}));
    expect(eq(swapped[2], std::uint8_t{30}));
}};
