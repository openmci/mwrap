// compat.hdf5 through its own headers: a chunked, deflated data set written through the low-level interface and read
// back through the high-level one.
#include <hdf5.h>
#include <hdf5_hl.h>

#include <cstddef>
#include <string>
#include <vector>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest hdf5_headers{"a deflated data set round trips", tag{"compat.hdf5"}, [] {
    unsigned major = 0, minor = 0, release = 0;
    expect(H5get_libversion(&major, &minor, &release) >= 0);
    expect(eq(major, 2u));
    expect(eq(minor, 3u));
    expect(H5Zfilter_avail(H5Z_FILTER_DEFLATE) > 0);

    // A file in memory: the core driver, with nothing written to disk.
    const hid_t access = H5Pcreate(H5P_FILE_ACCESS);
    expect(fatal(H5Pset_fapl_core(access, 1 << 16, false) >= 0));
    const hid_t file = H5Fcreate("compat.h5", H5F_ACC_TRUNC, H5P_DEFAULT, access);
    expect(fatal(file >= 0));

    constexpr hsize_t count = 4096;
    std::vector<int> values(count);
    for (std::size_t i = 0; i < count; ++i) values[i] = static_cast<int>(i % 17);
    const hsize_t dims[1] = {count};
    const hsize_t chunk[1] = {512};
    const hid_t space = H5Screate_simple(1, dims, nullptr);
    const hid_t creation = H5Pcreate(H5P_DATASET_CREATE);
    expect(H5Pset_chunk(creation, 1, chunk) >= 0);
    expect(H5Pset_deflate(creation, 6) >= 0);
    const hid_t data = H5Dcreate2(file, "values", H5T_STD_I32LE, space, H5P_DEFAULT, creation, H5P_DEFAULT);
    expect(fatal(data >= 0));
    expect(H5Dwrite(data, H5T_NATIVE_INT, H5S_ALL, H5S_ALL, H5P_DEFAULT, values.data()) >= 0);
    expect(H5Dflush(data) >= 0);
    expect(H5Dget_storage_size(data) < count * sizeof(int) / 4);

    std::vector<double> read(count);
    expect(H5LTread_dataset_double(file, "values", read.data()) >= 0);
    bool same = true;
    for (std::size_t i = 0; i < count; ++i) same = same && read[i] == static_cast<double>(values[i]);
    expect(same);

    H5Dclose(data);
    H5Pclose(creation);
    H5Sclose(space);
    H5Fclose(file);
    H5Pclose(access);
}};
