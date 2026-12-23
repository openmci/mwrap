// compat.qdldl by itself, through its header: an LDL' factorization of [4 1; 1 2] and a solve.
#include <math.h>

#include <qdldl.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_qdldl{"factor and solve", tag{"compat"}, [] {
    const QDLDL_int n = 2, Ap[3] = {0, 1, 3}, Ai[3] = {0, 0, 1};
    const QDLDL_float Ax[3] = {4, 1, 2};
    QDLDL_int work[2], Lnz[2], etree[2], Lp[3], Li[1], iwork[6];
    QDLDL_float Lx[1], D[2], Dinv[2], fwork[2];
    QDLDL_bool bwork[2];
    expect(QDLDL_etree(n, Ap, Ai, work, Lnz, etree) == 1);
    expect(QDLDL_factor(n, Ap, Ai, Ax, Lp, Li, Lx, D, Dinv, Lnz, etree, bwork, iwork, fwork) == 2);
    QDLDL_float x[2] = {5, 3};
    QDLDL_solve(n, Lp, Li, Lx, Dinv, x);
    expect(fabs(x[0] - 1.0) < 1e-12 && fabs(x[1] - 1.0) < 1e-12);
}};
