// Batches from an importer: loads and stores, operators found by ADL, math against <cmath>, masks,
// shuffles by constants built at compile time, and runtime dispatch.
import std;
import mcpplibs.mwrap.xsimd;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::xsimd::macros;

static_assert(macros::XSIMD_VERSION_MAJOR == 14 && macros::XSIMD_VERSION_MINOR == 3);
static_assert(macros::XSIMD_TARGET_X86 + macros::XSIMD_TARGET_ARM64 == 1);
static_assert(macros::XSIMD_WITH_SSE2 + macros::XSIMD_WITH_NEON64 == 1);

namespace {
using floats = xsimd::batch<float>;
using ints = xsimd::batch<std::int32_t>;
constexpr std::size_t width = floats::size;
static_assert(width >= 4 && ints::size == width);

std::vector<float, xsimd::aligned_allocator<float>> ramp(std::size_t n) {
    std::vector<float, xsimd::aligned_allocator<float>> values(n);
    std::iota(values.begin(), values.end(), 1.0f);
    return values;
}

// The index of each lane of a batch, from the last to the first.
struct Reverse {
    static constexpr std::uint32_t get(unsigned index, unsigned size) { return size - 1 - index; }
};

// A kernel for runtime dispatch: instantiated for each architecture the module has.
struct Sum {
    template <class Arch>
    float operator()(Arch, const float* data, std::size_t n) const {
        using batch = xsimd::batch<float, Arch>;
        batch total(0.0f);
        std::size_t at = 0;
        for (; at + batch::size <= n; at += batch::size) total += batch::load_unaligned(data + at);
        float sum = xsimd::reduce_add(total);
        for (; at < n; ++at) sum += data[at];
        return sum;
    }
};
}  // namespace

UTest arithmetic{"arithmetic on aligned loads, stored back", tag{"xsimd"}, [] {
    const auto in = ramp(width * 4);
    expect(eq(reinterpret_cast<std::uintptr_t>(in.data()) % xsimd::default_arch::alignment(), 0u));
    std::vector<float, xsimd::aligned_allocator<float>> out(in.size());
    for (std::size_t at = 0; at < in.size(); at += width) {
        const floats x = floats::load_aligned(in.data() + at);
        const floats y = x * x - 2.0f * x + floats(1.0f);
        xsimd::store_aligned(out.data() + at, y);
    }
    for (std::size_t i = 0; i < in.size(); ++i) expect(eq(out[i], (in[i] - 1) * (in[i] - 1)));
    const floats x = floats::load_aligned(in.data());
    expect(xsimd::all(x + x == 2.0f * x));
    expect(xsimd::any(x != x + 1.0f) && xsimd::none(x > x));
    expect(eq(xsimd::reduce_add(x), static_cast<float>(width * (width + 1) / 2)));
    expect(eq(xsimd::reduce_max(x), static_cast<float>(width)));
    expect(eq(xsimd::reduce_min(x), 1.0f));
    expect(eq(xsimd::fma(x, x, x).get(1), 6.0f));
    expect(eq(x.get(0), 1.0f));
}};

UTest math{"math functions agree with <cmath> lane by lane", tag{"xsimd"}, [] {
    const auto in = ramp(width);
    const floats x = floats::load_aligned(in.data()) * 0.3f;
    const floats s = xsimd::sin(x), e = xsimd::exp(x), r = xsimd::sqrt(x), l = xsimd::log(x);
    float integral = 0.0f;
    expect(eq(xsimd::modf(2.75f, &integral), 0.75f) and eq(integral, 2.0f));
    for (std::size_t i = 0; i < width; ++i) {
        const float v = x.get(i);
        expect(near(s.get(i), std::sin(v), 1e-6f));
        expect(near(e.get(i), std::exp(v), 1e-4f));
        expect(near(r.get(i), std::sqrt(v), 1e-6f));
        expect(near(l.get(i), std::log(v), 1e-6f));
    }
    expect(near(xsimd::sin(xsimd::constants::pio2<float>()), 1.0f, 1e-6f));
    expect(near(xsimd::reduce_add(xsimd::cos(floats(xsimd::constants::pi<float>()))), -float(width), 1e-5f));
}};

UTest masks{"masks select lanes, casts change the type", tag{"xsimd"}, [] {
    const auto in = ramp(width);
    const floats x = floats::load_aligned(in.data());
    const xsimd::batch_bool<float> small = x <= floats(2.0f);
    const floats picked = xsimd::select(small, x, floats(0.0f));
    expect(eq(xsimd::reduce_add(picked), 3.0f));
    expect(eq(xsimd::count(small), 2u));
    const ints truncated = xsimd::to_int(x * 2.5f);
    expect(eq(truncated.get(0), 2) and eq(truncated.get(1), 5));
    const ints shifted = truncated << 4;
    expect(eq(shifted.get(1), 80));
    const auto back = xsimd::batch_cast<float>(shifted);
    expect(eq(back.get(1), 80.0f));
    std::ostringstream text;
    text << ints(7);
    expect(contains(text.str(), "7"));
}};

UTest constants{"a shuffle by a batch_constant built from a generator", tag{"xsimd"}, [] {
    const auto in = ramp(width);
    const floats x = floats::load_aligned(in.data());
    constexpr auto reverse = xsimd::make_batch_constant<std::uint32_t, Reverse>();
    const floats r = xsimd::swizzle(x, reverse);
    for (std::size_t i = 0; i < width; ++i) expect(eq(r.get(i), static_cast<float>(width - i)));
    constexpr auto iota = xsimd::make_iota_batch_constant<std::int32_t>();
    const ints counted = iota.as_batch();
    expect(eq(xsimd::reduce_add(counted), static_cast<std::int32_t>(width * (width - 1) / 2)));
}};

UTest complex_numbers{"batches of complex numbers", tag{"xsimd"}, [] {
    using complexes = xsimd::batch<std::complex<float>>;
    const complexes z(std::complex<float>(0.0f, 1.0f));
    const complexes square = z * z;
    expect(near(xsimd::reduce_add(square).real(), -float(complexes::size), 1e-6f));
    expect(near(xsimd::abs(square).get(0), 1.0f, 1e-6f));
    expect(xsimd::all(xsimd::real(square) == -1.0f));
}};

UTest dispatch{"a kernel dispatched to the best architecture at run time", tag{"xsimd"}, [] {
    const auto in = ramp(1003);
    auto sum = xsimd::dispatch(Sum{});
    expect(eq(sum(in.data(), in.size()), 1003.0f * 1004.0f / 2.0f));
    expect(xsimd::available_architectures().has(xsimd::default_arch{}));
    static_assert(xsimd::supported_architectures::contains<xsimd::default_arch>());
}};
