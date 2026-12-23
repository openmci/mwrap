// The header of the macros that stay macros, included beside the import.
#include <mwrap/hdf5/macros.hpp>

import mcpplibs.mwrap.hdf5;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest hdf5_header{"the error-stack guards work beside the module", tag{"hdf5"}, [] {
    hid_t file = 0;
    H5E_BEGIN_TRY {
        file = H5Fopen("no such file.h5", H5F_ACC_RDONLY, H5P_DEFAULT);
    }
    H5E_END_TRY
    expect(file < 0);
    const H5FD_mem_t map[H5FD_MEM_NTYPES] = H5FD_FLMAP_SINGLE;
    expect(map[1] == H5FD_MEM_SUPER);
}};
