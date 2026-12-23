// A file written and read back through the module: groups, attributes, a compound type, a filtered data set,
// iteration, the high-level library and the error stack.
#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

import mcpplibs.mwrap.hdf5;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::hdf5::macros;

namespace {
struct sample {
    int id;
    double value;
};

std::string temporary(const char* name) { return (std::filesystem::temp_directory_path() / name).string(); }

herr_t collect(hid_t, const char* name, const H5L_info2_t*, void* names) {
    static_cast<std::vector<std::string>*>(names)->push_back(name);
    return 0;
}
}  // namespace

UTest hdf5_version{"the library is the release of the headers", tag{"hdf5"}, [] {
    unsigned major = 0, minor = 0, release = 0;
    expect(H5get_libversion(&major, &minor, &release) >= 0);
    expect(eq(major, unsigned{H5_VERS_MAJOR}));
    expect(eq(minor, unsigned{H5_VERS_MINOR}));
    expect(H5check() >= 0);
    expect(H5Zfilter_avail(H5Z_FILTER_DEFLATE) > 0);
    expect(H5Zfilter_avail(H5Z_FILTER_SHUFFLE) > 0);
    expect(H5Zfilter_avail(H5Z_FILTER_SZIP) == 0);
    expect(H5Tequal(H5T_NATIVE_INT, H5T_NATIVE_INT32) > 0);
    expect(H5Tget_size(H5T_NATIVE_DOUBLE) == 8u);
}};

UTest hdf5_file{"groups, a compound data set and an attribute survive closing the file", tag{"hdf5"}, [] {
    const std::string path = temporary("mwrap-hdf5-test.h5");
    const std::vector<sample> written{{1, 1.5}, {2, -2.25}, {3, 1e100}};
    {
        const hid_t file = H5Fcreate(path.c_str(), H5F_ACC_TRUNC, H5P_DEFAULT, H5P_DEFAULT);
        expect(fatal(file >= 0));
        const hid_t group = H5Gcreate(file, "/run", H5P_DEFAULT, H5P_DEFAULT, H5P_DEFAULT);
        const hid_t type = H5Tcreate(H5T_COMPOUND, sizeof(sample));
        expect(H5Tinsert(type, "id", offsetof(sample, id), H5T_NATIVE_INT) >= 0);
        expect(H5Tinsert(type, "value", offsetof(sample, value), H5T_NATIVE_DOUBLE) >= 0);
        const hsize_t dims[1] = {written.size()};
        const hid_t space = H5Screate_simple(1, dims, nullptr);
        const hid_t data = H5Dcreate(group, "samples", type, space, H5P_DEFAULT, H5P_DEFAULT, H5P_DEFAULT);
        expect(fatal(data >= 0));
        expect(H5Dwrite(data, type, H5S_ALL, H5S_ALL, H5P_DEFAULT, written.data()) >= 0);
        expect(H5LTset_attribute_string(file, "/run", "operator", "mwrap") >= 0);
        H5Dclose(data);
        H5Sclose(space);
        H5Tclose(type);
        H5Gclose(group);
        expect(H5Fclose(file) >= 0);
    }
    expect(H5Fis_accessible(path.c_str(), H5P_DEFAULT) > 0);
    const hid_t file = H5Fopen(path.c_str(), H5F_ACC_RDONLY, H5P_DEFAULT);
    expect(fatal(file >= 0));
    const hid_t data = H5Dopen(file, "/run/samples", H5P_DEFAULT);
    const hid_t type = H5Dget_type(data);
    expect(H5Tget_class(type) == H5T_COMPOUND);
    expect(eq(H5Tget_nmembers(type), 2));
    const hid_t memory = H5Tget_native_type(type, H5T_DIR_ASCEND);
    std::vector<sample> read(written.size());
    expect(H5Dread(data, memory, H5S_ALL, H5S_ALL, H5P_DEFAULT, read.data()) >= 0);
    for (std::size_t i = 0; i < written.size(); ++i) {
        expect(eq(read[i].id, written[i].id));
        expect(read[i].value == written[i].value);
    }
    char name[16]{};
    expect(H5LTget_attribute_string(file, "/run", "operator", name) >= 0);
    expect(eq(std::string(name), std::string("mwrap")));
    std::vector<std::string> links;
    expect(H5Literate(file, H5_INDEX_NAME, H5_ITER_INC, nullptr, &collect, &links) >= 0);
    expect(fatal(links.size() == 1u));
    expect(eq(links[0], std::string("run")));
    H5Tclose(memory);
    H5Tclose(type);
    H5Dclose(data);
    H5Fclose(file);
    std::filesystem::remove(path);
}};

