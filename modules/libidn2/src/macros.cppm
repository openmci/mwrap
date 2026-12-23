// mcpplibs.mwrap.libidn2.macros — the macros of <idn2.h> under their original names in
// mcpplibs::mwrap::libidn2::macros (a named module cannot export a macro): the version and length
// constants, and libidn's compatibility names, renaming macros as constant function pointers and
// idna_to_ascii_* as functions.
module;
#include <idn2.h>

namespace mwrap_libidn2_capture {
inline constexpr auto value_IDN2_DOMAIN_MAX_LENGTH = (IDN2_DOMAIN_MAX_LENGTH);
inline constexpr auto value_IDN2_LABEL_MAX_LENGTH = (IDN2_LABEL_MAX_LENGTH);
inline constexpr auto value_IDN2_VERSION = (IDN2_VERSION);
inline constexpr auto value_IDN2_VERSION_MAJOR = (IDN2_VERSION_MAJOR);
inline constexpr auto value_IDN2_VERSION_MINOR = (IDN2_VERSION_MINOR);
inline constexpr auto value_IDN2_VERSION_NUMBER = (IDN2_VERSION_NUMBER);
inline constexpr auto value_IDN2_VERSION_PATCH = (IDN2_VERSION_PATCH);
inline constexpr auto value_idn_free = (idn_free);
inline constexpr auto value_idna_strerror = (idna_strerror);
inline constexpr auto value_idna_to_unicode_44i = (idna_to_unicode_44i);
inline constexpr auto value_idna_to_unicode_4z4z = (idna_to_unicode_4z4z);
inline constexpr auto value_idna_to_unicode_8z4z = (idna_to_unicode_8z4z);
inline constexpr auto value_idna_to_unicode_8z8z = (idna_to_unicode_8z8z);
inline constexpr auto value_idna_to_unicode_8zlz = (idna_to_unicode_8zlz);
inline constexpr auto value_idna_to_unicode_lzlz = (idna_to_unicode_lzlz);
}  // namespace mwrap_libidn2_capture

#undef IDN2_DOMAIN_MAX_LENGTH
#undef IDN2_LABEL_MAX_LENGTH
#undef IDN2_VERSION
#undef IDN2_VERSION_MAJOR
#undef IDN2_VERSION_MINOR
#undef IDN2_VERSION_NUMBER
#undef IDN2_VERSION_PATCH
#undef idn_free
#undef idna_strerror
#undef idna_to_unicode_44i
#undef idna_to_unicode_4z4z
#undef idna_to_unicode_8z4z
#undef idna_to_unicode_8z8z
#undef idna_to_unicode_8zlz
#undef idna_to_unicode_lzlz

#undef idna_to_ascii_4i
#undef idna_to_ascii_4z
#undef idna_to_ascii_8z
#undef idna_to_ascii_lz

export module mcpplibs.mwrap.libidn2.macros;

export namespace mcpplibs::mwrap::libidn2::macros {
inline constexpr auto IDN2_DOMAIN_MAX_LENGTH = mwrap_libidn2_capture::value_IDN2_DOMAIN_MAX_LENGTH;
inline constexpr auto IDN2_LABEL_MAX_LENGTH = mwrap_libidn2_capture::value_IDN2_LABEL_MAX_LENGTH;
inline constexpr auto IDN2_VERSION = mwrap_libidn2_capture::value_IDN2_VERSION;
inline constexpr auto IDN2_VERSION_MAJOR = mwrap_libidn2_capture::value_IDN2_VERSION_MAJOR;
inline constexpr auto IDN2_VERSION_MINOR = mwrap_libidn2_capture::value_IDN2_VERSION_MINOR;
inline constexpr auto IDN2_VERSION_NUMBER = mwrap_libidn2_capture::value_IDN2_VERSION_NUMBER;
inline constexpr auto IDN2_VERSION_PATCH = mwrap_libidn2_capture::value_IDN2_VERSION_PATCH;
inline constexpr auto idn_free = mwrap_libidn2_capture::value_idn_free;
inline constexpr auto idna_strerror = mwrap_libidn2_capture::value_idna_strerror;
inline constexpr auto idna_to_unicode_44i = mwrap_libidn2_capture::value_idna_to_unicode_44i;
inline constexpr auto idna_to_unicode_4z4z = mwrap_libidn2_capture::value_idna_to_unicode_4z4z;
inline constexpr auto idna_to_unicode_8z4z = mwrap_libidn2_capture::value_idna_to_unicode_8z4z;
inline constexpr auto idna_to_unicode_8z8z = mwrap_libidn2_capture::value_idna_to_unicode_8z8z;
inline constexpr auto idna_to_unicode_8zlz = mwrap_libidn2_capture::value_idna_to_unicode_8zlz;
inline constexpr auto idna_to_unicode_lzlz = mwrap_libidn2_capture::value_idna_to_unicode_lzlz;

// libidn's idna_to_ascii_*: the idn2 function with NFC input and non-transitional processing added.
inline int idna_to_ascii_4i(const ::uint32_t* input, ::size_t inlen, char* output, int flags) {
    return ::idn2_to_ascii_4i(input, inlen, output, flags | ::IDN2_NFC_INPUT | ::IDN2_NONTRANSITIONAL);
}
inline int idna_to_ascii_4z(const ::uint32_t* input, char** output, int flags) {
    return ::idn2_to_ascii_4z(input, output, flags | ::IDN2_NFC_INPUT | ::IDN2_NONTRANSITIONAL);
}
inline int idna_to_ascii_8z(const char* input, char** output, int flags) {
    return ::idn2_to_ascii_8z(input, output, flags | ::IDN2_NFC_INPUT | ::IDN2_NONTRANSITIONAL);
}
inline int idna_to_ascii_lz(const char* input, char** output, int flags) {
    return ::idn2_to_ascii_lz(input, output, flags | ::IDN2_NFC_INPUT | ::IDN2_NONTRANSITIONAL);
}
}  // namespace mcpplibs::mwrap::libidn2::macros
