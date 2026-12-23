// mcpplibs.mwrap.jwt_cpp — jwt-cpp (JSON Web Tokens over OpenSSL, header only) as a C++ module. Every exported
// name is the upstream entity of namespace jwt, or of the picojson namespace it bundles for claim values,
// unchanged, as tools/surface.py derives it (the details namespaces left out); the macros are in the .macros
// module, re-exported here.
module;
#include <jwt-cpp/jwt.h>
#include <jwt-cpp/base.h>
#include <jwt-cpp/traits/kazuho-picojson/traits.h>
#include <jwt-cpp/traits/kazuho-picojson/defaults.h>
#include <picojson/picojson.h>

export module mcpplibs.mwrap.jwt_cpp;

export import mcpplibs.mwrap.jwt_cpp.macros;

export namespace jwt {
// types
using ::jwt::basic_claim;
using ::jwt::builder;
using ::jwt::claim;
using ::jwt::date;
using ::jwt::decoded_jwt;
using ::jwt::default_clock;
using ::jwt::header;
using ::jwt::jwk;
using ::jwt::jwks;
using ::jwt::payload;
using ::jwt::verifier;
using ::jwt::verify_context;
// functions
using ::jwt::create;
using ::jwt::decode;
using ::jwt::parse_jwk;
using ::jwt::parse_jwks;
using ::jwt::verify;
}

export namespace jwt::algorithm {
// types
using ::jwt::algorithm::ecdsa;
using ::jwt::algorithm::ed25519;
using ::jwt::algorithm::ed448;
using ::jwt::algorithm::eddsa;
using ::jwt::algorithm::es256;
using ::jwt::algorithm::es256k;
using ::jwt::algorithm::es384;
using ::jwt::algorithm::es512;
using ::jwt::algorithm::hmacsha;
using ::jwt::algorithm::hs256;
using ::jwt::algorithm::hs384;
using ::jwt::algorithm::hs512;
using ::jwt::algorithm::none;
using ::jwt::algorithm::ps256;
using ::jwt::algorithm::ps384;
using ::jwt::algorithm::ps512;
using ::jwt::algorithm::pss;
using ::jwt::algorithm::rs256;
using ::jwt::algorithm::rs384;
using ::jwt::algorithm::rs512;
using ::jwt::algorithm::rsa;
}

export namespace jwt::alphabet {
// types
using ::jwt::alphabet::base64;
using ::jwt::alphabet::base64url;
// functions
using ::jwt::alphabet::index;
}

export namespace jwt::alphabet::helper {
// types
using ::jwt::alphabet::helper::base64url_percent_encoding;
}

export namespace jwt::base {
// functions
using ::jwt::base::decode;
using ::jwt::base::encode;
using ::jwt::base::pad;
using ::jwt::base::trim;
}

export namespace jwt::error {
// types
using ::jwt::error::claim_not_present_exception;
using ::jwt::error::ecdsa_error;
using ::jwt::error::ecdsa_exception;
using ::jwt::error::invalid_json_exception;
using ::jwt::error::rsa_error;
using ::jwt::error::rsa_exception;
using ::jwt::error::signature_generation_error;
using ::jwt::error::signature_generation_exception;
using ::jwt::error::signature_verification_error;
using ::jwt::error::signature_verification_exception;
using ::jwt::error::token_verification_error;
using ::jwt::error::token_verification_exception;
// functions
using ::jwt::error::ecdsa_error_category;
using ::jwt::error::make_error_code;
using ::jwt::error::rsa_error_category;
using ::jwt::error::signature_generation_error_category;
using ::jwt::error::signature_verification_error_category;
using ::jwt::error::throw_if_error;
using ::jwt::error::token_verification_error_category;
}

export namespace jwt::helper {
// types
using ::jwt::helper::evp_pkey_handle;
// functions
using ::jwt::helper::bn2raw;
using ::jwt::helper::convert_base64_der_to_pem;
using ::jwt::helper::convert_der_to_pem;
using ::jwt::helper::create_public_key_from_ec_components;
using ::jwt::helper::create_public_key_from_rsa_components;
using ::jwt::helper::curve2group;
using ::jwt::helper::extract_pubkey_from_cert;
using ::jwt::helper::load_private_ec_key_from_string;
using ::jwt::helper::load_private_key_from_string;
using ::jwt::helper::load_public_ec_key_from_string;
using ::jwt::helper::load_public_key_from_string;
using ::jwt::helper::make_evp_md_ctx;
using ::jwt::helper::make_mem_buf_bio;
using ::jwt::helper::raw2bn;
using ::jwt::helper::write_bio_to_string;
}

export namespace jwt::json {
// types
using ::jwt::json::type;
}

export namespace jwt::traits {
// types
using ::jwt::traits::kazuho_picojson;
}

export namespace jwt::verify_ops {
// types
using ::jwt::verify_ops::date_after_claim;
using ::jwt::verify_ops::date_before_claim;
using ::jwt::verify_ops::equals_claim;
using ::jwt::verify_ops::insensitive_string_claim;
using ::jwt::verify_ops::is_subset_claim;
using ::jwt::verify_ops::verify_context;
}

export namespace picojson {
// types
using ::picojson::array;
using ::picojson::default_parse_context;
using ::picojson::deny_parse_context;
using ::picojson::input;
using ::picojson::last_error_t;
using ::picojson::null;
using ::picojson::null_parse_context;
using ::picojson::object;
using ::picojson::serialize_str_char;
using ::picojson::value;
// enumerators
using ::picojson::DEFAULT_MAX_DEPTHS;
using ::picojson::INDENT_WIDTH;
using ::picojson::array_type;
using ::picojson::boolean_type;
using ::picojson::int64_type;
using ::picojson::null_type;
using ::picojson::number_type;
using ::picojson::object_type;
using ::picojson::string_type;
// functions
using ::picojson::_parse;
using ::picojson::_parse_array;
using ::picojson::_parse_codepoint;
using ::picojson::_parse_number;
using ::picojson::_parse_object;
using ::picojson::_parse_quadhex;
using ::picojson::_parse_string;
using ::picojson::copy;
using ::picojson::get_last_error;
using ::picojson::operator!=;
using ::picojson::operator==;
using ::picojson::parse;
using ::picojson::serialize_str;
using ::picojson::set_last_error;
}

// The stream operators of claims and picojson values are global in upstream's headers.
export {
using ::operator<<;
using ::operator>>;
}
