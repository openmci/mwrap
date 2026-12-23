// mcpplibs.mwrap.gmp — GMP as a C++ module. The types and enumerators are the upstream globals of
// <gmp.h>. GMP spells its functions as macros that rename them (mpz_add is __gmpz_add), so they are in
// mcpplibs.mwrap.gmp.macros, re-exported here: bring them in with
// `using namespace mcpplibs::mwrap::gmp::macros;`.
module;
#include <gmp.h>

export module mcpplibs.mwrap.gmp;

export import mcpplibs.mwrap.gmp.macros;

// types
export using ::gmp_randalg_t;
export using ::gmp_randstate_ptr;
export using ::gmp_randstate_srcptr;
export using ::gmp_randstate_t;
export using ::mp_bitcnt_t;
export using ::mp_exp_t;
export using ::mp_limb_signed_t;
export using ::mp_limb_t;
export using ::mp_ptr;
export using ::mp_size_t;
export using ::mp_srcptr;
export using ::mpf_ptr;
export using ::mpf_srcptr;
export using ::mpf_t;
export using ::mpq_ptr;
export using ::mpq_srcptr;
export using ::mpq_t;
export using ::mpz_ptr;
export using ::mpz_srcptr;
export using ::mpz_t;

// enumerators
export using ::GMP_ERROR_DIVISION_BY_ZERO;
export using ::GMP_ERROR_INVALID_ARGUMENT;
export using ::GMP_ERROR_MPZ_OVERFLOW;
export using ::GMP_ERROR_NONE;
export using ::GMP_ERROR_SQRT_OF_NEGATIVE;
export using ::GMP_ERROR_UNSUPPORTED_ARGUMENT;
export using ::GMP_RAND_ALG_DEFAULT;
export using ::GMP_RAND_ALG_LC;