UTest hdf5_filters{"shuffle, deflate and a checksum shrink and restore a data set", tag{"hdf5"}, [] {
    // The core driver without a backing store: the file lives in memory.
    const hid_t access = H5Pcreate(H5P_FILE_ACCESS);
    expect(H5Pset_fapl_core(access, 1 << 16, false) >= 0);
    const hid_t file = H5Fcreate("in-memory.h5", H5F_ACC_TRUNC, H5P_DEFAULT, access);
    expect(fatal(file >= 0));
    const hsize_t count = 100000, chunk = 4096;
    std::vector<std::int32_t> values(count);
    for (std::size_t i = 0; i < count; ++i) values[i] = static_cast<std::int32_t>(i);
    const hid_t space = H5Screate_simple(1, &count, nullptr);
    const hid_t creation = H5Pcreate(H5P_DATASET_CREATE);
    expect(H5Pset_chunk(creation, 1, &chunk) >= 0);
    expect(H5Pset_shuffle(creation) >= 0);
    expect(H5Pset_deflate(creation, 6) >= 0);
    expect(H5Pset_fletcher32(creation) >= 0);
    const hid_t data = H5Dcreate(file, "ramp", H5T_STD_I32BE, space, H5P_DEFAULT, creation, H5P_DEFAULT);
    expect(fatal(data >= 0));
    expect(H5Dwrite(data, H5T_NATIVE_INT32, H5S_ALL, H5S_ALL, H5P_DEFAULT, values.data()) >= 0);
    expect(H5Dflush(data) >= 0);
    expect(H5Dget_storage_size(data) < count * sizeof(std::int32_t) / 8);
    // Read converted to double: one hyperslab in the middle.
    const hsize_t start = 5000, length = 10;
    expect(H5Sselect_hyperslab(space, H5S_SELECT_SET, &start, nullptr, &length, nullptr) >= 0);
    const hid_t window = H5Screate_simple(1, &length, nullptr);
    std::vector<double> part(length);
    expect(H5Dread(data, H5T_NATIVE_DOUBLE, window, space, H5P_DEFAULT, part.data()) >= 0);
    expect(part.front() == 5000.0 && part.back() == 5009.0);
    H5Sclose(window);
    H5Dclose(data);
    H5Pclose(creation);
    H5Sclose(space);
    H5Fclose(file);
    H5Pclose(access);
}};

UTest hdf5_high_level{"a table and a type written as text", tag{"hdf5"}, [] {
    const hid_t access = H5Pcreate(H5P_FILE_ACCESS);
    expect(H5Pset_fapl_core(access, 1 << 16, false) >= 0);
    const hid_t file = H5Fcreate("table.h5", H5F_ACC_TRUNC, H5P_DEFAULT, access);
    const sample rows[2] = {{7, 0.5}, {8, 0.25}};
    const char* fields[2] = {"id", "value"};
    const std::size_t offsets[2] = {offsetof(sample, id), offsetof(sample, value)};
    const hid_t types[2] = {H5T_NATIVE_INT, H5T_NATIVE_DOUBLE};
    const std::size_t sizes[2] = {sizeof(int), sizeof(double)};
    expect(H5TBmake_table("samples", file, "table", 2, 2, sizeof(sample), fields, offsets, types, 8, nullptr, 0,
                          rows) >= 0);
    hsize_t nfields = 0, nrecords = 0;
    expect(H5TBget_table_info(file, "table", &nfields, &nrecords) >= 0);
    expect(nfields == 2u && nrecords == 2u);
    sample back[2]{};
    expect(H5TBread_table(file, "table", sizeof(sample), offsets, sizes, back) >= 0);
    expect(eq(back[1].id, 8));
    expect(back[1].value == 0.25);
    const hid_t parsed = H5LTtext_to_dtype("H5T_STD_I16BE", H5LT_DDL);
    expect(fatal(parsed >= 0));
    expect(H5Tequal(parsed, H5T_STD_I16BE) > 0);
    H5Tclose(parsed);
    H5Fclose(file);
    H5Pclose(access);
}};

UTest hdf5_errors{"a failure returns a negative value and leaves its reason on the error stack", tag{"hdf5"}, [] {
    H5E_auto_t handler = nullptr;
    void* client = nullptr;
    expect(H5Eget_auto(H5E_DEFAULT, &handler, &client) >= 0);
    expect(H5Eset_auto(H5E_DEFAULT, nullptr, nullptr) >= 0);
    expect(H5Fopen("no such file.h5", H5F_ACC_RDONLY, H5P_DEFAULT) < 0);
    expect(H5Eget_num(H5E_DEFAULT) > 0);
    expect(H5Eclear(H5E_DEFAULT) >= 0);
    expect(H5Eget_num(H5E_DEFAULT) == 0);
    expect(H5Eset_auto(H5E_DEFAULT, handler, client) >= 0);
}};
