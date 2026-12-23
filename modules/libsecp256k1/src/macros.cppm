// mcpplibs.mwrap.libsecp256k1.macros — the flags, tags and initializers of the secp256k1 headers under their
// original names in mcpplibs::mwrap::libsecp256k1::macros (a named module cannot export a macro).
module;
#include <secp256k1.h>
#include <secp256k1_preallocated.h>
#include <secp256k1_ecdh.h>
#include <secp256k1_recovery.h>
#include <secp256k1_extrakeys.h>
#include <secp256k1_schnorrsig.h>
#include <secp256k1_musig.h>
#include <secp256k1_ellswift.h>
#include <secp256k1_silentpayments.h>

namespace mwrap_libsecp256k1_capture {
inline constexpr auto value_SECP256K1_CONTEXT_DECLASSIFY = (SECP256K1_CONTEXT_DECLASSIFY);
inline constexpr auto value_SECP256K1_CONTEXT_NONE = (SECP256K1_CONTEXT_NONE);
inline constexpr auto value_SECP256K1_CONTEXT_SIGN = (SECP256K1_CONTEXT_SIGN);
inline constexpr auto value_SECP256K1_CONTEXT_VERIFY = (SECP256K1_CONTEXT_VERIFY);
inline constexpr auto value_SECP256K1_EC_COMPRESSED = (SECP256K1_EC_COMPRESSED);
inline constexpr auto value_SECP256K1_EC_UNCOMPRESSED = (SECP256K1_EC_UNCOMPRESSED);
inline constexpr auto value_SECP256K1_FLAGS_BIT_COMPRESSION = (SECP256K1_FLAGS_BIT_COMPRESSION);
inline constexpr auto value_SECP256K1_FLAGS_BIT_CONTEXT_DECLASSIFY = (SECP256K1_FLAGS_BIT_CONTEXT_DECLASSIFY);
inline constexpr auto value_SECP256K1_FLAGS_BIT_CONTEXT_SIGN = (SECP256K1_FLAGS_BIT_CONTEXT_SIGN);
inline constexpr auto value_SECP256K1_FLAGS_BIT_CONTEXT_VERIFY = (SECP256K1_FLAGS_BIT_CONTEXT_VERIFY);
inline constexpr auto value_SECP256K1_FLAGS_TYPE_COMPRESSION = (SECP256K1_FLAGS_TYPE_COMPRESSION);
inline constexpr auto value_SECP256K1_FLAGS_TYPE_CONTEXT = (SECP256K1_FLAGS_TYPE_CONTEXT);
inline constexpr auto value_SECP256K1_FLAGS_TYPE_MASK = (SECP256K1_FLAGS_TYPE_MASK);
inline constexpr secp256k1_schnorrsig_extraparams value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT = SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT;
using magic_type = unsigned char[4];
inline constexpr magic_type value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC = SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC;
inline constexpr auto value_SECP256K1_SILENTPAYMENTS_RECIPIENT_GROUP_LIMIT = (SECP256K1_SILENTPAYMENTS_RECIPIENT_GROUP_LIMIT);
inline constexpr auto value_SECP256K1_TAG_PUBKEY_EVEN = (SECP256K1_TAG_PUBKEY_EVEN);
inline constexpr auto value_SECP256K1_TAG_PUBKEY_HYBRID_EVEN = (SECP256K1_TAG_PUBKEY_HYBRID_EVEN);
inline constexpr auto value_SECP256K1_TAG_PUBKEY_HYBRID_ODD = (SECP256K1_TAG_PUBKEY_HYBRID_ODD);
inline constexpr auto value_SECP256K1_TAG_PUBKEY_ODD = (SECP256K1_TAG_PUBKEY_ODD);
inline constexpr auto value_SECP256K1_TAG_PUBKEY_UNCOMPRESSED = (SECP256K1_TAG_PUBKEY_UNCOMPRESSED);
}  // namespace mwrap_libsecp256k1_capture

