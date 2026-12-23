// The object-like macros of <fido.h> and <fido/...> as typed constants in mcpplibs::mwrap::libfido2::macros:
// the COSE algorithms, the CTAP and U2F numbers and the error codes.
module;
#include <signal.h>
#include <fido.h>
#include <fido/bio.h>
#include <fido/config.h>
#include <fido/credman.h>
#include <fido/eddsa.h>
#include <fido/err.h>
#include <fido/es256.h>
#include <fido/es384.h>
#include <fido/param.h>
#include <fido/rs256.h>
#include <fido/types.h>

namespace mwrap_libfido2_capture {
inline constexpr auto value_COSE_ECDH_ES256 = (COSE_ECDH_ES256);
inline constexpr auto value_COSE_ED25519 = (COSE_ED25519);
inline constexpr auto value_COSE_EDDSA = (COSE_EDDSA);
inline constexpr auto value_COSE_ES256 = (COSE_ES256);
inline constexpr auto value_COSE_ES384 = (COSE_ES384);
inline constexpr auto value_COSE_KTY_EC2 = (COSE_KTY_EC2);
inline constexpr auto value_COSE_KTY_OKP = (COSE_KTY_OKP);
inline constexpr auto value_COSE_KTY_RSA = (COSE_KTY_RSA);
inline constexpr auto value_COSE_P256 = (COSE_P256);
inline constexpr auto value_COSE_P384 = (COSE_P384);
inline constexpr auto value_COSE_RS1 = (COSE_RS1);
inline constexpr auto value_COSE_RS256 = (COSE_RS256);
inline constexpr auto value_COSE_UNSPEC = (COSE_UNSPEC);
inline constexpr auto value_CTAP_AUTHDATA_ATT_CRED = (CTAP_AUTHDATA_ATT_CRED);
inline constexpr auto value_CTAP_AUTHDATA_EXT_DATA = (CTAP_AUTHDATA_EXT_DATA);
inline constexpr auto value_CTAP_AUTHDATA_USER_PRESENT = (CTAP_AUTHDATA_USER_PRESENT);
inline constexpr auto value_CTAP_AUTHDATA_USER_VERIFIED = (CTAP_AUTHDATA_USER_VERIFIED);
inline constexpr auto value_CTAP_CBOR_ASSERT = (CTAP_CBOR_ASSERT);
inline constexpr auto value_CTAP_CBOR_BIO_ENROLL = (CTAP_CBOR_BIO_ENROLL);
inline constexpr auto value_CTAP_CBOR_BIO_ENROLL_PRE = (CTAP_CBOR_BIO_ENROLL_PRE);
inline constexpr auto value_CTAP_CBOR_CLIENT_PIN = (CTAP_CBOR_CLIENT_PIN);
inline constexpr auto value_CTAP_CBOR_CONFIG = (CTAP_CBOR_CONFIG);
inline constexpr auto value_CTAP_CBOR_CRED_MGMT = (CTAP_CBOR_CRED_MGMT);
inline constexpr auto value_CTAP_CBOR_CRED_MGMT_PRE = (CTAP_CBOR_CRED_MGMT_PRE);
inline constexpr auto value_CTAP_CBOR_GETINFO = (CTAP_CBOR_GETINFO);
inline constexpr auto value_CTAP_CBOR_LARGEBLOB = (CTAP_CBOR_LARGEBLOB);
inline constexpr auto value_CTAP_CBOR_MAKECRED = (CTAP_CBOR_MAKECRED);
inline constexpr auto value_CTAP_CBOR_NEXT_ASSERT = (CTAP_CBOR_NEXT_ASSERT);
inline constexpr auto value_CTAP_CBOR_RESET = (CTAP_CBOR_RESET);
inline constexpr auto value_CTAP_CID_BROADCAST = (CTAP_CID_BROADCAST);
inline constexpr auto value_CTAP_CMD_CANCEL = (CTAP_CMD_CANCEL);
inline constexpr auto value_CTAP_CMD_CBOR = (CTAP_CMD_CBOR);
inline constexpr auto value_CTAP_CMD_INIT = (CTAP_CMD_INIT);
inline constexpr auto value_CTAP_CMD_LOCK = (CTAP_CMD_LOCK);
inline constexpr auto value_CTAP_CMD_MSG = (CTAP_CMD_MSG);
inline constexpr auto value_CTAP_CMD_PING = (CTAP_CMD_PING);
inline constexpr auto value_CTAP_CMD_WINK = (CTAP_CMD_WINK);
inline constexpr auto value_CTAP_CONT_HEADER_LEN = (CTAP_CONT_HEADER_LEN);
inline constexpr auto value_CTAP_FRAME_INIT = (CTAP_FRAME_INIT);
inline constexpr auto value_CTAP_INIT_HEADER_LEN = (CTAP_INIT_HEADER_LEN);
inline constexpr auto value_CTAP_KEEPALIVE = (CTAP_KEEPALIVE);
inline constexpr auto value_CTAP_MAX_REPORT_LEN = (CTAP_MAX_REPORT_LEN);
inline constexpr auto value_CTAP_MIN_REPORT_LEN = (CTAP_MIN_REPORT_LEN);
inline constexpr auto value_CTAP_PIN_PROTOCOL1 = (CTAP_PIN_PROTOCOL1);
inline constexpr auto value_CTAP_PIN_PROTOCOL2 = (CTAP_PIN_PROTOCOL2);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_DATABASE_FULL = (FIDO_BIO_ENROLL_FP_DATABASE_FULL);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_EXISTS = (FIDO_BIO_ENROLL_FP_EXISTS);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_GOOD = (FIDO_BIO_ENROLL_FP_GOOD);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_MERGE_FAILURE = (FIDO_BIO_ENROLL_FP_MERGE_FAILURE);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_POOR_QUALITY = (FIDO_BIO_ENROLL_FP_POOR_QUALITY);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_FAST = (FIDO_BIO_ENROLL_FP_TOO_FAST);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_HIGH = (FIDO_BIO_ENROLL_FP_TOO_HIGH);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_LEFT = (FIDO_BIO_ENROLL_FP_TOO_LEFT);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_LOW = (FIDO_BIO_ENROLL_FP_TOO_LOW);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_RIGHT = (FIDO_BIO_ENROLL_FP_TOO_RIGHT);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_SHORT = (FIDO_BIO_ENROLL_FP_TOO_SHORT);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_SKEWED = (FIDO_BIO_ENROLL_FP_TOO_SKEWED);
inline constexpr auto value_FIDO_BIO_ENROLL_FP_TOO_SLOW = (FIDO_BIO_ENROLL_FP_TOO_SLOW);
inline constexpr auto value_FIDO_BIO_ENROLL_NO_USER_ACTIVITY = (FIDO_BIO_ENROLL_NO_USER_ACTIVITY);
inline constexpr auto value_FIDO_BIO_ENROLL_NO_USER_PRESENCE_TRANSITION = (FIDO_BIO_ENROLL_NO_USER_PRESENCE_TRANSITION);
inline constexpr auto value_FIDO_CAP_CBOR = (FIDO_CAP_CBOR);
inline constexpr auto value_FIDO_CAP_NMSG = (FIDO_CAP_NMSG);
inline constexpr auto value_FIDO_CAP_WINK = (FIDO_CAP_WINK);
inline constexpr auto value_FIDO_CRED_PROT_UV_OPTIONAL = (FIDO_CRED_PROT_UV_OPTIONAL);
inline constexpr auto value_FIDO_CRED_PROT_UV_OPTIONAL_WITH_ID = (FIDO_CRED_PROT_UV_OPTIONAL_WITH_ID);
inline constexpr auto value_FIDO_CRED_PROT_UV_REQUIRED = (FIDO_CRED_PROT_UV_REQUIRED);
inline constexpr auto value_FIDO_DEBUG = (FIDO_DEBUG);
inline constexpr auto value_FIDO_DISABLE_U2F_FALLBACK = (FIDO_DISABLE_U2F_FALLBACK);
inline constexpr auto value_FIDO_ENTATTEST_PLATFORM = (FIDO_ENTATTEST_PLATFORM);
inline constexpr auto value_FIDO_ENTATTEST_VENDOR = (FIDO_ENTATTEST_VENDOR);
inline constexpr auto value_FIDO_ERR_ACTION_TIMEOUT = (FIDO_ERR_ACTION_TIMEOUT);
inline constexpr auto value_FIDO_ERR_CBOR_UNEXPECTED_TYPE = (FIDO_ERR_CBOR_UNEXPECTED_TYPE);
inline constexpr auto value_FIDO_ERR_CHANNEL_BUSY = (FIDO_ERR_CHANNEL_BUSY);
inline constexpr auto value_FIDO_ERR_COMPRESS = (FIDO_ERR_COMPRESS);
inline constexpr auto value_FIDO_ERR_CREDENTIAL_EXCLUDED = (FIDO_ERR_CREDENTIAL_EXCLUDED);
inline constexpr auto value_FIDO_ERR_ERR_OTHER = (FIDO_ERR_ERR_OTHER);
inline constexpr auto value_FIDO_ERR_FP_DATABASE_FULL = (FIDO_ERR_FP_DATABASE_FULL);
inline constexpr auto value_FIDO_ERR_INTERNAL = (FIDO_ERR_INTERNAL);
inline constexpr auto value_FIDO_ERR_INVALID_ARGUMENT = (FIDO_ERR_INVALID_ARGUMENT);
inline constexpr auto value_FIDO_ERR_INVALID_CBOR = (FIDO_ERR_INVALID_CBOR);
inline constexpr auto value_FIDO_ERR_INVALID_CHANNEL = (FIDO_ERR_INVALID_CHANNEL);
inline constexpr auto value_FIDO_ERR_INVALID_COMMAND = (FIDO_ERR_INVALID_COMMAND);
inline constexpr auto value_FIDO_ERR_INVALID_CREDENTIAL = (FIDO_ERR_INVALID_CREDENTIAL);
inline constexpr auto value_FIDO_ERR_INVALID_LENGTH = (FIDO_ERR_INVALID_LENGTH);
inline constexpr auto value_FIDO_ERR_INVALID_OPTION = (FIDO_ERR_INVALID_OPTION);
inline constexpr auto value_FIDO_ERR_INVALID_PARAM = (FIDO_ERR_INVALID_PARAM);
inline constexpr auto value_FIDO_ERR_INVALID_PARAMETER = (FIDO_ERR_INVALID_PARAMETER);
inline constexpr auto value_FIDO_ERR_INVALID_SEQ = (FIDO_ERR_INVALID_SEQ);
inline constexpr auto value_FIDO_ERR_INVALID_SIG = (FIDO_ERR_INVALID_SIG);
inline constexpr auto value_FIDO_ERR_KEEPALIVE_CANCEL = (FIDO_ERR_KEEPALIVE_CANCEL);
inline constexpr auto value_FIDO_ERR_KEY_STORE_FULL = (FIDO_ERR_KEY_STORE_FULL);
inline constexpr auto value_FIDO_ERR_LARGEBLOB_STORAGE_FULL = (FIDO_ERR_LARGEBLOB_STORAGE_FULL);
inline constexpr auto value_FIDO_ERR_LIMIT_EXCEEDED = (FIDO_ERR_LIMIT_EXCEEDED);
inline constexpr auto value_FIDO_ERR_LOCK_REQUIRED = (FIDO_ERR_LOCK_REQUIRED);
inline constexpr auto value_FIDO_ERR_MISSING_PARAMETER = (FIDO_ERR_MISSING_PARAMETER);
inline constexpr auto value_FIDO_ERR_NOTFOUND = (FIDO_ERR_NOTFOUND);
inline constexpr auto value_FIDO_ERR_NOT_ALLOWED = (FIDO_ERR_NOT_ALLOWED);
inline constexpr auto value_FIDO_ERR_NOT_BUSY = (FIDO_ERR_NOT_BUSY);
inline constexpr auto value_FIDO_ERR_NO_CREDENTIALS = (FIDO_ERR_NO_CREDENTIALS);
inline constexpr auto value_FIDO_ERR_NO_OPERATIONS = (FIDO_ERR_NO_OPERATIONS);
inline constexpr auto value_FIDO_ERR_NO_OPERATION_PENDING = (FIDO_ERR_NO_OPERATION_PENDING);
inline constexpr auto value_FIDO_ERR_OPERATION_DENIED = (FIDO_ERR_OPERATION_DENIED);
inline constexpr auto value_FIDO_ERR_OPERATION_PENDING = (FIDO_ERR_OPERATION_PENDING);
inline constexpr auto value_FIDO_ERR_PIN_AUTH_BLOCKED = (FIDO_ERR_PIN_AUTH_BLOCKED);
inline constexpr auto value_FIDO_ERR_PIN_AUTH_INVALID = (FIDO_ERR_PIN_AUTH_INVALID);
inline constexpr auto value_FIDO_ERR_PIN_BLOCKED = (FIDO_ERR_PIN_BLOCKED);
inline constexpr auto value_FIDO_ERR_PIN_INVALID = (FIDO_ERR_PIN_INVALID);
inline constexpr auto value_FIDO_ERR_PIN_NOT_SET = (FIDO_ERR_PIN_NOT_SET);
inline constexpr auto value_FIDO_ERR_PIN_POLICY_VIOLATION = (FIDO_ERR_PIN_POLICY_VIOLATION);
inline constexpr auto value_FIDO_ERR_PIN_REQUIRED = (FIDO_ERR_PIN_REQUIRED);
inline constexpr auto value_FIDO_ERR_PIN_TOKEN_EXPIRED = (FIDO_ERR_PIN_TOKEN_EXPIRED);
inline constexpr auto value_FIDO_ERR_PROCESSING = (FIDO_ERR_PROCESSING);
inline constexpr auto value_FIDO_ERR_REQUEST_TOO_LARGE = (FIDO_ERR_REQUEST_TOO_LARGE);
inline constexpr auto value_FIDO_ERR_RX = (FIDO_ERR_RX);
inline constexpr auto value_FIDO_ERR_RX_INVALID_CBOR = (FIDO_ERR_RX_INVALID_CBOR);
inline constexpr auto value_FIDO_ERR_RX_NOT_CBOR = (FIDO_ERR_RX_NOT_CBOR);
inline constexpr auto value_FIDO_ERR_SPEC_LAST = (FIDO_ERR_SPEC_LAST);
inline constexpr auto value_FIDO_ERR_SUCCESS = (FIDO_ERR_SUCCESS);
inline constexpr auto value_FIDO_ERR_TIMEOUT = (FIDO_ERR_TIMEOUT);
inline constexpr auto value_FIDO_ERR_TX = (FIDO_ERR_TX);
inline constexpr auto value_FIDO_ERR_UNAUTHORIZED_PERM = (FIDO_ERR_UNAUTHORIZED_PERM);
inline constexpr auto value_FIDO_ERR_UNSUPPORTED_ALGORITHM = (FIDO_ERR_UNSUPPORTED_ALGORITHM);
inline constexpr auto value_FIDO_ERR_UNSUPPORTED_EXTENSION = (FIDO_ERR_UNSUPPORTED_EXTENSION);
inline constexpr auto value_FIDO_ERR_UNSUPPORTED_OPTION = (FIDO_ERR_UNSUPPORTED_OPTION);
inline constexpr auto value_FIDO_ERR_UP_REQUIRED = (FIDO_ERR_UP_REQUIRED);
inline constexpr auto value_FIDO_ERR_USER_ACTION_PENDING = (FIDO_ERR_USER_ACTION_PENDING);
inline constexpr auto value_FIDO_ERR_USER_ACTION_TIMEOUT = (FIDO_ERR_USER_ACTION_TIMEOUT);
inline constexpr auto value_FIDO_ERR_USER_PRESENCE_REQUIRED = (FIDO_ERR_USER_PRESENCE_REQUIRED);
inline constexpr auto value_FIDO_ERR_UV_BLOCKED = (FIDO_ERR_UV_BLOCKED);
inline constexpr auto value_FIDO_ERR_UV_INVALID = (FIDO_ERR_UV_INVALID);
inline constexpr auto value_FIDO_EXT_CRED_BLOB = (FIDO_EXT_CRED_BLOB);
inline constexpr auto value_FIDO_EXT_CRED_PROTECT = (FIDO_EXT_CRED_PROTECT);
inline constexpr auto value_FIDO_EXT_HMAC_SECRET = (FIDO_EXT_HMAC_SECRET);
inline constexpr auto value_FIDO_EXT_HMAC_SECRET_MC = (FIDO_EXT_HMAC_SECRET_MC);
inline constexpr auto value_FIDO_EXT_LARGEBLOB_KEY = (FIDO_EXT_LARGEBLOB_KEY);
inline constexpr auto value_FIDO_EXT_MINPINLEN = (FIDO_EXT_MINPINLEN);
inline constexpr auto value_FIDO_EXT_PAYMENT = (FIDO_EXT_PAYMENT);
inline constexpr auto value_FIDO_MAXMSG = (FIDO_MAXMSG);
inline constexpr auto value_FIDO_OK = (FIDO_OK);
inline constexpr auto value_FIDO_PUAT_BIOENROLL = (FIDO_PUAT_BIOENROLL);
inline constexpr auto value_FIDO_PUAT_CONFIG = (FIDO_PUAT_CONFIG);
inline constexpr auto value_FIDO_PUAT_CREDMAN = (FIDO_PUAT_CREDMAN);
inline constexpr auto value_FIDO_PUAT_CREDMAN_RO = (FIDO_PUAT_CREDMAN_RO);
inline constexpr auto value_FIDO_PUAT_GETASSERT = (FIDO_PUAT_GETASSERT);
inline constexpr auto value_FIDO_PUAT_LARGEBLOB = (FIDO_PUAT_LARGEBLOB);
inline constexpr auto value_FIDO_PUAT_MAKECRED = (FIDO_PUAT_MAKECRED);
inline constexpr auto value_FIDO_RANDOM_DEV = (FIDO_RANDOM_DEV);
inline constexpr auto value_FIDO_UV_MODE_ALL = (FIDO_UV_MODE_ALL);
inline constexpr auto value_FIDO_UV_MODE_DRAWN = (FIDO_UV_MODE_DRAWN);
inline constexpr auto value_FIDO_UV_MODE_EXT_DRAWN = (FIDO_UV_MODE_EXT_DRAWN);
inline constexpr auto value_FIDO_UV_MODE_EXT_PIN = (FIDO_UV_MODE_EXT_PIN);
inline constexpr auto value_FIDO_UV_MODE_EYE = (FIDO_UV_MODE_EYE);
inline constexpr auto value_FIDO_UV_MODE_FACE = (FIDO_UV_MODE_FACE);
inline constexpr auto value_FIDO_UV_MODE_FP = (FIDO_UV_MODE_FP);
inline constexpr auto value_FIDO_UV_MODE_HAND = (FIDO_UV_MODE_HAND);
inline constexpr auto value_FIDO_UV_MODE_LOCATION = (FIDO_UV_MODE_LOCATION);
inline constexpr auto value_FIDO_UV_MODE_NONE = (FIDO_UV_MODE_NONE);
inline constexpr auto value_FIDO_UV_MODE_PIN = (FIDO_UV_MODE_PIN);
inline constexpr auto value_FIDO_UV_MODE_TUP = (FIDO_UV_MODE_TUP);
inline constexpr auto value_FIDO_UV_MODE_VOICE = (FIDO_UV_MODE_VOICE);
inline constexpr auto value_SW1_MORE_DATA = (SW1_MORE_DATA);
inline constexpr auto value_SW_CONDITIONS_NOT_SATISFIED = (SW_CONDITIONS_NOT_SATISFIED);
inline constexpr auto value_SW_NO_ERROR = (SW_NO_ERROR);
inline constexpr auto value_SW_WRONG_DATA = (SW_WRONG_DATA);
inline constexpr auto value_SW_WRONG_LENGTH = (SW_WRONG_LENGTH);
inline constexpr auto value_U2F_AUTH_CHECK = (U2F_AUTH_CHECK);
inline constexpr auto value_U2F_AUTH_SIGN = (U2F_AUTH_SIGN);
inline constexpr auto value_U2F_CMD_AUTH = (U2F_CMD_AUTH);
inline constexpr auto value_U2F_CMD_REGISTER = (U2F_CMD_REGISTER);
}  // namespace mwrap_libfido2_capture

