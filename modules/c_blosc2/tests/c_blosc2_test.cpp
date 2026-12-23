// Chunks through every codec, a super-chunk and its frame, metalayers, and an N-dimensional array sliced,
// through the module. Data is made here; nothing is read from disk but what the test writes.
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <string>
#include <vector>

#include <mwrap/c_blosc2/macros.hpp>

import mcpplibs.mwrap.c_blosc2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::c_blosc2::macros;
namespace adapted = mcpplibs::mwrap::c_blosc2;

static_assert(macros::BLOSC2_VERSION_MAJOR == 3 && BLOSC2_MAX_OVERHEAD == 32);

namespace {
struct Library {
    Library() { blosc2_init(); }
    ~Library() { blosc2_destroy(); }
};

std::vector<std::int32_t> ramp(int count) {
    std::vector<std::int32_t> data(count);
    for (int i = 0; i < count; ++i) data[i] = 1000 + i;
    return data;
}

int checked(int size) {
    BLOSC_ERROR(size);
    return 0;
}
}  // namespace

UTest codec_case{"every codec and filter round-trips and shrinks a ramp", tag{"c_blosc2"}, [] {
    static Library library;
    expect(eq(std::string(blosc2_get_version_string()).substr(0, 6), std::string("3.10.1")));
    const std::vector<std::int32_t> data = ramp(100'000);
    const auto bytes = static_cast<std::int32_t>(data.size() * sizeof data[0]);
    const std::string listed = blosc2_list_compressors();
    for (const char* name : {"blosclz", "lz4", "lz4hc", "zlib", "zstd"}) {
        expect(listed.find(name) != std::string::npos) << name;
        for (const int filter : {BLOSC_SHUFFLE, BLOSC_BITSHUFFLE}) {
            blosc2_cparams cparams = adapted::BLOSC2_CPARAMS_DEFAULTS;
            cparams.compcode = static_cast<std::uint8_t>(blosc2_compname_to_compcode(name));
            cparams.typesize = sizeof data[0];
            cparams.clevel = 5;
            cparams.filters[BLOSC2_MAX_FILTERS - 1] = static_cast<std::uint8_t>(filter);
            blosc2_context* compressor = blosc2_create_cctx(cparams);
            blosc2_context* decompressor = blosc2_create_dctx(adapted::BLOSC2_DPARAMS_DEFAULTS);
            expect(fatal(compressor != nullptr && decompressor != nullptr));
            std::vector<std::uint8_t> packed(bytes + BLOSC2_MAX_OVERHEAD);
            const int size = blosc2_compress_ctx(compressor, data.data(), bytes, packed.data(),
                                                 static_cast<std::int32_t>(packed.size()));
            expect(fatal(size > 0));
            expect(size < bytes / 4) << name;
            std::vector<std::int32_t> back(data.size());
            expect(eq(blosc2_decompress_ctx(decompressor, packed.data(), size, back.data(), bytes), bytes));
            expect(back == data) << name;
            blosc2_free_ctx(compressor);
            blosc2_free_ctx(decompressor);
        }
    }
    expect(eq(checked(0), 0));
    expect(eq(checked(BLOSC2_ERROR_DATA), static_cast<int>(BLOSC2_ERROR_DATA)));
    expect(eq(std::string(adapted::print_error(BLOSC2_ERROR_DATA)),
              std::string(blosc2_error_string(BLOSC2_ERROR_DATA))));
}};

UTest frame_case{"a super-chunk keeps its chunks and metalayer through a frame", tag{"c_blosc2"}, [] {
    static Library library;
    blosc2_cparams cparams = adapted::BLOSC2_CPARAMS_DEFAULTS;
    cparams.typesize = sizeof(std::int32_t);
    cparams.compcode = BLOSC_ZSTD;
    cparams.filters[BLOSC2_MAX_FILTERS - 2] = BLOSC_SHUFFLE;
    cparams.filters[BLOSC2_MAX_FILTERS - 1] = BLOSC_FILTER_BYTEDELTA;
    cparams.filters_meta[BLOSC2_MAX_FILTERS - 1] = sizeof(std::int32_t);
    blosc2_dparams dparams = adapted::BLOSC2_DPARAMS_DEFAULTS;
    blosc2_storage storage = adapted::BLOSC2_STORAGE_DEFAULTS;
    storage.contiguous = true;
    storage.cparams = &cparams;
    storage.dparams = &dparams;
    blosc2_schunk* schunk = blosc2_schunk_new(&storage);
    expect(fatal(schunk != nullptr));
    std::uint8_t note[] = {'m', 'w', 'r', 'a', 'p'};
    expect(blosc2_meta_add(schunk, "note", note, sizeof note) >= 0);
    expect(adapted::blosc2_meta_exists(schunk, "note") >= 0);
    const std::vector<std::int32_t> data = ramp(20'000);
    const auto bytes = static_cast<std::int32_t>(data.size() * sizeof data[0]);
    for (int i = 0; i < 4; ++i)
        expect(eq(blosc2_schunk_append_buffer(schunk, data.data(), bytes), std::int64_t{i + 1}));

    std::uint8_t* frame = nullptr;
    bool owned = false;
    const std::int64_t length = blosc2_schunk_to_buffer(schunk, &frame, &owned);
    expect(fatal(length > 0));
    expect(length < 4 * bytes);
    blosc2_schunk* copy = blosc2_schunk_from_buffer(frame, length, true);
    expect(fatal(copy != nullptr));
    expect(eq(copy->nchunks, std::int64_t{4}));
    std::vector<std::int32_t> back(data.size());
    expect(eq(blosc2_schunk_decompress_chunk(copy, 3, back.data(), bytes), bytes));
    expect(back == data);
    std::uint8_t* content = nullptr;
    std::int32_t content_length = 0;
    expect(adapted::blosc2_meta_get(copy, "note", &content, &content_length) >= 0);
    expect(fatal(eq(content_length, std::int32_t{5})));
    expect(eq(std::memcmp(content, note, sizeof note), 0));
    free(content);
    blosc2_schunk_free(copy);
    if (owned) free(frame);
    blosc2_schunk_free(schunk);
}};

UTest array_case{"a two-dimensional array is written to a file and sliced", tag{"c_blosc2"}, [] {
    static Library library;
    const auto path = std::filesystem::temp_directory_path() / "mwrap-c_blosc2-test.b2nd";
    const std::string file = path.string();
    blosc2_remove_urlpath(file.c_str());

    blosc2_cparams cparams = adapted::BLOSC2_CPARAMS_DEFAULTS;
    cparams.typesize = sizeof(std::int32_t);
    cparams.compcode = BLOSC_LZ4;
    blosc2_storage storage = adapted::BLOSC2_STORAGE_DEFAULTS;
    storage.cparams = &cparams;
    storage.contiguous = true;
    std::string url = file;
    storage.urlpath = url.data();
    const std::int64_t shape[] = {40, 50};
    const std::int32_t chunkshape[] = {16, 20}, blockshape[] = {8, 10};
    b2nd_context_t* context = b2nd_create_ctx(&storage, 2, shape, chunkshape, blockshape, "<i4",
                                              macros::DTYPE_NUMPY_FORMAT, nullptr, 0);
    expect(fatal(context != nullptr));
    const std::vector<std::int32_t> data = ramp(40 * 50);
    const auto bytes = static_cast<std::int64_t>(data.size() * sizeof data[0]);
    b2nd_array_t* array = nullptr;
    expect(fatal(eq(b2nd_from_cbuffer(context, &array, data.data(), bytes), 0)));
    expect(eq(b2nd_free(array), 0));

    b2nd_array_t* opened = nullptr;
    expect(fatal(eq(b2nd_open(file.c_str(), &opened), 0)));
    expect(eq(opened->ndim, std::int8_t{2}));
    const std::int64_t start[] = {10, 5}, stop[] = {13, 9}, buffershape[] = {3, 4};
    std::int32_t slice[12]{};
    expect(eq(b2nd_get_slice_cbuffer(opened, start, stop, slice, buffershape, sizeof slice), 0));
    expect(eq(slice[0], data[10 * 50 + 5]));
    expect(eq(slice[11], data[12 * 50 + 8]));

    std::uint8_t* meta = nullptr;
    std::int32_t meta_length = 0;
    expect(fatal(adapted::blosc2_meta_get(opened->sc, "b2nd", &meta, &meta_length) >= 0));
    std::int8_t ndim = 0, format = -1;
    std::int64_t read_shape[macros::B2ND_MAX_DIM]{};
    std::int32_t read_chunks[macros::B2ND_MAX_DIM]{}, read_blocks[macros::B2ND_MAX_DIM]{};
    char* dtype = nullptr;
    expect(adapted::b2nd_deserialize_meta_inline(meta, meta_length, &ndim, read_shape, read_chunks, read_blocks,
                                                 &dtype, &format) >= 0);
    expect(ndim == 2 && read_shape[1] == 50 && read_chunks[0] == 16);
    expect(fatal(dtype != nullptr));
    expect(eq(std::string(dtype), std::string("<i4")));
    free(dtype);
    free(meta);
    expect(eq(b2nd_free(opened), 0));
    expect(eq(b2nd_free_ctx(context), 0));
    blosc2_remove_urlpath(file.c_str());
}};
