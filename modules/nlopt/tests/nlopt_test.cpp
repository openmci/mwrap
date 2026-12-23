// The problem of NLopt's tutorial: minimize sqrt(x1) with x1 >= (2 x0)^3 and x1 >= (1 - x0)^3, whose minimum is
// x = (1/3, 8/27) with value sqrt(8/27).
#include <cmath>
#include <stdexcept>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.nlopt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::nlopt::macros;

static_assert(macros::NLOPT_MINF_MAX_REACHED == NLOPT_STOPVAL_REACHED);
static_assert(int{nlopt::LD_MMA} == int{NLOPT_LD_MMA});

namespace {
bool close_to(double a, double b, double tolerance = 1e-4) { return std::fabs(a - b) < tolerance; }

struct Cubic { double a, b; };
double root(unsigned, const double* x, double* grad, void*) {
    if (grad) {
        grad[0] = 0.0;
        grad[1] = 0.5 / std::sqrt(x[1]);
    }
    return std::sqrt(x[1]);
}
double cubic(unsigned, const double* x, double* grad, void* data) {
    const auto [a, b] = *static_cast<const Cubic*>(data);
    if (grad) {
        grad[0] = 3 * a * (a * x[0] + b) * (a * x[0] + b);
        grad[1] = -1.0;
    }
    return (a * x[0] + b) * (a * x[0] + b) * (a * x[0] + b) - x[1];
}

// Rosenbrock's function: the minimum 0 at (1, 1).
double rosenbrock(const std::vector<double>& x, std::vector<double>& grad, void*) {
    const double u = x[1] - x[0] * x[0], v = 1 - x[0];
    if (!grad.empty()) {
        grad[0] = -400 * u * x[0] - 2 * v;
        grad[1] = 200 * u;
    }
    return 100 * u * u + v * v;
}

// Four wells; the lowest is at (-1, -1).
double wells(const std::vector<double>& x, std::vector<double>& grad, void*) {
    const double p = x[0] * x[0] - 1, q = x[1] * x[1] - 1;
    if (!grad.empty()) {
        grad[0] = 4 * x[0] * p + 0.2;
        grad[1] = 4 * x[1] * q + 0.2;
    }
    return p * p + q * q + 0.2 * (x[0] + x[1]);
}
}  // namespace

UTest tutorial_c{"the tutorial problem through the C interface, MMA and SLSQP", tag{"nlopt"}, [] {
    for (nlopt_algorithm algorithm : {NLOPT_LD_MMA, NLOPT_LD_SLSQP, NLOPT_LN_COBYLA}) {
        nlopt_opt opt = nlopt_create(algorithm, 2);
        const double lower[2] = {-HUGE_VAL, 1e-8};
        nlopt_set_lower_bounds(opt, lower);
        nlopt_set_min_objective(opt, root, nullptr);
        Cubic first{2, 0}, second{-1, 1};
        nlopt_add_inequality_constraint(opt, cubic, &first, 1e-10);
        nlopt_add_inequality_constraint(opt, cubic, &second, 1e-10);
        nlopt_set_xtol_rel(opt, 1e-8);
        double x[2] = {1.234, 5.678};
        double value = 0;
        expect(nlopt_optimize(opt, x, &value) > 0);
        expect(close_to(x[0], 1.0 / 3.0) && close_to(x[1], 8.0 / 27.0) && close_to(value, std::sqrt(8.0 / 27.0)));
        nlopt_destroy(opt);
    }
}};

UTest luksan{"the Luksan L-BFGS and truncated Newton solvers through nlopt::opt", tag{"nlopt"}, [] {
    for (nlopt::algorithm algorithm : {nlopt::LD_LBFGS, nlopt::LD_TNEWTON_PRECOND_RESTART, nlopt::LD_VAR2}) {
        nlopt::opt opt(algorithm, 2);
        opt.set_min_objective(rosenbrock, nullptr);
        opt.set_ftol_rel(1e-14);
        opt.set_maxeval(2000);
        std::vector<double> x{-1.2, 1.0};
        double value = 0;
        opt.optimize(x, value);
        expect(close_to(x[0], 1.0) && close_to(x[1], 1.0) && value < 1e-8);
    }
}};

UTest global{"global searches find the lowest of four wells, with the C++ algorithms too", tag{"nlopt"}, [] {
    nlopt::srand(1);
    for (nlopt::algorithm algorithm : {nlopt::GN_DIRECT_L, nlopt::GN_CRS2_LM, nlopt::GD_STOGO, nlopt::GN_AGS,
                                       nlopt::GN_ISRES, nlopt::GD_MLSL_LDS}) {
        nlopt::opt opt(algorithm, 2);
        opt.set_lower_bounds(std::vector<double>{-2, -2});
        opt.set_upper_bounds(std::vector<double>{2, 2});
        opt.set_min_objective(wells, nullptr);
        opt.set_maxeval(algorithm == nlopt::GN_ISRES ? 40000 : 4000);
        if (algorithm == nlopt::GD_MLSL_LDS) {
            nlopt::opt local(nlopt::LD_LBFGS, 2);
            local.set_ftol_rel(1e-10);
            opt.set_local_optimizer(local);
        }
        std::vector<double> x{0.5, 0.5};
        double value = 0;
        opt.optimize(x, value);
        expect(close_to(x[0], -1.0249, 0.05) && close_to(x[1], -1.0249, 0.05));
    }
}};

UTest errors{"wrong arguments and a forced stop throw", tag{"nlopt"}, [] {
    nlopt::opt opt(nlopt::LN_NELDERMEAD, 2);
    bool invalid = false;
    try {
        opt.set_lower_bounds(std::vector<double>{0});
    } catch (const std::invalid_argument&) {
        invalid = true;
    }
    expect(invalid);
    opt.set_min_objective(
        [](unsigned, const double*, double*, void* data) {
            static_cast<nlopt::opt*>(data)->force_stop();
            return 0.0;
        },
        &opt);
    std::vector<double> x{1, 1};
    double value = 0;
    bool stopped = false;
    try {
        opt.optimize(x, value);
    } catch (const nlopt::forced_stop&) {
        stopped = true;
    }
    expect(stopped);
    expect(eq(opt.get_dimension(), 2u));
    expect(eq(nlopt::version_major(), 2) && eq(nlopt::version_minor(), 11));
    expect(eq(std::string_view{nlopt_algorithm_to_string(NLOPT_LD_SLSQP)}, "LD_SLSQP"));
}};
