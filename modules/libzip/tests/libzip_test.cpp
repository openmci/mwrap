// libzip through the module: archives in memory and in a file, every compression method of the build,
// traditional encryption, a user source and error reporting.
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

#include <mwrap/libzip/macros.hpp>

import mcpplibs.mwrap.libzip;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libzip::macros;

static_assert(macros::LIBZIP_VERSION_MAJOR == 1 && macros::LIBZIP_VERSION_MINOR == 12);
static_assert(macros::ZIP_SOURCE_CHECK_SUPPORTED(macros::ZIP_SOURCE_SUPPORTS_READABLE, ZIP_SOURCE_OPEN));
static_assert(!macros::ZIP_SOURCE_CHECK_SUPPORTED(macros::ZIP_SOURCE_SUPPORTS_READABLE, ZIP_SOURCE_WRITE));

namespace {
std::string text() {
    std::string out;
    for (int i = 0; i < 400; ++i) out += "libzip through a module, line " + std::to_string(i % 7) + "\n";
    return out;
}

// An archive in memory with one entry, `data`, compressed by `method` and encrypted if `password`.
std::vector<unsigned char> pack(const std::string& data, int method, const char* password, int encryption) {
    zip_error_t error;
    zip_error_init(&error);
    zip_source_t* storage = zip_source_buffer_create(nullptr, 0, 0, &error);
    if (!storage) return {};
    zip_source_keep(storage);
    zip_t* archive = zip_open_from_source(storage, macros::ZIP_TRUNCATE, &error);
    if (!archive) return {};
    const zip_int64_t index = zip_file_add(archive, "dir/data.txt",
                                           zip_source_buffer(archive, data.data(), data.size(), 0), 0);
    if (index < 0) return {};
    if (zip_set_file_compression(archive, static_cast<zip_uint64_t>(index), method, 0) != 0) return {};
    if (password &&
        zip_file_set_encryption(archive, static_cast<zip_uint64_t>(index),
                                static_cast<zip_uint16_t>(encryption), password) != 0) {
        zip_discard(archive);
        zip_source_free(storage);
        return {};
    }
    if (zip_close(archive) != 0) return {};
    std::vector<unsigned char> bytes;
    zip_stat_t info;
    if (zip_source_open(storage) == 0 && zip_source_stat(storage, &info) == 0) {
        bytes.resize(info.size);
        zip_source_read(storage, bytes.data(), bytes.size());
        zip_source_close(storage);
    }
    zip_source_free(storage);
    return bytes;
}

// The first entry of an archive in memory; `method` gets its compression method.
std::string unpack(const std::vector<unsigned char>& bytes, const char* password, int* method = nullptr) {
    zip_error_t error;
    zip_error_init(&error);
    zip_source_t* source = zip_source_buffer_create(bytes.data(), bytes.size(), 0, &error);
    zip_t* archive = zip_open_from_source(source, macros::ZIP_RDONLY, &error);
    if (!archive) {
        zip_source_free(source);
        return "not an archive";
    }
    std::string out = "no entry";
    zip_stat_t info;
    zip_stat_init(&info);
    if (zip_stat_index(archive, 0, 0, &info) == 0) {
        if (method) *method = info.comp_method;
        zip_file_t* file = password ? zip_fopen_index_encrypted(archive, 0, 0, password)
                                    : zip_fopen_index(archive, 0, 0);
        out = "cannot open the entry";
        if (file) {
            out.assign(info.size, '\0');
            if (zip_fread(file, out.data(), out.size()) != static_cast<zip_int64_t>(info.size)) out = "short read";
            zip_fclose(file);
        }
    }
    zip_discard(archive);
    return out;
}
}  // namespace

UTest zip_methods{"every compression method of the build round-trips", tag{"api"}, [] {
    const std::string data = text();
    for (const int method : {macros::ZIP_CM_STORE, macros::ZIP_CM_DEFLATE, macros::ZIP_CM_BZIP2,
                             macros::ZIP_CM_XZ, macros::ZIP_CM_ZSTD, macros::ZIP_CM_LZMA}) {
        expect(eq(zip_compression_method_supported(method, 1), 1)) << method;
        const auto bytes = pack(data, method, nullptr, 0);
        expect(fatal(!bytes.empty())) << method;
        int used = -5;
        expect(eq(unpack(bytes, nullptr, &used), data)) << method;
        expect(eq(used, method));
        if (method != macros::ZIP_CM_STORE) expect(lt(bytes.size(), data.size() / 4)) << method;
    }
}};

UTest zip_traditional{"PKWARE encryption round-trips and rejects a wrong password", tag{"api"}, [] {
    const std::string data = text();
    const auto bytes = pack(data, macros::ZIP_CM_DEFLATE, "secret", macros::ZIP_EM_TRAD_PKWARE);
    expect(fatal(!bytes.empty()));
    expect(eq(unpack(bytes, "secret"), data));
    expect(ne(unpack(bytes, "wrong"), data));
    expect(eq(unpack(bytes, nullptr), std::string("cannot open the entry")));
}};

