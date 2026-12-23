// mcpplibs.mwrap.osqp.macros — the value macros of OSQP's public headers, under their original names in
// mcpplibs::mwrap::osqp::macros (a named module cannot export a macro). OSQP_NULL is a null pointer constant.
module;
#include <osqp.h>
#include <osqp_api_constants.h>
#include <osqp_api_functions.h>
#include <osqp_api_types.h>
#include <osqp_export_define.h>

namespace mwrap_osqp_capture {
inline constexpr auto value_OSQP_ADAPTIVE_RHO_FIXED = (OSQP_ADAPTIVE_RHO_FIXED);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_FRACTION = (OSQP_ADAPTIVE_RHO_FRACTION);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_INTERVAL = (OSQP_ADAPTIVE_RHO_INTERVAL);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_MULTIPLE_TERMINATION = (OSQP_ADAPTIVE_RHO_MULTIPLE_TERMINATION);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_TOLERANCE = (OSQP_ADAPTIVE_RHO_TOLERANCE);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_UPDATE_DEFAULT = (OSQP_ADAPTIVE_RHO_UPDATE_DEFAULT);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_UPDATE_DISABLED = (OSQP_ADAPTIVE_RHO_UPDATE_DISABLED);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_UPDATE_ITERATIONS = (OSQP_ADAPTIVE_RHO_UPDATE_ITERATIONS);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_UPDATE_KKT_ERROR = (OSQP_ADAPTIVE_RHO_UPDATE_KKT_ERROR);
inline constexpr auto value_OSQP_ADAPTIVE_RHO_UPDATE_TIME = (OSQP_ADAPTIVE_RHO_UPDATE_TIME);
inline constexpr auto value_OSQP_ALPHA = (OSQP_ALPHA);
inline constexpr auto value_OSQP_CG_MAX_ITER = (OSQP_CG_MAX_ITER);
inline constexpr auto value_OSQP_CG_POLISH_TOL = (OSQP_CG_POLISH_TOL);
inline constexpr auto value_OSQP_CG_TOL_FRACTION = (OSQP_CG_TOL_FRACTION);
inline constexpr auto value_OSQP_CG_TOL_MIN = (OSQP_CG_TOL_MIN);
inline constexpr auto value_OSQP_CG_TOL_REDUCTION = (OSQP_CG_TOL_REDUCTION);
inline constexpr auto value_OSQP_CHECK_DUALGAP = (OSQP_CHECK_DUALGAP);
inline constexpr auto value_OSQP_CHECK_TERMINATION = (OSQP_CHECK_TERMINATION);
inline constexpr auto value_OSQP_DELTA = (OSQP_DELTA);
inline constexpr auto value_OSQP_DIVISION_TOL = (OSQP_DIVISION_TOL);
inline constexpr auto value_OSQP_EPS_ABS = (OSQP_EPS_ABS);
inline constexpr auto value_OSQP_EPS_DUAL_INF = (OSQP_EPS_DUAL_INF);
inline constexpr auto value_OSQP_EPS_PRIM_INF = (OSQP_EPS_PRIM_INF);
inline constexpr auto value_OSQP_EPS_REL = (OSQP_EPS_REL);
inline constexpr auto value_OSQP_INFTY = (OSQP_INFTY);
inline constexpr auto value_OSQP_MAX_ITER = (OSQP_MAX_ITER);
inline constexpr auto value_OSQP_MAX_SCALING = (OSQP_MAX_SCALING);
inline constexpr auto value_OSQP_MIN_SCALING = (OSQP_MIN_SCALING);
inline constexpr auto value_OSQP_NAN = (OSQP_NAN);
inline constexpr auto value_OSQP_POLISHING = (OSQP_POLISHING);
inline constexpr auto value_OSQP_POLISH_REFINE_ITER = (OSQP_POLISH_REFINE_ITER);
inline constexpr auto value_OSQP_PRINT_INTERVAL = (OSQP_PRINT_INTERVAL);
inline constexpr auto value_OSQP_RHO = (OSQP_RHO);
inline constexpr auto value_OSQP_RHO_EQ_OVER_RHO_INEQ = (OSQP_RHO_EQ_OVER_RHO_INEQ);
inline constexpr auto value_OSQP_RHO_IS_VEC = (OSQP_RHO_IS_VEC);
inline constexpr auto value_OSQP_RHO_MAX = (OSQP_RHO_MAX);
inline constexpr auto value_OSQP_RHO_MIN = (OSQP_RHO_MIN);
inline constexpr auto value_OSQP_RHO_TOL = (OSQP_RHO_TOL);
inline constexpr auto value_OSQP_SCALED_TERMINATION = (OSQP_SCALED_TERMINATION);
inline constexpr auto value_OSQP_SCALING = (OSQP_SCALING);
inline constexpr auto value_OSQP_SIGMA = (OSQP_SIGMA);
inline constexpr auto value_OSQP_TIME_LIMIT = (OSQP_TIME_LIMIT);
inline constexpr auto value_OSQP_VERBOSE = (OSQP_VERBOSE);
inline constexpr auto value_OSQP_WARM_STARTING = (OSQP_WARM_STARTING);
inline constexpr auto value_OSQP_ZERO_DEADZONE = (OSQP_ZERO_DEADZONE);
inline constexpr auto value__OSQP_ADAPTIVE_RHO_UPDATE_LAST_VALUE = (_OSQP_ADAPTIVE_RHO_UPDATE_LAST_VALUE);
}  // namespace mwrap_osqp_capture

