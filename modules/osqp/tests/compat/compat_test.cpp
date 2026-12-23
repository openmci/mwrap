// compat.osqp by itself, through its header: what the descriptor builds, linked and called.
// minimize (x - 3)^2 with x <= 1: P = 2, q = -6.
#include <math.h>

#include <osqp.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_osqp{"a bound that holds the minimum back", tag{"compat"}, [] {
    OSQPFloat p_x[1] = {2}, a_x[1] = {1}, q[1] = {-6}, l[1] = {-OSQP_INFTY}, u[1] = {1};
    OSQPInt p_i[1] = {0}, p_p[2] = {0, 1};
    OSQPCscMatrix* P = OSQPCscMatrix_new(1, 1, 1, p_x, p_i, p_p);
    OSQPCscMatrix* A = OSQPCscMatrix_new(1, 1, 1, a_x, p_i, p_p);
    OSQPSettings* settings = OSQPSettings_new();
    settings->verbose = 0;
    settings->polishing = 1;
    OSQPSolver* solver = nullptr;
    expect(osqp_setup(&solver, P, q, A, l, u, 1, 1, settings) == 0);
    osqp_solve(solver);
    expect(solver->info->status_val == OSQP_SOLVED);
    expect(fabs(solver->solution->x[0] - 1.0) < 1e-4);
    osqp_cleanup(solver);
    OSQPSettings_free(settings);
    OSQPCscMatrix_free(P);
    OSQPCscMatrix_free(A);
}};
