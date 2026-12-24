// Scaling, rotating, mirroring and comparing planes: exact results.
import std;
import mcpplibs.mwrap.libyuv;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

const std::vector<std::uint8_t> plane{1, 2, 3, 4,
                                      5, 6, 7, 8};

}  // namespace

UTest rotate{"a plane rotated by 90 degrees", tag{"api"}, [] {
    std::vector<std::uint8_t> out(8);
    libyuv::RotatePlane(plane.data(), 4, out.data(), 2, 4, 2, libyuv::kRotate90);
    expect(eq(out, std::vector<std::uint8_t>{5, 1, 6, 2, 7, 3, 8, 4}));
}};

UTest mirror{"a plane mirrored", tag{"api"}, [] {
    std::vector<std::uint8_t> out(8);
    libyuv::MirrorPlane(plane.data(), 4, out.data(), 4, 4, 2);
    expect(eq(out, std::vector<std::uint8_t>{4, 3, 2, 1, 8, 7, 6, 5}));
}};

UTest scale{"a box filter averages four pixels into one", tag{"api"}, [] {
    const std::vector<std::uint8_t> big{10, 20, 100, 100,
                                        30, 40, 100, 100};
    std::vector<std::uint8_t> small(2);
    libyuv::ScalePlane(big.data(), 4, 4, 2, small.data(), 2, 2, 1, libyuv::kFilterBox);
    expect(eq(small, std::vector<std::uint8_t>{25, 100}));
}};

UTest compare{"square error, PSNR and a hash", tag{"api"}, [] {
    std::vector<std::uint8_t> other = plane;
    other[0] = 4;
    expect(eq(libyuv::ComputeSumSquareError(plane.data(), other.data(), 8), std::uint64_t{9}));
    expect(eq(libyuv::CalcFramePsnr(plane.data(), 4, plane.data(), 4, 4, 2),
              static_cast<double>(mcpplibs::mwrap::libyuv::kMaxPsnr)));
    expect(eq(libyuv::HashDjb2(reinterpret_cast<const std::uint8_t*>("abc"), 3, 5381), 193485963u));
}};

UTest cpu{"the CPU flags", tag{"api"}, [] {
    namespace own = mcpplibs::mwrap::libyuv;
    expect(own::TestCpuFlag(own::kCpuHasX86) != 0 or own::TestCpuFlag(own::kCpuHasARM) != 0 or
           own::TestCpuFlag(own::kCpuInitialized) != 0);
    // with the SIMD flags off the plain C row functions give the same result
    own::SetCpuFlags(own::kCpuInitialized);
    expect(eq(own::TestCpuFlag(own::kCpuHasX86), 0));
    std::vector<std::uint8_t> out(8);
    libyuv::MirrorPlane(plane.data(), 4, out.data(), 4, 4, 2);
    expect(eq(out, std::vector<std::uint8_t>{4, 3, 2, 1, 8, 7, 6, 5}));
    libyuv::MaskCpuFlags(-1);
}};
