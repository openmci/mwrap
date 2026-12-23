// A database built in the test (one tree node, one record), opened and read through the module.
#include <cstdint>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <initializer_list>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libmaxminddb;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libmaxminddb::macros;

static_assert(macros::MMDB_SUCCESS == 0 && macros::MMDB_DATA_TYPE_MAP == 7);

namespace {
// The MaxMind DB file format: a control byte is the type in the top three bits and the size below.
std::string text(std::string_view value) {
    return std::string(1, static_cast<char>(0x40 | value.size())) + std::string(value);
}
std::string bytes(std::initializer_list<int> values) {
    std::string out;
    for (const int value : values) out += static_cast<char>(value);
    return out;
}
std::string map(int entries) { return bytes({0xE0 | entries}); }

// IPv4, one node: addresses that start with a 0 bit have a record, the others none.
std::string database() {
    constexpr int node_count = 1;
    std::string file = bytes({0, 0, node_count + 16, 0, 0, node_count});  // two 24-bit records
    file += std::string(16, '\0');
    file += map(1) + text("country") + map(1) + text("iso_code") + text("SE");  // the data section
    file += bytes({0xAB, 0xCD, 0xEF}) + "MaxMind.com";
    file += map(9);
    file += text("binary_format_major_version") + bytes({0xA1, 2});
    file += text("binary_format_minor_version") + bytes({0xA0});
    file += text("build_epoch") + bytes({0x01, 0x02, 1});
    file += text("database_type") + text("mwrap-test");
    file += text("description") + map(1) + text("en") + text("one record");
    file += text("ip_version") + bytes({0xA1, 4});
    file += text("languages") + bytes({0x01, 0x04}) + text("en");
    file += text("node_count") + bytes({0xC1, node_count});
    file += text("record_size") + bytes({0xA1, 24});
    return file;
}

std::filesystem::path written() {
    const auto path = std::filesystem::temp_directory_path() / "mwrap-libmaxminddb-test.mmdb";
    const std::string content = database();
    std::ofstream(path, std::ios::binary).write(content.data(), static_cast<std::streamsize>(content.size()));
    return path;
}
}  // namespace

UTest mmdb_lookup{"an address is looked up and its value read", tag{"libmaxminddb"}, [] {
    const std::string path = written().string();
    MMDB_s db{};
    expect(fatal(eq(MMDB_open(path.c_str(), macros::MMDB_MODE_MMAP, &db), macros::MMDB_SUCCESS)));
    expect(eq(std::string(db.metadata.database_type), std::string("mwrap-test")));
    expect(eq(db.metadata.node_count, 1u));

    int gai_error = 0, mmdb_error = 0;
    MMDB_lookup_result_s found = MMDB_lookup_string(&db, "1.2.3.4", &gai_error, &mmdb_error);
    expect(fatal(gai_error == 0 && mmdb_error == macros::MMDB_SUCCESS && found.found_entry));

    MMDB_entry_data_s value{};
    expect(eq(MMDB_get_value(&found.entry, &value, "country", "iso_code", nullptr), macros::MMDB_SUCCESS));
    expect(fatal(value.has_data && value.type == macros::MMDB_DATA_TYPE_UTF8_STRING));
    expect(eq(std::string(value.utf8_string, value.data_size), std::string("SE")));

    MMDB_lookup_result_s missing = MMDB_lookup_string(&db, "200.0.0.1", &gai_error, &mmdb_error);
    expect(!missing.found_entry);

    MMDB_entry_data_list_s* list = nullptr;
    expect(eq(MMDB_get_entry_data_list(&found.entry, &list), macros::MMDB_SUCCESS));
    expect(list != nullptr);
    MMDB_free_entry_data_list(list);

    MMDB_close(&db);
    std::filesystem::remove(path);
}};

UTest mmdb_errors{"a file that is no database is an error with a text", tag{"libmaxminddb"}, [] {
    MMDB_s db{};
    const int status = MMDB_open("no such file.mmdb", macros::MMDB_MODE_MMAP, &db);
    expect(eq(status, macros::MMDB_FILE_OPEN_ERROR));
    expect(!std::string(MMDB_strerror(status)).empty());
    expect(!std::string(MMDB_lib_version()).empty());
}};
