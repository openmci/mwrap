// Noise from an importer: the values are a function of the seed and the position, Perlin noise is zero on
// its lattice, every type stays within -1 ... 1, fractals and domain warp change what they should, and
// the templates take float and double.
import std;
import mcpplibs.mwrap.fastnoiselite;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
constexpr FastNoiseLite::NoiseType types[] = {
    FastNoiseLite::NoiseType_OpenSimplex2, FastNoiseLite::NoiseType_OpenSimplex2S,
    FastNoiseLite::NoiseType_Cellular,     FastNoiseLite::NoiseType_Perlin,
    FastNoiseLite::NoiseType_ValueCubic,   FastNoiseLite::NoiseType_Value,
};

std::vector<float> line(const FastNoiseLite& noise) {
    std::vector<float> values;
    for (int i = 0; i < 64; ++i) values.push_back(noise.GetNoise(i * 7.3f, i * 1.9f));
    return values;
}
}  // namespace

UTest seeds{"the same seed gives the same noise, another seed other noise", tag{"api"}, [] {
    for (const auto type : types) {
        FastNoiseLite a(42), b(42), c(43);
        a.SetNoiseType(type);
        b.SetNoiseType(type);
        c.SetNoiseType(type);
        expect(line(a) == line(b)) << "type" << static_cast<int>(type);
        expect(line(a) != line(c)) << "type" << static_cast<int>(type);
        b.SetSeed(43);
        expect(line(b) == line(c));
    }
}};

UTest lattice{"Perlin noise is zero on the points of its lattice", tag{"api"}, [] {
    FastNoiseLite noise;
    noise.SetNoiseType(FastNoiseLite::NoiseType_Perlin);
    noise.SetFrequency(1.0f);
    for (int x = -3; x <= 3; ++x)
        for (int y = -3; y <= 3; ++y) {
            expect(eq(noise.GetNoise(float(x), float(y)), 0.0f));
            expect(eq(noise.GetNoise(double(x), double(y), 2.0), 0.0f));
        }
    expect(noise.GetNoise(0.5f, 0.25f) != 0.0f);
}};

UTest bounds{"every type, with and without fractals, stays within -1 to 1 in 2D and 3D", tag{"api"}, [] {
    for (const auto type : types)
        for (const auto fractal : {FastNoiseLite::FractalType_None, FastNoiseLite::FractalType_FBm,
                                   FastNoiseLite::FractalType_Ridged, FastNoiseLite::FractalType_PingPong}) {
            FastNoiseLite noise;
            noise.SetNoiseType(type);
            noise.SetFractalType(fractal);
            noise.SetFractalOctaves(4);
            noise.SetFractalGain(0.6f);
            noise.SetFractalLacunarity(2.1f);
            noise.SetFrequency(0.11f);
            float low = 0, high = 0;
            for (int i = 0; i < 2000; ++i) {
                const float flat = noise.GetNoise(i * 0.77f, i * 0.31f);
                const float deep = noise.GetNoise(i * 0.77, i * 0.31, i * 0.13);
                low = std::min({low, flat, deep});
                high = std::max({high, flat, deep});
            }
            expect(ge(low, -1.001f) and le(high, 1.001f)) << "type" << static_cast<int>(type);
            expect(gt(high - low, 0.3f)) << "type" << static_cast<int>(type);
        }
}};

UTest cellular{"cellular noise: the distance functions and return types differ", tag{"api"}, [] {
    FastNoiseLite noise;
    noise.SetNoiseType(FastNoiseLite::NoiseType_Cellular);
    noise.SetFrequency(0.1f);
    noise.SetCellularReturnType(FastNoiseLite::CellularReturnType_Distance);
    noise.SetCellularDistanceFunction(FastNoiseLite::CellularDistanceFunction_Euclidean);
    const auto euclidean = line(noise);
    noise.SetCellularDistanceFunction(FastNoiseLite::CellularDistanceFunction_Manhattan);
    expect(line(noise) != euclidean);
    noise.SetCellularReturnType(FastNoiseLite::CellularReturnType_CellValue);
    const auto cells = line(noise);
    expect(cells != euclidean);
    noise.SetCellularJitter(0.0f);
    expect(line(noise) != cells);
}};

UTest warp{"domain warp moves a position by at most about its amplitude", tag{"api"}, [] {
    FastNoiseLite noise;
    noise.SetDomainWarpType(FastNoiseLite::DomainWarpType_BasicGrid);
    noise.SetDomainWarpAmp(5.0f);
    noise.SetFrequency(0.05f);
    float x = 13.0f, y = 21.0f;
    noise.DomainWarp(x, y);
    expect(x != 13.0f || y != 21.0f);
    expect(lt(std::abs(x - 13.0f), 10.0f) and lt(std::abs(y - 21.0f), 10.0f));
    double a = 1.0, b = 2.0, c = 3.0;
    noise.SetRotationType3D(FastNoiseLite::RotationType3D_ImproveXZPlanes);
    noise.SetFractalType(FastNoiseLite::FractalType_DomainWarpProgressive);
    noise.DomainWarp(a, b, c);
    expect(a != 1.0 || b != 2.0 || c != 3.0);
}};
