// The dump archives: a flat map and a parallel map written to a file and read back.
import std;
import mcpplibs.mwrap.parallel_hashmap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest round_trip{"phmap_dump and phmap_load through BinaryOutputArchive and BinaryInputArchive", tag{"api"}, [] {
    const auto path = (std::filesystem::temp_directory_path()
                       / ("mwrap-phmap-" + std::to_string(std::random_device{}()) + ".bin")).string();
    phmap::flat_hash_map<int, int> flat;
    phmap::parallel_flat_hash_map<int, int> parallel;
    for (int i = 0; i < 1000; ++i) {
        flat[i] = i * i;
        parallel[i] = -i;
    }
    {
        phmap::BinaryOutputArchive out(path.c_str());
        expect(flat.phmap_dump(out));
        expect(parallel.phmap_dump(out));
    }
    phmap::flat_hash_map<int, int> flat_back;
    phmap::parallel_flat_hash_map<int, int> parallel_back;
    {
        phmap::BinaryInputArchive in(path.c_str());
        expect(flat_back.phmap_load(in));
        expect(parallel_back.phmap_load(in));
    }
    expect(flat_back == flat);
    expect(parallel_back == parallel);
    std::filesystem::remove(path);
}};
