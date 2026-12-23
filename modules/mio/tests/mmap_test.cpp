// Mappings of files this test writes itself, through the module.
import std;
import mcpplibs.mwrap.mio;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace fs = std::filesystem;

namespace {
// A file of its own for each case, removed when the case ends.
struct Scratch {
    fs::path path;
    Scratch(std::string_view name, std::string_view content)
        : path(fs::temp_directory_path() / std::format("mwrap-mio-{}-{}", name,
                                                       std::chrono::steady_clock::now().time_since_epoch().count())) {
        std::ofstream(path, std::ios::binary) << content;
    }
    ~Scratch() {
        std::error_code ignored;
        fs::remove(path, ignored);
    }
    std::string name() const { return path.string(); }
    std::string read() const {
        std::ifstream in(path, std::ios::binary);
        return {std::istreambuf_iterator<char>(in), {}};
    }
};
}  // namespace

UTest read_mapping{"a read-only mapping has the file's bytes", tag{"mio"}, [] {
    const Scratch file("read", "hello, mapped world");
    std::error_code error;
    const mio::mmap_source map = mio::make_mmap_source(file.name(), 0, mio::map_entire_file, error);
    expect(fatal(!error)) << error.message();
    expect(map.is_open() && map.is_mapped());
    expect(map.file_handle() != mio::invalid_handle);
    expect(eq(map.size(), 19u));
    expect(eq(std::string_view(map.data(), map.size()), "hello, mapped world"));
    expect(eq(std::string(map.begin(), map.end()), "hello, mapped world"));
    expect(eq(std::string(map.rbegin(), map.rend()), "dlrow deppam ,olleh"));
    expect(eq(map[7], 'm'));
    expect(map == map);
    expect(!(map != map) && !(map < map) && map <= map && !(map > map) && map >= map);
}};

UTest offset_mapping{"a mapping from an offset that is not page aligned", tag{"mio"}, [] {
    const std::size_t page = mio::page_size();
    expect(fatal(ge(page, 4096u)));
    expect(eq(mio::make_offset_page_aligned(page + 5), page));
    std::string content(page + 64, 'a');
    content.replace(page + 3, 6, "needle");
    const Scratch file("offset", content);
    std::error_code error;
    mio::ummap_source map;
    map.map(file.name(), page + 3, 6, error);
    expect(fatal(!error)) << error.message();
    expect(eq(map.size(), 6u));
    expect(eq(map.mapping_offset(), 3u));
    expect(eq(std::string(map.begin(), map.end()), "needle"));
    map.unmap();
    expect(!map.is_open());
}};

UTest write_mapping{"writes through a mapping reach the file", tag{"mio"}, [] {
    const Scratch file("write", "0123456789");
    std::error_code error;
    {
        mio::mmap_sink map = mio::make_mmap_sink(file.name(), error);
        expect(fatal(!error)) << error.message();
        std::ranges::fill_n(map.begin(), 4, '#');
        map[9] = '!';
        map.sync(error);
        expect(!error) << error.message();
        mio::mmap_sink moved = std::move(map);
        expect(!map.is_open());
        expect(moved.is_open());
    }
    expect(eq(file.read(), "####45678!"));
}};

UTest shared_mapping{"a shared mapping stays while a copy of it does", tag{"mio"}, [] {
    const Scratch file("shared", "shared bytes");
    mio::shared_mmap_source second;
    expect(!second.is_open());
    expect(second.file_handle() == mio::invalid_handle);
    {
        const mio::shared_mmap_source first(file.name());
        second = first;
        expect(second == first);
    }
    expect(fatal(second.is_open()));
    expect(eq(std::string(second.cbegin(), second.cend()), "shared bytes"));
}};

UTest errors{"what cannot be mapped is an error code, or an exception from the constructor", tag{"mio"}, [] {
    const Scratch file("errors", "short");
    std::error_code error;
    mio::mmap_source map;
    map.map(file.name() + ".missing", error);
    expect(error == std::errc::no_such_file_or_directory) << error.message();
    expect(!map.is_open());
    map.map(file.name(), 0, 100, error);
    expect(error == std::errc::invalid_argument) << error.message();
    map.map(std::string{}, error);
    expect(error == std::errc::invalid_argument) << error.message();
    expect(throws<std::system_error>([&] { mio::mmap_source gone(file.name() + ".missing"); }));
}};
