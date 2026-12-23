// mcpplibs.mwrap.libcbor.macros — the version and configuration constants of <cbor.h> under their original
// names in mcpplibs::mwrap::libcbor::macros (a named module cannot export a macro).
module;
#include <cbor.h>
#include <cbor/common.h>
#include <cbor/data.h>
#include <cbor/arrays.h>
#include <cbor/bytestrings.h>
#include <cbor/floats_ctrls.h>
#include <cbor/ints.h>
#include <cbor/maps.h>
#include <cbor/strings.h>
#include <cbor/tags.h>
#include <cbor/callbacks.h>
#include <cbor/encoding.h>
#include <cbor/serialization.h>
#include <cbor/streaming.h>
#include <cbor/configuration.h>

namespace mwrap_libcbor_capture {
inline constexpr auto value_CBOR_BUFFER_GROWTH = (CBOR_BUFFER_GROWTH);
inline constexpr auto value_CBOR_HEX_VERSION = (CBOR_HEX_VERSION);
inline constexpr auto value_CBOR_MAJOR_VERSION = (CBOR_MAJOR_VERSION);
inline constexpr auto value_CBOR_MAX_STACK_SIZE = (CBOR_MAX_STACK_SIZE);
inline constexpr auto value_CBOR_MAX_UNCHECKED_DECLARED_SIZE = (CBOR_MAX_UNCHECKED_DECLARED_SIZE);
inline constexpr auto value_CBOR_MINOR_VERSION = (CBOR_MINOR_VERSION);
inline constexpr auto value_CBOR_PATCH_VERSION = (CBOR_PATCH_VERSION);
inline constexpr auto value_CBOR_PRETTY_PRINTER = (CBOR_PRETTY_PRINTER);
inline constexpr auto value_CBOR_TAG_BASE64 = (CBOR_TAG_BASE64);
inline constexpr auto value_CBOR_TAG_BASE64URL = (CBOR_TAG_BASE64URL);
inline constexpr auto value_CBOR_TAG_BIGFLOAT = (CBOR_TAG_BIGFLOAT);
inline constexpr auto value_CBOR_TAG_DATETIME_EPOCH = (CBOR_TAG_DATETIME_EPOCH);
inline constexpr auto value_CBOR_TAG_DATETIME_STRING = (CBOR_TAG_DATETIME_STRING);
inline constexpr auto value_CBOR_TAG_DECIMAL_FRACTION = (CBOR_TAG_DECIMAL_FRACTION);
inline constexpr auto value_CBOR_TAG_ENCODED_CBOR = (CBOR_TAG_ENCODED_CBOR);
inline constexpr auto value_CBOR_TAG_EXPECTED_BASE16 = (CBOR_TAG_EXPECTED_BASE16);
inline constexpr auto value_CBOR_TAG_EXPECTED_BASE64 = (CBOR_TAG_EXPECTED_BASE64);
inline constexpr auto value_CBOR_TAG_EXPECTED_BASE64URL = (CBOR_TAG_EXPECTED_BASE64URL);
inline constexpr auto value_CBOR_TAG_MIME_MESSAGE = (CBOR_TAG_MIME_MESSAGE);
inline constexpr auto value_CBOR_TAG_NEGATIVE_BIGNUM = (CBOR_TAG_NEGATIVE_BIGNUM);
inline constexpr auto value_CBOR_TAG_SELF_DESCRIBED_CBOR = (CBOR_TAG_SELF_DESCRIBED_CBOR);
inline constexpr auto value_CBOR_TAG_UNSIGNED_BIGNUM = (CBOR_TAG_UNSIGNED_BIGNUM);
inline constexpr auto value_CBOR_TAG_URI = (CBOR_TAG_URI);
inline constexpr auto value_CBOR_VERSION = (CBOR_VERSION);
}  // namespace mwrap_libcbor_capture

#undef CBOR_BUFFER_GROWTH
#undef CBOR_HEX_VERSION
#undef CBOR_MAJOR_VERSION
#undef CBOR_MAX_STACK_SIZE
#undef CBOR_MAX_UNCHECKED_DECLARED_SIZE
#undef CBOR_MINOR_VERSION
#undef CBOR_PATCH_VERSION
#undef CBOR_PRETTY_PRINTER
#undef CBOR_TAG_BASE64
#undef CBOR_TAG_BASE64URL
#undef CBOR_TAG_BIGFLOAT
#undef CBOR_TAG_DATETIME_EPOCH
#undef CBOR_TAG_DATETIME_STRING
#undef CBOR_TAG_DECIMAL_FRACTION
#undef CBOR_TAG_ENCODED_CBOR
#undef CBOR_TAG_EXPECTED_BASE16
#undef CBOR_TAG_EXPECTED_BASE64
#undef CBOR_TAG_EXPECTED_BASE64URL
#undef CBOR_TAG_MIME_MESSAGE
#undef CBOR_TAG_NEGATIVE_BIGNUM
#undef CBOR_TAG_SELF_DESCRIBED_CBOR
#undef CBOR_TAG_UNSIGNED_BIGNUM
#undef CBOR_TAG_URI
#undef CBOR_VERSION

