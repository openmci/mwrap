// CBLAS on small vectors and matrices with results worked out by hand.
#include <cmath>
#include <string_view>

import mcpplibs.mwrap.openblas;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::openblas::macros;

static_assert(macros::openblas_complex_float_real(macros::openblas_make_complex_float(1.5f, 2.5f)) == 1.5f);

UTest level1{"dot products, norms, axpy and the largest element", tag{"openblas"}, [] {
    const double x[3] = {1, 2, 3}, y[3] = {4, -5, 6};
    expect(eq(cblas_ddot(3, x, 1, y, 1), 12.0));
    expect(near(cblas_dnrm2(3, x, 1), std::sqrt(14.0), 1e-12));
    expect(eq(cblas_dasum(3, y, 1), 15.0));
    expect(eq(cblas_idamax(3, y, 1), macros::CBLAS_INDEX{2}));
    double z[3] = {1, 1, 1};
    cblas_daxpy(3, 2.0, x, 1, z, 1);
    expect(eq(z[0], 3.0));
    expect(eq(z[1], 5.0));
    expect(eq(z[2], 7.0));
    const float a[2] = {1.5f, 2}, b[2] = {2, 3};
    expect(eq(cblas_sdot(2, a, 1, b, 1), 9.0f));
}};

UTest level2{"a matrix times a vector, in both storage orders", tag{"openblas"}, [] {
    const double row_major[6] = {1, 2, 3,
                                 4, 5, 6};
    const double x[3] = {1, 0, -1};
    double y[2] = {0, 0};
    cblas_dgemv(CblasRowMajor, CblasNoTrans, 2, 3, 1.0, row_major, 3, x, 1, 0.0, y, 1);
    expect(eq(y[0], -2.0));
    expect(eq(y[1], -2.0));
    double t[3] = {0, 0, 0};
    const double ones[2] = {1, 1};
    cblas_dgemv(CblasRowMajor, CblasTrans, 2, 3, 1.0, row_major, 3, ones, 1, 0.0, t, 1);
    expect(eq(t[0], 5.0));
    expect(eq(t[1], 7.0));
    expect(eq(t[2], 9.0));
}};

UTest level3{"a matrix product", tag{"openblas"}, [] {
    const double a[6] = {1, 2, 3,
                         4, 5, 6};
    const double b[6] = {7, 8,
                         9, 10,
                         11, 12};
    double c[4] = {0, 0, 0, 0};
    cblas_dgemm(CblasRowMajor, CblasNoTrans, CblasNoTrans, 2, 2, 3, 1.0, a, 3, b, 2, 0.0, c, 2);
    expect(eq(c[0], 58.0));
    expect(eq(c[1], 64.0));
    expect(eq(c[2], 139.0));
    expect(eq(c[3], 154.0));
}};

UTest complex{"a complex dot product", tag{"openblas"}, [] {
    const float x[2] = {1, 2}, y[2] = {3, 4};  // (1+2i)(3+4i) = -5+10i
    openblas_complex_float result = macros::openblas_make_complex_float(0, 0);
    cblas_cdotu_sub(1, x, 1, y, 1, &result);
    expect(eq(macros::openblas_complex_float_real(result), -5.0f));
    expect(eq(macros::openblas_complex_float_imag(result), 10.0f));
}};

UTest configuration{"the library names itself", tag{"openblas"}, [] {
    expect(std::string_view{openblas_get_config()}.contains("OpenBLAS"));
    expect(ge(openblas_get_num_threads(), 1));
    expect(ge(openblas_get_num_procs(), 1));
    expect(std::string_view{macros::OPENBLAS_VERSION}.contains("0.3.33"));
}};
