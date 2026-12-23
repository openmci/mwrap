# OpenBLAS

[OpenBLAS](http://www.openmathlib.org/OpenBLAS/) 0.3.33, built in: `compat.openblas` builds it
(BSD-3-Clause), and these units make it a module. Upstream record:
[upstreams/openblas](../../upstreams/openblas/upstream.toml).

| Feature | Modules |
|---|---|
| `openblas` | `import mcpplibs.mwrap.openblas;`: CBLAS (`cblas_ddot`, `cblas_dgemm`, ...), re-exporting `mcpplibs.mwrap.openblas.macros`; `import mcpplibs.mwrap.openblas.f77;`: the Fortran interface (`ddot_`, `dgemm_`, ...) |

Platforms: Linux, macOS and Windows on x86_64. There is no package for Windows on ARM64.

It is the BLAS of the collection: a program has one, and `compat.eigen`'s `use_blas` binds to this same
package. On Linux and macOS it is built from source by the package's install step, which needs `make`, `gcc`,
`awk` and `sed` on the machine and takes a few minutes; the build is single-threaded, with the portable
(`TARGET=GENERIC`) kernels, without LAPACK, bfloat16 and thread affinity. The headers declare those
routines all the same, and a program that calls one does not link. Windows takes upstream's prebuilt x64
library and ships its DLL beside the program.

`openblas_complex_float` and its siblings are what the header makes them for the compiler: C99 complex
numbers with GCC and Clang on glibc, structs of a real and an imaginary part elsewhere. The functions
`openblas_make_complex_float`, `openblas_complex_float_real` and `..._imag` work with both.

```cpp
import mcpplibs.mwrap.openblas;

const double a[4] = {1, 2, 3, 4};
double c[4];
cblas_dgemm(CblasRowMajor, CblasNoTrans, CblasNoTrans, 2, 2, 2, 1.0, a, 2, a, 2, 0.0, c, 2);
```

Tests: [tests/](tests) (`python3 tools/test_module.py openblas`): vector, matrix-vector and matrix-matrix
products through both interfaces. Export audit: [surface.toml](surface.toml).
