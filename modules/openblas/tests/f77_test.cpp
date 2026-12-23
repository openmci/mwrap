// The Fortran interface: pointers for every argument, column-major matrices.
import mcpplibs.mwrap.openblas.f77;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest fortran{"ddot_ and dgemm_", tag{"openblas"}, [] {
    blasint n = 3, one = 1;
    double x[3] = {1, 2, 3}, y[3] = {4, 5, 6};
    expect(eq(ddot_(&n, x, &one, y, &one), 32.0));
    char no = 'N';
    blasint two = 2;
    double a[4] = {1, 3, 2, 4};  // [1 2; 3 4]
    double identity[4] = {1, 0, 0, 1};
    double c[4] = {0, 0, 0, 0};
    double alpha = 1.0, beta = 0.0;
    dgemm_(&no, &no, &two, &two, &two, &alpha, a, &two, identity, &two, &beta, c, &two);
    for (int i = 0; i < 4; ++i) expect(eq(c[i], a[i]));
}};
