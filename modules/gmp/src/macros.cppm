// mcpplibs.mwrap.gmp.macros — the macros of <gmp.h> under their original names in
// mcpplibs::mwrap::gmp::macros (a named module cannot export a macro). That is the whole function
// interface: a renaming macro such as mpz_add is a constant pointer to the function it names, and a
// function-like macro such as mpz_cmp_ui or mpz_sgn is a function.
module;
#include <cstdarg>
#include <cstdio>
#include <gmp.h>

namespace mwrap_gmp_capture {
inline constexpr auto value_GMP_LIMB_BITS = (GMP_LIMB_BITS);
inline constexpr auto value_GMP_NAIL_BITS = (GMP_NAIL_BITS);
inline constexpr auto value_GMP_NAIL_MASK = (GMP_NAIL_MASK);
inline constexpr auto value_GMP_NUMB_BITS = (GMP_NUMB_BITS);
inline constexpr auto value_GMP_NUMB_MASK = (GMP_NUMB_MASK);
inline constexpr auto value_GMP_NUMB_MAX = (GMP_NUMB_MAX);
inline constexpr auto value___GNU_MP_RELEASE = (__GNU_MP_RELEASE);
inline constexpr auto value___GNU_MP_VERSION = (__GNU_MP_VERSION);
inline constexpr auto value___GNU_MP_VERSION_MINOR = (__GNU_MP_VERSION_MINOR);
inline constexpr auto value___GNU_MP_VERSION_PATCHLEVEL = (__GNU_MP_VERSION_PATCHLEVEL);
inline constexpr auto value___GNU_MP__ = (__GNU_MP__);
inline constexpr auto value_gmp_asprintf = (gmp_asprintf);
inline constexpr auto value_gmp_fprintf = (gmp_fprintf);
inline constexpr auto value_gmp_fscanf = (gmp_fscanf);
inline constexpr auto value_gmp_printf = (gmp_printf);
inline constexpr auto value_gmp_randclear = (gmp_randclear);
inline constexpr auto value_gmp_randinit = (gmp_randinit);
inline constexpr auto value_gmp_randinit_default = (gmp_randinit_default);
inline constexpr auto value_gmp_randinit_lc_2exp = (gmp_randinit_lc_2exp);
inline constexpr auto value_gmp_randinit_lc_2exp_size = (gmp_randinit_lc_2exp_size);
inline constexpr auto value_gmp_randinit_mt = (gmp_randinit_mt);
inline constexpr auto value_gmp_randinit_set = (gmp_randinit_set);
inline constexpr auto value_gmp_randseed = (gmp_randseed);
inline constexpr auto value_gmp_randseed_ui = (gmp_randseed_ui);
inline constexpr auto value_gmp_scanf = (gmp_scanf);
inline constexpr auto value_gmp_snprintf = (gmp_snprintf);
inline constexpr auto value_gmp_sprintf = (gmp_sprintf);
inline constexpr auto value_gmp_sscanf = (gmp_sscanf);
inline constexpr auto value_gmp_urandomb_ui = (gmp_urandomb_ui);
inline constexpr auto value_gmp_urandomm_ui = (gmp_urandomm_ui);
inline constexpr auto value_gmp_vasprintf = (gmp_vasprintf);
inline constexpr auto value_gmp_vfprintf = (gmp_vfprintf);
inline constexpr auto value_gmp_vfscanf = (gmp_vfscanf);
inline constexpr auto value_gmp_vprintf = (gmp_vprintf);
inline constexpr auto value_gmp_vscanf = (gmp_vscanf);
inline constexpr auto value_gmp_vsnprintf = (gmp_vsnprintf);
inline constexpr auto value_gmp_vsprintf = (gmp_vsprintf);
inline constexpr auto value_gmp_vsscanf = (gmp_vsscanf);
inline constexpr auto value_mp_get_memory_functions = (mp_get_memory_functions);
inline constexpr auto value_mp_set_memory_functions = (mp_set_memory_functions);
inline constexpr auto value_mpf_abs = (mpf_abs);
inline constexpr auto value_mpf_add = (mpf_add);
inline constexpr auto value_mpf_add_ui = (mpf_add_ui);
inline constexpr auto value_mpf_ceil = (mpf_ceil);
inline constexpr auto value_mpf_clear = (mpf_clear);
inline constexpr auto value_mpf_clears = (mpf_clears);
inline constexpr auto value_mpf_cmp = (mpf_cmp);
inline constexpr auto value_mpf_cmp_d = (mpf_cmp_d);
inline constexpr auto value_mpf_cmp_si = (mpf_cmp_si);
inline constexpr auto value_mpf_cmp_ui = (mpf_cmp_ui);
inline constexpr auto value_mpf_cmp_z = (mpf_cmp_z);
inline constexpr auto value_mpf_div = (mpf_div);
inline constexpr auto value_mpf_div_2exp = (mpf_div_2exp);
inline constexpr auto value_mpf_div_ui = (mpf_div_ui);
inline constexpr auto value_mpf_dump = (mpf_dump);
inline constexpr auto value_mpf_eq = (mpf_eq);
inline constexpr auto value_mpf_fits_sint_p = (mpf_fits_sint_p);
inline constexpr auto value_mpf_fits_slong_p = (mpf_fits_slong_p);
inline constexpr auto value_mpf_fits_sshort_p = (mpf_fits_sshort_p);
inline constexpr auto value_mpf_fits_uint_p = (mpf_fits_uint_p);
inline constexpr auto value_mpf_fits_ulong_p = (mpf_fits_ulong_p);
inline constexpr auto value_mpf_fits_ushort_p = (mpf_fits_ushort_p);
inline constexpr auto value_mpf_floor = (mpf_floor);
inline constexpr auto value_mpf_get_d = (mpf_get_d);
inline constexpr auto value_mpf_get_d_2exp = (mpf_get_d_2exp);
inline constexpr auto value_mpf_get_default_prec = (mpf_get_default_prec);
inline constexpr auto value_mpf_get_prec = (mpf_get_prec);
inline constexpr auto value_mpf_get_si = (mpf_get_si);
inline constexpr auto value_mpf_get_str = (mpf_get_str);
inline constexpr auto value_mpf_get_ui = (mpf_get_ui);
inline constexpr auto value_mpf_init = (mpf_init);
inline constexpr auto value_mpf_init2 = (mpf_init2);
inline constexpr auto value_mpf_init_set = (mpf_init_set);
inline constexpr auto value_mpf_init_set_d = (mpf_init_set_d);
inline constexpr auto value_mpf_init_set_si = (mpf_init_set_si);
inline constexpr auto value_mpf_init_set_str = (mpf_init_set_str);
inline constexpr auto value_mpf_init_set_ui = (mpf_init_set_ui);
inline constexpr auto value_mpf_inits = (mpf_inits);
inline constexpr auto value_mpf_inp_str = (mpf_inp_str);
inline constexpr auto value_mpf_integer_p = (mpf_integer_p);
inline constexpr auto value_mpf_mul = (mpf_mul);
inline constexpr auto value_mpf_mul_2exp = (mpf_mul_2exp);
inline constexpr auto value_mpf_mul_ui = (mpf_mul_ui);
inline constexpr auto value_mpf_neg = (mpf_neg);
inline constexpr auto value_mpf_out_str = (mpf_out_str);
inline constexpr auto value_mpf_pow_ui = (mpf_pow_ui);
inline constexpr auto value_mpf_random2 = (mpf_random2);
inline constexpr auto value_mpf_reldiff = (mpf_reldiff);
inline constexpr auto value_mpf_set = (mpf_set);
inline constexpr auto value_mpf_set_d = (mpf_set_d);
inline constexpr auto value_mpf_set_default_prec = (mpf_set_default_prec);
inline constexpr auto value_mpf_set_prec = (mpf_set_prec);
inline constexpr auto value_mpf_set_prec_raw = (mpf_set_prec_raw);
inline constexpr auto value_mpf_set_q = (mpf_set_q);
inline constexpr auto value_mpf_set_si = (mpf_set_si);
inline constexpr auto value_mpf_set_str = (mpf_set_str);
inline constexpr auto value_mpf_set_ui = (mpf_set_ui);
inline constexpr auto value_mpf_set_z = (mpf_set_z);
inline constexpr auto value_mpf_size = (mpf_size);
inline constexpr auto value_mpf_sqrt = (mpf_sqrt);
inline constexpr auto value_mpf_sqrt_ui = (mpf_sqrt_ui);
inline constexpr auto value_mpf_sub = (mpf_sub);
inline constexpr auto value_mpf_sub_ui = (mpf_sub_ui);
inline constexpr auto value_mpf_swap = (mpf_swap);
inline constexpr auto value_mpf_trunc = (mpf_trunc);
inline constexpr auto value_mpf_ui_div = (mpf_ui_div);
inline constexpr auto value_mpf_ui_sub = (mpf_ui_sub);
inline constexpr auto value_mpf_urandomb = (mpf_urandomb);
inline constexpr auto value_mpn_add = (mpn_add);
inline constexpr auto value_mpn_add_1 = (mpn_add_1);
inline constexpr auto value_mpn_add_n = (mpn_add_n);
inline constexpr auto value_mpn_addmul_1 = (mpn_addmul_1);
inline constexpr auto value_mpn_and_n = (mpn_and_n);
inline constexpr auto value_mpn_andn_n = (mpn_andn_n);
inline constexpr auto value_mpn_cmp = (mpn_cmp);
inline constexpr auto value_mpn_cnd_add_n = (mpn_cnd_add_n);
inline constexpr auto value_mpn_cnd_sub_n = (mpn_cnd_sub_n);
inline constexpr auto value_mpn_cnd_swap = (mpn_cnd_swap);
inline constexpr auto value_mpn_com = (mpn_com);
inline constexpr auto value_mpn_copyd = (mpn_copyd);
inline constexpr auto value_mpn_copyi = (mpn_copyi);
inline constexpr auto value_mpn_div_qr_1 = (mpn_div_qr_1);
inline constexpr auto value_mpn_div_qr_2 = (mpn_div_qr_2);
inline constexpr auto value_mpn_divexact_1 = (mpn_divexact_1);
inline constexpr auto value_mpn_divexact_by3c = (mpn_divexact_by3c);
inline constexpr auto value_mpn_divrem = (mpn_divrem);
inline constexpr auto value_mpn_divrem_1 = (mpn_divrem_1);
inline constexpr auto value_mpn_divrem_2 = (mpn_divrem_2);
inline constexpr auto value_mpn_gcd = (mpn_gcd);
inline constexpr auto value_mpn_gcd_1 = (mpn_gcd_1);
inline constexpr auto value_mpn_gcd_11 = (mpn_gcd_11);
inline constexpr auto value_mpn_gcdext = (mpn_gcdext);
inline constexpr auto value_mpn_gcdext_1 = (mpn_gcdext_1);
inline constexpr auto value_mpn_get_str = (mpn_get_str);
inline constexpr auto value_mpn_hamdist = (mpn_hamdist);
inline constexpr auto value_mpn_ior_n = (mpn_ior_n);
inline constexpr auto value_mpn_iorn_n = (mpn_iorn_n);
inline constexpr auto value_mpn_lshift = (mpn_lshift);
inline constexpr auto value_mpn_mod_1 = (mpn_mod_1);
inline constexpr auto value_mpn_mul = (mpn_mul);
inline constexpr auto value_mpn_mul_1 = (mpn_mul_1);
inline constexpr auto value_mpn_mul_n = (mpn_mul_n);
inline constexpr auto value_mpn_nand_n = (mpn_nand_n);
inline constexpr auto value_mpn_neg = (mpn_neg);
inline constexpr auto value_mpn_nior_n = (mpn_nior_n);
inline constexpr auto value_mpn_perfect_power_p = (mpn_perfect_power_p);
inline constexpr auto value_mpn_perfect_square_p = (mpn_perfect_square_p);
inline constexpr auto value_mpn_popcount = (mpn_popcount);
inline constexpr auto value_mpn_pow_1 = (mpn_pow_1);
inline constexpr auto value_mpn_preinv_mod_1 = (mpn_preinv_mod_1);
inline constexpr auto value_mpn_random = (mpn_random);
inline constexpr auto value_mpn_random2 = (mpn_random2);
inline constexpr auto value_mpn_rshift = (mpn_rshift);
inline constexpr auto value_mpn_scan0 = (mpn_scan0);
inline constexpr auto value_mpn_scan1 = (mpn_scan1);
inline constexpr auto value_mpn_sec_add_1 = (mpn_sec_add_1);
inline constexpr auto value_mpn_sec_add_1_itch = (mpn_sec_add_1_itch);
inline constexpr auto value_mpn_sec_div_qr = (mpn_sec_div_qr);
inline constexpr auto value_mpn_sec_div_qr_itch = (mpn_sec_div_qr_itch);
inline constexpr auto value_mpn_sec_div_r = (mpn_sec_div_r);
inline constexpr auto value_mpn_sec_div_r_itch = (mpn_sec_div_r_itch);
inline constexpr auto value_mpn_sec_invert = (mpn_sec_invert);
inline constexpr auto value_mpn_sec_invert_itch = (mpn_sec_invert_itch);
inline constexpr auto value_mpn_sec_mul = (mpn_sec_mul);
inline constexpr auto value_mpn_sec_mul_itch = (mpn_sec_mul_itch);
inline constexpr auto value_mpn_sec_powm = (mpn_sec_powm);
inline constexpr auto value_mpn_sec_powm_itch = (mpn_sec_powm_itch);
inline constexpr auto value_mpn_sec_sqr = (mpn_sec_sqr);
inline constexpr auto value_mpn_sec_sqr_itch = (mpn_sec_sqr_itch);
inline constexpr auto value_mpn_sec_sub_1 = (mpn_sec_sub_1);
inline constexpr auto value_mpn_sec_sub_1_itch = (mpn_sec_sub_1_itch);
inline constexpr auto value_mpn_sec_tabselect = (mpn_sec_tabselect);
inline constexpr auto value_mpn_set_str = (mpn_set_str);
inline constexpr auto value_mpn_sizeinbase = (mpn_sizeinbase);
inline constexpr auto value_mpn_sqr = (mpn_sqr);
inline constexpr auto value_mpn_sqrtrem = (mpn_sqrtrem);
inline constexpr auto value_mpn_sub = (mpn_sub);
inline constexpr auto value_mpn_sub_1 = (mpn_sub_1);
inline constexpr auto value_mpn_sub_n = (mpn_sub_n);
inline constexpr auto value_mpn_submul_1 = (mpn_submul_1);
inline constexpr auto value_mpn_tdiv_qr = (mpn_tdiv_qr);
inline constexpr auto value_mpn_xnor_n = (mpn_xnor_n);
inline constexpr auto value_mpn_xor_n = (mpn_xor_n);
inline constexpr auto value_mpn_zero = (mpn_zero);
inline constexpr auto value_mpn_zero_p = (mpn_zero_p);
inline constexpr auto value_mpq_abs = (mpq_abs);
inline constexpr auto value_mpq_add = (mpq_add);
inline constexpr auto value_mpq_canonicalize = (mpq_canonicalize);
inline constexpr auto value_mpq_clear = (mpq_clear);
inline constexpr auto value_mpq_clears = (mpq_clears);
inline constexpr auto value_mpq_cmp = (mpq_cmp);
inline constexpr auto value_mpq_cmp_z = (mpq_cmp_z);
inline constexpr auto value_mpq_div = (mpq_div);
inline constexpr auto value_mpq_div_2exp = (mpq_div_2exp);
inline constexpr auto value_mpq_equal = (mpq_equal);
inline constexpr auto value_mpq_get_d = (mpq_get_d);
inline constexpr auto value_mpq_get_den = (mpq_get_den);
inline constexpr auto value_mpq_get_num = (mpq_get_num);
inline constexpr auto value_mpq_get_str = (mpq_get_str);
inline constexpr auto value_mpq_init = (mpq_init);
inline constexpr auto value_mpq_inits = (mpq_inits);
inline constexpr auto value_mpq_inp_str = (mpq_inp_str);
inline constexpr auto value_mpq_inv = (mpq_inv);
inline constexpr auto value_mpq_mul = (mpq_mul);
inline constexpr auto value_mpq_mul_2exp = (mpq_mul_2exp);
inline constexpr auto value_mpq_neg = (mpq_neg);
inline constexpr auto value_mpq_out_str = (mpq_out_str);
inline constexpr auto value_mpq_set = (mpq_set);
inline constexpr auto value_mpq_set_d = (mpq_set_d);
inline constexpr auto value_mpq_set_den = (mpq_set_den);
inline constexpr auto value_mpq_set_f = (mpq_set_f);
inline constexpr auto value_mpq_set_num = (mpq_set_num);
inline constexpr auto value_mpq_set_si = (mpq_set_si);
inline constexpr auto value_mpq_set_str = (mpq_set_str);
inline constexpr auto value_mpq_set_ui = (mpq_set_ui);
inline constexpr auto value_mpq_set_z = (mpq_set_z);
inline constexpr auto value_mpq_sub = (mpq_sub);
inline constexpr auto value_mpq_swap = (mpq_swap);
inline constexpr auto value_mpz_2fac_ui = (mpz_2fac_ui);
inline constexpr auto value_mpz_abs = (mpz_abs);
inline constexpr auto value_mpz_add = (mpz_add);
inline constexpr auto value_mpz_add_ui = (mpz_add_ui);
inline constexpr auto value_mpz_addmul = (mpz_addmul);
inline constexpr auto value_mpz_addmul_ui = (mpz_addmul_ui);
inline constexpr auto value_mpz_and = (mpz_and);
inline constexpr auto value_mpz_array_init = (mpz_array_init);
inline constexpr auto value_mpz_bin_ui = (mpz_bin_ui);
inline constexpr auto value_mpz_bin_uiui = (mpz_bin_uiui);
inline constexpr auto value_mpz_cdiv_q = (mpz_cdiv_q);
inline constexpr auto value_mpz_cdiv_q_2exp = (mpz_cdiv_q_2exp);
inline constexpr auto value_mpz_cdiv_q_ui = (mpz_cdiv_q_ui);
inline constexpr auto value_mpz_cdiv_qr = (mpz_cdiv_qr);
inline constexpr auto value_mpz_cdiv_qr_ui = (mpz_cdiv_qr_ui);
inline constexpr auto value_mpz_cdiv_r = (mpz_cdiv_r);
inline constexpr auto value_mpz_cdiv_r_2exp = (mpz_cdiv_r_2exp);
inline constexpr auto value_mpz_cdiv_r_ui = (mpz_cdiv_r_ui);
inline constexpr auto value_mpz_cdiv_ui = (mpz_cdiv_ui);
inline constexpr auto value_mpz_clear = (mpz_clear);
inline constexpr auto value_mpz_clears = (mpz_clears);
inline constexpr auto value_mpz_clrbit = (mpz_clrbit);
inline constexpr auto value_mpz_cmp = (mpz_cmp);
inline constexpr auto value_mpz_cmp_d = (mpz_cmp_d);
inline constexpr auto value_mpz_cmpabs = (mpz_cmpabs);
inline constexpr auto value_mpz_cmpabs_d = (mpz_cmpabs_d);
inline constexpr auto value_mpz_cmpabs_ui = (mpz_cmpabs_ui);
inline constexpr auto value_mpz_com = (mpz_com);
inline constexpr auto value_mpz_combit = (mpz_combit);
inline constexpr auto value_mpz_congruent_2exp_p = (mpz_congruent_2exp_p);
inline constexpr auto value_mpz_congruent_p = (mpz_congruent_p);
inline constexpr auto value_mpz_congruent_ui_p = (mpz_congruent_ui_p);
inline constexpr auto value_mpz_div = (mpz_div);
inline constexpr auto value_mpz_div_2exp = (mpz_div_2exp);
inline constexpr auto value_mpz_div_ui = (mpz_div_ui);
inline constexpr auto value_mpz_divexact = (mpz_divexact);
inline constexpr auto value_mpz_divexact_ui = (mpz_divexact_ui);
inline constexpr auto value_mpz_divisible_2exp_p = (mpz_divisible_2exp_p);
inline constexpr auto value_mpz_divisible_p = (mpz_divisible_p);
inline constexpr auto value_mpz_divisible_ui_p = (mpz_divisible_ui_p);
inline constexpr auto value_mpz_divmod = (mpz_divmod);
inline constexpr auto value_mpz_divmod_ui = (mpz_divmod_ui);
inline constexpr auto value_mpz_dump = (mpz_dump);
inline constexpr auto value_mpz_eor = (mpz_eor);
inline constexpr auto value_mpz_export = (mpz_export);
inline constexpr auto value_mpz_fac_ui = (mpz_fac_ui);
inline constexpr auto value_mpz_fdiv_q = (mpz_fdiv_q);
inline constexpr auto value_mpz_fdiv_q_2exp = (mpz_fdiv_q_2exp);
inline constexpr auto value_mpz_fdiv_q_ui = (mpz_fdiv_q_ui);
inline constexpr auto value_mpz_fdiv_qr = (mpz_fdiv_qr);
inline constexpr auto value_mpz_fdiv_qr_ui = (mpz_fdiv_qr_ui);
inline constexpr auto value_mpz_fdiv_r = (mpz_fdiv_r);
inline constexpr auto value_mpz_fdiv_r_2exp = (mpz_fdiv_r_2exp);
inline constexpr auto value_mpz_fdiv_r_ui = (mpz_fdiv_r_ui);
inline constexpr auto value_mpz_fdiv_ui = (mpz_fdiv_ui);
inline constexpr auto value_mpz_fib2_ui = (mpz_fib2_ui);
inline constexpr auto value_mpz_fib_ui = (mpz_fib_ui);
inline constexpr auto value_mpz_fits_sint_p = (mpz_fits_sint_p);
inline constexpr auto value_mpz_fits_slong_p = (mpz_fits_slong_p);
inline constexpr auto value_mpz_fits_sshort_p = (mpz_fits_sshort_p);
inline constexpr auto value_mpz_fits_uint_p = (mpz_fits_uint_p);
inline constexpr auto value_mpz_fits_ulong_p = (mpz_fits_ulong_p);
inline constexpr auto value_mpz_fits_ushort_p = (mpz_fits_ushort_p);
inline constexpr auto value_mpz_gcd = (mpz_gcd);
inline constexpr auto value_mpz_gcd_ui = (mpz_gcd_ui);
inline constexpr auto value_mpz_gcdext = (mpz_gcdext);
inline constexpr auto value_mpz_get_d = (mpz_get_d);
inline constexpr auto value_mpz_get_d_2exp = (mpz_get_d_2exp);
inline constexpr auto value_mpz_get_si = (mpz_get_si);
inline constexpr auto value_mpz_get_str = (mpz_get_str);
inline constexpr auto value_mpz_get_ui = (mpz_get_ui);
inline constexpr auto value_mpz_getlimbn = (mpz_getlimbn);
inline constexpr auto value_mpz_hamdist = (mpz_hamdist);
inline constexpr auto value_mpz_import = (mpz_import);
inline constexpr auto value_mpz_init = (mpz_init);
inline constexpr auto value_mpz_init2 = (mpz_init2);
inline constexpr auto value_mpz_init_set = (mpz_init_set);
inline constexpr auto value_mpz_init_set_d = (mpz_init_set_d);
inline constexpr auto value_mpz_init_set_si = (mpz_init_set_si);
inline constexpr auto value_mpz_init_set_str = (mpz_init_set_str);
inline constexpr auto value_mpz_init_set_ui = (mpz_init_set_ui);
inline constexpr auto value_mpz_inits = (mpz_inits);
inline constexpr auto value_mpz_inp_raw = (mpz_inp_raw);
inline constexpr auto value_mpz_inp_str = (mpz_inp_str);
inline constexpr auto value_mpz_invert = (mpz_invert);
inline constexpr auto value_mpz_ior = (mpz_ior);
inline constexpr auto value_mpz_jacobi = (mpz_jacobi);
inline constexpr auto value_mpz_kronecker = (mpz_kronecker);
inline constexpr auto value_mpz_kronecker_si = (mpz_kronecker_si);
inline constexpr auto value_mpz_kronecker_ui = (mpz_kronecker_ui);
inline constexpr auto value_mpz_lcm = (mpz_lcm);
inline constexpr auto value_mpz_lcm_ui = (mpz_lcm_ui);
inline constexpr auto value_mpz_legendre = (mpz_legendre);
inline constexpr auto value_mpz_limbs_finish = (mpz_limbs_finish);
inline constexpr auto value_mpz_limbs_modify = (mpz_limbs_modify);
inline constexpr auto value_mpz_limbs_read = (mpz_limbs_read);
inline constexpr auto value_mpz_limbs_write = (mpz_limbs_write);
inline constexpr auto value_mpz_lucnum2_ui = (mpz_lucnum2_ui);
inline constexpr auto value_mpz_lucnum_ui = (mpz_lucnum_ui);
inline constexpr auto value_mpz_mdiv = (mpz_mdiv);
inline constexpr auto value_mpz_mdiv_ui = (mpz_mdiv_ui);
inline constexpr auto value_mpz_mdivmod = (mpz_mdivmod);
inline constexpr auto value_mpz_mfac_uiui = (mpz_mfac_uiui);
inline constexpr auto value_mpz_millerrabin = (mpz_millerrabin);
inline constexpr auto value_mpz_mmod = (mpz_mmod);
inline constexpr auto value_mpz_mod = (mpz_mod);
inline constexpr auto value_mpz_mod_2exp = (mpz_mod_2exp);
inline constexpr auto value_mpz_mod_ui = (mpz_mod_ui);
inline constexpr auto value_mpz_mul = (mpz_mul);
inline constexpr auto value_mpz_mul_2exp = (mpz_mul_2exp);
inline constexpr auto value_mpz_mul_si = (mpz_mul_si);
inline constexpr auto value_mpz_mul_ui = (mpz_mul_ui);
inline constexpr auto value_mpz_neg = (mpz_neg);
inline constexpr auto value_mpz_nextprime = (mpz_nextprime);
inline constexpr auto value_mpz_out_raw = (mpz_out_raw);
inline constexpr auto value_mpz_out_str = (mpz_out_str);
inline constexpr auto value_mpz_perfect_power_p = (mpz_perfect_power_p);
inline constexpr auto value_mpz_perfect_square_p = (mpz_perfect_square_p);
inline constexpr auto value_mpz_popcount = (mpz_popcount);
inline constexpr auto value_mpz_pow_ui = (mpz_pow_ui);
inline constexpr auto value_mpz_powm = (mpz_powm);
inline constexpr auto value_mpz_powm_sec = (mpz_powm_sec);
inline constexpr auto value_mpz_powm_ui = (mpz_powm_ui);
inline constexpr auto value_mpz_prevprime = (mpz_prevprime);
inline constexpr auto value_mpz_primorial_ui = (mpz_primorial_ui);
inline constexpr auto value_mpz_probab_prime_p = (mpz_probab_prime_p);
inline constexpr auto value_mpz_random = (mpz_random);
inline constexpr auto value_mpz_random2 = (mpz_random2);
inline constexpr auto value_mpz_realloc = (mpz_realloc);
inline constexpr auto value_mpz_realloc2 = (mpz_realloc2);
inline constexpr auto value_mpz_remove = (mpz_remove);
inline constexpr auto value_mpz_roinit_n = (mpz_roinit_n);
inline constexpr auto value_mpz_root = (mpz_root);
inline constexpr auto value_mpz_rootrem = (mpz_rootrem);
inline constexpr auto value_mpz_rrandomb = (mpz_rrandomb);
inline constexpr auto value_mpz_scan0 = (mpz_scan0);
inline constexpr auto value_mpz_scan1 = (mpz_scan1);
inline constexpr auto value_mpz_set = (mpz_set);
inline constexpr auto value_mpz_set_d = (mpz_set_d);
inline constexpr auto value_mpz_set_f = (mpz_set_f);
inline constexpr auto value_mpz_set_q = (mpz_set_q);
inline constexpr auto value_mpz_set_si = (mpz_set_si);
inline constexpr auto value_mpz_set_str = (mpz_set_str);
inline constexpr auto value_mpz_set_ui = (mpz_set_ui);
inline constexpr auto value_mpz_setbit = (mpz_setbit);
inline constexpr auto value_mpz_si_kronecker = (mpz_si_kronecker);
inline constexpr auto value_mpz_size = (mpz_size);
inline constexpr auto value_mpz_sizeinbase = (mpz_sizeinbase);
inline constexpr auto value_mpz_sqrt = (mpz_sqrt);
inline constexpr auto value_mpz_sqrtrem = (mpz_sqrtrem);
inline constexpr auto value_mpz_sub = (mpz_sub);
inline constexpr auto value_mpz_sub_ui = (mpz_sub_ui);
inline constexpr auto value_mpz_submul = (mpz_submul);
inline constexpr auto value_mpz_submul_ui = (mpz_submul_ui);
inline constexpr auto value_mpz_swap = (mpz_swap);
inline constexpr auto value_mpz_tdiv_q = (mpz_tdiv_q);
inline constexpr auto value_mpz_tdiv_q_2exp = (mpz_tdiv_q_2exp);
inline constexpr auto value_mpz_tdiv_q_ui = (mpz_tdiv_q_ui);
inline constexpr auto value_mpz_tdiv_qr = (mpz_tdiv_qr);
inline constexpr auto value_mpz_tdiv_qr_ui = (mpz_tdiv_qr_ui);
inline constexpr auto value_mpz_tdiv_r = (mpz_tdiv_r);
inline constexpr auto value_mpz_tdiv_r_2exp = (mpz_tdiv_r_2exp);
inline constexpr auto value_mpz_tdiv_r_ui = (mpz_tdiv_r_ui);
inline constexpr auto value_mpz_tdiv_ui = (mpz_tdiv_ui);
inline constexpr auto value_mpz_tstbit = (mpz_tstbit);
inline constexpr auto value_mpz_ui_kronecker = (mpz_ui_kronecker);
inline constexpr auto value_mpz_ui_pow_ui = (mpz_ui_pow_ui);
inline constexpr auto value_mpz_ui_sub = (mpz_ui_sub);
inline constexpr auto value_mpz_urandomb = (mpz_urandomb);
inline constexpr auto value_mpz_urandomm = (mpz_urandomm);
inline constexpr auto value_mpz_xor = (mpz_xor);
inline int z_sgn(mpz_srcptr z) { return mpz_sgn(z); }
inline int q_sgn(mpq_srcptr q) { return mpq_sgn(q); }
inline int f_sgn(mpf_srcptr f) { return mpf_sgn(f); }
inline int z_cmp_ui(mpz_srcptr z, unsigned long v) { return mpz_cmp_ui(z, v); }
inline int z_cmp_si(mpz_srcptr z, long v) { return mpz_cmp_si(z, v); }
inline int q_cmp_ui(mpq_srcptr q, unsigned long n, unsigned long d) { return mpq_cmp_ui(q, n, d); }
inline int q_cmp_si(mpq_srcptr q, long n, unsigned long d) { return mpq_cmp_si(q, n, d); }
inline bool z_odd(mpz_srcptr z) { return mpz_odd_p(z) != 0; }
inline mp_limb_t n_divexact_by3(mp_ptr r, mp_srcptr s, mp_size_t n) { return mpn_divexact_by3(r, s, n); }
inline mp_limb_t n_divmod_1(mp_ptr q, mp_srcptr np, mp_size_t n, mp_limb_t d) { return mpn_divmod_1(q, np, n, d); }
inline mp_limb_t n_divmod(mp_ptr q, mp_ptr np, mp_size_t n, mp_srcptr dp, mp_size_t dn) {
    return mpn_divmod(q, np, n, dp, dn);
}
inline unsigned long z_mdivmod_ui(mpz_ptr q, mpz_ptr r, mpz_srcptr n, unsigned long d) {
    return mpz_mdivmod_ui(q, r, n, d);
}
inline unsigned long z_mmod_ui(mpz_ptr r, mpz_srcptr n, unsigned long d) { return mpz_mmod_ui(r, n, d); }
}  // namespace mwrap_gmp_capture

