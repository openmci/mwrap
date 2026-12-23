# HDF5

[HDF5](https://github.com/HDFGroup/hdf5) 2.3.0, built in: `compat.hdf5` builds the library and its high-level
interface (BSD-3-Clause) and these units make them a module. Upstream record:
[upstreams/hdf5](../../upstreams/hdf5/upstream.toml).

| Feature | Modules |
|---|---|
| `hdf5` | `import mcpplibs.mwrap.hdf5;`: the library and `hdf5_hl.h`, re-exporting `mcpplibs.mwrap.hdf5.macros` |

What HDF5 defines as macros is in `mcpplibs::mwrap::hdf5::macros`, so a program usually writes
`using namespace mcpplibs::mwrap::hdf5::macros;`:

- the constants (`H5F_ACC_TRUNC`, `H5P_DEFAULT`, `H5S_ALL`);
- the names without a version (`H5Dcreate`, `H5Gopen`, `H5Literate`, `H5E_auto_t`);
- the identifiers the library sets at run time (`H5T_NATIVE_INT`, `H5T_IEEE_F64LE`, `H5P_DATASET_CREATE`,
  the error codes): each is an object that converts to `hid_t` and calls `H5open()`, as the macro does.
  Write `hid_t type = H5T_NATIVE_INT;`, not `auto`.

The error-stack guards `H5E_BEGIN_TRY` / `H5E_END_TRY`, `H5Epush_sim` and its two companions, and the
`H5FD_FLMAP_*` initialiser lists stay macros: `#include <mwrap/hdf5/macros.hpp>`.

The build is upstream's default one: serial (no MPI), not thread-safe (one thread at a time calls the
library), the deflate filter through `compat.zlib`, no szip, no S3, HDFS, mirror, direct or subfiling
drivers. Filter plugins are loaded from `HDF5_PLUGIN_PATH` as usual. The command-line tools are not built.

```cpp
import mcpplibs.mwrap.hdf5;
using namespace mcpplibs::mwrap::hdf5::macros;

const hid_t file = H5Fcreate("data.h5", H5F_ACC_TRUNC, H5P_DEFAULT, H5P_DEFAULT);
const hsize_t dims[1] = {3};
const double values[3] = {1.0, 2.0, 3.0};
H5LTmake_dataset_double(file, "values", 1, dims, values);
H5Fclose(file);
```

Tests: [tests/](tests) (`python3 tools/test_module.py hdf5`). Export audit:
[surface.toml](surface.toml).