#undef OSQP_ADAPTIVE_RHO_FIXED
#undef OSQP_ADAPTIVE_RHO_FRACTION
#undef OSQP_ADAPTIVE_RHO_INTERVAL
#undef OSQP_ADAPTIVE_RHO_MULTIPLE_TERMINATION
#undef OSQP_ADAPTIVE_RHO_TOLERANCE
#undef OSQP_ADAPTIVE_RHO_UPDATE_DEFAULT
#undef OSQP_ADAPTIVE_RHO_UPDATE_DISABLED
#undef OSQP_ADAPTIVE_RHO_UPDATE_ITERATIONS
#undef OSQP_ADAPTIVE_RHO_UPDATE_KKT_ERROR
#undef OSQP_ADAPTIVE_RHO_UPDATE_TIME
#undef OSQP_ALPHA
#undef OSQP_CG_MAX_ITER
#undef OSQP_CG_POLISH_TOL
#undef OSQP_CG_TOL_FRACTION
#undef OSQP_CG_TOL_MIN
#undef OSQP_CG_TOL_REDUCTION
#undef OSQP_CHECK_DUALGAP
#undef OSQP_CHECK_TERMINATION
#undef OSQP_DELTA
#undef OSQP_DIVISION_TOL
#undef OSQP_EPS_ABS
#undef OSQP_EPS_DUAL_INF
#undef OSQP_EPS_PRIM_INF
#undef OSQP_EPS_REL
#undef OSQP_INFTY
#undef OSQP_MAX_ITER
#undef OSQP_MAX_SCALING
#undef OSQP_MIN_SCALING
#undef OSQP_NAN
#undef OSQP_NULL
#undef OSQP_POLISHING
#undef OSQP_POLISH_REFINE_ITER
#undef OSQP_PRINT_INTERVAL
#undef OSQP_RHO
#undef OSQP_RHO_EQ_OVER_RHO_INEQ
#undef OSQP_RHO_IS_VEC
#undef OSQP_RHO_MAX
#undef OSQP_RHO_MIN
#undef OSQP_RHO_TOL
#undef OSQP_SCALED_TERMINATION
#undef OSQP_SCALING
#undef OSQP_SIGMA
#undef OSQP_TIME_LIMIT
#undef OSQP_VERBOSE
#undef OSQP_WARM_STARTING
#undef OSQP_ZERO_DEADZONE
#undef _OSQP_ADAPTIVE_RHO_UPDATE_LAST_VALUE

export module mcpplibs.mwrap.osqp.macros;

