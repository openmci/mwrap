// mcpplibs.mwrap.nghttp3.macros — the macros of <nghttp3/nghttp3.h> under their original names in
// mcpplibs::mwrap::nghttp3::macros (a named module cannot export a macro): the constants, and the calls
// that fill in a structure version (nghttp3_conn_client_new and the others) as functions.
module;
#include <cstddef>
#include <cstdint>
#include <nghttp3/nghttp3.h>
#include <nghttp3/version.h>

namespace mwrap_nghttp3_capture {
inline constexpr auto value_NGHTTP3_ALPN_H3 = (NGHTTP3_ALPN_H3);
inline constexpr auto value_NGHTTP3_CALLBACKS_V1 = (NGHTTP3_CALLBACKS_V1);
inline constexpr auto value_NGHTTP3_CALLBACKS_V2 = (NGHTTP3_CALLBACKS_V2);
inline constexpr auto value_NGHTTP3_CALLBACKS_V3 = (NGHTTP3_CALLBACKS_V3);
inline constexpr auto value_NGHTTP3_CALLBACKS_V4 = (NGHTTP3_CALLBACKS_V4);
inline constexpr auto value_NGHTTP3_CALLBACKS_VERSION = (NGHTTP3_CALLBACKS_VERSION);
inline constexpr auto value_NGHTTP3_DATA_FLAG_EOF = (NGHTTP3_DATA_FLAG_EOF);
inline constexpr auto value_NGHTTP3_DATA_FLAG_NONE = (NGHTTP3_DATA_FLAG_NONE);
inline constexpr auto value_NGHTTP3_DATA_FLAG_NO_END_STREAM = (NGHTTP3_DATA_FLAG_NO_END_STREAM);
inline constexpr auto value_NGHTTP3_DEFAULT_URGENCY = (NGHTTP3_DEFAULT_URGENCY);
inline constexpr auto value_NGHTTP3_ERR_CALLBACK_FAILURE = (NGHTTP3_ERR_CALLBACK_FAILURE);
inline constexpr auto value_NGHTTP3_ERR_CONN_CLOSING = (NGHTTP3_ERR_CONN_CLOSING);
inline constexpr auto value_NGHTTP3_ERR_FATAL = (NGHTTP3_ERR_FATAL);
inline constexpr auto value_NGHTTP3_ERR_H3_CLOSED_CRITICAL_STREAM = (NGHTTP3_ERR_H3_CLOSED_CRITICAL_STREAM);
inline constexpr auto value_NGHTTP3_ERR_H3_EXCESSIVE_LOAD = (NGHTTP3_ERR_H3_EXCESSIVE_LOAD);
inline constexpr auto value_NGHTTP3_ERR_H3_FRAME_ERROR = (NGHTTP3_ERR_H3_FRAME_ERROR);
inline constexpr auto value_NGHTTP3_ERR_H3_FRAME_UNEXPECTED = (NGHTTP3_ERR_H3_FRAME_UNEXPECTED);
inline constexpr auto value_NGHTTP3_ERR_H3_GENERAL_PROTOCOL_ERROR = (NGHTTP3_ERR_H3_GENERAL_PROTOCOL_ERROR);
inline constexpr auto value_NGHTTP3_ERR_H3_ID_ERROR = (NGHTTP3_ERR_H3_ID_ERROR);
inline constexpr auto value_NGHTTP3_ERR_H3_INTERNAL_ERROR = (NGHTTP3_ERR_H3_INTERNAL_ERROR);
inline constexpr auto value_NGHTTP3_ERR_H3_MISSING_SETTINGS = (NGHTTP3_ERR_H3_MISSING_SETTINGS);
inline constexpr auto value_NGHTTP3_ERR_H3_SETTINGS_ERROR = (NGHTTP3_ERR_H3_SETTINGS_ERROR);
inline constexpr auto value_NGHTTP3_ERR_H3_STREAM_CREATION_ERROR = (NGHTTP3_ERR_H3_STREAM_CREATION_ERROR);
inline constexpr auto value_NGHTTP3_ERR_INVALID_ARGUMENT = (NGHTTP3_ERR_INVALID_ARGUMENT);
inline constexpr auto value_NGHTTP3_ERR_INVALID_STATE = (NGHTTP3_ERR_INVALID_STATE);
inline constexpr auto value_NGHTTP3_ERR_MALFORMED_HTTP_HEADER = (NGHTTP3_ERR_MALFORMED_HTTP_HEADER);
inline constexpr auto value_NGHTTP3_ERR_MALFORMED_HTTP_MESSAGING = (NGHTTP3_ERR_MALFORMED_HTTP_MESSAGING);
inline constexpr auto value_NGHTTP3_ERR_NOMEM = (NGHTTP3_ERR_NOMEM);
inline constexpr auto value_NGHTTP3_ERR_QPACK_DECODER_STREAM_ERROR = (NGHTTP3_ERR_QPACK_DECODER_STREAM_ERROR);
inline constexpr auto value_NGHTTP3_ERR_QPACK_DECOMPRESSION_FAILED = (NGHTTP3_ERR_QPACK_DECOMPRESSION_FAILED);
inline constexpr auto value_NGHTTP3_ERR_QPACK_ENCODER_STREAM_ERROR = (NGHTTP3_ERR_QPACK_ENCODER_STREAM_ERROR);
inline constexpr auto value_NGHTTP3_ERR_QPACK_FATAL = (NGHTTP3_ERR_QPACK_FATAL);
inline constexpr auto value_NGHTTP3_ERR_QPACK_HEADER_TOO_LARGE = (NGHTTP3_ERR_QPACK_HEADER_TOO_LARGE);
inline constexpr auto value_NGHTTP3_ERR_REMOVE_HTTP_HEADER = (NGHTTP3_ERR_REMOVE_HTTP_HEADER);
inline constexpr auto value_NGHTTP3_ERR_STREAM_DATA_OVERFLOW = (NGHTTP3_ERR_STREAM_DATA_OVERFLOW);
inline constexpr auto value_NGHTTP3_ERR_STREAM_IN_USE = (NGHTTP3_ERR_STREAM_IN_USE);
inline constexpr auto value_NGHTTP3_ERR_STREAM_NOT_FOUND = (NGHTTP3_ERR_STREAM_NOT_FOUND);
inline constexpr auto value_NGHTTP3_ERR_WOULDBLOCK = (NGHTTP3_ERR_WOULDBLOCK);
inline constexpr auto value_NGHTTP3_H3_CLOSED_CRITICAL_STREAM = (NGHTTP3_H3_CLOSED_CRITICAL_STREAM);
inline constexpr auto value_NGHTTP3_H3_CONNECT_ERROR = (NGHTTP3_H3_CONNECT_ERROR);
inline constexpr auto value_NGHTTP3_H3_EXCESSIVE_LOAD = (NGHTTP3_H3_EXCESSIVE_LOAD);
inline constexpr auto value_NGHTTP3_H3_FRAME_ERROR = (NGHTTP3_H3_FRAME_ERROR);
inline constexpr auto value_NGHTTP3_H3_FRAME_UNEXPECTED = (NGHTTP3_H3_FRAME_UNEXPECTED);
inline constexpr auto value_NGHTTP3_H3_GENERAL_PROTOCOL_ERROR = (NGHTTP3_H3_GENERAL_PROTOCOL_ERROR);
inline constexpr auto value_NGHTTP3_H3_ID_ERROR = (NGHTTP3_H3_ID_ERROR);
inline constexpr auto value_NGHTTP3_H3_INTERNAL_ERROR = (NGHTTP3_H3_INTERNAL_ERROR);
inline constexpr auto value_NGHTTP3_H3_MESSAGE_ERROR = (NGHTTP3_H3_MESSAGE_ERROR);
inline constexpr auto value_NGHTTP3_H3_MISSING_SETTINGS = (NGHTTP3_H3_MISSING_SETTINGS);
inline constexpr auto value_NGHTTP3_H3_NO_ERROR = (NGHTTP3_H3_NO_ERROR);
inline constexpr auto value_NGHTTP3_H3_REQUEST_CANCELLED = (NGHTTP3_H3_REQUEST_CANCELLED);
inline constexpr auto value_NGHTTP3_H3_REQUEST_INCOMPLETE = (NGHTTP3_H3_REQUEST_INCOMPLETE);
inline constexpr auto value_NGHTTP3_H3_REQUEST_REJECTED = (NGHTTP3_H3_REQUEST_REJECTED);
inline constexpr auto value_NGHTTP3_H3_SETTINGS_ERROR = (NGHTTP3_H3_SETTINGS_ERROR);
inline constexpr auto value_NGHTTP3_H3_STREAM_CREATION_ERROR = (NGHTTP3_H3_STREAM_CREATION_ERROR);
inline constexpr auto value_NGHTTP3_H3_VERSION_FALLBACK = (NGHTTP3_H3_VERSION_FALLBACK);
inline constexpr auto value_NGHTTP3_MICROSECONDS = (NGHTTP3_MICROSECONDS);
inline constexpr auto value_NGHTTP3_MILLISECONDS = (NGHTTP3_MILLISECONDS);
inline constexpr auto value_NGHTTP3_NANOSECONDS = (NGHTTP3_NANOSECONDS);
inline constexpr auto value_NGHTTP3_NV_FLAG_NEVER_INDEX = (NGHTTP3_NV_FLAG_NEVER_INDEX);
inline constexpr auto value_NGHTTP3_NV_FLAG_NONE = (NGHTTP3_NV_FLAG_NONE);
inline constexpr auto value_NGHTTP3_NV_FLAG_NO_COPY_NAME = (NGHTTP3_NV_FLAG_NO_COPY_NAME);
inline constexpr auto value_NGHTTP3_NV_FLAG_NO_COPY_VALUE = (NGHTTP3_NV_FLAG_NO_COPY_VALUE);
inline constexpr auto value_NGHTTP3_NV_FLAG_TRY_INDEX = (NGHTTP3_NV_FLAG_TRY_INDEX);
inline constexpr auto value_NGHTTP3_PRI_V1 = (NGHTTP3_PRI_V1);
inline constexpr auto value_NGHTTP3_PRI_VERSION = (NGHTTP3_PRI_VERSION);
inline constexpr auto value_NGHTTP3_PROTO_SETTINGS_V1 = (NGHTTP3_PROTO_SETTINGS_V1);
inline constexpr auto value_NGHTTP3_PROTO_SETTINGS_VERSION = (NGHTTP3_PROTO_SETTINGS_VERSION);
inline constexpr auto value_NGHTTP3_QPACK_DECODER_STREAM_ERROR = (NGHTTP3_QPACK_DECODER_STREAM_ERROR);
inline constexpr auto value_NGHTTP3_QPACK_DECODE_FLAG_BLOCKED = (NGHTTP3_QPACK_DECODE_FLAG_BLOCKED);
inline constexpr auto value_NGHTTP3_QPACK_DECODE_FLAG_EMIT = (NGHTTP3_QPACK_DECODE_FLAG_EMIT);
inline constexpr auto value_NGHTTP3_QPACK_DECODE_FLAG_FINAL = (NGHTTP3_QPACK_DECODE_FLAG_FINAL);
inline constexpr auto value_NGHTTP3_QPACK_DECODE_FLAG_NONE = (NGHTTP3_QPACK_DECODE_FLAG_NONE);
inline constexpr auto value_NGHTTP3_QPACK_DECOMPRESSION_FAILED = (NGHTTP3_QPACK_DECOMPRESSION_FAILED);
inline constexpr auto value_NGHTTP3_QPACK_ENCODER_STREAM_ERROR = (NGHTTP3_QPACK_ENCODER_STREAM_ERROR);
inline constexpr auto value_NGHTTP3_SECONDS = (NGHTTP3_SECONDS);
inline constexpr auto value_NGHTTP3_SETTINGS_V1 = (NGHTTP3_SETTINGS_V1);
inline constexpr auto value_NGHTTP3_SETTINGS_V2 = (NGHTTP3_SETTINGS_V2);
inline constexpr auto value_NGHTTP3_SETTINGS_V3 = (NGHTTP3_SETTINGS_V3);
inline constexpr auto value_NGHTTP3_SETTINGS_V4 = (NGHTTP3_SETTINGS_V4);
inline constexpr auto value_NGHTTP3_SETTINGS_VERSION = (NGHTTP3_SETTINGS_VERSION);
inline constexpr auto value_NGHTTP3_SHUTDOWN_NOTICE_PUSH_ID = (NGHTTP3_SHUTDOWN_NOTICE_PUSH_ID);
inline constexpr auto value_NGHTTP3_SHUTDOWN_NOTICE_STREAM_ID = (NGHTTP3_SHUTDOWN_NOTICE_STREAM_ID);
inline constexpr auto value_NGHTTP3_STREAM_CLOSE_FLAG_NONE = (NGHTTP3_STREAM_CLOSE_FLAG_NONE);
inline constexpr auto value_NGHTTP3_STREAM_CLOSE_FLAG_RX_APP_ERROR_CODE_SET = (NGHTTP3_STREAM_CLOSE_FLAG_RX_APP_ERROR_CODE_SET);
inline constexpr auto value_NGHTTP3_STREAM_CLOSE_FLAG_TX_APP_ERROR_CODE_SET = (NGHTTP3_STREAM_CLOSE_FLAG_TX_APP_ERROR_CODE_SET);
inline constexpr auto value_NGHTTP3_URGENCY_HIGH = (NGHTTP3_URGENCY_HIGH);
inline constexpr auto value_NGHTTP3_URGENCY_LEVELS = (NGHTTP3_URGENCY_LEVELS);
inline constexpr auto value_NGHTTP3_URGENCY_LOW = (NGHTTP3_URGENCY_LOW);
inline constexpr auto value_NGHTTP3_VERSION = (NGHTTP3_VERSION);
inline constexpr auto value_NGHTTP3_VERSION_AGE = (NGHTTP3_VERSION_AGE);
inline constexpr auto value_NGHTTP3_VERSION_NUM = (NGHTTP3_VERSION_NUM);
}  // namespace mwrap_nghttp3_capture

