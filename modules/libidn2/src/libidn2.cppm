// mcpplibs.mwrap.libidn2 — GNU Libidn2 as a C++ module. Every exported name is the upstream global of
// <idn2.h>, unchanged; the constants and libidn's compatibility names (idna_to_ascii_8z, idn_free) are in
// mcpplibs.mwrap.libidn2.macros, re-exported here.
module;
#include <idn2.h>

export module mcpplibs.mwrap.libidn2;

export import mcpplibs.mwrap.libidn2.macros;

// types
export using ::Idna_flags;
export using ::Idna_rc;
export using ::idn2_flags;
export using ::idn2_rc;

// enumerators
export using ::IDN2_2HYPHEN;
export using ::IDN2_ALABEL_ROUNDTRIP;
export using ::IDN2_ALABEL_ROUNDTRIP_FAILED;
export using ::IDN2_ALLOW_UNASSIGNED;
export using ::IDN2_BIDI;
export using ::IDN2_CONTEXTJ;
export using ::IDN2_CONTEXTJ_NO_RULE;
export using ::IDN2_CONTEXTO;
export using ::IDN2_CONTEXTO_NO_RULE;
export using ::IDN2_DISALLOWED;
export using ::IDN2_DOT_IN_LABEL;
export using ::IDN2_ENCODING_ERROR;
export using ::IDN2_HYPHEN_STARTEND;
export using ::IDN2_ICONV_FAIL;
export using ::IDN2_INVALID_ALABEL;
export using ::IDN2_INVALID_FLAGS;
export using ::IDN2_INVALID_NONTRANSITIONAL;
export using ::IDN2_INVALID_TRANSITIONAL;
export using ::IDN2_LEADING_COMBINING;
export using ::IDN2_MALLOC;
export using ::IDN2_NFC;
export using ::IDN2_NFC_INPUT;
export using ::IDN2_NONTRANSITIONAL;
export using ::IDN2_NOT_NFC;
export using ::IDN2_NO_ALABEL_ROUNDTRIP;
export using ::IDN2_NO_CODESET;
export using ::IDN2_NO_TR46;
export using ::IDN2_OK;
export using ::IDN2_PUNYCODE_BAD_INPUT;
export using ::IDN2_PUNYCODE_BIG_OUTPUT;
export using ::IDN2_PUNYCODE_OVERFLOW;
export using ::IDN2_TOO_BIG_DOMAIN;
export using ::IDN2_TOO_BIG_LABEL;
export using ::IDN2_TRANSITIONAL;
export using ::IDN2_UALABEL_MISMATCH;
export using ::IDN2_UNASSIGNED;
export using ::IDN2_USE_STD3_ASCII_RULES;
export using ::IDNA_ALLOW_UNASSIGNED;
export using ::IDNA_CONTAINS_ACE_PREFIX;
export using ::IDNA_CONTAINS_LDH;
export using ::IDNA_CONTAINS_MINUS;
export using ::IDNA_CONTAINS_NON_LDH;
export using ::IDNA_DLOPEN_ERROR;
export using ::IDNA_ICONV_ERROR;
export using ::IDNA_INVALID_LENGTH;
export using ::IDNA_MALLOC_ERROR;
export using ::IDNA_NO_ACE_PREFIX;
export using ::IDNA_PUNYCODE_ERROR;
export using ::IDNA_ROUNDTRIP_VERIFY_ERROR;
export using ::IDNA_STRINGPREP_ERROR;
export using ::IDNA_SUCCESS;
export using ::IDNA_USE_STD3_ASCII_RULES;

// functions
export using ::idn2_check_version;
export using ::idn2_free;
export using ::idn2_lookup_u8;
export using ::idn2_lookup_ul;
export using ::idn2_punycode_decode;
export using ::idn2_punycode_encode;
export using ::idn2_register_u8;
export using ::idn2_register_ul;
export using ::idn2_strerror;
export using ::idn2_strerror_name;
export using ::idn2_to_ascii_4i;
export using ::idn2_to_ascii_4i2;
export using ::idn2_to_ascii_4z;
export using ::idn2_to_ascii_8z;
export using ::idn2_to_ascii_lz;
export using ::idn2_to_unicode_44i;
export using ::idn2_to_unicode_4z4z;
export using ::idn2_to_unicode_8z4z;
export using ::idn2_to_unicode_8z8z;
export using ::idn2_to_unicode_8zlz;
export using ::idn2_to_unicode_lzlz;