#undef GMP_LIMB_BITS
#undef GMP_NAIL_BITS
#undef GMP_NAIL_MASK
#undef GMP_NUMB_BITS
#undef GMP_NUMB_MASK
#undef GMP_NUMB_MAX
#undef __GNU_MP_RELEASE
#undef __GNU_MP_VERSION
#undef __GNU_MP_VERSION_MINOR
#undef __GNU_MP_VERSION_PATCHLEVEL
#undef __GNU_MP__
#undef gmp_asprintf
#undef gmp_errno
#undef gmp_fprintf
#undef gmp_fscanf
#undef gmp_printf
#undef gmp_randclear
#undef gmp_randinit
#undef gmp_randinit_default
#undef gmp_randinit_lc_2exp
#undef gmp_randinit_lc_2exp_size
#undef gmp_randinit_mt
#undef gmp_randinit_set
#undef gmp_randseed
#undef gmp_randseed_ui
#undef gmp_scanf
#undef gmp_snprintf
#undef gmp_sprintf
#undef gmp_sscanf
#undef gmp_urandomb_ui
#undef gmp_urandomm_ui
#undef gmp_vasprintf
#undef gmp_version
#undef gmp_vfprintf
#undef gmp_vfscanf
#undef gmp_vprintf
#undef gmp_vscanf
#undef gmp_vsnprintf
#undef gmp_vsprintf
#undef gmp_vsscanf
#undef mp_bits_per_limb
#undef mp_get_memory_functions
#undef mp_set_memory_functions
#undef mpf_abs
#undef mpf_add
#undef mpf_add_ui
#undef mpf_ceil
#undef mpf_clear
#undef mpf_clears
#undef mpf_cmp
#undef mpf_cmp_d
#undef mpf_cmp_si
#undef mpf_cmp_ui
#undef mpf_cmp_z
#undef mpf_div
#undef mpf_div_2exp
#undef mpf_div_ui
#undef mpf_dump
#undef mpf_eq
#undef mpf_fits_sint_p
#undef mpf_fits_slong_p
#undef mpf_fits_sshort_p
#undef mpf_fits_uint_p
#undef mpf_fits_ulong_p
#undef mpf_fits_ushort_p
#undef mpf_floor
#undef mpf_get_d
#undef mpf_get_d_2exp
#undef mpf_get_default_prec
#undef mpf_get_prec
#undef mpf_get_si
#undef mpf_get_str
#undef mpf_get_ui
#undef mpf_init
#undef mpf_init2
#undef mpf_init_set
#undef mpf_init_set_d
#undef mpf_init_set_si
#undef mpf_init_set_str
#undef mpf_init_set_ui
#undef mpf_inits
#undef mpf_inp_str
#undef mpf_integer_p
#undef mpf_mul
#undef mpf_mul_2exp
#undef mpf_mul_ui
#undef mpf_neg
#undef mpf_out_str
#undef mpf_pow_ui
#undef mpf_random2
#undef mpf_reldiff
#undef mpf_set
#undef mpf_set_d
#undef mpf_set_default_prec
#undef mpf_set_prec
#undef mpf_set_prec_raw
#undef mpf_set_q
#undef mpf_set_si
#undef mpf_set_str
#undef mpf_set_ui
#undef mpf_set_z
#undef mpf_size
#undef mpf_sqrt
#undef mpf_sqrt_ui
#undef mpf_sub
#undef mpf_sub_ui
#undef mpf_swap
#undef mpf_trunc
#undef mpf_ui_div
#undef mpf_ui_sub
#undef mpf_urandomb
#undef mpn_add
#undef mpn_add_1
#undef mpn_add_n
#undef mpn_addmul_1
#undef mpn_and_n
#undef mpn_andn_n
#undef mpn_cmp
#undef mpn_cnd_add_n
#undef mpn_cnd_sub_n
#undef mpn_cnd_swap
#undef mpn_com
#undef mpn_copyd
#undef mpn_copyi
#undef mpn_div_qr_1
#undef mpn_div_qr_2
#undef mpn_divexact_1
#undef mpn_divexact_by3c
#undef mpn_divrem
#undef mpn_divrem_1
#undef mpn_divrem_2
#undef mpn_gcd
#undef mpn_gcd_1
#undef mpn_gcd_11
#undef mpn_gcdext
#undef mpn_gcdext_1
#undef mpn_get_str
#undef mpn_hamdist
#undef mpn_ior_n
#undef mpn_iorn_n
#undef mpn_lshift
#undef mpn_mod_1
#undef mpn_mul
#undef mpn_mul_1
#undef mpn_mul_n
#undef mpn_nand_n
#undef mpn_neg
#undef mpn_nior_n
#undef mpn_perfect_power_p
#undef mpn_perfect_square_p
#undef mpn_popcount
#undef mpn_pow_1
#undef mpn_preinv_mod_1
#undef mpn_random
#undef mpn_random2
#undef mpn_rshift
#undef mpn_scan0
#undef mpn_scan1
#undef mpn_sec_add_1
#undef mpn_sec_add_1_itch
#undef mpn_sec_div_qr
#undef mpn_sec_div_qr_itch
#undef mpn_sec_div_r
#undef mpn_sec_div_r_itch
#undef mpn_sec_invert
#undef mpn_sec_invert_itch
#undef mpn_sec_mul
#undef mpn_sec_mul_itch
#undef mpn_sec_powm
#undef mpn_sec_powm_itch
#undef mpn_sec_sqr
#undef mpn_sec_sqr_itch
#undef mpn_sec_sub_1
#undef mpn_sec_sub_1_itch
#undef mpn_sec_tabselect
#undef mpn_set_str
#undef mpn_sizeinbase
#undef mpn_sqr
#undef mpn_sqrtrem
#undef mpn_sub
#undef mpn_sub_1
#undef mpn_sub_n
#undef mpn_submul_1
#undef mpn_tdiv_qr
#undef mpn_xnor_n
#undef mpn_xor_n
#undef mpn_zero
#undef mpn_zero_p
#undef mpq_abs
#undef mpq_add
#undef mpq_canonicalize
#undef mpq_clear
#undef mpq_clears
#undef mpq_cmp
#undef mpq_cmp_z
#undef mpq_div
#undef mpq_div_2exp
#undef mpq_equal
#undef mpq_get_d
#undef mpq_get_den
#undef mpq_get_num
#undef mpq_get_str
#undef mpq_init
#undef mpq_inits
#undef mpq_inp_str
#undef mpq_inv
#undef mpq_mul
#undef mpq_mul_2exp
#undef mpq_neg
#undef mpq_out_str
#undef mpq_set
#undef mpq_set_d
#undef mpq_set_den
#undef mpq_set_f
#undef mpq_set_num
#undef mpq_set_si
#undef mpq_set_str
#undef mpq_set_ui
#undef mpq_set_z
#undef mpq_sub
#undef mpq_swap
#undef mpz_2fac_ui
#undef mpz_abs
#undef mpz_add
#undef mpz_add_ui
#undef mpz_addmul
#undef mpz_addmul_ui
#undef mpz_and
#undef mpz_array_init
#undef mpz_bin_ui
#undef mpz_bin_uiui
#undef mpz_cdiv_q
#undef mpz_cdiv_q_2exp
#undef mpz_cdiv_q_ui
#undef mpz_cdiv_qr
#undef mpz_cdiv_qr_ui
#undef mpz_cdiv_r
#undef mpz_cdiv_r_2exp
#undef mpz_cdiv_r_ui
#undef mpz_cdiv_ui
#undef mpz_clear
#undef mpz_clears
#undef mpz_clrbit
#undef mpz_cmp
#undef mpz_cmp_d
#undef mpz_cmpabs
#undef mpz_cmpabs_d
#undef mpz_cmpabs_ui
#undef mpz_com
#undef mpz_combit
#undef mpz_congruent_2exp_p
#undef mpz_congruent_p
#undef mpz_congruent_ui_p
#undef mpz_div
#undef mpz_div_2exp
#undef mpz_div_ui
#undef mpz_divexact
#undef mpz_divexact_ui
#undef mpz_divisible_2exp_p
#undef mpz_divisible_p
#undef mpz_divisible_ui_p
#undef mpz_divmod
#undef mpz_divmod_ui
#undef mpz_dump
#undef mpz_eor
#undef mpz_export
#undef mpz_fac_ui
#undef mpz_fdiv_q
#undef mpz_fdiv_q_2exp
#undef mpz_fdiv_q_ui
#undef mpz_fdiv_qr
#undef mpz_fdiv_qr_ui
#undef mpz_fdiv_r
#undef mpz_fdiv_r_2exp
#undef mpz_fdiv_r_ui
#undef mpz_fdiv_ui
#undef mpz_fib2_ui
#undef mpz_fib_ui
#undef mpz_fits_sint_p
#undef mpz_fits_slong_p
#undef mpz_fits_sshort_p
#undef mpz_fits_uint_p
#undef mpz_fits_ulong_p
#undef mpz_fits_ushort_p
#undef mpz_gcd
#undef mpz_gcd_ui
#undef mpz_gcdext
#undef mpz_get_d
#undef mpz_get_d_2exp
#undef mpz_get_si
#undef mpz_get_str
#undef mpz_get_ui
#undef mpz_getlimbn
#undef mpz_hamdist
#undef mpz_import
#undef mpz_init
#undef mpz_init2
#undef mpz_init_set
#undef mpz_init_set_d
#undef mpz_init_set_si
#undef mpz_init_set_str
#undef mpz_init_set_ui
#undef mpz_inits
#undef mpz_inp_raw
#undef mpz_inp_str
#undef mpz_invert
#undef mpz_ior
#undef mpz_jacobi
#undef mpz_kronecker
#undef mpz_kronecker_si
#undef mpz_kronecker_ui
#undef mpz_lcm
#undef mpz_lcm_ui
#undef mpz_legendre
#undef mpz_limbs_finish
#undef mpz_limbs_modify
#undef mpz_limbs_read
#undef mpz_limbs_write
#undef mpz_lucnum2_ui
#undef mpz_lucnum_ui
#undef mpz_mdiv
#undef mpz_mdiv_ui
#undef mpz_mdivmod
#undef mpz_mfac_uiui
#undef mpz_millerrabin
#undef mpz_mmod
#undef mpz_mod
#undef mpz_mod_2exp
#undef mpz_mod_ui
#undef mpz_mul
#undef mpz_mul_2exp
#undef mpz_mul_si
#undef mpz_mul_ui
#undef mpz_neg
#undef mpz_nextprime
#undef mpz_out_raw
#undef mpz_out_str
#undef mpz_perfect_power_p
#undef mpz_perfect_square_p
#undef mpz_popcount
#undef mpz_pow_ui
#undef mpz_powm
#undef mpz_powm_sec
#undef mpz_powm_ui
#undef mpz_prevprime
#undef mpz_primorial_ui
#undef mpz_probab_prime_p
#undef mpz_random
#undef mpz_random2
#undef mpz_realloc
#undef mpz_realloc2
#undef mpz_remove
#undef mpz_roinit_n
#undef mpz_root
#undef mpz_rootrem
#undef mpz_rrandomb
#undef mpz_scan0
#undef mpz_scan1
#undef mpz_set
#undef mpz_set_d
#undef mpz_set_f
#undef mpz_set_q
#undef mpz_set_si
#undef mpz_set_str
#undef mpz_set_ui
#undef mpz_setbit
#undef mpz_si_kronecker
#undef mpz_size
#undef mpz_sizeinbase
#undef mpz_sqrt
#undef mpz_sqrtrem
#undef mpz_sub
#undef mpz_sub_ui
#undef mpz_submul
#undef mpz_submul_ui
#undef mpz_swap
#undef mpz_tdiv_q
#undef mpz_tdiv_q_2exp
#undef mpz_tdiv_q_ui
#undef mpz_tdiv_qr
#undef mpz_tdiv_qr_ui
#undef mpz_tdiv_r
#undef mpz_tdiv_r_2exp
#undef mpz_tdiv_r_ui
#undef mpz_tdiv_ui
#undef mpz_tstbit
#undef mpz_ui_kronecker
#undef mpz_ui_pow_ui
#undef mpz_ui_sub
#undef mpz_urandomb
#undef mpz_urandomm
#undef mpz_xor

