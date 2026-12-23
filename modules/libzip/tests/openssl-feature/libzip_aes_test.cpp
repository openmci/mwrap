// WinZip AES entries: with the openssl feature they work on every platform.
#include <string>
#include <vector>

import mcpplibs.mwrap.libzip;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libzip::macros;

UTest zip_aes{"AES-256 entries are written, read and checked", tag{"api"}, [] {
    expect(eq(zip_encryption_method_supported(macros::ZIP_EM_AES_256, 1), 1));
    const std::string data(1000, 'a');
    zip_error_t error;
    zip_error_init(&error);
    zip_source_t* storage = zip_source_buffer_create(nullptr, 0, 0, &error);
    expect(fatal(storage != nullptr));
    zip_source_keep(storage);
    zip_t* archive = zip_open_from_source(storage, macros::ZIP_TRUNCATE, &error);
    expect(fatal(archive != nullptr));
    const zip_int64_t index =
        zip_file_add(archive, "s.txt", zip_source_buffer(archive, data.data(), data.size(), 0), 0);
    expect(fatal(index >= 0));
    expect(eq(zip_file_set_encryption(archive, static_cast<zip_uint64_t>(index), macros::ZIP_EM_AES_256, "key"), 0));
    expect(fatal(eq(zip_close(archive), 0)));

    expect(fatal(eq(zip_source_open(storage), 0)));
    zip_stat_t info;
    zip_source_stat(storage, &info);
    std::vector<unsigned char> bytes(info.size);
    zip_source_read(storage, bytes.data(), bytes.size());
    zip_source_close(storage);
    zip_source_free(storage);

    zip_source_t* source = zip_source_buffer_create(bytes.data(), bytes.size(), 0, &error);
    archive = zip_open_from_source(source, macros::ZIP_RDONLY, &error);
    expect(fatal(archive != nullptr));
    expect(fatal(eq(zip_stat_index(archive, 0, 0, &info), 0)));
    expect(eq(info.encryption_method, macros::ZIP_EM_AES_256));
    zip_file_t* file = zip_fopen_index_encrypted(archive, 0, 0, "key");
    expect(fatal(file != nullptr));
    std::string back(data.size(), '\0');
    expect(eq(zip_fread(file, back.data(), back.size()), static_cast<zip_int64_t>(back.size())));
    zip_fclose(file);
    expect(eq(back, data));
    expect(zip_fopen_index_encrypted(archive, 0, 0, "bad") == nullptr);
    zip_discard(archive);
}};