export namespace mcpplibs::mwrap::osqp::macros {
inline constexpr auto OSQP_ADAPTIVE_RHO_FIXED = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_FIXED;
inline constexpr auto OSQP_ADAPTIVE_RHO_FRACTION = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_FRACTION;
inline constexpr auto OSQP_ADAPTIVE_RHO_INTERVAL = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_INTERVAL;
inline constexpr auto OSQP_ADAPTIVE_RHO_MULTIPLE_TERMINATION = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_MULTIPLE_TERMINATION;
inline constexpr auto OSQP_ADAPTIVE_RHO_TOLERANCE = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_TOLERANCE;
inline constexpr auto OSQP_ADAPTIVE_RHO_UPDATE_DEFAULT = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_UPDATE_DEFAULT;
inline constexpr auto OSQP_ADAPTIVE_RHO_UPDATE_DISABLED = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_UPDATE_DISABLED;
inline constexpr auto OSQP_ADAPTIVE_RHO_UPDATE_ITERATIONS = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_UPDATE_ITERATIONS;
inline constexpr auto OSQP_ADAPTIVE_RHO_UPDATE_KKT_ERROR = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_UPDATE_KKT_ERROR;
inline constexpr auto OSQP_ADAPTIVE_RHO_UPDATE_TIME = mwrap_osqp_capture::value_OSQP_ADAPTIVE_RHO_UPDATE_TIME;
inline constexpr auto OSQP_ALPHA = mwrap_osqp_capture::value_OSQP_ALPHA;
inline constexpr auto OSQP_CG_MAX_ITER = mwrap_osqp_capture::value_OSQP_CG_MAX_ITER;
inline constexpr auto OSQP_CG_POLISH_TOL = mwrap_osqp_capture::value_OSQP_CG_POLISH_TOL;
inline constexpr auto OSQP_CG_TOL_FRACTION = mwrap_osqp_capture::value_OSQP_CG_TOL_FRACTION;
inline constexpr auto OSQP_CG_TOL_MIN = mwrap_osqp_capture::value_OSQP_CG_TOL_MIN;
inline constexpr auto OSQP_CG_TOL_REDUCTION = mwrap_osqp_capture::value_OSQP_CG_TOL_REDUCTION;
inline constexpr auto OSQP_CHECK_DUALGAP = mwrap_osqp_capture::value_OSQP_CHECK_DUALGAP;
inline constexpr auto OSQP_CHECK_TERMINATION = mwrap_osqp_capture::value_OSQP_CHECK_TERMINATION;
inline constexpr auto OSQP_DELTA = mwrap_osqp_capture::value_OSQP_DELTA;
inline constexpr auto OSQP_DIVISION_TOL = mwrap_osqp_capture::value_OSQP_DIVISION_TOL;
inline constexpr auto OSQP_EPS_ABS = mwrap_osqp_capture::value_OSQP_EPS_ABS;
inline constexpr auto OSQP_EPS_DUAL_INF = mwrap_osqp_capture::value_OSQP_EPS_DUAL_INF;
inline constexpr auto OSQP_EPS_PRIM_INF = mwrap_osqp_capture::value_OSQP_EPS_PRIM_INF;
inline constexpr auto OSQP_EPS_REL = mwrap_osqp_capture::value_OSQP_EPS_REL;
inline constexpr auto OSQP_INFTY = mwrap_osqp_capture::value_OSQP_INFTY;
inline constexpr auto OSQP_MAX_ITER = mwrap_osqp_capture::value_OSQP_MAX_ITER;
inline constexpr auto OSQP_MAX_SCALING = mwrap_osqp_capture::value_OSQP_MAX_SCALING;
inline constexpr auto OSQP_MIN_SCALING = mwrap_osqp_capture::value_OSQP_MIN_SCALING;
inline constexpr auto OSQP_NAN = mwrap_osqp_capture::value_OSQP_NAN;
inline constexpr decltype(nullptr) OSQP_NULL = nullptr;
inline constexpr auto OSQP_POLISHING = mwrap_osqp_capture::value_OSQP_POLISHING;
inline constexpr auto OSQP_POLISH_REFINE_ITER = mwrap_osqp_capture::value_OSQP_POLISH_REFINE_ITER;
inline constexpr auto OSQP_PRINT_INTERVAL = mwrap_osqp_capture::value_OSQP_PRINT_INTERVAL;
inline constexpr auto OSQP_RHO = mwrap_osqp_capture::value_OSQP_RHO;
inline constexpr auto OSQP_RHO_EQ_OVER_RHO_INEQ = mwrap_osqp_capture::value_OSQP_RHO_EQ_OVER_RHO_INEQ;
inline constexpr auto OSQP_RHO_IS_VEC = mwrap_osqp_capture::value_OSQP_RHO_IS_VEC;
inline constexpr auto OSQP_RHO_MAX = mwrap_osqp_capture::value_OSQP_RHO_MAX;
inline constexpr auto OSQP_RHO_MIN = mwrap_osqp_capture::value_OSQP_RHO_MIN;
inline constexpr auto OSQP_RHO_TOL = mwrap_osqp_capture::value_OSQP_RHO_TOL;
inline constexpr auto OSQP_SCALED_TERMINATION = mwrap_osqp_capture::value_OSQP_SCALED_TERMINATION;
inline constexpr auto OSQP_SCALING = mwrap_osqp_capture::value_OSQP_SCALING;
inline constexpr auto OSQP_SIGMA = mwrap_osqp_capture::value_OSQP_SIGMA;
inline constexpr auto OSQP_TIME_LIMIT = mwrap_osqp_capture::value_OSQP_TIME_LIMIT;
inline constexpr auto OSQP_VERBOSE = mwrap_osqp_capture::value_OSQP_VERBOSE;
inline constexpr auto OSQP_WARM_STARTING = mwrap_osqp_capture::value_OSQP_WARM_STARTING;
inline constexpr auto OSQP_ZERO_DEADZONE = mwrap_osqp_capture::value_OSQP_ZERO_DEADZONE;
inline constexpr auto _OSQP_ADAPTIVE_RHO_UPDATE_LAST_VALUE = mwrap_osqp_capture::value__OSQP_ADAPTIVE_RHO_UPDATE_LAST_VALUE;
}  // namespace mcpplibs::mwrap::osqp::macros
