// compat.nlopt by itself, through its headers: what the descriptor builds, linked and called.
#include <math.h>

#include <nlopt.h>
#include <nlopt.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static double parabola(unsigned, const double* x, double* grad, void*) {
    if (grad) grad[0] = 2 * (x[0] - 3);
    return (x[0] - 3) * (x[0] - 3);
}

UTest compat_nlopt{"a bound holds the minimum back; C and C++ interfaces", tag{"compat"}, [] {
    nlopt_opt opt = nlopt_create(NLOPT_LD_LBFGS, 1);
    const double upper[1] = {1};
    nlopt_set_upper_bounds(opt, upper);
    nlopt_set_min_objective(opt, parabola, nullptr);
    nlopt_set_xtol_rel(opt, 1e-10);
    double x[1] = {0}, value = 0;
    expect(nlopt_optimize(opt, x, &value) > 0);
    expect(fabs(x[0] - 1) < 1e-6 && fabs(value - 4) < 1e-5);
    nlopt_destroy(opt);

    nlopt::opt search(nlopt::GD_STOGO, 1);
    search.set_lower_bounds(-5.0);
    search.set_upper_bounds(5.0);
    search.set_min_objective(parabola, nullptr);
    search.set_maxeval(2000);
    std::vector<double> y{0};
    double best = 0;
    search.optimize(y, best);
    expect(fabs(y[0] - 3) < 1e-3);
}};