#undef mpf_sgn
#undef mpn_divexact_by3
#undef mpn_divmod
#undef mpn_divmod_1
#undef mpq_cmp_si
#undef mpq_cmp_ui
#undef mpq_denref
#undef mpq_numref
#undef mpq_sgn
#undef mpz_cmp_si
#undef mpz_cmp_ui
#undef mpz_even_p
#undef mpz_mdivmod_ui
#undef mpz_mmod_ui
#undef mpz_odd_p
#undef mpz_sgn

export module mcpplibs.mwrap.gmp.macros;

export namespace mcpplibs::mwrap::gmp::macros {
inline constexpr auto GMP_LIMB_BITS = mwrap_gmp_capture::value_GMP_LIMB_BITS;
inline constexpr auto GMP_NAIL_BITS = mwrap_gmp_capture::value_GMP_NAIL_BITS;
inline constexpr auto GMP_NAIL_MASK = mwrap_gmp_capture::value_GMP_NAIL_MASK;
inline constexpr auto GMP_NUMB_BITS = mwrap_gmp_capture::value_GMP_NUMB_BITS;
inline constexpr auto GMP_NUMB_MASK = mwrap_gmp_capture::value_GMP_NUMB_MASK;
inline constexpr auto GMP_NUMB_MAX = mwrap_gmp_capture::value_GMP_NUMB_MAX;
inline constexpr auto __GNU_MP_RELEASE = mwrap_gmp_capture::value___GNU_MP_RELEASE;
inline constexpr auto __GNU_MP_VERSION = mwrap_gmp_capture::value___GNU_MP_VERSION;
inline constexpr auto __GNU_MP_VERSION_MINOR = mwrap_gmp_capture::value___GNU_MP_VERSION_MINOR;
inline constexpr auto __GNU_MP_VERSION_PATCHLEVEL = mwrap_gmp_capture::value___GNU_MP_VERSION_PATCHLEVEL;
inline constexpr auto __GNU_MP__ = mwrap_gmp_capture::value___GNU_MP__;
inline constexpr auto gmp_asprintf = mwrap_gmp_capture::value_gmp_asprintf;
inline int& gmp_errno = ::__gmp_errno;
inline constexpr auto gmp_fprintf = mwrap_gmp_capture::value_gmp_fprintf;
inline constexpr auto gmp_fscanf = mwrap_gmp_capture::value_gmp_fscanf;
inline constexpr auto gmp_printf = mwrap_gmp_capture::value_gmp_printf;
inline constexpr auto gmp_randclear = mwrap_gmp_capture::value_gmp_randclear;
inline constexpr auto gmp_randinit = mwrap_gmp_capture::value_gmp_randinit;
inline constexpr auto gmp_randinit_default = mwrap_gmp_capture::value_gmp_randinit_default;
inline constexpr auto gmp_randinit_lc_2exp = mwrap_gmp_capture::value_gmp_randinit_lc_2exp;
inline constexpr auto gmp_randinit_lc_2exp_size = mwrap_gmp_capture::value_gmp_randinit_lc_2exp_size;
inline constexpr auto gmp_randinit_mt = mwrap_gmp_capture::value_gmp_randinit_mt;
inline constexpr auto gmp_randinit_set = mwrap_gmp_capture::value_gmp_randinit_set;
inline constexpr auto gmp_randseed = mwrap_gmp_capture::value_gmp_randseed;
inline constexpr auto gmp_randseed_ui = mwrap_gmp_capture::value_gmp_randseed_ui;
inline constexpr auto gmp_scanf = mwrap_gmp_capture::value_gmp_scanf;
inline constexpr auto gmp_snprintf = mwrap_gmp_capture::value_gmp_snprintf;
inline constexpr auto gmp_sprintf = mwrap_gmp_capture::value_gmp_sprintf;
inline constexpr auto gmp_sscanf = mwrap_gmp_capture::value_gmp_sscanf;
inline constexpr auto gmp_urandomb_ui = mwrap_gmp_capture::value_gmp_urandomb_ui;
inline constexpr auto gmp_urandomm_ui = mwrap_gmp_capture::value_gmp_urandomm_ui;
inline constexpr auto gmp_vasprintf = mwrap_gmp_capture::value_gmp_vasprintf;
inline const char* const& gmp_version = ::__gmp_version;
inline constexpr auto gmp_vfprintf = mwrap_gmp_capture::value_gmp_vfprintf;
inline constexpr auto gmp_vfscanf = mwrap_gmp_capture::value_gmp_vfscanf;
inline constexpr auto gmp_vprintf = mwrap_gmp_capture::value_gmp_vprintf;
inline constexpr auto gmp_vscanf = mwrap_gmp_capture::value_gmp_vscanf;
inline constexpr auto gmp_vsnprintf = mwrap_gmp_capture::value_gmp_vsnprintf;
inline constexpr auto gmp_vsprintf = mwrap_gmp_capture::value_gmp_vsprintf;
inline constexpr auto gmp_vsscanf = mwrap_gmp_capture::value_gmp_vsscanf;
inline const int& mp_bits_per_limb = ::__gmp_bits_per_limb;
inline constexpr auto mp_get_memory_functions = mwrap_gmp_capture::value_mp_get_memory_functions;
inline constexpr auto mp_set_memory_functions = mwrap_gmp_capture::value_mp_set_memory_functions;
inline constexpr auto mpf_abs = mwrap_gmp_capture::value_mpf_abs;
inline constexpr auto mpf_add = mwrap_gmp_capture::value_mpf_add;
inline constexpr auto mpf_add_ui = mwrap_gmp_capture::value_mpf_add_ui;
inline constexpr auto mpf_ceil = mwrap_gmp_capture::value_mpf_ceil;
inline constexpr auto mpf_clear = mwrap_gmp_capture::value_mpf_clear;
inline constexpr auto mpf_clears = mwrap_gmp_capture::value_mpf_clears;
inline constexpr auto mpf_cmp = mwrap_gmp_capture::value_mpf_cmp;
inline constexpr auto mpf_cmp_d = mwrap_gmp_capture::value_mpf_cmp_d;
inline constexpr auto mpf_cmp_si = mwrap_gmp_capture::value_mpf_cmp_si;
inline constexpr auto mpf_cmp_ui = mwrap_gmp_capture::value_mpf_cmp_ui;
inline constexpr auto mpf_cmp_z = mwrap_gmp_capture::value_mpf_cmp_z;
inline constexpr auto mpf_div = mwrap_gmp_capture::value_mpf_div;
inline constexpr auto mpf_div_2exp = mwrap_gmp_capture::value_mpf_div_2exp;
inline constexpr auto mpf_div_ui = mwrap_gmp_capture::value_mpf_div_ui;
inline constexpr auto mpf_dump = mwrap_gmp_capture::value_mpf_dump;
inline constexpr auto mpf_eq = mwrap_gmp_capture::value_mpf_eq;
inline constexpr auto mpf_fits_sint_p = mwrap_gmp_capture::value_mpf_fits_sint_p;
inline constexpr auto mpf_fits_slong_p = mwrap_gmp_capture::value_mpf_fits_slong_p;
inline constexpr auto mpf_fits_sshort_p = mwrap_gmp_capture::value_mpf_fits_sshort_p;
inline constexpr auto mpf_fits_uint_p = mwrap_gmp_capture::value_mpf_fits_uint_p;
inline constexpr auto mpf_fits_ulong_p = mwrap_gmp_capture::value_mpf_fits_ulong_p;
inline constexpr auto mpf_fits_ushort_p = mwrap_gmp_capture::value_mpf_fits_ushort_p;
inline constexpr auto mpf_floor = mwrap_gmp_capture::value_mpf_floor;
inline constexpr auto mpf_get_d = mwrap_gmp_capture::value_mpf_get_d;
inline constexpr auto mpf_get_d_2exp = mwrap_gmp_capture::value_mpf_get_d_2exp;
inline constexpr auto mpf_get_default_prec = mwrap_gmp_capture::value_mpf_get_default_prec;
inline constexpr auto mpf_get_prec = mwrap_gmp_capture::value_mpf_get_prec;
inline constexpr auto mpf_get_si = mwrap_gmp_capture::value_mpf_get_si;
inline constexpr auto mpf_get_str = mwrap_gmp_capture::value_mpf_get_str;
inline constexpr auto mpf_get_ui = mwrap_gmp_capture::value_mpf_get_ui;
inline constexpr auto mpf_init = mwrap_gmp_capture::value_mpf_init;
inline constexpr auto mpf_init2 = mwrap_gmp_capture::value_mpf_init2;
inline constexpr auto mpf_init_set = mwrap_gmp_capture::value_mpf_init_set;
inline constexpr auto mpf_init_set_d = mwrap_gmp_capture::value_mpf_init_set_d;
inline constexpr auto mpf_init_set_si = mwrap_gmp_capture::value_mpf_init_set_si;
inline constexpr auto mpf_init_set_str = mwrap_gmp_capture::value_mpf_init_set_str;
inline constexpr auto mpf_init_set_ui = mwrap_gmp_capture::value_mpf_init_set_ui;
inline constexpr auto mpf_inits = mwrap_gmp_capture::value_mpf_inits;
inline constexpr auto mpf_inp_str = mwrap_gmp_capture::value_mpf_inp_str;
inline constexpr auto mpf_integer_p = mwrap_gmp_capture::value_mpf_integer_p;
inline constexpr auto mpf_mul = mwrap_gmp_capture::value_mpf_mul;
inline constexpr auto mpf_mul_2exp = mwrap_gmp_capture::value_mpf_mul_2exp;
inline constexpr auto mpf_mul_ui = mwrap_gmp_capture::value_mpf_mul_ui;
inline constexpr auto mpf_neg = mwrap_gmp_capture::value_mpf_neg;
inline constexpr auto mpf_out_str = mwrap_gmp_capture::value_mpf_out_str;
inline constexpr auto mpf_pow_ui = mwrap_gmp_capture::value_mpf_pow_ui;
inline constexpr auto mpf_random2 = mwrap_gmp_capture::value_mpf_random2;
inline constexpr auto mpf_reldiff = mwrap_gmp_capture::value_mpf_reldiff;
inline constexpr auto mpf_set = mwrap_gmp_capture::value_mpf_set;
inline constexpr auto mpf_set_d = mwrap_gmp_capture::value_mpf_set_d;
inline constexpr auto mpf_set_default_prec = mwrap_gmp_capture::value_mpf_set_default_prec;
inline constexpr auto mpf_set_prec = mwrap_gmp_capture::value_mpf_set_prec;
inline constexpr auto mpf_set_prec_raw = mwrap_gmp_capture::value_mpf_set_prec_raw;
inline constexpr auto mpf_set_q = mwrap_gmp_capture::value_mpf_set_q;
inline constexpr auto mpf_set_si = mwrap_gmp_capture::value_mpf_set_si;
inline constexpr auto mpf_set_str = mwrap_gmp_capture::value_mpf_set_str;
inline constexpr auto mpf_set_ui = mwrap_gmp_capture::value_mpf_set_ui;
inline constexpr auto mpf_set_z = mwrap_gmp_capture::value_mpf_set_z;
inline constexpr auto mpf_size = mwrap_gmp_capture::value_mpf_size;
inline constexpr auto mpf_sqrt = mwrap_gmp_capture::value_mpf_sqrt;
inline constexpr auto mpf_sqrt_ui = mwrap_gmp_capture::value_mpf_sqrt_ui;
inline constexpr auto mpf_sub = mwrap_gmp_capture::value_mpf_sub;
inline constexpr auto mpf_sub_ui = mwrap_gmp_capture::value_mpf_sub_ui;
inline constexpr auto mpf_swap = mwrap_gmp_capture::value_mpf_swap;
inline constexpr auto mpf_trunc = mwrap_gmp_capture::value_mpf_trunc;
inline constexpr auto mpf_ui_div = mwrap_gmp_capture::value_mpf_ui_div;
inline constexpr auto mpf_ui_sub = mwrap_gmp_capture::value_mpf_ui_sub;
inline constexpr auto mpf_urandomb = mwrap_gmp_capture::value_mpf_urandomb;
inline constexpr auto mpn_add = mwrap_gmp_capture::value_mpn_add;
inline constexpr auto mpn_add_1 = mwrap_gmp_capture::value_mpn_add_1;
inline constexpr auto mpn_add_n = mwrap_gmp_capture::value_mpn_add_n;
inline constexpr auto mpn_addmul_1 = mwrap_gmp_capture::value_mpn_addmul_1;
inline constexpr auto mpn_and_n = mwrap_gmp_capture::value_mpn_and_n;
inline constexpr auto mpn_andn_n = mwrap_gmp_capture::value_mpn_andn_n;
inline constexpr auto mpn_cmp = mwrap_gmp_capture::value_mpn_cmp;
inline constexpr auto mpn_cnd_add_n = mwrap_gmp_capture::value_mpn_cnd_add_n;
inline constexpr auto mpn_cnd_sub_n = mwrap_gmp_capture::value_mpn_cnd_sub_n;
inline constexpr auto mpn_cnd_swap = mwrap_gmp_capture::value_mpn_cnd_swap;
inline constexpr auto mpn_com = mwrap_gmp_capture::value_mpn_com;
inline constexpr auto mpn_copyd = mwrap_gmp_capture::value_mpn_copyd;
inline constexpr auto mpn_copyi = mwrap_gmp_capture::value_mpn_copyi;
inline constexpr auto mpn_div_qr_1 = mwrap_gmp_capture::value_mpn_div_qr_1;
inline constexpr auto mpn_div_qr_2 = mwrap_gmp_capture::value_mpn_div_qr_2;
inline constexpr auto mpn_divexact_1 = mwrap_gmp_capture::value_mpn_divexact_1;
inline constexpr auto mpn_divexact_by3c = mwrap_gmp_capture::value_mpn_divexact_by3c;
inline constexpr auto mpn_divrem = mwrap_gmp_capture::value_mpn_divrem;
inline constexpr auto mpn_divrem_1 = mwrap_gmp_capture::value_mpn_divrem_1;
inline constexpr auto mpn_divrem_2 = mwrap_gmp_capture::value_mpn_divrem_2;
inline constexpr auto mpn_gcd = mwrap_gmp_capture::value_mpn_gcd;
inline constexpr auto mpn_gcd_1 = mwrap_gmp_capture::value_mpn_gcd_1;
inline constexpr auto mpn_gcd_11 = mwrap_gmp_capture::value_mpn_gcd_11;
inline constexpr auto mpn_gcdext = mwrap_gmp_capture::value_mpn_gcdext;
inline constexpr auto mpn_gcdext_1 = mwrap_gmp_capture::value_mpn_gcdext_1;
inline constexpr auto mpn_get_str = mwrap_gmp_capture::value_mpn_get_str;
inline constexpr auto mpn_hamdist = mwrap_gmp_capture::value_mpn_hamdist;
inline constexpr auto mpn_ior_n = mwrap_gmp_capture::value_mpn_ior_n;
inline constexpr auto mpn_iorn_n = mwrap_gmp_capture::value_mpn_iorn_n;
inline constexpr auto mpn_lshift = mwrap_gmp_capture::value_mpn_lshift;
inline constexpr auto mpn_mod_1 = mwrap_gmp_capture::value_mpn_mod_1;
inline constexpr auto mpn_mul = mwrap_gmp_capture::value_mpn_mul;
inline constexpr auto mpn_mul_1 = mwrap_gmp_capture::value_mpn_mul_1;
inline constexpr auto mpn_mul_n = mwrap_gmp_capture::value_mpn_mul_n;
inline constexpr auto mpn_nand_n = mwrap_gmp_capture::value_mpn_nand_n;
inline constexpr auto mpn_neg = mwrap_gmp_capture::value_mpn_neg;
inline constexpr auto mpn_nior_n = mwrap_gmp_capture::value_mpn_nior_n;
inline constexpr auto mpn_perfect_power_p = mwrap_gmp_capture::value_mpn_perfect_power_p;
inline constexpr auto mpn_perfect_square_p = mwrap_gmp_capture::value_mpn_perfect_square_p;
inline constexpr auto mpn_popcount = mwrap_gmp_capture::value_mpn_popcount;
inline constexpr auto mpn_pow_1 = mwrap_gmp_capture::value_mpn_pow_1;
inline constexpr auto mpn_preinv_mod_1 = mwrap_gmp_capture::value_mpn_preinv_mod_1;
inline constexpr auto mpn_random = mwrap_gmp_capture::value_mpn_random;
inline constexpr auto mpn_random2 = mwrap_gmp_capture::value_mpn_random2;
inline constexpr auto mpn_rshift = mwrap_gmp_capture::value_mpn_rshift;
inline constexpr auto mpn_scan0 = mwrap_gmp_capture::value_mpn_scan0;
inline constexpr auto mpn_scan1 = mwrap_gmp_capture::value_mpn_scan1;
inline constexpr auto mpn_sec_add_1 = mwrap_gmp_capture::value_mpn_sec_add_1;
inline constexpr auto mpn_sec_add_1_itch = mwrap_gmp_capture::value_mpn_sec_add_1_itch;
inline constexpr auto mpn_sec_div_qr = mwrap_gmp_capture::value_mpn_sec_div_qr;
inline constexpr auto mpn_sec_div_qr_itch = mwrap_gmp_capture::value_mpn_sec_div_qr_itch;
inline constexpr auto mpn_sec_div_r = mwrap_gmp_capture::value_mpn_sec_div_r;
inline constexpr auto mpn_sec_div_r_itch = mwrap_gmp_capture::value_mpn_sec_div_r_itch;
inline constexpr auto mpn_sec_invert = mwrap_gmp_capture::value_mpn_sec_invert;
inline constexpr auto mpn_sec_invert_itch = mwrap_gmp_capture::value_mpn_sec_invert_itch;
inline constexpr auto mpn_sec_mul = mwrap_gmp_capture::value_mpn_sec_mul;
inline constexpr auto mpn_sec_mul_itch = mwrap_gmp_capture::value_mpn_sec_mul_itch;
inline constexpr auto mpn_sec_powm = mwrap_gmp_capture::value_mpn_sec_powm;
inline constexpr auto mpn_sec_powm_itch = mwrap_gmp_capture::value_mpn_sec_powm_itch;
inline constexpr auto mpn_sec_sqr = mwrap_gmp_capture::value_mpn_sec_sqr;
inline constexpr auto mpn_sec_sqr_itch = mwrap_gmp_capture::value_mpn_sec_sqr_itch;
inline constexpr auto mpn_sec_sub_1 = mwrap_gmp_capture::value_mpn_sec_sub_1;
inline constexpr auto mpn_sec_sub_1_itch = mwrap_gmp_capture::value_mpn_sec_sub_1_itch;
inline constexpr auto mpn_sec_tabselect = mwrap_gmp_capture::value_mpn_sec_tabselect;
inline constexpr auto mpn_set_str = mwrap_gmp_capture::value_mpn_set_str;
inline constexpr auto mpn_sizeinbase = mwrap_gmp_capture::value_mpn_sizeinbase;
inline constexpr auto mpn_sqr = mwrap_gmp_capture::value_mpn_sqr;
inline constexpr auto mpn_sqrtrem = mwrap_gmp_capture::value_mpn_sqrtrem;
inline constexpr auto mpn_sub = mwrap_gmp_capture::value_mpn_sub;
inline constexpr auto mpn_sub_1 = mwrap_gmp_capture::value_mpn_sub_1;
inline constexpr auto mpn_sub_n = mwrap_gmp_capture::value_mpn_sub_n;
inline constexpr auto mpn_submul_1 = mwrap_gmp_capture::value_mpn_submul_1;
inline constexpr auto mpn_tdiv_qr = mwrap_gmp_capture::value_mpn_tdiv_qr;
inline constexpr auto mpn_xnor_n = mwrap_gmp_capture::value_mpn_xnor_n;
inline constexpr auto mpn_xor_n = mwrap_gmp_capture::value_mpn_xor_n;
inline constexpr auto mpn_zero = mwrap_gmp_capture::value_mpn_zero;
inline constexpr auto mpn_zero_p = mwrap_gmp_capture::value_mpn_zero_p;
inline constexpr auto mpq_abs = mwrap_gmp_capture::value_mpq_abs;
inline constexpr auto mpq_add = mwrap_gmp_capture::value_mpq_add;
inline constexpr auto mpq_canonicalize = mwrap_gmp_capture::value_mpq_canonicalize;
inline constexpr auto mpq_clear = mwrap_gmp_capture::value_mpq_clear;
inline constexpr auto mpq_clears = mwrap_gmp_capture::value_mpq_clears;
inline constexpr auto mpq_cmp = mwrap_gmp_capture::value_mpq_cmp;
inline constexpr auto mpq_cmp_z = mwrap_gmp_capture::value_mpq_cmp_z;
inline constexpr auto mpq_div = mwrap_gmp_capture::value_mpq_div;
inline constexpr auto mpq_div_2exp = mwrap_gmp_capture::value_mpq_div_2exp;
inline constexpr auto mpq_equal = mwrap_gmp_capture::value_mpq_equal;
inline constexpr auto mpq_get_d = mwrap_gmp_capture::value_mpq_get_d;
inline constexpr auto mpq_get_den = mwrap_gmp_capture::value_mpq_get_den;
inline constexpr auto mpq_get_num = mwrap_gmp_capture::value_mpq_get_num;
inline constexpr auto mpq_get_str = mwrap_gmp_capture::value_mpq_get_str;
inline constexpr auto mpq_init = mwrap_gmp_capture::value_mpq_init;
inline constexpr auto mpq_inits = mwrap_gmp_capture::value_mpq_inits;
inline constexpr auto mpq_inp_str = mwrap_gmp_capture::value_mpq_inp_str;
inline constexpr auto mpq_inv = mwrap_gmp_capture::value_mpq_inv;
inline constexpr auto mpq_mul = mwrap_gmp_capture::value_mpq_mul;
inline constexpr auto mpq_mul_2exp = mwrap_gmp_capture::value_mpq_mul_2exp;
inline constexpr auto mpq_neg = mwrap_gmp_capture::value_mpq_neg;
inline constexpr auto mpq_out_str = mwrap_gmp_capture::value_mpq_out_str;
inline constexpr auto mpq_set = mwrap_gmp_capture::value_mpq_set;
inline constexpr auto mpq_set_d = mwrap_gmp_capture::value_mpq_set_d;
inline constexpr auto mpq_set_den = mwrap_gmp_capture::value_mpq_set_den;
inline constexpr auto mpq_set_f = mwrap_gmp_capture::value_mpq_set_f;
inline constexpr auto mpq_set_num = mwrap_gmp_capture::value_mpq_set_num;
inline constexpr auto mpq_set_si = mwrap_gmp_capture::value_mpq_set_si;
inline constexpr auto mpq_set_str = mwrap_gmp_capture::value_mpq_set_str;
inline constexpr auto mpq_set_ui = mwrap_gmp_capture::value_mpq_set_ui;
inline constexpr auto mpq_set_z = mwrap_gmp_capture::value_mpq_set_z;
inline constexpr auto mpq_sub = mwrap_gmp_capture::value_mpq_sub;
inline constexpr auto mpq_swap = mwrap_gmp_capture::value_mpq_swap;
inline constexpr auto mpz_2fac_ui = mwrap_gmp_capture::value_mpz_2fac_ui;
inline constexpr auto mpz_abs = mwrap_gmp_capture::value_mpz_abs;
inline constexpr auto mpz_add = mwrap_gmp_capture::value_mpz_add;
inline constexpr auto mpz_add_ui = mwrap_gmp_capture::value_mpz_add_ui;
inline constexpr auto mpz_addmul = mwrap_gmp_capture::value_mpz_addmul;
inline constexpr auto mpz_addmul_ui = mwrap_gmp_capture::value_mpz_addmul_ui;
inline constexpr auto mpz_and = mwrap_gmp_capture::value_mpz_and;
inline constexpr auto mpz_array_init = mwrap_gmp_capture::value_mpz_array_init;
inline constexpr auto mpz_bin_ui = mwrap_gmp_capture::value_mpz_bin_ui;
inline constexpr auto mpz_bin_uiui = mwrap_gmp_capture::value_mpz_bin_uiui;
inline constexpr auto mpz_cdiv_q = mwrap_gmp_capture::value_mpz_cdiv_q;
inline constexpr auto mpz_cdiv_q_2exp = mwrap_gmp_capture::value_mpz_cdiv_q_2exp;
inline constexpr auto mpz_cdiv_q_ui = mwrap_gmp_capture::value_mpz_cdiv_q_ui;
inline constexpr auto mpz_cdiv_qr = mwrap_gmp_capture::value_mpz_cdiv_qr;
inline constexpr auto mpz_cdiv_qr_ui = mwrap_gmp_capture::value_mpz_cdiv_qr_ui;
inline constexpr auto mpz_cdiv_r = mwrap_gmp_capture::value_mpz_cdiv_r;
inline constexpr auto mpz_cdiv_r_2exp = mwrap_gmp_capture::value_mpz_cdiv_r_2exp;
inline constexpr auto mpz_cdiv_r_ui = mwrap_gmp_capture::value_mpz_cdiv_r_ui;
inline constexpr auto mpz_cdiv_ui = mwrap_gmp_capture::value_mpz_cdiv_ui;
inline constexpr auto mpz_clear = mwrap_gmp_capture::value_mpz_clear;
inline constexpr auto mpz_clears = mwrap_gmp_capture::value_mpz_clears;
inline constexpr auto mpz_clrbit = mwrap_gmp_capture::value_mpz_clrbit;
inline constexpr auto mpz_cmp = mwrap_gmp_capture::value_mpz_cmp;
inline constexpr auto mpz_cmp_d = mwrap_gmp_capture::value_mpz_cmp_d;
inline constexpr auto mpz_cmpabs = mwrap_gmp_capture::value_mpz_cmpabs;
inline constexpr auto mpz_cmpabs_d = mwrap_gmp_capture::value_mpz_cmpabs_d;
inline constexpr auto mpz_cmpabs_ui = mwrap_gmp_capture::value_mpz_cmpabs_ui;
inline constexpr auto mpz_com = mwrap_gmp_capture::value_mpz_com;
inline constexpr auto mpz_combit = mwrap_gmp_capture::value_mpz_combit;
inline constexpr auto mpz_congruent_2exp_p = mwrap_gmp_capture::value_mpz_congruent_2exp_p;
inline constexpr auto mpz_congruent_p = mwrap_gmp_capture::value_mpz_congruent_p;
inline constexpr auto mpz_congruent_ui_p = mwrap_gmp_capture::value_mpz_congruent_ui_p;
inline constexpr auto mpz_div = mwrap_gmp_capture::value_mpz_div;
inline constexpr auto mpz_div_2exp = mwrap_gmp_capture::value_mpz_div_2exp;
inline constexpr auto mpz_div_ui = mwrap_gmp_capture::value_mpz_div_ui;
inline constexpr auto mpz_divexact = mwrap_gmp_capture::value_mpz_divexact;
inline constexpr auto mpz_divexact_ui = mwrap_gmp_capture::value_mpz_divexact_ui;
inline constexpr auto mpz_divisible_2exp_p = mwrap_gmp_capture::value_mpz_divisible_2exp_p;
inline constexpr auto mpz_divisible_p = mwrap_gmp_capture::value_mpz_divisible_p;
inline constexpr auto mpz_divisible_ui_p = mwrap_gmp_capture::value_mpz_divisible_ui_p;
inline constexpr auto mpz_divmod = mwrap_gmp_capture::value_mpz_divmod;
inline constexpr auto mpz_divmod_ui = mwrap_gmp_capture::value_mpz_divmod_ui;
inline constexpr auto mpz_dump = mwrap_gmp_capture::value_mpz_dump;
inline constexpr auto mpz_eor = mwrap_gmp_capture::value_mpz_eor;
inline constexpr auto mpz_export = mwrap_gmp_capture::value_mpz_export;
inline constexpr auto mpz_fac_ui = mwrap_gmp_capture::value_mpz_fac_ui;
inline constexpr auto mpz_fdiv_q = mwrap_gmp_capture::value_mpz_fdiv_q;
inline constexpr auto mpz_fdiv_q_2exp = mwrap_gmp_capture::value_mpz_fdiv_q_2exp;
inline constexpr auto mpz_fdiv_q_ui = mwrap_gmp_capture::value_mpz_fdiv_q_ui;
inline constexpr auto mpz_fdiv_qr = mwrap_gmp_capture::value_mpz_fdiv_qr;
inline constexpr auto mpz_fdiv_qr_ui = mwrap_gmp_capture::value_mpz_fdiv_qr_ui;
inline constexpr auto mpz_fdiv_r = mwrap_gmp_capture::value_mpz_fdiv_r;
inline constexpr auto mpz_fdiv_r_2exp = mwrap_gmp_capture::value_mpz_fdiv_r_2exp;
inline constexpr auto mpz_fdiv_r_ui = mwrap_gmp_capture::value_mpz_fdiv_r_ui;
inline constexpr auto mpz_fdiv_ui = mwrap_gmp_capture::value_mpz_fdiv_ui;
inline constexpr auto mpz_fib2_ui = mwrap_gmp_capture::value_mpz_fib2_ui;
inline constexpr auto mpz_fib_ui = mwrap_gmp_capture::value_mpz_fib_ui;
inline constexpr auto mpz_fits_sint_p = mwrap_gmp_capture::value_mpz_fits_sint_p;
inline constexpr auto mpz_fits_slong_p = mwrap_gmp_capture::value_mpz_fits_slong_p;
inline constexpr auto mpz_fits_sshort_p = mwrap_gmp_capture::value_mpz_fits_sshort_p;
inline constexpr auto mpz_fits_uint_p = mwrap_gmp_capture::value_mpz_fits_uint_p;
inline constexpr auto mpz_fits_ulong_p = mwrap_gmp_capture::value_mpz_fits_ulong_p;
inline constexpr auto mpz_fits_ushort_p = mwrap_gmp_capture::value_mpz_fits_ushort_p;
inline constexpr auto mpz_gcd = mwrap_gmp_capture::value_mpz_gcd;
inline constexpr auto mpz_gcd_ui = mwrap_gmp_capture::value_mpz_gcd_ui;
inline constexpr auto mpz_gcdext = mwrap_gmp_capture::value_mpz_gcdext;
inline constexpr auto mpz_get_d = mwrap_gmp_capture::value_mpz_get_d;
inline constexpr auto mpz_get_d_2exp = mwrap_gmp_capture::value_mpz_get_d_2exp;
inline constexpr auto mpz_get_si = mwrap_gmp_capture::value_mpz_get_si;
inline constexpr auto mpz_get_str = mwrap_gmp_capture::value_mpz_get_str;
inline constexpr auto mpz_get_ui = mwrap_gmp_capture::value_mpz_get_ui;
inline constexpr auto mpz_getlimbn = mwrap_gmp_capture::value_mpz_getlimbn;
inline constexpr auto mpz_hamdist = mwrap_gmp_capture::value_mpz_hamdist;
inline constexpr auto mpz_import = mwrap_gmp_capture::value_mpz_import;
inline constexpr auto mpz_init = mwrap_gmp_capture::value_mpz_init;
inline constexpr auto mpz_init2 = mwrap_gmp_capture::value_mpz_init2;
inline constexpr auto mpz_init_set = mwrap_gmp_capture::value_mpz_init_set;
inline constexpr auto mpz_init_set_d = mwrap_gmp_capture::value_mpz_init_set_d;
inline constexpr auto mpz_init_set_si = mwrap_gmp_capture::value_mpz_init_set_si;
inline constexpr auto mpz_init_set_str = mwrap_gmp_capture::value_mpz_init_set_str;
inline constexpr auto mpz_init_set_ui = mwrap_gmp_capture::value_mpz_init_set_ui;
inline constexpr auto mpz_inits = mwrap_gmp_capture::value_mpz_inits;
inline constexpr auto mpz_inp_raw = mwrap_gmp_capture::value_mpz_inp_raw;
inline constexpr auto mpz_inp_str = mwrap_gmp_capture::value_mpz_inp_str;
inline constexpr auto mpz_invert = mwrap_gmp_capture::value_mpz_invert;
inline constexpr auto mpz_ior = mwrap_gmp_capture::value_mpz_ior;
inline constexpr auto mpz_jacobi = mwrap_gmp_capture::value_mpz_jacobi;
inline constexpr auto mpz_kronecker = mwrap_gmp_capture::value_mpz_kronecker;
inline constexpr auto mpz_kronecker_si = mwrap_gmp_capture::value_mpz_kronecker_si;
inline constexpr auto mpz_kronecker_ui = mwrap_gmp_capture::value_mpz_kronecker_ui;
inline constexpr auto mpz_lcm = mwrap_gmp_capture::value_mpz_lcm;
inline constexpr auto mpz_lcm_ui = mwrap_gmp_capture::value_mpz_lcm_ui;
inline constexpr auto mpz_legendre = mwrap_gmp_capture::value_mpz_legendre;
inline constexpr auto mpz_limbs_finish = mwrap_gmp_capture::value_mpz_limbs_finish;
inline constexpr auto mpz_limbs_modify = mwrap_gmp_capture::value_mpz_limbs_modify;
inline constexpr auto mpz_limbs_read = mwrap_gmp_capture::value_mpz_limbs_read;
inline constexpr auto mpz_limbs_write = mwrap_gmp_capture::value_mpz_limbs_write;
inline constexpr auto mpz_lucnum2_ui = mwrap_gmp_capture::value_mpz_lucnum2_ui;
inline constexpr auto mpz_lucnum_ui = mwrap_gmp_capture::value_mpz_lucnum_ui;
inline constexpr auto mpz_mdiv = mwrap_gmp_capture::value_mpz_mdiv;
inline constexpr auto mpz_mdiv_ui = mwrap_gmp_capture::value_mpz_mdiv_ui;
inline constexpr auto mpz_mdivmod = mwrap_gmp_capture::value_mpz_mdivmod;
inline constexpr auto mpz_mfac_uiui = mwrap_gmp_capture::value_mpz_mfac_uiui;
inline constexpr auto mpz_millerrabin = mwrap_gmp_capture::value_mpz_millerrabin;
inline constexpr auto mpz_mmod = mwrap_gmp_capture::value_mpz_mmod;
inline constexpr auto mpz_mod = mwrap_gmp_capture::value_mpz_mod;
inline constexpr auto mpz_mod_2exp = mwrap_gmp_capture::value_mpz_mod_2exp;
inline constexpr auto mpz_mod_ui = mwrap_gmp_capture::value_mpz_mod_ui;
inline constexpr auto mpz_mul = mwrap_gmp_capture::value_mpz_mul;
inline constexpr auto mpz_mul_2exp = mwrap_gmp_capture::value_mpz_mul_2exp;
inline constexpr auto mpz_mul_si = mwrap_gmp_capture::value_mpz_mul_si;
inline constexpr auto mpz_mul_ui = mwrap_gmp_capture::value_mpz_mul_ui;
inline constexpr auto mpz_neg = mwrap_gmp_capture::value_mpz_neg;
inline constexpr auto mpz_nextprime = mwrap_gmp_capture::value_mpz_nextprime;
inline constexpr auto mpz_out_raw = mwrap_gmp_capture::value_mpz_out_raw;
inline constexpr auto mpz_out_str = mwrap_gmp_capture::value_mpz_out_str;
inline constexpr auto mpz_perfect_power_p = mwrap_gmp_capture::value_mpz_perfect_power_p;
inline constexpr auto mpz_perfect_square_p = mwrap_gmp_capture::value_mpz_perfect_square_p;
inline constexpr auto mpz_popcount = mwrap_gmp_capture::value_mpz_popcount;
inline constexpr auto mpz_pow_ui = mwrap_gmp_capture::value_mpz_pow_ui;
inline constexpr auto mpz_powm = mwrap_gmp_capture::value_mpz_powm;
inline constexpr auto mpz_powm_sec = mwrap_gmp_capture::value_mpz_powm_sec;
inline constexpr auto mpz_powm_ui = mwrap_gmp_capture::value_mpz_powm_ui;
inline constexpr auto mpz_prevprime = mwrap_gmp_capture::value_mpz_prevprime;
inline constexpr auto mpz_primorial_ui = mwrap_gmp_capture::value_mpz_primorial_ui;
inline constexpr auto mpz_probab_prime_p = mwrap_gmp_capture::value_mpz_probab_prime_p;
inline constexpr auto mpz_random = mwrap_gmp_capture::value_mpz_random;
inline constexpr auto mpz_random2 = mwrap_gmp_capture::value_mpz_random2;
inline constexpr auto mpz_realloc = mwrap_gmp_capture::value_mpz_realloc;
inline constexpr auto mpz_realloc2 = mwrap_gmp_capture::value_mpz_realloc2;
inline constexpr auto mpz_remove = mwrap_gmp_capture::value_mpz_remove;
inline constexpr auto mpz_roinit_n = mwrap_gmp_capture::value_mpz_roinit_n;
inline constexpr auto mpz_root = mwrap_gmp_capture::value_mpz_root;
inline constexpr auto mpz_rootrem = mwrap_gmp_capture::value_mpz_rootrem;
inline constexpr auto mpz_rrandomb = mwrap_gmp_capture::value_mpz_rrandomb;
inline constexpr auto mpz_scan0 = mwrap_gmp_capture::value_mpz_scan0;
inline constexpr auto mpz_scan1 = mwrap_gmp_capture::value_mpz_scan1;
inline constexpr auto mpz_set = mwrap_gmp_capture::value_mpz_set;
inline constexpr auto mpz_set_d = mwrap_gmp_capture::value_mpz_set_d;
inline constexpr auto mpz_set_f = mwrap_gmp_capture::value_mpz_set_f;
inline constexpr auto mpz_set_q = mwrap_gmp_capture::value_mpz_set_q;
inline constexpr auto mpz_set_si = mwrap_gmp_capture::value_mpz_set_si;
inline constexpr auto mpz_set_str = mwrap_gmp_capture::value_mpz_set_str;
inline constexpr auto mpz_set_ui = mwrap_gmp_capture::value_mpz_set_ui;
inline constexpr auto mpz_setbit = mwrap_gmp_capture::value_mpz_setbit;
inline constexpr auto mpz_si_kronecker = mwrap_gmp_capture::value_mpz_si_kronecker;
inline constexpr auto mpz_size = mwrap_gmp_capture::value_mpz_size;
inline constexpr auto mpz_sizeinbase = mwrap_gmp_capture::value_mpz_sizeinbase;
inline constexpr auto mpz_sqrt = mwrap_gmp_capture::value_mpz_sqrt;
inline constexpr auto mpz_sqrtrem = mwrap_gmp_capture::value_mpz_sqrtrem;
inline constexpr auto mpz_sub = mwrap_gmp_capture::value_mpz_sub;
inline constexpr auto mpz_sub_ui = mwrap_gmp_capture::value_mpz_sub_ui;
inline constexpr auto mpz_submul = mwrap_gmp_capture::value_mpz_submul;
inline constexpr auto mpz_submul_ui = mwrap_gmp_capture::value_mpz_submul_ui;
inline constexpr auto mpz_swap = mwrap_gmp_capture::value_mpz_swap;
inline constexpr auto mpz_tdiv_q = mwrap_gmp_capture::value_mpz_tdiv_q;
inline constexpr auto mpz_tdiv_q_2exp = mwrap_gmp_capture::value_mpz_tdiv_q_2exp;
inline constexpr auto mpz_tdiv_q_ui = mwrap_gmp_capture::value_mpz_tdiv_q_ui;
inline constexpr auto mpz_tdiv_qr = mwrap_gmp_capture::value_mpz_tdiv_qr;
inline constexpr auto mpz_tdiv_qr_ui = mwrap_gmp_capture::value_mpz_tdiv_qr_ui;
inline constexpr auto mpz_tdiv_r = mwrap_gmp_capture::value_mpz_tdiv_r;
inline constexpr auto mpz_tdiv_r_2exp = mwrap_gmp_capture::value_mpz_tdiv_r_2exp;
inline constexpr auto mpz_tdiv_r_ui = mwrap_gmp_capture::value_mpz_tdiv_r_ui;
inline constexpr auto mpz_tdiv_ui = mwrap_gmp_capture::value_mpz_tdiv_ui;
inline constexpr auto mpz_tstbit = mwrap_gmp_capture::value_mpz_tstbit;
inline constexpr auto mpz_ui_kronecker = mwrap_gmp_capture::value_mpz_ui_kronecker;
inline constexpr auto mpz_ui_pow_ui = mwrap_gmp_capture::value_mpz_ui_pow_ui;
inline constexpr auto mpz_ui_sub = mwrap_gmp_capture::value_mpz_ui_sub;
inline constexpr auto mpz_urandomb = mwrap_gmp_capture::value_mpz_urandomb;
inline constexpr auto mpz_urandomm = mwrap_gmp_capture::value_mpz_urandomm;
inline constexpr auto mpz_xor = mwrap_gmp_capture::value_mpz_xor;

// Function-like macros of <gmp.h>: each is a function of the same name.
inline int mpz_sgn(::mpz_srcptr z) { return mwrap_gmp_capture::z_sgn(z); }
inline int mpq_sgn(::mpq_srcptr q) { return mwrap_gmp_capture::q_sgn(q); }
inline int mpf_sgn(::mpf_srcptr f) { return mwrap_gmp_capture::f_sgn(f); }
inline int mpz_cmp_ui(::mpz_srcptr z, unsigned long v) { return mwrap_gmp_capture::z_cmp_ui(z, v); }
inline int mpz_cmp_si(::mpz_srcptr z, long v) { return mwrap_gmp_capture::z_cmp_si(z, v); }
inline int mpq_cmp_ui(::mpq_srcptr q, unsigned long num, unsigned long den) {
    return mwrap_gmp_capture::q_cmp_ui(q, num, den);
}
inline int mpq_cmp_si(::mpq_srcptr q, long num, unsigned long den) {
    return mwrap_gmp_capture::q_cmp_si(q, num, den);
}
inline bool mpz_odd_p(::mpz_srcptr z) { return mwrap_gmp_capture::z_odd(z); }
inline bool mpz_even_p(::mpz_srcptr z) { return !mwrap_gmp_capture::z_odd(z); }
inline ::mpz_ptr mpq_numref(::mpq_ptr q) { return &q->_mp_num; }
inline ::mpz_srcptr mpq_numref(::mpq_srcptr q) { return &q->_mp_num; }
inline ::mpz_ptr mpq_denref(::mpq_ptr q) { return &q->_mp_den; }
inline ::mpz_srcptr mpq_denref(::mpq_srcptr q) { return &q->_mp_den; }
inline ::mp_limb_t mpn_divexact_by3(::mp_ptr r, ::mp_srcptr s, ::mp_size_t n) {
    return mwrap_gmp_capture::n_divexact_by3(r, s, n);
}
inline ::mp_limb_t mpn_divmod_1(::mp_ptr q, ::mp_srcptr np, ::mp_size_t n, ::mp_limb_t d) {
    return mwrap_gmp_capture::n_divmod_1(q, np, n, d);
}
inline ::mp_limb_t mpn_divmod(::mp_ptr q, ::mp_ptr np, ::mp_size_t n, ::mp_srcptr dp, ::mp_size_t dn) {
    return mwrap_gmp_capture::n_divmod(q, np, n, dp, dn);
}
inline unsigned long mpz_mdivmod_ui(::mpz_ptr q, ::mpz_ptr r, ::mpz_srcptr n, unsigned long d) {
    return mwrap_gmp_capture::z_mdivmod_ui(q, r, n, d);
}
inline unsigned long mpz_mmod_ui(::mpz_ptr r, ::mpz_srcptr n, unsigned long d) {
    return mwrap_gmp_capture::z_mmod_ui(r, n, d);
}
}  // namespace mcpplibs::mwrap::gmp::macros
