// <nlopt.hpp> and the module in one unit.
#include <nlopt.hpp>

import mcpplibs.mwrap.nlopt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the headers beside the module", tag{"header mix"}, [] {
    nlopt::opt opt(nlopt::LN_SBPLX, 1);
    opt.set_min_objective([](const std::vector<double>& x, std::vector<double>&, void*) { return (x[0] - 3) * (x[0] - 3); },
                          nullptr);
    opt.set_xtol_abs(1e-9);
    std::vector<double> x{0};
    double value = 1;
    expect(opt.optimize(x, value) > 0);
    expect(value < 1e-12 && NLOPT_MINF_MAX_REACHED == NLOPT_STOPVAL_REACHED);
}};