#undef NGHTTP3_ALPN_H3
#undef NGHTTP3_CALLBACKS_V1
#undef NGHTTP3_CALLBACKS_V2
#undef NGHTTP3_CALLBACKS_V3
#undef NGHTTP3_CALLBACKS_V4
#undef NGHTTP3_CALLBACKS_VERSION
#undef NGHTTP3_DATA_FLAG_EOF
#undef NGHTTP3_DATA_FLAG_NONE
#undef NGHTTP3_DATA_FLAG_NO_END_STREAM
#undef NGHTTP3_DEFAULT_URGENCY
#undef NGHTTP3_ERR_CALLBACK_FAILURE
#undef NGHTTP3_ERR_CONN_CLOSING
#undef NGHTTP3_ERR_FATAL
#undef NGHTTP3_ERR_H3_CLOSED_CRITICAL_STREAM
#undef NGHTTP3_ERR_H3_EXCESSIVE_LOAD
#undef NGHTTP3_ERR_H3_FRAME_ERROR
#undef NGHTTP3_ERR_H3_FRAME_UNEXPECTED
#undef NGHTTP3_ERR_H3_GENERAL_PROTOCOL_ERROR
#undef NGHTTP3_ERR_H3_ID_ERROR
#undef NGHTTP3_ERR_H3_INTERNAL_ERROR
#undef NGHTTP3_ERR_H3_MISSING_SETTINGS
#undef NGHTTP3_ERR_H3_SETTINGS_ERROR
#undef NGHTTP3_ERR_H3_STREAM_CREATION_ERROR
#undef NGHTTP3_ERR_INVALID_ARGUMENT
#undef NGHTTP3_ERR_INVALID_STATE
#undef NGHTTP3_ERR_MALFORMED_HTTP_HEADER
#undef NGHTTP3_ERR_MALFORMED_HTTP_MESSAGING
#undef NGHTTP3_ERR_NOMEM
#undef NGHTTP3_ERR_QPACK_DECODER_STREAM_ERROR
#undef NGHTTP3_ERR_QPACK_DECOMPRESSION_FAILED
#undef NGHTTP3_ERR_QPACK_ENCODER_STREAM_ERROR
#undef NGHTTP3_ERR_QPACK_FATAL
#undef NGHTTP3_ERR_QPACK_HEADER_TOO_LARGE
#undef NGHTTP3_ERR_REMOVE_HTTP_HEADER
#undef NGHTTP3_ERR_STREAM_DATA_OVERFLOW
#undef NGHTTP3_ERR_STREAM_IN_USE
#undef NGHTTP3_ERR_STREAM_NOT_FOUND
#undef NGHTTP3_ERR_WOULDBLOCK
#undef NGHTTP3_H3_CLOSED_CRITICAL_STREAM
#undef NGHTTP3_H3_CONNECT_ERROR
#undef NGHTTP3_H3_EXCESSIVE_LOAD
#undef NGHTTP3_H3_FRAME_ERROR
#undef NGHTTP3_H3_FRAME_UNEXPECTED
#undef NGHTTP3_H3_GENERAL_PROTOCOL_ERROR
#undef NGHTTP3_H3_ID_ERROR
#undef NGHTTP3_H3_INTERNAL_ERROR
#undef NGHTTP3_H3_MESSAGE_ERROR
#undef NGHTTP3_H3_MISSING_SETTINGS
#undef NGHTTP3_H3_NO_ERROR
#undef NGHTTP3_H3_REQUEST_CANCELLED
#undef NGHTTP3_H3_REQUEST_INCOMPLETE
#undef NGHTTP3_H3_REQUEST_REJECTED
#undef NGHTTP3_H3_SETTINGS_ERROR
#undef NGHTTP3_H3_STREAM_CREATION_ERROR
#undef NGHTTP3_H3_VERSION_FALLBACK
#undef NGHTTP3_MICROSECONDS
#undef NGHTTP3_MILLISECONDS
#undef NGHTTP3_NANOSECONDS
#undef NGHTTP3_NV_FLAG_NEVER_INDEX
#undef NGHTTP3_NV_FLAG_NONE
#undef NGHTTP3_NV_FLAG_NO_COPY_NAME
#undef NGHTTP3_NV_FLAG_NO_COPY_VALUE
#undef NGHTTP3_NV_FLAG_TRY_INDEX
#undef NGHTTP3_PRI_V1
#undef NGHTTP3_PRI_VERSION
#undef NGHTTP3_PROTO_SETTINGS_V1
#undef NGHTTP3_PROTO_SETTINGS_VERSION
#undef NGHTTP3_QPACK_DECODER_STREAM_ERROR
#undef NGHTTP3_QPACK_DECODE_FLAG_BLOCKED
#undef NGHTTP3_QPACK_DECODE_FLAG_EMIT
#undef NGHTTP3_QPACK_DECODE_FLAG_FINAL
#undef NGHTTP3_QPACK_DECODE_FLAG_NONE
#undef NGHTTP3_QPACK_DECOMPRESSION_FAILED
#undef NGHTTP3_QPACK_ENCODER_STREAM_ERROR
#undef NGHTTP3_SECONDS
#undef NGHTTP3_SETTINGS_V1
#undef NGHTTP3_SETTINGS_V2
#undef NGHTTP3_SETTINGS_V3
#undef NGHTTP3_SETTINGS_V4
#undef NGHTTP3_SETTINGS_VERSION
#undef NGHTTP3_SHUTDOWN_NOTICE_PUSH_ID
#undef NGHTTP3_SHUTDOWN_NOTICE_STREAM_ID
#undef NGHTTP3_STREAM_CLOSE_FLAG_NONE
#undef NGHTTP3_STREAM_CLOSE_FLAG_RX_APP_ERROR_CODE_SET
#undef NGHTTP3_STREAM_CLOSE_FLAG_TX_APP_ERROR_CODE_SET
#undef NGHTTP3_URGENCY_HIGH
#undef NGHTTP3_URGENCY_LEVELS
#undef NGHTTP3_URGENCY_LOW
#undef NGHTTP3_VERSION
#undef NGHTTP3_VERSION_AGE
#undef NGHTTP3_VERSION_NUM

