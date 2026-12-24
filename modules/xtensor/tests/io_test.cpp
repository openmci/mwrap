// CSV and NPY, through memory streams and a file.
import std;
import mcpplibs.mwrap.xtensor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest csv{"a table goes to CSV and back", tag{"api"}, [] {
    const xt::xarray<int> table{{1, 2}, {3, 4}};
    std::stringstream text;
    xt::dump_csv(text, table);
    const xt::xtensor<int, 2> back = xt::load_csv<int>(text);
    expect(xt::all(xt::equal(back, table)));
}};

UTest npy{"an array goes to an NPY file and back", tag{"api"}, [] {
    const auto path = (std::filesystem::temp_directory_path() / "mwrap-xtensor-io-test.npy").string();
    const xt::xarray<double> data{{1.5, 2.5}, {3.5, 4.5}};
    xt::dump_npy(path, data);
    const xt::xarray<double> back = xt::load_npy<double>(path);
    std::filesystem::remove(std::filesystem::path{path});
    expect(xt::all(xt::equal(back, data)));
}};