#undef COSE_ECDH_ES256
#undef COSE_ED25519
#undef COSE_EDDSA
#undef COSE_ES256
#undef COSE_ES384
#undef COSE_KTY_EC2
#undef COSE_KTY_OKP
#undef COSE_KTY_RSA
#undef COSE_P256
#undef COSE_P384
#undef COSE_RS1
#undef COSE_RS256
#undef COSE_UNSPEC
#undef CTAP_AUTHDATA_ATT_CRED
#undef CTAP_AUTHDATA_EXT_DATA
#undef CTAP_AUTHDATA_USER_PRESENT
#undef CTAP_AUTHDATA_USER_VERIFIED
#undef CTAP_CBOR_ASSERT
#undef CTAP_CBOR_BIO_ENROLL
#undef CTAP_CBOR_BIO_ENROLL_PRE
#undef CTAP_CBOR_CLIENT_PIN
#undef CTAP_CBOR_CONFIG
#undef CTAP_CBOR_CRED_MGMT
#undef CTAP_CBOR_CRED_MGMT_PRE
#undef CTAP_CBOR_GETINFO
#undef CTAP_CBOR_LARGEBLOB
#undef CTAP_CBOR_MAKECRED
#undef CTAP_CBOR_NEXT_ASSERT
#undef CTAP_CBOR_RESET
#undef CTAP_CID_BROADCAST
#undef CTAP_CMD_CANCEL
#undef CTAP_CMD_CBOR
#undef CTAP_CMD_INIT
#undef CTAP_CMD_LOCK
#undef CTAP_CMD_MSG
#undef CTAP_CMD_PING
#undef CTAP_CMD_WINK
#undef CTAP_CONT_HEADER_LEN
#undef CTAP_FRAME_INIT
#undef CTAP_INIT_HEADER_LEN
#undef CTAP_KEEPALIVE
#undef CTAP_MAX_REPORT_LEN
#undef CTAP_MIN_REPORT_LEN
#undef CTAP_PIN_PROTOCOL1
#undef CTAP_PIN_PROTOCOL2
#undef FIDO_BIO_ENROLL_FP_DATABASE_FULL
#undef FIDO_BIO_ENROLL_FP_EXISTS
#undef FIDO_BIO_ENROLL_FP_GOOD
#undef FIDO_BIO_ENROLL_FP_MERGE_FAILURE
#undef FIDO_BIO_ENROLL_FP_POOR_QUALITY
#undef FIDO_BIO_ENROLL_FP_TOO_FAST
#undef FIDO_BIO_ENROLL_FP_TOO_HIGH
#undef FIDO_BIO_ENROLL_FP_TOO_LEFT
#undef FIDO_BIO_ENROLL_FP_TOO_LOW
#undef FIDO_BIO_ENROLL_FP_TOO_RIGHT
#undef FIDO_BIO_ENROLL_FP_TOO_SHORT
#undef FIDO_BIO_ENROLL_FP_TOO_SKEWED
#undef FIDO_BIO_ENROLL_FP_TOO_SLOW
#undef FIDO_BIO_ENROLL_NO_USER_ACTIVITY
#undef FIDO_BIO_ENROLL_NO_USER_PRESENCE_TRANSITION
#undef FIDO_CAP_CBOR
#undef FIDO_CAP_NMSG
#undef FIDO_CAP_WINK
#undef FIDO_CRED_PROT_UV_OPTIONAL
#undef FIDO_CRED_PROT_UV_OPTIONAL_WITH_ID
#undef FIDO_CRED_PROT_UV_REQUIRED
#undef FIDO_DEBUG
#undef FIDO_DISABLE_U2F_FALLBACK
#undef FIDO_ENTATTEST_PLATFORM
#undef FIDO_ENTATTEST_VENDOR
#undef FIDO_ERR_ACTION_TIMEOUT
#undef FIDO_ERR_CBOR_UNEXPECTED_TYPE
#undef FIDO_ERR_CHANNEL_BUSY
#undef FIDO_ERR_COMPRESS
#undef FIDO_ERR_CREDENTIAL_EXCLUDED
#undef FIDO_ERR_ERR_OTHER
#undef FIDO_ERR_FP_DATABASE_FULL
#undef FIDO_ERR_INTERNAL
#undef FIDO_ERR_INVALID_ARGUMENT
#undef FIDO_ERR_INVALID_CBOR
#undef FIDO_ERR_INVALID_CHANNEL
#undef FIDO_ERR_INVALID_COMMAND
#undef FIDO_ERR_INVALID_CREDENTIAL
#undef FIDO_ERR_INVALID_LENGTH
#undef FIDO_ERR_INVALID_OPTION
#undef FIDO_ERR_INVALID_PARAM
#undef FIDO_ERR_INVALID_PARAMETER
#undef FIDO_ERR_INVALID_SEQ
#undef FIDO_ERR_INVALID_SIG
#undef FIDO_ERR_KEEPALIVE_CANCEL
#undef FIDO_ERR_KEY_STORE_FULL
#undef FIDO_ERR_LARGEBLOB_STORAGE_FULL
#undef FIDO_ERR_LIMIT_EXCEEDED
#undef FIDO_ERR_LOCK_REQUIRED
#undef FIDO_ERR_MISSING_PARAMETER
#undef FIDO_ERR_NOTFOUND
#undef FIDO_ERR_NOT_ALLOWED
#undef FIDO_ERR_NOT_BUSY
#undef FIDO_ERR_NO_CREDENTIALS
#undef FIDO_ERR_NO_OPERATIONS
#undef FIDO_ERR_NO_OPERATION_PENDING
#undef FIDO_ERR_OPERATION_DENIED
#undef FIDO_ERR_OPERATION_PENDING
#undef FIDO_ERR_PIN_AUTH_BLOCKED
#undef FIDO_ERR_PIN_AUTH_INVALID
#undef FIDO_ERR_PIN_BLOCKED
#undef FIDO_ERR_PIN_INVALID
#undef FIDO_ERR_PIN_NOT_SET
#undef FIDO_ERR_PIN_POLICY_VIOLATION
#undef FIDO_ERR_PIN_REQUIRED
#undef FIDO_ERR_PIN_TOKEN_EXPIRED
#undef FIDO_ERR_PROCESSING
#undef FIDO_ERR_REQUEST_TOO_LARGE
#undef FIDO_ERR_RX
#undef FIDO_ERR_RX_INVALID_CBOR
#undef FIDO_ERR_RX_NOT_CBOR
#undef FIDO_ERR_SPEC_LAST
#undef FIDO_ERR_SUCCESS
#undef FIDO_ERR_TIMEOUT
#undef FIDO_ERR_TX
#undef FIDO_ERR_UNAUTHORIZED_PERM
#undef FIDO_ERR_UNSUPPORTED_ALGORITHM
#undef FIDO_ERR_UNSUPPORTED_EXTENSION
#undef FIDO_ERR_UNSUPPORTED_OPTION
#undef FIDO_ERR_UP_REQUIRED
#undef FIDO_ERR_USER_ACTION_PENDING
#undef FIDO_ERR_USER_ACTION_TIMEOUT
#undef FIDO_ERR_USER_PRESENCE_REQUIRED
#undef FIDO_ERR_UV_BLOCKED
#undef FIDO_ERR_UV_INVALID
#undef FIDO_EXT_CRED_BLOB
#undef FIDO_EXT_CRED_PROTECT
#undef FIDO_EXT_HMAC_SECRET
#undef FIDO_EXT_HMAC_SECRET_MC
#undef FIDO_EXT_LARGEBLOB_KEY
#undef FIDO_EXT_MINPINLEN
#undef FIDO_EXT_PAYMENT
#undef FIDO_MAXMSG
#undef FIDO_OK
#undef FIDO_PUAT_BIOENROLL
#undef FIDO_PUAT_CONFIG
#undef FIDO_PUAT_CREDMAN
#undef FIDO_PUAT_CREDMAN_RO
#undef FIDO_PUAT_GETASSERT
#undef FIDO_PUAT_LARGEBLOB
#undef FIDO_PUAT_MAKECRED
#undef FIDO_RANDOM_DEV
#undef FIDO_UV_MODE_ALL
#undef FIDO_UV_MODE_DRAWN
#undef FIDO_UV_MODE_EXT_DRAWN
#undef FIDO_UV_MODE_EXT_PIN
#undef FIDO_UV_MODE_EYE
#undef FIDO_UV_MODE_FACE
#undef FIDO_UV_MODE_FP
#undef FIDO_UV_MODE_HAND
#undef FIDO_UV_MODE_LOCATION
#undef FIDO_UV_MODE_NONE
#undef FIDO_UV_MODE_PIN
#undef FIDO_UV_MODE_TUP
#undef FIDO_UV_MODE_VOICE
#undef SW1_MORE_DATA
#undef SW_CONDITIONS_NOT_SATISFIED
#undef SW_NO_ERROR
#undef SW_WRONG_DATA
#undef SW_WRONG_LENGTH
#undef U2F_AUTH_CHECK
#undef U2F_AUTH_SIGN
#undef U2F_CMD_AUTH
#undef U2F_CMD_REGISTER

