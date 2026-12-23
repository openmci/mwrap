// <mwrap/hdf5/macros.hpp> — the macros of HDF5 that cannot be a value or a function: the error-stack guards
// and pushes (they declare, jump or record the caller's line) and the default maps of the multi driver
// (initialiser lists).
// kept: H5E_BEGIN_TRY H5E_END_TRY H5Epush_sim H5Epush_ret H5Epush_goto
// kept: H5FD_FLMAP_DEFAULT H5FD_FLMAP_SINGLE H5FD_FLMAP_DICHOTOMY
#pragma once
#include <hdf5.h>
