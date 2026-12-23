// minimize 1/2 x' P x + q' x with l <= A x <= u: the problem of upstream's examples/osqp_demo.c.
// P = [4 1; 1 2] (its upper triangle), q = (1, 1), A = [1 1; 1 0; 0 1], l = (1, 0, 0), u = (1, 0.7, 0.7).
#include <cmath>
#include <filesystem>
#include <fstream>
#include <string>
#include <string_view>

import mcpplibs.mwrap.osqp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::osqp::macros;

static_assert(macros::OSQP_NULL == nullptr && macros::OSQP_INFTY == 1e30);
static_assert(macros::OSQP_VERBOSE == 1 && macros::OSQP_WARM_STARTING == 1);

namespace {
struct Problem {
    OSQPFloat p_x[3]{4, 1, 2};
    OSQPInt p_i[3]{0, 0, 1};
    OSQPInt p_p[3]{0, 1, 3};
    OSQPFloat q[2]{1, 1};
    OSQPFloat a_x[4]{1, 1, 1, 1};
    OSQPInt a_i[4]{0, 1, 0, 2};
    OSQPInt a_p[3]{0, 2, 4};
    OSQPFloat l[3]{1, 0, 0};
    OSQPFloat u[3]{1, 0.7, 0.7};
    OSQPCscMatrix* P = OSQPCscMatrix_new(2, 2, 3, p_x, p_i, p_p);
    OSQPCscMatrix* A = OSQPCscMatrix_new(3, 2, 4, a_x, a_i, a_p);
    OSQPSettings* settings = OSQPSettings_new();
    OSQPSolver* solver = nullptr;
    OSQPInt status;
    Problem() {
        osqp_set_default_settings(settings);
        settings->verbose = 0;
        settings->polishing = 1;
        settings->eps_abs = 1e-8;
        settings->eps_rel = 1e-8;
        status = osqp_setup(&solver, P, q, A, l, u, 3, 2, settings);
    }
    ~Problem() {
        osqp_cleanup(solver);
        OSQPSettings_free(settings);
        OSQPCscMatrix_free(P);
        OSQPCscMatrix_free(A);
    }
};
bool near(double a, double b) { return std::fabs(a - b) < 1e-5; }
}  // namespace

UTest demo{"the demo program's minimum, its multipliers and objective", tag{"osqp"}, [] {
    Problem problem;
    expect(eq(problem.status, OSQPInt{OSQP_NO_ERROR}));
    expect(eq(osqp_solve(problem.solver), OSQPInt{0}));
    expect(eq(problem.solver->info->status_val, OSQPInt{OSQP_SOLVED}));
    const OSQPSolution* solution = problem.solver->solution;
    expect(near(solution->x[0], 0.3) && near(solution->x[1], 0.7));
    expect(near(solution->y[0], -2.9) && near(solution->y[1], 0.0) && near(solution->y[2], 0.2));
    expect(near(problem.solver->info->obj_val, 1.88));
    expect(eq(std::string_view{osqp_version()}, "1.0.0"));
    expect(eq(std::string_view{OSQP_STATUS_MESSAGE[OSQP_SOLVED]}, "solved"));
}};

UTest update{"new data in the same solver: another minimum, then an infeasible problem", tag{"osqp"}, [] {
    Problem problem;
    osqp_solve(problem.solver);
    const OSQPFloat q[2]{2, 3};
    expect(eq(osqp_update_data_vec(problem.solver, q, macros::OSQP_NULL, macros::OSQP_NULL), OSQPInt{0}));
    osqp_solve(problem.solver);
    expect(near(problem.solver->solution->x[0], 0.5) && near(problem.solver->solution->x[1], 0.5));
    expect(near(problem.solver->info->obj_val, 3.5));

    // x0 + x1 = 10 cannot hold with both at most 0.7.
    const OSQPFloat l[3]{10, 0, 0}, u[3]{10, 0.7, 0.7};
    expect(eq(osqp_update_data_vec(problem.solver, macros::OSQP_NULL, l, u), OSQPInt{0}));
    osqp_solve(problem.solver);
    expect(eq(problem.solver->info->status_val, OSQPInt{OSQP_PRIMAL_INFEASIBLE}));
}};

UTest errors{"a bound below its lower bound is refused", tag{"osqp"}, [] {
    Problem problem;
    const OSQPFloat l[3]{2, 0, 0}, u[3]{1, 0.7, 0.7};
    const OSQPInt flag = osqp_update_data_vec(problem.solver, macros::OSQP_NULL, l, u);
    expect(flag != 0);
    expect(eq(std::string_view{osqp_error_message(flag)}, std::string_view{OSQP_ERROR_MESSAGE[flag - 1]}));
}};

UTest codegen{"C code for the set up problem", tag{"osqp"}, [] {
    Problem problem;
    osqp_solve(problem.solver);
    const auto directory = std::filesystem::temp_directory_path() / "mwrap-osqp-codegen";
    std::filesystem::remove_all(directory);
    std::filesystem::create_directories(directory);
    OSQPCodegenDefines* defines = OSQPCodegenDefines_new();
    const std::string out = directory.generic_string() + "/";
    expect(eq(osqp_codegen(problem.solver, out.c_str(), "t_", defines), OSQPInt{0}));
    for (const char* name : {"t_workspace.c", "t_workspace.h", "emosqp.c", "osqp_configure.h"})
        expect(std::filesystem::exists(directory / name));
    std::ifstream header(directory / "t_workspace.h");
    const std::string text{std::istreambuf_iterator<char>(header), {}};
    expect(text.find("extern OSQPSolver t_solver;") != std::string::npos);
    header.close();
    OSQPCodegenDefines_free(defines);
    std::filesystem::remove_all(directory);
}};
