#include <zip.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libzip writes an archive to memory", tag{"compat"}, [] {
    expect(eq(std::string_view{zip_libzip_version()}, std::string_view{LIBZIP_VERSION}));
    zip_error_t error;
    zip_error_init(&error);
    zip_source_t* storage = zip_source_buffer_create(nullptr, 0, 0, &error);
    expect(fatal(storage != nullptr));
    zip_source_keep(storage);
    zip_t* archive = zip_open_from_source(storage, ZIP_TRUNCATE, &error);
    expect(fatal(archive != nullptr));
    const char data[] = "hello";
    expect(zip_file_add(archive, "h.txt", zip_source_buffer(archive, data, 5, 0), 0) == 0);
    expect(eq(zip_close(archive), 0));
    zip_stat_t info;
    expect(eq(zip_source_stat(storage, &info), 0));
    expect(info.size > 50u);
    zip_source_free(storage);
}};