#undef SECP256K1_CONTEXT_DECLASSIFY
#undef SECP256K1_CONTEXT_NONE
#undef SECP256K1_CONTEXT_SIGN
#undef SECP256K1_CONTEXT_VERIFY
#undef SECP256K1_EC_COMPRESSED
#undef SECP256K1_EC_UNCOMPRESSED
#undef SECP256K1_FLAGS_BIT_COMPRESSION
#undef SECP256K1_FLAGS_BIT_CONTEXT_DECLASSIFY
#undef SECP256K1_FLAGS_BIT_CONTEXT_SIGN
#undef SECP256K1_FLAGS_BIT_CONTEXT_VERIFY
#undef SECP256K1_FLAGS_TYPE_COMPRESSION
#undef SECP256K1_FLAGS_TYPE_CONTEXT
#undef SECP256K1_FLAGS_TYPE_MASK
#undef SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT
#undef SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC
#undef SECP256K1_SILENTPAYMENTS_RECIPIENT_GROUP_LIMIT
#undef SECP256K1_TAG_PUBKEY_EVEN
#undef SECP256K1_TAG_PUBKEY_HYBRID_EVEN
#undef SECP256K1_TAG_PUBKEY_HYBRID_ODD
#undef SECP256K1_TAG_PUBKEY_ODD
#undef SECP256K1_TAG_PUBKEY_UNCOMPRESSED

export module mcpplibs.mwrap.libsecp256k1.macros;

export namespace mcpplibs::mwrap::libsecp256k1::macros {
inline constexpr auto SECP256K1_CONTEXT_DECLASSIFY = mwrap_libsecp256k1_capture::value_SECP256K1_CONTEXT_DECLASSIFY;
inline constexpr auto SECP256K1_CONTEXT_NONE = mwrap_libsecp256k1_capture::value_SECP256K1_CONTEXT_NONE;
inline constexpr auto SECP256K1_CONTEXT_SIGN = mwrap_libsecp256k1_capture::value_SECP256K1_CONTEXT_SIGN;
inline constexpr auto SECP256K1_CONTEXT_VERIFY = mwrap_libsecp256k1_capture::value_SECP256K1_CONTEXT_VERIFY;
inline constexpr auto SECP256K1_EC_COMPRESSED = mwrap_libsecp256k1_capture::value_SECP256K1_EC_COMPRESSED;
inline constexpr auto SECP256K1_EC_UNCOMPRESSED = mwrap_libsecp256k1_capture::value_SECP256K1_EC_UNCOMPRESSED;
inline constexpr auto SECP256K1_FLAGS_BIT_COMPRESSION = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_BIT_COMPRESSION;
inline constexpr auto SECP256K1_FLAGS_BIT_CONTEXT_DECLASSIFY = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_BIT_CONTEXT_DECLASSIFY;
inline constexpr auto SECP256K1_FLAGS_BIT_CONTEXT_SIGN = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_BIT_CONTEXT_SIGN;
inline constexpr auto SECP256K1_FLAGS_BIT_CONTEXT_VERIFY = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_BIT_CONTEXT_VERIFY;
inline constexpr auto SECP256K1_FLAGS_TYPE_COMPRESSION = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_TYPE_COMPRESSION;
inline constexpr auto SECP256K1_FLAGS_TYPE_CONTEXT = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_TYPE_CONTEXT;
inline constexpr auto SECP256K1_FLAGS_TYPE_MASK = mwrap_libsecp256k1_capture::value_SECP256K1_FLAGS_TYPE_MASK;
inline constexpr secp256k1_schnorrsig_extraparams SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT =
    mwrap_libsecp256k1_capture::value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT;
inline constexpr mwrap_libsecp256k1_capture::magic_type SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC = {
    mwrap_libsecp256k1_capture::value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC[0],
    mwrap_libsecp256k1_capture::value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC[1],
    mwrap_libsecp256k1_capture::value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC[2],
    mwrap_libsecp256k1_capture::value_SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC[3]};
inline constexpr auto SECP256K1_SILENTPAYMENTS_RECIPIENT_GROUP_LIMIT = mwrap_libsecp256k1_capture::value_SECP256K1_SILENTPAYMENTS_RECIPIENT_GROUP_LIMIT;
inline constexpr auto SECP256K1_TAG_PUBKEY_EVEN = mwrap_libsecp256k1_capture::value_SECP256K1_TAG_PUBKEY_EVEN;
inline constexpr auto SECP256K1_TAG_PUBKEY_HYBRID_EVEN = mwrap_libsecp256k1_capture::value_SECP256K1_TAG_PUBKEY_HYBRID_EVEN;
inline constexpr auto SECP256K1_TAG_PUBKEY_HYBRID_ODD = mwrap_libsecp256k1_capture::value_SECP256K1_TAG_PUBKEY_HYBRID_ODD;
inline constexpr auto SECP256K1_TAG_PUBKEY_ODD = mwrap_libsecp256k1_capture::value_SECP256K1_TAG_PUBKEY_ODD;
inline constexpr auto SECP256K1_TAG_PUBKEY_UNCOMPRESSED = mwrap_libsecp256k1_capture::value_SECP256K1_TAG_PUBKEY_UNCOMPRESSED;
}  // namespace mcpplibs::mwrap::libsecp256k1::macros