export module mcpplibs.mwrap.libfido2.macros;

export namespace mcpplibs::mwrap::libfido2::macros {
inline constexpr auto COSE_ECDH_ES256 = mwrap_libfido2_capture::value_COSE_ECDH_ES256;
inline constexpr auto COSE_ED25519 = mwrap_libfido2_capture::value_COSE_ED25519;
inline constexpr auto COSE_EDDSA = mwrap_libfido2_capture::value_COSE_EDDSA;
inline constexpr auto COSE_ES256 = mwrap_libfido2_capture::value_COSE_ES256;
inline constexpr auto COSE_ES384 = mwrap_libfido2_capture::value_COSE_ES384;
inline constexpr auto COSE_KTY_EC2 = mwrap_libfido2_capture::value_COSE_KTY_EC2;
inline constexpr auto COSE_KTY_OKP = mwrap_libfido2_capture::value_COSE_KTY_OKP;
inline constexpr auto COSE_KTY_RSA = mwrap_libfido2_capture::value_COSE_KTY_RSA;
inline constexpr auto COSE_P256 = mwrap_libfido2_capture::value_COSE_P256;
inline constexpr auto COSE_P384 = mwrap_libfido2_capture::value_COSE_P384;
inline constexpr auto COSE_RS1 = mwrap_libfido2_capture::value_COSE_RS1;
inline constexpr auto COSE_RS256 = mwrap_libfido2_capture::value_COSE_RS256;
inline constexpr auto COSE_UNSPEC = mwrap_libfido2_capture::value_COSE_UNSPEC;
inline constexpr auto CTAP_AUTHDATA_ATT_CRED = mwrap_libfido2_capture::value_CTAP_AUTHDATA_ATT_CRED;
inline constexpr auto CTAP_AUTHDATA_EXT_DATA = mwrap_libfido2_capture::value_CTAP_AUTHDATA_EXT_DATA;
inline constexpr auto CTAP_AUTHDATA_USER_PRESENT = mwrap_libfido2_capture::value_CTAP_AUTHDATA_USER_PRESENT;
inline constexpr auto CTAP_AUTHDATA_USER_VERIFIED = mwrap_libfido2_capture::value_CTAP_AUTHDATA_USER_VERIFIED;
inline constexpr auto CTAP_CBOR_ASSERT = mwrap_libfido2_capture::value_CTAP_CBOR_ASSERT;
inline constexpr auto CTAP_CBOR_BIO_ENROLL = mwrap_libfido2_capture::value_CTAP_CBOR_BIO_ENROLL;
inline constexpr auto CTAP_CBOR_BIO_ENROLL_PRE = mwrap_libfido2_capture::value_CTAP_CBOR_BIO_ENROLL_PRE;
inline constexpr auto CTAP_CBOR_CLIENT_PIN = mwrap_libfido2_capture::value_CTAP_CBOR_CLIENT_PIN;
inline constexpr auto CTAP_CBOR_CONFIG = mwrap_libfido2_capture::value_CTAP_CBOR_CONFIG;
inline constexpr auto CTAP_CBOR_CRED_MGMT = mwrap_libfido2_capture::value_CTAP_CBOR_CRED_MGMT;
inline constexpr auto CTAP_CBOR_CRED_MGMT_PRE = mwrap_libfido2_capture::value_CTAP_CBOR_CRED_MGMT_PRE;
inline constexpr auto CTAP_CBOR_GETINFO = mwrap_libfido2_capture::value_CTAP_CBOR_GETINFO;
inline constexpr auto CTAP_CBOR_LARGEBLOB = mwrap_libfido2_capture::value_CTAP_CBOR_LARGEBLOB;
inline constexpr auto CTAP_CBOR_MAKECRED = mwrap_libfido2_capture::value_CTAP_CBOR_MAKECRED;
inline constexpr auto CTAP_CBOR_NEXT_ASSERT = mwrap_libfido2_capture::value_CTAP_CBOR_NEXT_ASSERT;
inline constexpr auto CTAP_CBOR_RESET = mwrap_libfido2_capture::value_CTAP_CBOR_RESET;
inline constexpr auto CTAP_CID_BROADCAST = mwrap_libfido2_capture::value_CTAP_CID_BROADCAST;
inline constexpr auto CTAP_CMD_CANCEL = mwrap_libfido2_capture::value_CTAP_CMD_CANCEL;
inline constexpr auto CTAP_CMD_CBOR = mwrap_libfido2_capture::value_CTAP_CMD_CBOR;
inline constexpr auto CTAP_CMD_INIT = mwrap_libfido2_capture::value_CTAP_CMD_INIT;
inline constexpr auto CTAP_CMD_LOCK = mwrap_libfido2_capture::value_CTAP_CMD_LOCK;
inline constexpr auto CTAP_CMD_MSG = mwrap_libfido2_capture::value_CTAP_CMD_MSG;
inline constexpr auto CTAP_CMD_PING = mwrap_libfido2_capture::value_CTAP_CMD_PING;
inline constexpr auto CTAP_CMD_WINK = mwrap_libfido2_capture::value_CTAP_CMD_WINK;
inline constexpr auto CTAP_CONT_HEADER_LEN = mwrap_libfido2_capture::value_CTAP_CONT_HEADER_LEN;
inline constexpr auto CTAP_FRAME_INIT = mwrap_libfido2_capture::value_CTAP_FRAME_INIT;
inline constexpr auto CTAP_INIT_HEADER_LEN = mwrap_libfido2_capture::value_CTAP_INIT_HEADER_LEN;
inline constexpr auto CTAP_KEEPALIVE = mwrap_libfido2_capture::value_CTAP_KEEPALIVE;
inline constexpr auto CTAP_MAX_REPORT_LEN = mwrap_libfido2_capture::value_CTAP_MAX_REPORT_LEN;
inline constexpr auto CTAP_MIN_REPORT_LEN = mwrap_libfido2_capture::value_CTAP_MIN_REPORT_LEN;
inline constexpr auto CTAP_PIN_PROTOCOL1 = mwrap_libfido2_capture::value_CTAP_PIN_PROTOCOL1;
inline constexpr auto CTAP_PIN_PROTOCOL2 = mwrap_libfido2_capture::value_CTAP_PIN_PROTOCOL2;
inline constexpr auto FIDO_BIO_ENROLL_FP_DATABASE_FULL = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_DATABASE_FULL;
inline constexpr auto FIDO_BIO_ENROLL_FP_EXISTS = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_EXISTS;
inline constexpr auto FIDO_BIO_ENROLL_FP_GOOD = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_GOOD;
inline constexpr auto FIDO_BIO_ENROLL_FP_MERGE_FAILURE = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_MERGE_FAILURE;
inline constexpr auto FIDO_BIO_ENROLL_FP_POOR_QUALITY = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_POOR_QUALITY;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_FAST = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_FAST;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_HIGH = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_HIGH;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_LEFT = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_LEFT;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_LOW = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_LOW;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_RIGHT = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_RIGHT;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_SHORT = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_SHORT;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_SKEWED = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_SKEWED;
inline constexpr auto FIDO_BIO_ENROLL_FP_TOO_SLOW = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_FP_TOO_SLOW;
inline constexpr auto FIDO_BIO_ENROLL_NO_USER_ACTIVITY = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_NO_USER_ACTIVITY;
inline constexpr auto FIDO_BIO_ENROLL_NO_USER_PRESENCE_TRANSITION = mwrap_libfido2_capture::value_FIDO_BIO_ENROLL_NO_USER_PRESENCE_TRANSITION;
inline constexpr auto FIDO_CAP_CBOR = mwrap_libfido2_capture::value_FIDO_CAP_CBOR;
inline constexpr auto FIDO_CAP_NMSG = mwrap_libfido2_capture::value_FIDO_CAP_NMSG;
inline constexpr auto FIDO_CAP_WINK = mwrap_libfido2_capture::value_FIDO_CAP_WINK;
inline constexpr auto FIDO_CRED_PROT_UV_OPTIONAL = mwrap_libfido2_capture::value_FIDO_CRED_PROT_UV_OPTIONAL;
inline constexpr auto FIDO_CRED_PROT_UV_OPTIONAL_WITH_ID = mwrap_libfido2_capture::value_FIDO_CRED_PROT_UV_OPTIONAL_WITH_ID;
inline constexpr auto FIDO_CRED_PROT_UV_REQUIRED = mwrap_libfido2_capture::value_FIDO_CRED_PROT_UV_REQUIRED;
inline constexpr auto FIDO_DEBUG = mwrap_libfido2_capture::value_FIDO_DEBUG;
inline constexpr auto FIDO_DISABLE_U2F_FALLBACK = mwrap_libfido2_capture::value_FIDO_DISABLE_U2F_FALLBACK;
inline constexpr auto FIDO_ENTATTEST_PLATFORM = mwrap_libfido2_capture::value_FIDO_ENTATTEST_PLATFORM;
inline constexpr auto FIDO_ENTATTEST_VENDOR = mwrap_libfido2_capture::value_FIDO_ENTATTEST_VENDOR;
inline constexpr auto FIDO_ERR_ACTION_TIMEOUT = mwrap_libfido2_capture::value_FIDO_ERR_ACTION_TIMEOUT;
inline constexpr auto FIDO_ERR_CBOR_UNEXPECTED_TYPE = mwrap_libfido2_capture::value_FIDO_ERR_CBOR_UNEXPECTED_TYPE;
inline constexpr auto FIDO_ERR_CHANNEL_BUSY = mwrap_libfido2_capture::value_FIDO_ERR_CHANNEL_BUSY;
inline constexpr auto FIDO_ERR_COMPRESS = mwrap_libfido2_capture::value_FIDO_ERR_COMPRESS;
inline constexpr auto FIDO_ERR_CREDENTIAL_EXCLUDED = mwrap_libfido2_capture::value_FIDO_ERR_CREDENTIAL_EXCLUDED;
inline constexpr auto FIDO_ERR_ERR_OTHER = mwrap_libfido2_capture::value_FIDO_ERR_ERR_OTHER;
inline constexpr auto FIDO_ERR_FP_DATABASE_FULL = mwrap_libfido2_capture::value_FIDO_ERR_FP_DATABASE_FULL;
inline constexpr auto FIDO_ERR_INTERNAL = mwrap_libfido2_capture::value_FIDO_ERR_INTERNAL;
inline constexpr auto FIDO_ERR_INVALID_ARGUMENT = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_ARGUMENT;
inline constexpr auto FIDO_ERR_INVALID_CBOR = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_CBOR;
inline constexpr auto FIDO_ERR_INVALID_CHANNEL = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_CHANNEL;
inline constexpr auto FIDO_ERR_INVALID_COMMAND = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_COMMAND;
inline constexpr auto FIDO_ERR_INVALID_CREDENTIAL = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_CREDENTIAL;
inline constexpr auto FIDO_ERR_INVALID_LENGTH = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_LENGTH;
inline constexpr auto FIDO_ERR_INVALID_OPTION = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_OPTION;
inline constexpr auto FIDO_ERR_INVALID_PARAM = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_PARAM;
inline constexpr auto FIDO_ERR_INVALID_PARAMETER = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_PARAMETER;
inline constexpr auto FIDO_ERR_INVALID_SEQ = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_SEQ;
inline constexpr auto FIDO_ERR_INVALID_SIG = mwrap_libfido2_capture::value_FIDO_ERR_INVALID_SIG;
inline constexpr auto FIDO_ERR_KEEPALIVE_CANCEL = mwrap_libfido2_capture::value_FIDO_ERR_KEEPALIVE_CANCEL;
inline constexpr auto FIDO_ERR_KEY_STORE_FULL = mwrap_libfido2_capture::value_FIDO_ERR_KEY_STORE_FULL;
inline constexpr auto FIDO_ERR_LARGEBLOB_STORAGE_FULL = mwrap_libfido2_capture::value_FIDO_ERR_LARGEBLOB_STORAGE_FULL;
inline constexpr auto FIDO_ERR_LIMIT_EXCEEDED = mwrap_libfido2_capture::value_FIDO_ERR_LIMIT_EXCEEDED;
inline constexpr auto FIDO_ERR_LOCK_REQUIRED = mwrap_libfido2_capture::value_FIDO_ERR_LOCK_REQUIRED;
inline constexpr auto FIDO_ERR_MISSING_PARAMETER = mwrap_libfido2_capture::value_FIDO_ERR_MISSING_PARAMETER;
inline constexpr auto FIDO_ERR_NOTFOUND = mwrap_libfido2_capture::value_FIDO_ERR_NOTFOUND;
inline constexpr auto FIDO_ERR_NOT_ALLOWED = mwrap_libfido2_capture::value_FIDO_ERR_NOT_ALLOWED;
inline constexpr auto FIDO_ERR_NOT_BUSY = mwrap_libfido2_capture::value_FIDO_ERR_NOT_BUSY;
inline constexpr auto FIDO_ERR_NO_CREDENTIALS = mwrap_libfido2_capture::value_FIDO_ERR_NO_CREDENTIALS;
inline constexpr auto FIDO_ERR_NO_OPERATIONS = mwrap_libfido2_capture::value_FIDO_ERR_NO_OPERATIONS;
inline constexpr auto FIDO_ERR_NO_OPERATION_PENDING = mwrap_libfido2_capture::value_FIDO_ERR_NO_OPERATION_PENDING;
inline constexpr auto FIDO_ERR_OPERATION_DENIED = mwrap_libfido2_capture::value_FIDO_ERR_OPERATION_DENIED;
inline constexpr auto FIDO_ERR_OPERATION_PENDING = mwrap_libfido2_capture::value_FIDO_ERR_OPERATION_PENDING;
inline constexpr auto FIDO_ERR_PIN_AUTH_BLOCKED = mwrap_libfido2_capture::value_FIDO_ERR_PIN_AUTH_BLOCKED;
inline constexpr auto FIDO_ERR_PIN_AUTH_INVALID = mwrap_libfido2_capture::value_FIDO_ERR_PIN_AUTH_INVALID;
inline constexpr auto FIDO_ERR_PIN_BLOCKED = mwrap_libfido2_capture::value_FIDO_ERR_PIN_BLOCKED;
inline constexpr auto FIDO_ERR_PIN_INVALID = mwrap_libfido2_capture::value_FIDO_ERR_PIN_INVALID;
inline constexpr auto FIDO_ERR_PIN_NOT_SET = mwrap_libfido2_capture::value_FIDO_ERR_PIN_NOT_SET;
inline constexpr auto FIDO_ERR_PIN_POLICY_VIOLATION = mwrap_libfido2_capture::value_FIDO_ERR_PIN_POLICY_VIOLATION;
inline constexpr auto FIDO_ERR_PIN_REQUIRED = mwrap_libfido2_capture::value_FIDO_ERR_PIN_REQUIRED;
inline constexpr auto FIDO_ERR_PIN_TOKEN_EXPIRED = mwrap_libfido2_capture::value_FIDO_ERR_PIN_TOKEN_EXPIRED;
inline constexpr auto FIDO_ERR_PROCESSING = mwrap_libfido2_capture::value_FIDO_ERR_PROCESSING;
inline constexpr auto FIDO_ERR_REQUEST_TOO_LARGE = mwrap_libfido2_capture::value_FIDO_ERR_REQUEST_TOO_LARGE;
inline constexpr auto FIDO_ERR_RX = mwrap_libfido2_capture::value_FIDO_ERR_RX;
inline constexpr auto FIDO_ERR_RX_INVALID_CBOR = mwrap_libfido2_capture::value_FIDO_ERR_RX_INVALID_CBOR;
inline constexpr auto FIDO_ERR_RX_NOT_CBOR = mwrap_libfido2_capture::value_FIDO_ERR_RX_NOT_CBOR;
inline constexpr auto FIDO_ERR_SPEC_LAST = mwrap_libfido2_capture::value_FIDO_ERR_SPEC_LAST;
inline constexpr auto FIDO_ERR_SUCCESS = mwrap_libfido2_capture::value_FIDO_ERR_SUCCESS;
inline constexpr auto FIDO_ERR_TIMEOUT = mwrap_libfido2_capture::value_FIDO_ERR_TIMEOUT;
inline constexpr auto FIDO_ERR_TX = mwrap_libfido2_capture::value_FIDO_ERR_TX;
inline constexpr auto FIDO_ERR_UNAUTHORIZED_PERM = mwrap_libfido2_capture::value_FIDO_ERR_UNAUTHORIZED_PERM;
inline constexpr auto FIDO_ERR_UNSUPPORTED_ALGORITHM = mwrap_libfido2_capture::value_FIDO_ERR_UNSUPPORTED_ALGORITHM;
inline constexpr auto FIDO_ERR_UNSUPPORTED_EXTENSION = mwrap_libfido2_capture::value_FIDO_ERR_UNSUPPORTED_EXTENSION;
inline constexpr auto FIDO_ERR_UNSUPPORTED_OPTION = mwrap_libfido2_capture::value_FIDO_ERR_UNSUPPORTED_OPTION;
inline constexpr auto FIDO_ERR_UP_REQUIRED = mwrap_libfido2_capture::value_FIDO_ERR_UP_REQUIRED;
inline constexpr auto FIDO_ERR_USER_ACTION_PENDING = mwrap_libfido2_capture::value_FIDO_ERR_USER_ACTION_PENDING;
inline constexpr auto FIDO_ERR_USER_ACTION_TIMEOUT = mwrap_libfido2_capture::value_FIDO_ERR_USER_ACTION_TIMEOUT;
inline constexpr auto FIDO_ERR_USER_PRESENCE_REQUIRED = mwrap_libfido2_capture::value_FIDO_ERR_USER_PRESENCE_REQUIRED;
inline constexpr auto FIDO_ERR_UV_BLOCKED = mwrap_libfido2_capture::value_FIDO_ERR_UV_BLOCKED;
inline constexpr auto FIDO_ERR_UV_INVALID = mwrap_libfido2_capture::value_FIDO_ERR_UV_INVALID;
inline constexpr auto FIDO_EXT_CRED_BLOB = mwrap_libfido2_capture::value_FIDO_EXT_CRED_BLOB;
inline constexpr auto FIDO_EXT_CRED_PROTECT = mwrap_libfido2_capture::value_FIDO_EXT_CRED_PROTECT;
inline constexpr auto FIDO_EXT_HMAC_SECRET = mwrap_libfido2_capture::value_FIDO_EXT_HMAC_SECRET;
inline constexpr auto FIDO_EXT_HMAC_SECRET_MC = mwrap_libfido2_capture::value_FIDO_EXT_HMAC_SECRET_MC;
inline constexpr auto FIDO_EXT_LARGEBLOB_KEY = mwrap_libfido2_capture::value_FIDO_EXT_LARGEBLOB_KEY;
inline constexpr auto FIDO_EXT_MINPINLEN = mwrap_libfido2_capture::value_FIDO_EXT_MINPINLEN;
inline constexpr auto FIDO_EXT_PAYMENT = mwrap_libfido2_capture::value_FIDO_EXT_PAYMENT;
inline constexpr auto FIDO_MAXMSG = mwrap_libfido2_capture::value_FIDO_MAXMSG;
inline constexpr auto FIDO_OK = mwrap_libfido2_capture::value_FIDO_OK;
inline constexpr auto FIDO_PUAT_BIOENROLL = mwrap_libfido2_capture::value_FIDO_PUAT_BIOENROLL;
inline constexpr auto FIDO_PUAT_CONFIG = mwrap_libfido2_capture::value_FIDO_PUAT_CONFIG;
inline constexpr auto FIDO_PUAT_CREDMAN = mwrap_libfido2_capture::value_FIDO_PUAT_CREDMAN;
inline constexpr auto FIDO_PUAT_CREDMAN_RO = mwrap_libfido2_capture::value_FIDO_PUAT_CREDMAN_RO;
inline constexpr auto FIDO_PUAT_GETASSERT = mwrap_libfido2_capture::value_FIDO_PUAT_GETASSERT;
inline constexpr auto FIDO_PUAT_LARGEBLOB = mwrap_libfido2_capture::value_FIDO_PUAT_LARGEBLOB;
inline constexpr auto FIDO_PUAT_MAKECRED = mwrap_libfido2_capture::value_FIDO_PUAT_MAKECRED;
inline constexpr auto FIDO_RANDOM_DEV = mwrap_libfido2_capture::value_FIDO_RANDOM_DEV;
inline constexpr auto FIDO_UV_MODE_ALL = mwrap_libfido2_capture::value_FIDO_UV_MODE_ALL;
inline constexpr auto FIDO_UV_MODE_DRAWN = mwrap_libfido2_capture::value_FIDO_UV_MODE_DRAWN;
inline constexpr auto FIDO_UV_MODE_EXT_DRAWN = mwrap_libfido2_capture::value_FIDO_UV_MODE_EXT_DRAWN;
inline constexpr auto FIDO_UV_MODE_EXT_PIN = mwrap_libfido2_capture::value_FIDO_UV_MODE_EXT_PIN;
inline constexpr auto FIDO_UV_MODE_EYE = mwrap_libfido2_capture::value_FIDO_UV_MODE_EYE;
inline constexpr auto FIDO_UV_MODE_FACE = mwrap_libfido2_capture::value_FIDO_UV_MODE_FACE;
inline constexpr auto FIDO_UV_MODE_FP = mwrap_libfido2_capture::value_FIDO_UV_MODE_FP;
inline constexpr auto FIDO_UV_MODE_HAND = mwrap_libfido2_capture::value_FIDO_UV_MODE_HAND;
inline constexpr auto FIDO_UV_MODE_LOCATION = mwrap_libfido2_capture::value_FIDO_UV_MODE_LOCATION;
inline constexpr auto FIDO_UV_MODE_NONE = mwrap_libfido2_capture::value_FIDO_UV_MODE_NONE;
inline constexpr auto FIDO_UV_MODE_PIN = mwrap_libfido2_capture::value_FIDO_UV_MODE_PIN;
inline constexpr auto FIDO_UV_MODE_TUP = mwrap_libfido2_capture::value_FIDO_UV_MODE_TUP;
inline constexpr auto FIDO_UV_MODE_VOICE = mwrap_libfido2_capture::value_FIDO_UV_MODE_VOICE;
inline constexpr auto SW1_MORE_DATA = mwrap_libfido2_capture::value_SW1_MORE_DATA;
inline constexpr auto SW_CONDITIONS_NOT_SATISFIED = mwrap_libfido2_capture::value_SW_CONDITIONS_NOT_SATISFIED;
inline constexpr auto SW_NO_ERROR = mwrap_libfido2_capture::value_SW_NO_ERROR;
inline constexpr auto SW_WRONG_DATA = mwrap_libfido2_capture::value_SW_WRONG_DATA;
inline constexpr auto SW_WRONG_LENGTH = mwrap_libfido2_capture::value_SW_WRONG_LENGTH;
inline constexpr auto U2F_AUTH_CHECK = mwrap_libfido2_capture::value_U2F_AUTH_CHECK;
inline constexpr auto U2F_AUTH_SIGN = mwrap_libfido2_capture::value_U2F_AUTH_SIGN;
inline constexpr auto U2F_CMD_AUTH = mwrap_libfido2_capture::value_U2F_CMD_AUTH;
inline constexpr auto U2F_CMD_REGISTER = mwrap_libfido2_capture::value_U2F_CMD_REGISTER;
}  // namespace mcpplibs::mwrap::libfido2::macros