UTest zip_file_on_disk{"an archive in a file is created, changed and listed", tag{"api"}, [] {
    const std::string path = (std::filesystem::temp_directory_path() / "mwrap_libzip_test.zip").string();
    ::remove(path.c_str());
    int code = 0;
    zip_t* archive = zip_open(path.c_str(), macros::ZIP_CREATE | macros::ZIP_EXCL, &code);
    expect(fatal(archive != nullptr)) << code;
    const std::string first = "first", second = "second";
    expect(zip_file_add(archive, "a.txt", zip_source_buffer(archive, first.data(), first.size(), 0), 0) >= 0);
    expect(zip_file_add(archive, "b.txt", zip_source_buffer(archive, second.data(), second.size(), 0), 0) >= 0);
    expect(zip_dir_add(archive, "sub", 0) >= 0);
    expect(fatal(eq(zip_close(archive), 0)));

    archive = zip_open(path.c_str(), 0, &code);
    expect(fatal(archive != nullptr)) << code;
    expect(eq(zip_get_num_entries(archive, 0), 3));
    const zip_int64_t a = zip_name_locate(archive, "A.TXT", macros::ZIP_FL_NOCASE);
    expect(eq(a, 0));
    expect(eq(zip_delete(archive, static_cast<zip_uint64_t>(a)), 0));
    expect(eq(zip_file_rename(archive, 1, "c.txt", 0), 0));
    expect(eq(zip_set_archive_comment(archive, "changed", 7), 0));
    expect(fatal(eq(zip_close(archive), 0)));

    archive = zip_open(path.c_str(), macros::ZIP_RDONLY, &code);
    expect(fatal(archive != nullptr)) << code;
    expect(eq(zip_get_num_entries(archive, 0), 2));
    expect(eq(std::string_view{zip_get_name(archive, 0, 0)}, std::string_view{"c.txt"}));
    int length = 0;
    expect(eq(std::string_view{zip_get_archive_comment(archive, &length, 0)}, std::string_view{"changed"}));
    zip_discard(archive);
    ::remove(path.c_str());
}};

UTest zip_errors{"errors name their cause", tag{"api"}, [] {
    expect(eq(std::string_view{zip_libzip_version()}, std::string_view{"1.12.1"}));
    int code = 0;
    expect(zip_open("no/such/archive.zip", macros::ZIP_RDONLY, &code) == nullptr);
    // ZIP_ER_NOENT; libzip's Windows source says ZIP_ER_READ instead, with the system's error beside it.
    expect(code == macros::ZIP_ER_NOENT || code == macros::ZIP_ER_READ);
    zip_error_t error;
    zip_error_init_with_code(&error, macros::ZIP_ER_NOENT);
    expect(eq(std::string_view{zip_error_strerror(&error)}, std::string_view{"No such file"}));
    zip_error_fini(&error);

    const std::vector<unsigned char> junk(100, 'x');
    expect(eq(unpack(junk, nullptr), std::string("not an archive")));
}};

namespace {
// A source whose data a callback produces; the macro reads the seek arguments it is given.
struct Counter {
    zip_int64_t at = 0;
    zip_error_t error{};
};

zip_int64_t counter(void* user, void* data, zip_uint64_t length, zip_source_cmd_t cmd) {
    auto* state = static_cast<Counter*>(user);
    switch (cmd) {
    case ZIP_SOURCE_OPEN: state->at = 0; return 0;
    case ZIP_SOURCE_READ: {
        zip_int64_t n = 0;
        for (; n < static_cast<zip_int64_t>(length) && state->at < 10; ++n, ++state->at)
            static_cast<char*>(data)[n] = static_cast<char>('0' + state->at);
        return n;
    }
    case ZIP_SOURCE_CLOSE: return 0;
    case ZIP_SOURCE_SEEK: {
        zip_source_args_seek_t* args = ZIP_SOURCE_GET_ARGS(zip_source_args_seek_t, data, length, &state->error);
        if (!args) return -1;
        state->at = args->offset;
        return 0;
    }
    case ZIP_SOURCE_STAT: {
        auto* info = static_cast<zip_stat_t*>(data);
        zip_stat_init(info);
        info->size = 10;
        info->valid |= macros::ZIP_STAT_SIZE;
        return sizeof(*info);
    }
    case ZIP_SOURCE_ERROR: return zip_error_to_data(&state->error, data, length);
    case ZIP_SOURCE_FREE: return 0;
    case ZIP_SOURCE_SUPPORTS: return macros::ZIP_SOURCE_SUPPORTS_SEEKABLE;
    default: zip_error_set(&state->error, macros::ZIP_ER_OPNOTSUPP, 0); return -1;
    }
}
}  // namespace

UTest zip_user_source{"a source written by the program", tag{"api"}, [] {
    Counter state;
    zip_error_init(&state.error);
    zip_error_t error;
    zip_error_init(&error);
    zip_source_t* source = zip_source_function_create(counter, &state, &error);
    expect(fatal(source != nullptr));
    expect(fatal(eq(zip_source_open(source), 0)));
    char buffer[16] = {};
    expect(eq(zip_source_read(source, buffer, sizeof buffer), 10));
    expect(eq(std::string_view{buffer}, std::string_view{"0123456789"}));
    expect(eq(zip_source_seek(source, 4, SEEK_SET), 0));
    expect(eq(zip_source_read(source, buffer, 2), 2));
    expect(eq(std::string_view(buffer, 2), std::string_view{"45"}));
    zip_source_close(source);
    zip_source_free(source);
}};
