// Arrays of fixed and dynamic rank: construction, broadcasting, views, reducers, filtering, sorting,
// generators and printing.
import std;
import mcpplibs.mwrap.xtensor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(mcpplibs::mwrap::xtensor::macros::XTENSOR_VERSION_MINOR == 28);

UTest broadcasting{"shapes broadcast, expressions are lazy", tag{"api"}, [] {
    const xt::xarray<double> a{{1.0, 2.0, 3.0}, {4.0, 5.0, 6.0}};
    const xt::xarray<double> row{10.0, 20.0, 30.0};
    const auto lazy = a + row * 2.0;
    const xt::xarray<double> sum = lazy;
    expect(eq(sum(0, 0), 21.0) and eq(sum(1, 2), 66.0));
    expect(eq(sum.dimension(), std::size_t{2}));
    expect(eq(sum.shape()[1], std::size_t{3}));
    expect(xt::all(xt::equal(sum - a, xt::xarray<double>{{20.0, 40.0, 60.0}, {20.0, 40.0, 60.0}})));
    expect(xt::allclose(xt::sqrt(a) * xt::sqrt(a), a));
}};

UTest views{"views, ranges, transposition and reshaping", tag{"api"}, [] {
    xt::xtensor<int, 2> m{{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    auto middle = xt::view(m, 1, xt::all());
    expect(eq(middle(0), 4));
    xt::view(m, xt::range(0, 2), 0) = 0;
    expect(eq(m(0, 0), 0) and eq(m(1, 0), 0) and eq(m(2, 0), 7));
    const auto t = xt::transpose(m);
    expect(eq(t(0, 2), 7));
    const auto column = xt::view(m, xt::all(), xt::newaxis(), 1);
    expect(eq(column.dimension(), std::size_t{2}) and eq(column.shape()[1], std::size_t{1}));
    auto flat = xt::arange<int>(0, 6);
    xt::xarray<int> grid = flat;
    grid.reshape({2, 3});
    expect(eq(grid(1, 0), 3));
    using namespace xt::placeholders;
    const xt::xarray<int> head = xt::view(grid, 0, xt::range(_, 2));
    expect(eq(head.size(), std::size_t{2}));
    const xt::xarray<int> eager = xt::sum(grid, {1}, xt::evaluation_strategy::immediate);
    expect(eq(eager(0), 3));
    const auto kept = xt::sum(grid, {0}, xt::keep_dims);
    expect(eq(kept.dimension(), std::size_t{2}));
    const xt::xarray<int> joined = xt::concatenate(xt::xtuple(grid, grid), 0);
    expect(eq(joined.shape()[0], std::size_t{4}));
}};

UTest reducers{"sums, means and extrema over axes", tag{"api"}, [] {
    const xt::xarray<double> a{{1.0, 2.0, 3.0}, {4.0, 5.0, 6.0}};
    expect(eq(xt::sum(a)(), 21.0));
    const xt::xarray<double> columns = xt::sum(a, {0});
    expect(eq(columns(0), 5.0) and eq(columns(2), 9.0));
    expect(eq(xt::mean(a)(), 3.5));
    expect(eq(xt::amax(a)(), 6.0) and eq(xt::amin(a)(), 1.0));
    expect(eq(xt::argmax(a)(), std::size_t{5}));
    expect(near(xt::stddev(a)(), 1.7078, 1e-3));
    const xt::xarray<double> running = xt::cumsum(a);
    expect(eq(running(5), 21.0));
}};

UTest selection{"conditions, filters, sorting and histograms", tag{"api"}, [] {
    xt::xarray<int> a{5, 1, 4, 2, 3};
    const xt::xarray<int> big = xt::where(a > 2, a, 0);
    expect(eq(xt::sum(big)(), 12));
    xt::filtration(a, a > 3) += 10;
    expect(eq(a(0), 15) and eq(a(2), 14));
    const xt::xarray<int> sorted = xt::sort(a);
    expect(eq(sorted(0), 1) and eq(sorted(4), 15));
    const auto unique = xt::unique(xt::xarray<int>{3, 1, 3, 1});
    expect(eq(unique.size(), std::size_t{2}));
    const xt::xarray<double> counts = xt::histogram(xt::xarray<double>{0.0, 0.5, 1.0}, std::size_t{2});
    expect(eq(xt::sum(counts)(), 3.0));
}};

UTest generators{"ranges, fills, identity and random numbers", tag{"api"}, [] {
    const xt::xarray<double> spaced = xt::linspace<double>(0.0, 1.0, 5);
    expect(eq(spaced(2), 0.5));
    const xt::xarray<double> identity = xt::eye<double>(3);
    expect(eq(xt::sum(identity)(), 3.0));
    const xt::xtensor<float, 2> zeros = xt::zeros<float>({2, 2});
    expect(eq(xt::sum(zeros)(), 0.0f));
    xt::random::seed(7);
    const xt::xarray<double> first = xt::random::rand<double>({4});
    xt::random::seed(7);
    const xt::xarray<double> again = xt::random::rand<double>({4});
    expect(xt::all(xt::equal(first, again)));
    expect(xt::all(first >= 0.0) and xt::all(first < 1.0));
}};

UTest containers{"fixed shapes, adapted memory, casts and printing", tag{"api"}, [] {
    xt::xtensor_fixed<double, xt::xshape<2, 2>> fixed{{1.0, 2.0}, {3.0, 4.0}};
    expect(eq(xt::sum(fixed)(), 10.0));
    std::vector<double> memory{1.0, 2.0, 3.0, 4.0};
    auto adapted = xt::adapt(memory, std::vector<std::size_t>{2, 2});
    adapted(1, 1) = 40.0;
    expect(eq(memory[3], 40.0));
    const xt::xarray<int> whole = xt::cast<int>(adapted);
    expect(eq(whole(1, 1), 40));
    std::ostringstream text;
    text << xt::xarray<int>{1, 2, 3};
    expect(eq(text.str(), "{1, 2, 3}"));
}};
