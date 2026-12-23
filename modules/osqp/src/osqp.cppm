// mcpplibs.mwrap.osqp — OSQP, a solver for convex quadratic programs by the alternating direction method of
// multipliers, as a C++ module. Every exported name is the upstream global of <osqp.h>, unchanged; the macros
// are in mcpplibs.mwrap.osqp.macros, re-exported here.
module;
#include <osqp.h>
#include <osqp_api_constants.h>
#include <osqp_api_functions.h>
#include <osqp_api_types.h>
#include <osqp_export_define.h>

export module mcpplibs.mwrap.osqp;

export import mcpplibs.mwrap.osqp.macros;

// types
export using ::OSQPCodegenDefines;
export using ::OSQPCscMatrix;
export using ::OSQPFloat;
export using ::OSQPInfo;
export using ::OSQPInt;
export using ::OSQPSettings;
export using ::OSQPSolution;
export using ::OSQPSolver;
export using ::OSQPWorkspace;
export using ::osqp_capabilities_type;
export using ::osqp_error_type;
export using ::osqp_linsys_solver_type;
export using ::osqp_polish_status_type;
export using ::osqp_precond_type;
export using ::osqp_status_type;

// enumerators
export using ::OSQP_ALGEBRA_LOAD_ERROR;
export using ::OSQP_CAPABILITY_CODEGEN;
export using ::OSQP_CAPABILITY_DERIVATIVES;
export using ::OSQP_CAPABILITY_DIRECT_SOLVER;
export using ::OSQP_CAPABILITY_INDIRECT_SOLVER;
export using ::OSQP_CAPABILITY_UPDATE_MATRICES;
export using ::OSQP_CODEGEN_DEFINES_ERROR;
export using ::OSQP_DATA_NOT_INITIALIZED;
export using ::OSQP_DATA_VALIDATION_ERROR;
export using ::OSQP_DIAGONAL_PRECONDITIONER;
export using ::OSQP_DIRECT_SOLVER;
export using ::OSQP_DUAL_INFEASIBLE;
export using ::OSQP_DUAL_INFEASIBLE_INACCURATE;
export using ::OSQP_FOPEN_ERROR;
export using ::OSQP_FUNC_NOT_IMPLEMENTED;
export using ::OSQP_INDIRECT_SOLVER;
export using ::OSQP_LAST_ERROR_PLACE;
export using ::OSQP_LINSYS_SOLVER_INIT_ERROR;
export using ::OSQP_MAX_ITER_REACHED;
export using ::OSQP_MEM_ALLOC_ERROR;
export using ::OSQP_NONCVX_ERROR;
export using ::OSQP_NON_CVX;
export using ::OSQP_NO_ERROR;
export using ::OSQP_NO_PRECONDITIONER;
export using ::OSQP_POLISH_FAILED;
export using ::OSQP_POLISH_LINSYS_ERROR;
export using ::OSQP_POLISH_NOT_PERFORMED;
export using ::OSQP_POLISH_NO_ACTIVE_SET_FOUND;
export using ::OSQP_POLISH_SUCCESS;
export using ::OSQP_PRIMAL_INFEASIBLE;
export using ::OSQP_PRIMAL_INFEASIBLE_INACCURATE;
export using ::OSQP_SETTINGS_VALIDATION_ERROR;
export using ::OSQP_SIGINT;
export using ::OSQP_SOLVED;
export using ::OSQP_SOLVED_INACCURATE;
export using ::OSQP_TIME_LIMIT_REACHED;
export using ::OSQP_UNKNOWN_SOLVER;
export using ::OSQP_UNSOLVED;
export using ::OSQP_WORKSPACE_NOT_INIT_ERROR;

// functions
export using ::OSQPCodegenDefines_free;
export using ::OSQPCodegenDefines_new;
export using ::OSQPCscMatrix_diag_scalar;
export using ::OSQPCscMatrix_diag_vec;
export using ::OSQPCscMatrix_free;
export using ::OSQPCscMatrix_identity;
export using ::OSQPCscMatrix_new;
export using ::OSQPCscMatrix_set_data;
export using ::OSQPCscMatrix_zeros;
export using ::OSQPSettings_free;
export using ::OSQPSettings_new;
export using ::osqp_adjoint_derivative_compute;
export using ::osqp_adjoint_derivative_get_mat;
export using ::osqp_adjoint_derivative_get_vec;
export using ::osqp_capabilities;
export using ::osqp_cleanup;
export using ::osqp_codegen;
export using ::osqp_cold_start;
export using ::osqp_error_message;
export using ::osqp_get_dimensions;
export using ::osqp_get_solution;
export using ::osqp_set_default_codegen_defines;
export using ::osqp_set_default_settings;
export using ::osqp_setup;
export using ::osqp_solve;
export using ::osqp_update_data_mat;
export using ::osqp_update_data_vec;
export using ::osqp_update_rho;
export using ::osqp_update_settings;
export using ::osqp_version;
export using ::osqp_warm_start;

// variables
export using ::OSQP_ERROR_MESSAGE;
export using ::OSQP_STATUS_MESSAGE;