#undef nghttp3_conn_client_new
#undef nghttp3_conn_get_stream_priority
#undef nghttp3_conn_get_stream_priority2
#undef nghttp3_conn_server_new
#undef nghttp3_conn_set_server_stream_priority
#undef nghttp3_pri_parse_priority
#undef nghttp3_settings_default

export module mcpplibs.mwrap.nghttp3.macros;

export namespace mcpplibs::mwrap::nghttp3::macros {
inline constexpr auto NGHTTP3_ALPN_H3 = mwrap_nghttp3_capture::value_NGHTTP3_ALPN_H3;
inline constexpr auto NGHTTP3_CALLBACKS_V1 = mwrap_nghttp3_capture::value_NGHTTP3_CALLBACKS_V1;
inline constexpr auto NGHTTP3_CALLBACKS_V2 = mwrap_nghttp3_capture::value_NGHTTP3_CALLBACKS_V2;
inline constexpr auto NGHTTP3_CALLBACKS_V3 = mwrap_nghttp3_capture::value_NGHTTP3_CALLBACKS_V3;
inline constexpr auto NGHTTP3_CALLBACKS_V4 = mwrap_nghttp3_capture::value_NGHTTP3_CALLBACKS_V4;
inline constexpr auto NGHTTP3_CALLBACKS_VERSION = mwrap_nghttp3_capture::value_NGHTTP3_CALLBACKS_VERSION;
inline constexpr auto NGHTTP3_DATA_FLAG_EOF = mwrap_nghttp3_capture::value_NGHTTP3_DATA_FLAG_EOF;
inline constexpr auto NGHTTP3_DATA_FLAG_NONE = mwrap_nghttp3_capture::value_NGHTTP3_DATA_FLAG_NONE;
inline constexpr auto NGHTTP3_DATA_FLAG_NO_END_STREAM = mwrap_nghttp3_capture::value_NGHTTP3_DATA_FLAG_NO_END_STREAM;
inline constexpr auto NGHTTP3_DEFAULT_URGENCY = mwrap_nghttp3_capture::value_NGHTTP3_DEFAULT_URGENCY;
inline constexpr auto NGHTTP3_ERR_CALLBACK_FAILURE = mwrap_nghttp3_capture::value_NGHTTP3_ERR_CALLBACK_FAILURE;
inline constexpr auto NGHTTP3_ERR_CONN_CLOSING = mwrap_nghttp3_capture::value_NGHTTP3_ERR_CONN_CLOSING;
inline constexpr auto NGHTTP3_ERR_FATAL = mwrap_nghttp3_capture::value_NGHTTP3_ERR_FATAL;
inline constexpr auto NGHTTP3_ERR_H3_CLOSED_CRITICAL_STREAM = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_CLOSED_CRITICAL_STREAM;
inline constexpr auto NGHTTP3_ERR_H3_EXCESSIVE_LOAD = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_EXCESSIVE_LOAD;
inline constexpr auto NGHTTP3_ERR_H3_FRAME_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_FRAME_ERROR;
inline constexpr auto NGHTTP3_ERR_H3_FRAME_UNEXPECTED = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_FRAME_UNEXPECTED;
inline constexpr auto NGHTTP3_ERR_H3_GENERAL_PROTOCOL_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_GENERAL_PROTOCOL_ERROR;
inline constexpr auto NGHTTP3_ERR_H3_ID_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_ID_ERROR;
inline constexpr auto NGHTTP3_ERR_H3_INTERNAL_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_INTERNAL_ERROR;
inline constexpr auto NGHTTP3_ERR_H3_MISSING_SETTINGS = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_MISSING_SETTINGS;
inline constexpr auto NGHTTP3_ERR_H3_SETTINGS_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_SETTINGS_ERROR;
inline constexpr auto NGHTTP3_ERR_H3_STREAM_CREATION_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_H3_STREAM_CREATION_ERROR;
inline constexpr auto NGHTTP3_ERR_INVALID_ARGUMENT = mwrap_nghttp3_capture::value_NGHTTP3_ERR_INVALID_ARGUMENT;
inline constexpr auto NGHTTP3_ERR_INVALID_STATE = mwrap_nghttp3_capture::value_NGHTTP3_ERR_INVALID_STATE;
inline constexpr auto NGHTTP3_ERR_MALFORMED_HTTP_HEADER = mwrap_nghttp3_capture::value_NGHTTP3_ERR_MALFORMED_HTTP_HEADER;
inline constexpr auto NGHTTP3_ERR_MALFORMED_HTTP_MESSAGING = mwrap_nghttp3_capture::value_NGHTTP3_ERR_MALFORMED_HTTP_MESSAGING;
inline constexpr auto NGHTTP3_ERR_NOMEM = mwrap_nghttp3_capture::value_NGHTTP3_ERR_NOMEM;
inline constexpr auto NGHTTP3_ERR_QPACK_DECODER_STREAM_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_QPACK_DECODER_STREAM_ERROR;
inline constexpr auto NGHTTP3_ERR_QPACK_DECOMPRESSION_FAILED = mwrap_nghttp3_capture::value_NGHTTP3_ERR_QPACK_DECOMPRESSION_FAILED;
inline constexpr auto NGHTTP3_ERR_QPACK_ENCODER_STREAM_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_ERR_QPACK_ENCODER_STREAM_ERROR;
inline constexpr auto NGHTTP3_ERR_QPACK_FATAL = mwrap_nghttp3_capture::value_NGHTTP3_ERR_QPACK_FATAL;
inline constexpr auto NGHTTP3_ERR_QPACK_HEADER_TOO_LARGE = mwrap_nghttp3_capture::value_NGHTTP3_ERR_QPACK_HEADER_TOO_LARGE;
inline constexpr auto NGHTTP3_ERR_REMOVE_HTTP_HEADER = mwrap_nghttp3_capture::value_NGHTTP3_ERR_REMOVE_HTTP_HEADER;
inline constexpr auto NGHTTP3_ERR_STREAM_DATA_OVERFLOW = mwrap_nghttp3_capture::value_NGHTTP3_ERR_STREAM_DATA_OVERFLOW;
inline constexpr auto NGHTTP3_ERR_STREAM_IN_USE = mwrap_nghttp3_capture::value_NGHTTP3_ERR_STREAM_IN_USE;
inline constexpr auto NGHTTP3_ERR_STREAM_NOT_FOUND = mwrap_nghttp3_capture::value_NGHTTP3_ERR_STREAM_NOT_FOUND;
inline constexpr auto NGHTTP3_ERR_WOULDBLOCK = mwrap_nghttp3_capture::value_NGHTTP3_ERR_WOULDBLOCK;
inline constexpr auto NGHTTP3_H3_CLOSED_CRITICAL_STREAM = mwrap_nghttp3_capture::value_NGHTTP3_H3_CLOSED_CRITICAL_STREAM;
inline constexpr auto NGHTTP3_H3_CONNECT_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_CONNECT_ERROR;
inline constexpr auto NGHTTP3_H3_EXCESSIVE_LOAD = mwrap_nghttp3_capture::value_NGHTTP3_H3_EXCESSIVE_LOAD;
inline constexpr auto NGHTTP3_H3_FRAME_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_FRAME_ERROR;
inline constexpr auto NGHTTP3_H3_FRAME_UNEXPECTED = mwrap_nghttp3_capture::value_NGHTTP3_H3_FRAME_UNEXPECTED;
inline constexpr auto NGHTTP3_H3_GENERAL_PROTOCOL_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_GENERAL_PROTOCOL_ERROR;
inline constexpr auto NGHTTP3_H3_ID_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_ID_ERROR;
inline constexpr auto NGHTTP3_H3_INTERNAL_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_INTERNAL_ERROR;
inline constexpr auto NGHTTP3_H3_MESSAGE_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_MESSAGE_ERROR;
inline constexpr auto NGHTTP3_H3_MISSING_SETTINGS = mwrap_nghttp3_capture::value_NGHTTP3_H3_MISSING_SETTINGS;
inline constexpr auto NGHTTP3_H3_NO_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_NO_ERROR;
inline constexpr auto NGHTTP3_H3_REQUEST_CANCELLED = mwrap_nghttp3_capture::value_NGHTTP3_H3_REQUEST_CANCELLED;
inline constexpr auto NGHTTP3_H3_REQUEST_INCOMPLETE = mwrap_nghttp3_capture::value_NGHTTP3_H3_REQUEST_INCOMPLETE;
inline constexpr auto NGHTTP3_H3_REQUEST_REJECTED = mwrap_nghttp3_capture::value_NGHTTP3_H3_REQUEST_REJECTED;
inline constexpr auto NGHTTP3_H3_SETTINGS_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_SETTINGS_ERROR;
inline constexpr auto NGHTTP3_H3_STREAM_CREATION_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_H3_STREAM_CREATION_ERROR;
inline constexpr auto NGHTTP3_H3_VERSION_FALLBACK = mwrap_nghttp3_capture::value_NGHTTP3_H3_VERSION_FALLBACK;
inline constexpr auto NGHTTP3_MICROSECONDS = mwrap_nghttp3_capture::value_NGHTTP3_MICROSECONDS;
inline constexpr auto NGHTTP3_MILLISECONDS = mwrap_nghttp3_capture::value_NGHTTP3_MILLISECONDS;
inline constexpr auto NGHTTP3_NANOSECONDS = mwrap_nghttp3_capture::value_NGHTTP3_NANOSECONDS;
inline constexpr auto NGHTTP3_NV_FLAG_NEVER_INDEX = mwrap_nghttp3_capture::value_NGHTTP3_NV_FLAG_NEVER_INDEX;
inline constexpr auto NGHTTP3_NV_FLAG_NONE = mwrap_nghttp3_capture::value_NGHTTP3_NV_FLAG_NONE;
inline constexpr auto NGHTTP3_NV_FLAG_NO_COPY_NAME = mwrap_nghttp3_capture::value_NGHTTP3_NV_FLAG_NO_COPY_NAME;
inline constexpr auto NGHTTP3_NV_FLAG_NO_COPY_VALUE = mwrap_nghttp3_capture::value_NGHTTP3_NV_FLAG_NO_COPY_VALUE;
inline constexpr auto NGHTTP3_NV_FLAG_TRY_INDEX = mwrap_nghttp3_capture::value_NGHTTP3_NV_FLAG_TRY_INDEX;
inline constexpr auto NGHTTP3_PRI_V1 = mwrap_nghttp3_capture::value_NGHTTP3_PRI_V1;
inline constexpr auto NGHTTP3_PRI_VERSION = mwrap_nghttp3_capture::value_NGHTTP3_PRI_VERSION;
inline constexpr auto NGHTTP3_PROTO_SETTINGS_V1 = mwrap_nghttp3_capture::value_NGHTTP3_PROTO_SETTINGS_V1;
inline constexpr auto NGHTTP3_PROTO_SETTINGS_VERSION = mwrap_nghttp3_capture::value_NGHTTP3_PROTO_SETTINGS_VERSION;
inline constexpr auto NGHTTP3_QPACK_DECODER_STREAM_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_DECODER_STREAM_ERROR;
inline constexpr auto NGHTTP3_QPACK_DECODE_FLAG_BLOCKED = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_DECODE_FLAG_BLOCKED;
inline constexpr auto NGHTTP3_QPACK_DECODE_FLAG_EMIT = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_DECODE_FLAG_EMIT;
inline constexpr auto NGHTTP3_QPACK_DECODE_FLAG_FINAL = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_DECODE_FLAG_FINAL;
inline constexpr auto NGHTTP3_QPACK_DECODE_FLAG_NONE = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_DECODE_FLAG_NONE;
inline constexpr auto NGHTTP3_QPACK_DECOMPRESSION_FAILED = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_DECOMPRESSION_FAILED;
inline constexpr auto NGHTTP3_QPACK_ENCODER_STREAM_ERROR = mwrap_nghttp3_capture::value_NGHTTP3_QPACK_ENCODER_STREAM_ERROR;
inline constexpr auto NGHTTP3_SECONDS = mwrap_nghttp3_capture::value_NGHTTP3_SECONDS;
inline constexpr auto NGHTTP3_SETTINGS_V1 = mwrap_nghttp3_capture::value_NGHTTP3_SETTINGS_V1;
inline constexpr auto NGHTTP3_SETTINGS_V2 = mwrap_nghttp3_capture::value_NGHTTP3_SETTINGS_V2;
inline constexpr auto NGHTTP3_SETTINGS_V3 = mwrap_nghttp3_capture::value_NGHTTP3_SETTINGS_V3;
inline constexpr auto NGHTTP3_SETTINGS_V4 = mwrap_nghttp3_capture::value_NGHTTP3_SETTINGS_V4;
inline constexpr auto NGHTTP3_SETTINGS_VERSION = mwrap_nghttp3_capture::value_NGHTTP3_SETTINGS_VERSION;
inline constexpr auto NGHTTP3_SHUTDOWN_NOTICE_PUSH_ID = mwrap_nghttp3_capture::value_NGHTTP3_SHUTDOWN_NOTICE_PUSH_ID;
inline constexpr auto NGHTTP3_SHUTDOWN_NOTICE_STREAM_ID = mwrap_nghttp3_capture::value_NGHTTP3_SHUTDOWN_NOTICE_STREAM_ID;
inline constexpr auto NGHTTP3_STREAM_CLOSE_FLAG_NONE = mwrap_nghttp3_capture::value_NGHTTP3_STREAM_CLOSE_FLAG_NONE;
inline constexpr auto NGHTTP3_STREAM_CLOSE_FLAG_RX_APP_ERROR_CODE_SET = mwrap_nghttp3_capture::value_NGHTTP3_STREAM_CLOSE_FLAG_RX_APP_ERROR_CODE_SET;
inline constexpr auto NGHTTP3_STREAM_CLOSE_FLAG_TX_APP_ERROR_CODE_SET = mwrap_nghttp3_capture::value_NGHTTP3_STREAM_CLOSE_FLAG_TX_APP_ERROR_CODE_SET;
inline constexpr auto NGHTTP3_URGENCY_HIGH = mwrap_nghttp3_capture::value_NGHTTP3_URGENCY_HIGH;
inline constexpr auto NGHTTP3_URGENCY_LEVELS = mwrap_nghttp3_capture::value_NGHTTP3_URGENCY_LEVELS;
inline constexpr auto NGHTTP3_URGENCY_LOW = mwrap_nghttp3_capture::value_NGHTTP3_URGENCY_LOW;
inline constexpr auto NGHTTP3_VERSION = mwrap_nghttp3_capture::value_NGHTTP3_VERSION;
inline constexpr auto NGHTTP3_VERSION_AGE = mwrap_nghttp3_capture::value_NGHTTP3_VERSION_AGE;
inline constexpr auto NGHTTP3_VERSION_NUM = mwrap_nghttp3_capture::value_NGHTTP3_VERSION_NUM;

// The calls the header writes as macros: each passes the version of the structures this build was compiled with.
inline void nghttp3_settings_default(::nghttp3_settings* settings) {
    ::nghttp3_settings_default_versioned(NGHTTP3_SETTINGS_VERSION, settings);
}
inline int nghttp3_conn_client_new(::nghttp3_conn** pconn, const ::nghttp3_callbacks* callbacks,
                                   const ::nghttp3_settings* settings, const ::nghttp3_mem* mem, void* user_data) {
    return ::nghttp3_conn_client_new_versioned(pconn, NGHTTP3_CALLBACKS_VERSION, callbacks, NGHTTP3_SETTINGS_VERSION,
                                               settings, mem, user_data);
}
inline int nghttp3_conn_server_new(::nghttp3_conn** pconn, const ::nghttp3_callbacks* callbacks,
                                   const ::nghttp3_settings* settings, const ::nghttp3_mem* mem, void* user_data) {
    return ::nghttp3_conn_server_new_versioned(pconn, NGHTTP3_CALLBACKS_VERSION, callbacks, NGHTTP3_SETTINGS_VERSION,
                                               settings, mem, user_data);
}
inline int nghttp3_conn_set_server_stream_priority(::nghttp3_conn* conn, std::int64_t stream_id,
                                                   const ::nghttp3_pri* pri) {
    return ::nghttp3_conn_set_server_stream_priority_versioned(conn, stream_id, NGHTTP3_PRI_VERSION, pri);
}
inline int nghttp3_conn_get_stream_priority(::nghttp3_conn* conn, ::nghttp3_pri* dest, std::int64_t stream_id) {
    return ::nghttp3_conn_get_stream_priority_versioned(conn, NGHTTP3_PRI_VERSION, dest, stream_id);
}
inline int nghttp3_conn_get_stream_priority2(const ::nghttp3_conn* conn, ::nghttp3_pri* dest, std::int64_t stream_id) {
    return ::nghttp3_conn_get_stream_priority2_versioned(conn, NGHTTP3_PRI_VERSION, dest, stream_id);
}
inline int nghttp3_pri_parse_priority(::nghttp3_pri* dest, const std::uint8_t* value, std::size_t len) {
    return ::nghttp3_pri_parse_priority_versioned(NGHTTP3_PRI_VERSION, dest, value, len);
}
}  // namespace mcpplibs::mwrap::nghttp3::macros