export module mcpplibs.mwrap.libcbor.macros;

export namespace mcpplibs::mwrap::libcbor::macros {
inline constexpr auto CBOR_BUFFER_GROWTH = mwrap_libcbor_capture::value_CBOR_BUFFER_GROWTH;
inline constexpr auto CBOR_HEX_VERSION = mwrap_libcbor_capture::value_CBOR_HEX_VERSION;
inline constexpr auto CBOR_MAJOR_VERSION = mwrap_libcbor_capture::value_CBOR_MAJOR_VERSION;
inline constexpr auto CBOR_MAX_STACK_SIZE = mwrap_libcbor_capture::value_CBOR_MAX_STACK_SIZE;
inline constexpr auto CBOR_MAX_UNCHECKED_DECLARED_SIZE = mwrap_libcbor_capture::value_CBOR_MAX_UNCHECKED_DECLARED_SIZE;
inline constexpr auto CBOR_MINOR_VERSION = mwrap_libcbor_capture::value_CBOR_MINOR_VERSION;
inline constexpr auto CBOR_PATCH_VERSION = mwrap_libcbor_capture::value_CBOR_PATCH_VERSION;
inline constexpr auto CBOR_PRETTY_PRINTER = mwrap_libcbor_capture::value_CBOR_PRETTY_PRINTER;
inline constexpr auto CBOR_TAG_BASE64 = mwrap_libcbor_capture::value_CBOR_TAG_BASE64;
inline constexpr auto CBOR_TAG_BASE64URL = mwrap_libcbor_capture::value_CBOR_TAG_BASE64URL;
inline constexpr auto CBOR_TAG_BIGFLOAT = mwrap_libcbor_capture::value_CBOR_TAG_BIGFLOAT;
inline constexpr auto CBOR_TAG_DATETIME_EPOCH = mwrap_libcbor_capture::value_CBOR_TAG_DATETIME_EPOCH;
inline constexpr auto CBOR_TAG_DATETIME_STRING = mwrap_libcbor_capture::value_CBOR_TAG_DATETIME_STRING;
inline constexpr auto CBOR_TAG_DECIMAL_FRACTION = mwrap_libcbor_capture::value_CBOR_TAG_DECIMAL_FRACTION;
inline constexpr auto CBOR_TAG_ENCODED_CBOR = mwrap_libcbor_capture::value_CBOR_TAG_ENCODED_CBOR;
inline constexpr auto CBOR_TAG_EXPECTED_BASE16 = mwrap_libcbor_capture::value_CBOR_TAG_EXPECTED_BASE16;
inline constexpr auto CBOR_TAG_EXPECTED_BASE64 = mwrap_libcbor_capture::value_CBOR_TAG_EXPECTED_BASE64;
inline constexpr auto CBOR_TAG_EXPECTED_BASE64URL = mwrap_libcbor_capture::value_CBOR_TAG_EXPECTED_BASE64URL;
inline constexpr auto CBOR_TAG_MIME_MESSAGE = mwrap_libcbor_capture::value_CBOR_TAG_MIME_MESSAGE;
inline constexpr auto CBOR_TAG_NEGATIVE_BIGNUM = mwrap_libcbor_capture::value_CBOR_TAG_NEGATIVE_BIGNUM;
inline constexpr auto CBOR_TAG_SELF_DESCRIBED_CBOR = mwrap_libcbor_capture::value_CBOR_TAG_SELF_DESCRIBED_CBOR;
inline constexpr auto CBOR_TAG_UNSIGNED_BIGNUM = mwrap_libcbor_capture::value_CBOR_TAG_UNSIGNED_BIGNUM;
inline constexpr auto CBOR_TAG_URI = mwrap_libcbor_capture::value_CBOR_TAG_URI;
inline constexpr auto CBOR_VERSION = mwrap_libcbor_capture::value_CBOR_VERSION;
}  // namespace mcpplibs::mwrap::libcbor::macros
