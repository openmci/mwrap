// The constants, the version-independent names and the identifiers of mcpplibs.mwrap.hdf5.macros.
#include <string_view>

import mcpplibs.mwrap.hdf5;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::hdf5::macros;

static_assert(macros::H5F_ACC_RDWR == 1u && macros::H5F_ACC_TRUNC == 2u);
static_assert(macros::H5P_DEFAULT == 0 && macros::H5S_UNLIMITED == static_cast<hsize_t>(-1));
static_assert(macros::H5_VERSION_GE(2, 3, 0) && macros::H5_VERSION_LE(2, 3, 0));
static_assert(macros::H5_VERSION_GE(1, 14, 6) && !macros::H5_VERSION_GE(2, 4, 0));
static_assert(macros::H5G_USERTYPE(1) == 9);

UTest hdf5_identifiers{"identifiers are valid before any other call", tag{"hdf5"}, [] {
    const hid_t type = macros::H5T_NATIVE_INT;
    expect(H5Tget_class(type) == H5T_INTEGER);
    expect(H5Tget_size(macros::H5T_IEEE_F64LE) == 8u);
    const hid_t creation = H5Pcreate(macros::H5P_DATASET_CREATE);
    expect(creation >= 0);
    H5Pclose(creation);
    char name[32]{};
    expect(H5Eget_class_name(macros::H5E_ERR_CLS, name, sizeof(name)) > 0);
    expect(std::string_view(name) == "HDF5");
    expect(std::string_view(macros::H5_VERS_INFO) == "HDF5 library version: 2.3.0");
    expect(macros::H5Dcreate == &H5Dcreate2);
    H5O_token_t token = macros::H5O_TOKEN_UNDEF;
    expect(macros::H5O_IS_TOKEN_UNDEF(token));
}};
