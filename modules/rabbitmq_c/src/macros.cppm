// mcpplibs.mwrap.rabbitmq_c.macros — the constants of <rabbitmq-c/*.h>, under their original names in
// mcpplibs::mwrap::rabbitmq_c::macros (a named module cannot export a macro). The AMQP_EMPTY_* are references to
// the library's objects; AMQP_VERSION_CODE, amqp_literal_bytes and amqp_bytes_from_buffer are functions.
module;
#include <cstddef>
#include <rabbitmq-c/amqp.h>
#include <rabbitmq-c/framing.h>
#include <rabbitmq-c/tcp_socket.h>

namespace mwrap_rabbitmq_c_capture {
inline constexpr auto value_AMQP_ACCESS_CLASS = (AMQP_ACCESS_CLASS);
inline constexpr auto value_AMQP_ACCESS_REFUSED = (AMQP_ACCESS_REFUSED);
inline constexpr auto value_AMQP_ACCESS_REQUEST_METHOD = (AMQP_ACCESS_REQUEST_METHOD);
inline constexpr auto value_AMQP_ACCESS_REQUEST_OK_METHOD = (AMQP_ACCESS_REQUEST_OK_METHOD);
inline constexpr auto value_AMQP_BASIC_ACK_METHOD = (AMQP_BASIC_ACK_METHOD);
inline constexpr auto value_AMQP_BASIC_APP_ID_FLAG = (AMQP_BASIC_APP_ID_FLAG);
inline constexpr auto value_AMQP_BASIC_CANCEL_METHOD = (AMQP_BASIC_CANCEL_METHOD);
inline constexpr auto value_AMQP_BASIC_CANCEL_OK_METHOD = (AMQP_BASIC_CANCEL_OK_METHOD);
inline constexpr auto value_AMQP_BASIC_CLASS = (AMQP_BASIC_CLASS);
inline constexpr auto value_AMQP_BASIC_CLUSTER_ID_FLAG = (AMQP_BASIC_CLUSTER_ID_FLAG);
inline constexpr auto value_AMQP_BASIC_CONSUME_METHOD = (AMQP_BASIC_CONSUME_METHOD);
inline constexpr auto value_AMQP_BASIC_CONSUME_OK_METHOD = (AMQP_BASIC_CONSUME_OK_METHOD);
inline constexpr auto value_AMQP_BASIC_CONTENT_ENCODING_FLAG = (AMQP_BASIC_CONTENT_ENCODING_FLAG);
inline constexpr auto value_AMQP_BASIC_CONTENT_TYPE_FLAG = (AMQP_BASIC_CONTENT_TYPE_FLAG);
inline constexpr auto value_AMQP_BASIC_CORRELATION_ID_FLAG = (AMQP_BASIC_CORRELATION_ID_FLAG);
inline constexpr auto value_AMQP_BASIC_DELIVERY_MODE_FLAG = (AMQP_BASIC_DELIVERY_MODE_FLAG);
inline constexpr auto value_AMQP_BASIC_DELIVER_METHOD = (AMQP_BASIC_DELIVER_METHOD);
inline constexpr auto value_AMQP_BASIC_EXPIRATION_FLAG = (AMQP_BASIC_EXPIRATION_FLAG);
inline constexpr auto value_AMQP_BASIC_GET_EMPTY_METHOD = (AMQP_BASIC_GET_EMPTY_METHOD);
inline constexpr auto value_AMQP_BASIC_GET_METHOD = (AMQP_BASIC_GET_METHOD);
inline constexpr auto value_AMQP_BASIC_GET_OK_METHOD = (AMQP_BASIC_GET_OK_METHOD);
inline constexpr auto value_AMQP_BASIC_HEADERS_FLAG = (AMQP_BASIC_HEADERS_FLAG);
inline constexpr auto value_AMQP_BASIC_MESSAGE_ID_FLAG = (AMQP_BASIC_MESSAGE_ID_FLAG);
inline constexpr auto value_AMQP_BASIC_NACK_METHOD = (AMQP_BASIC_NACK_METHOD);
inline constexpr auto value_AMQP_BASIC_PRIORITY_FLAG = (AMQP_BASIC_PRIORITY_FLAG);
inline constexpr auto value_AMQP_BASIC_PUBLISH_METHOD = (AMQP_BASIC_PUBLISH_METHOD);
inline constexpr auto value_AMQP_BASIC_QOS_METHOD = (AMQP_BASIC_QOS_METHOD);
inline constexpr auto value_AMQP_BASIC_QOS_OK_METHOD = (AMQP_BASIC_QOS_OK_METHOD);
inline constexpr auto value_AMQP_BASIC_RECOVER_ASYNC_METHOD = (AMQP_BASIC_RECOVER_ASYNC_METHOD);
inline constexpr auto value_AMQP_BASIC_RECOVER_METHOD = (AMQP_BASIC_RECOVER_METHOD);
inline constexpr auto value_AMQP_BASIC_RECOVER_OK_METHOD = (AMQP_BASIC_RECOVER_OK_METHOD);
inline constexpr auto value_AMQP_BASIC_REJECT_METHOD = (AMQP_BASIC_REJECT_METHOD);
inline constexpr auto value_AMQP_BASIC_REPLY_TO_FLAG = (AMQP_BASIC_REPLY_TO_FLAG);
inline constexpr auto value_AMQP_BASIC_RETURN_METHOD = (AMQP_BASIC_RETURN_METHOD);
inline constexpr auto value_AMQP_BASIC_TIMESTAMP_FLAG = (AMQP_BASIC_TIMESTAMP_FLAG);
inline constexpr auto value_AMQP_BASIC_TYPE_FLAG = (AMQP_BASIC_TYPE_FLAG);
inline constexpr auto value_AMQP_BASIC_USER_ID_FLAG = (AMQP_BASIC_USER_ID_FLAG);
inline constexpr auto value_AMQP_CHANNEL_CLASS = (AMQP_CHANNEL_CLASS);
inline constexpr auto value_AMQP_CHANNEL_CLOSE_METHOD = (AMQP_CHANNEL_CLOSE_METHOD);
inline constexpr auto value_AMQP_CHANNEL_CLOSE_OK_METHOD = (AMQP_CHANNEL_CLOSE_OK_METHOD);
inline constexpr auto value_AMQP_CHANNEL_ERROR = (AMQP_CHANNEL_ERROR);
inline constexpr auto value_AMQP_CHANNEL_FLOW_METHOD = (AMQP_CHANNEL_FLOW_METHOD);
inline constexpr auto value_AMQP_CHANNEL_FLOW_OK_METHOD = (AMQP_CHANNEL_FLOW_OK_METHOD);
inline constexpr auto value_AMQP_CHANNEL_OPEN_METHOD = (AMQP_CHANNEL_OPEN_METHOD);
inline constexpr auto value_AMQP_CHANNEL_OPEN_OK_METHOD = (AMQP_CHANNEL_OPEN_OK_METHOD);
inline constexpr auto value_AMQP_COMMAND_INVALID = (AMQP_COMMAND_INVALID);
inline constexpr auto value_AMQP_CONFIRM_CLASS = (AMQP_CONFIRM_CLASS);
inline constexpr auto value_AMQP_CONFIRM_SELECT_METHOD = (AMQP_CONFIRM_SELECT_METHOD);
inline constexpr auto value_AMQP_CONFIRM_SELECT_OK_METHOD = (AMQP_CONFIRM_SELECT_OK_METHOD);
inline constexpr auto value_AMQP_CONNECTION_BLOCKED_METHOD = (AMQP_CONNECTION_BLOCKED_METHOD);
inline constexpr auto value_AMQP_CONNECTION_CLASS = (AMQP_CONNECTION_CLASS);
inline constexpr auto value_AMQP_CONNECTION_CLOSE_METHOD = (AMQP_CONNECTION_CLOSE_METHOD);
inline constexpr auto value_AMQP_CONNECTION_CLOSE_OK_METHOD = (AMQP_CONNECTION_CLOSE_OK_METHOD);
inline constexpr auto value_AMQP_CONNECTION_FORCED = (AMQP_CONNECTION_FORCED);
inline constexpr auto value_AMQP_CONNECTION_OPEN_METHOD = (AMQP_CONNECTION_OPEN_METHOD);
inline constexpr auto value_AMQP_CONNECTION_OPEN_OK_METHOD = (AMQP_CONNECTION_OPEN_OK_METHOD);
inline constexpr auto value_AMQP_CONNECTION_SECURE_METHOD = (AMQP_CONNECTION_SECURE_METHOD);
inline constexpr auto value_AMQP_CONNECTION_SECURE_OK_METHOD = (AMQP_CONNECTION_SECURE_OK_METHOD);
inline constexpr auto value_AMQP_CONNECTION_START_METHOD = (AMQP_CONNECTION_START_METHOD);
inline constexpr auto value_AMQP_CONNECTION_START_OK_METHOD = (AMQP_CONNECTION_START_OK_METHOD);
inline constexpr auto value_AMQP_CONNECTION_TUNE_METHOD = (AMQP_CONNECTION_TUNE_METHOD);
inline constexpr auto value_AMQP_CONNECTION_TUNE_OK_METHOD = (AMQP_CONNECTION_TUNE_OK_METHOD);
inline constexpr auto value_AMQP_CONNECTION_UNBLOCKED_METHOD = (AMQP_CONNECTION_UNBLOCKED_METHOD);
inline constexpr auto value_AMQP_CONNECTION_UPDATE_SECRET_METHOD = (AMQP_CONNECTION_UPDATE_SECRET_METHOD);
inline constexpr auto value_AMQP_CONNECTION_UPDATE_SECRET_OK_METHOD = (AMQP_CONNECTION_UPDATE_SECRET_OK_METHOD);
inline constexpr auto value_AMQP_CONTENT_TOO_LARGE = (AMQP_CONTENT_TOO_LARGE);
inline constexpr auto value_AMQP_DEFAULT_FRAME_SIZE = (AMQP_DEFAULT_FRAME_SIZE);
inline constexpr auto value_AMQP_DEFAULT_HEARTBEAT = (AMQP_DEFAULT_HEARTBEAT);
inline constexpr auto value_AMQP_DEFAULT_MAX_CHANNELS = (AMQP_DEFAULT_MAX_CHANNELS);
inline constexpr auto value_AMQP_DEFAULT_VHOST = (AMQP_DEFAULT_VHOST);
inline constexpr auto value_AMQP_EXCHANGE_BIND_METHOD = (AMQP_EXCHANGE_BIND_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_BIND_OK_METHOD = (AMQP_EXCHANGE_BIND_OK_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_CLASS = (AMQP_EXCHANGE_CLASS);
inline constexpr auto value_AMQP_EXCHANGE_DECLARE_METHOD = (AMQP_EXCHANGE_DECLARE_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_DECLARE_OK_METHOD = (AMQP_EXCHANGE_DECLARE_OK_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_DELETE_METHOD = (AMQP_EXCHANGE_DELETE_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_DELETE_OK_METHOD = (AMQP_EXCHANGE_DELETE_OK_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_UNBIND_METHOD = (AMQP_EXCHANGE_UNBIND_METHOD);
inline constexpr auto value_AMQP_EXCHANGE_UNBIND_OK_METHOD = (AMQP_EXCHANGE_UNBIND_OK_METHOD);
inline constexpr auto value_AMQP_FRAME_BODY = (AMQP_FRAME_BODY);
inline constexpr auto value_AMQP_FRAME_END = (AMQP_FRAME_END);
inline constexpr auto value_AMQP_FRAME_ERROR = (AMQP_FRAME_ERROR);
inline constexpr auto value_AMQP_FRAME_HEADER = (AMQP_FRAME_HEADER);
inline constexpr auto value_AMQP_FRAME_HEARTBEAT = (AMQP_FRAME_HEARTBEAT);
inline constexpr auto value_AMQP_FRAME_METHOD = (AMQP_FRAME_METHOD);
inline constexpr auto value_AMQP_FRAME_MIN_SIZE = (AMQP_FRAME_MIN_SIZE);
inline constexpr auto value_AMQP_INTERNAL_ERROR = (AMQP_INTERNAL_ERROR);
inline constexpr auto value_AMQP_INVALID_PATH = (AMQP_INVALID_PATH);
inline constexpr auto value_AMQP_NOT_ALLOWED = (AMQP_NOT_ALLOWED);
inline constexpr auto value_AMQP_NOT_FOUND = (AMQP_NOT_FOUND);
inline constexpr auto value_AMQP_NOT_IMPLEMENTED = (AMQP_NOT_IMPLEMENTED);
inline constexpr auto value_AMQP_NO_CONSUMERS = (AMQP_NO_CONSUMERS);
inline constexpr auto value_AMQP_NO_ROUTE = (AMQP_NO_ROUTE);
inline constexpr auto value_AMQP_PRECONDITION_FAILED = (AMQP_PRECONDITION_FAILED);
inline constexpr auto value_AMQP_PROTOCOL_PORT = (AMQP_PROTOCOL_PORT);
inline constexpr auto value_AMQP_PROTOCOL_VERSION_MAJOR = (AMQP_PROTOCOL_VERSION_MAJOR);
inline constexpr auto value_AMQP_PROTOCOL_VERSION_MINOR = (AMQP_PROTOCOL_VERSION_MINOR);
inline constexpr auto value_AMQP_PROTOCOL_VERSION_REVISION = (AMQP_PROTOCOL_VERSION_REVISION);
inline constexpr auto value_AMQP_QUEUE_BIND_METHOD = (AMQP_QUEUE_BIND_METHOD);
inline constexpr auto value_AMQP_QUEUE_BIND_OK_METHOD = (AMQP_QUEUE_BIND_OK_METHOD);
inline constexpr auto value_AMQP_QUEUE_CLASS = (AMQP_QUEUE_CLASS);
inline constexpr auto value_AMQP_QUEUE_DECLARE_METHOD = (AMQP_QUEUE_DECLARE_METHOD);
inline constexpr auto value_AMQP_QUEUE_DECLARE_OK_METHOD = (AMQP_QUEUE_DECLARE_OK_METHOD);
inline constexpr auto value_AMQP_QUEUE_DELETE_METHOD = (AMQP_QUEUE_DELETE_METHOD);
inline constexpr auto value_AMQP_QUEUE_DELETE_OK_METHOD = (AMQP_QUEUE_DELETE_OK_METHOD);
inline constexpr auto value_AMQP_QUEUE_PURGE_METHOD = (AMQP_QUEUE_PURGE_METHOD);
inline constexpr auto value_AMQP_QUEUE_PURGE_OK_METHOD = (AMQP_QUEUE_PURGE_OK_METHOD);
inline constexpr auto value_AMQP_QUEUE_UNBIND_METHOD = (AMQP_QUEUE_UNBIND_METHOD);
inline constexpr auto value_AMQP_QUEUE_UNBIND_OK_METHOD = (AMQP_QUEUE_UNBIND_OK_METHOD);
inline constexpr auto value_AMQP_REPLY_SUCCESS = (AMQP_REPLY_SUCCESS);
inline constexpr auto value_AMQP_RESOURCE_ERROR = (AMQP_RESOURCE_ERROR);
inline constexpr auto value_AMQP_RESOURCE_LOCKED = (AMQP_RESOURCE_LOCKED);
inline constexpr auto value_AMQP_SYNTAX_ERROR = (AMQP_SYNTAX_ERROR);
inline constexpr auto value_AMQP_TX_CLASS = (AMQP_TX_CLASS);
inline constexpr auto value_AMQP_TX_COMMIT_METHOD = (AMQP_TX_COMMIT_METHOD);
inline constexpr auto value_AMQP_TX_COMMIT_OK_METHOD = (AMQP_TX_COMMIT_OK_METHOD);
inline constexpr auto value_AMQP_TX_ROLLBACK_METHOD = (AMQP_TX_ROLLBACK_METHOD);
inline constexpr auto value_AMQP_TX_ROLLBACK_OK_METHOD = (AMQP_TX_ROLLBACK_OK_METHOD);
inline constexpr auto value_AMQP_TX_SELECT_METHOD = (AMQP_TX_SELECT_METHOD);
inline constexpr auto value_AMQP_TX_SELECT_OK_METHOD = (AMQP_TX_SELECT_OK_METHOD);
inline constexpr auto value_AMQP_UNEXPECTED_FRAME = (AMQP_UNEXPECTED_FRAME);
inline constexpr auto value_AMQP_VERSION = (AMQP_VERSION);
inline constexpr auto value_AMQP_VERSION_IS_RELEASE = (AMQP_VERSION_IS_RELEASE);
inline constexpr auto value_AMQP_VERSION_MAJOR = (AMQP_VERSION_MAJOR);
inline constexpr auto value_AMQP_VERSION_MINOR = (AMQP_VERSION_MINOR);
inline constexpr auto value_AMQP_VERSION_PATCH = (AMQP_VERSION_PATCH);
inline constexpr auto value_AMQP_VERSION_STRING = (AMQP_VERSION_STRING);
inline constexpr auto value_AMQ_VERSION_STRING = (AMQ_VERSION_STRING);
}  // namespace mwrap_rabbitmq_c_capture

#undef AMQP_ACCESS_CLASS
#undef AMQP_ACCESS_REFUSED
#undef AMQP_ACCESS_REQUEST_METHOD
#undef AMQP_ACCESS_REQUEST_OK_METHOD
#undef AMQP_BASIC_ACK_METHOD
#undef AMQP_BASIC_APP_ID_FLAG
#undef AMQP_BASIC_CANCEL_METHOD
#undef AMQP_BASIC_CANCEL_OK_METHOD
#undef AMQP_BASIC_CLASS
#undef AMQP_BASIC_CLUSTER_ID_FLAG
#undef AMQP_BASIC_CONSUME_METHOD
#undef AMQP_BASIC_CONSUME_OK_METHOD
#undef AMQP_BASIC_CONTENT_ENCODING_FLAG
#undef AMQP_BASIC_CONTENT_TYPE_FLAG
#undef AMQP_BASIC_CORRELATION_ID_FLAG
#undef AMQP_BASIC_DELIVERY_MODE_FLAG
#undef AMQP_BASIC_DELIVER_METHOD
#undef AMQP_BASIC_EXPIRATION_FLAG
#undef AMQP_BASIC_GET_EMPTY_METHOD
#undef AMQP_BASIC_GET_METHOD
#undef AMQP_BASIC_GET_OK_METHOD
#undef AMQP_BASIC_HEADERS_FLAG
#undef AMQP_BASIC_MESSAGE_ID_FLAG
#undef AMQP_BASIC_NACK_METHOD
#undef AMQP_BASIC_PRIORITY_FLAG
#undef AMQP_BASIC_PUBLISH_METHOD
#undef AMQP_BASIC_QOS_METHOD
#undef AMQP_BASIC_QOS_OK_METHOD
#undef AMQP_BASIC_RECOVER_ASYNC_METHOD
#undef AMQP_BASIC_RECOVER_METHOD
#undef AMQP_BASIC_RECOVER_OK_METHOD
#undef AMQP_BASIC_REJECT_METHOD
#undef AMQP_BASIC_REPLY_TO_FLAG
#undef AMQP_BASIC_RETURN_METHOD
#undef AMQP_BASIC_TIMESTAMP_FLAG
#undef AMQP_BASIC_TYPE_FLAG
#undef AMQP_BASIC_USER_ID_FLAG
#undef AMQP_CHANNEL_CLASS
#undef AMQP_CHANNEL_CLOSE_METHOD
#undef AMQP_CHANNEL_CLOSE_OK_METHOD
#undef AMQP_CHANNEL_ERROR
#undef AMQP_CHANNEL_FLOW_METHOD
#undef AMQP_CHANNEL_FLOW_OK_METHOD
#undef AMQP_CHANNEL_OPEN_METHOD
#undef AMQP_CHANNEL_OPEN_OK_METHOD
#undef AMQP_COMMAND_INVALID
#undef AMQP_CONFIRM_CLASS
#undef AMQP_CONFIRM_SELECT_METHOD
#undef AMQP_CONFIRM_SELECT_OK_METHOD
#undef AMQP_CONNECTION_BLOCKED_METHOD
#undef AMQP_CONNECTION_CLASS
#undef AMQP_CONNECTION_CLOSE_METHOD
#undef AMQP_CONNECTION_CLOSE_OK_METHOD
#undef AMQP_CONNECTION_FORCED
#undef AMQP_CONNECTION_OPEN_METHOD
#undef AMQP_CONNECTION_OPEN_OK_METHOD
#undef AMQP_CONNECTION_SECURE_METHOD
#undef AMQP_CONNECTION_SECURE_OK_METHOD
#undef AMQP_CONNECTION_START_METHOD
#undef AMQP_CONNECTION_START_OK_METHOD
#undef AMQP_CONNECTION_TUNE_METHOD
#undef AMQP_CONNECTION_TUNE_OK_METHOD
#undef AMQP_CONNECTION_UNBLOCKED_METHOD
#undef AMQP_CONNECTION_UPDATE_SECRET_METHOD
#undef AMQP_CONNECTION_UPDATE_SECRET_OK_METHOD
#undef AMQP_CONTENT_TOO_LARGE
#undef AMQP_DEFAULT_FRAME_SIZE
#undef AMQP_DEFAULT_HEARTBEAT
#undef AMQP_DEFAULT_MAX_CHANNELS
#undef AMQP_DEFAULT_VHOST
#undef AMQP_EMPTY_ARRAY
#undef AMQP_EMPTY_BYTES
#undef AMQP_EMPTY_TABLE
#undef AMQP_EXCHANGE_BIND_METHOD
#undef AMQP_EXCHANGE_BIND_OK_METHOD
#undef AMQP_EXCHANGE_CLASS
#undef AMQP_EXCHANGE_DECLARE_METHOD
#undef AMQP_EXCHANGE_DECLARE_OK_METHOD
#undef AMQP_EXCHANGE_DELETE_METHOD
#undef AMQP_EXCHANGE_DELETE_OK_METHOD
#undef AMQP_EXCHANGE_UNBIND_METHOD
#undef AMQP_EXCHANGE_UNBIND_OK_METHOD
#undef AMQP_FRAME_BODY
#undef AMQP_FRAME_END
#undef AMQP_FRAME_ERROR
#undef AMQP_FRAME_HEADER
#undef AMQP_FRAME_HEARTBEAT
#undef AMQP_FRAME_METHOD
#undef AMQP_FRAME_MIN_SIZE
#undef AMQP_INTERNAL_ERROR
#undef AMQP_INVALID_PATH
#undef AMQP_NOT_ALLOWED
#undef AMQP_NOT_FOUND
#undef AMQP_NOT_IMPLEMENTED
#undef AMQP_NO_CONSUMERS
#undef AMQP_NO_ROUTE
#undef AMQP_PRECONDITION_FAILED
#undef AMQP_PROTOCOL_PORT
#undef AMQP_PROTOCOL_VERSION_MAJOR
#undef AMQP_PROTOCOL_VERSION_MINOR
#undef AMQP_PROTOCOL_VERSION_REVISION
#undef AMQP_QUEUE_BIND_METHOD
#undef AMQP_QUEUE_BIND_OK_METHOD
#undef AMQP_QUEUE_CLASS
#undef AMQP_QUEUE_DECLARE_METHOD
#undef AMQP_QUEUE_DECLARE_OK_METHOD
#undef AMQP_QUEUE_DELETE_METHOD
#undef AMQP_QUEUE_DELETE_OK_METHOD
#undef AMQP_QUEUE_PURGE_METHOD
#undef AMQP_QUEUE_PURGE_OK_METHOD
#undef AMQP_QUEUE_UNBIND_METHOD
#undef AMQP_QUEUE_UNBIND_OK_METHOD
#undef AMQP_REPLY_SUCCESS
#undef AMQP_RESOURCE_ERROR
#undef AMQP_RESOURCE_LOCKED
#undef AMQP_SYNTAX_ERROR
#undef AMQP_TX_CLASS
#undef AMQP_TX_COMMIT_METHOD
#undef AMQP_TX_COMMIT_OK_METHOD
#undef AMQP_TX_ROLLBACK_METHOD
#undef AMQP_TX_ROLLBACK_OK_METHOD
#undef AMQP_TX_SELECT_METHOD
#undef AMQP_TX_SELECT_OK_METHOD
#undef AMQP_UNEXPECTED_FRAME
#undef AMQP_VERSION
#undef AMQP_VERSION_IS_RELEASE
#undef AMQP_VERSION_MAJOR
#undef AMQP_VERSION_MINOR
#undef AMQP_VERSION_PATCH
#undef AMQP_VERSION_STRING
#undef AMQ_VERSION_STRING

#undef AMQP_VERSION_CODE
#undef amqp_bytes_from_buffer
#undef amqp_literal_bytes

export module mcpplibs.mwrap.rabbitmq_c.macros;

export namespace mcpplibs::mwrap::rabbitmq_c::macros {
inline constexpr auto AMQP_ACCESS_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_ACCESS_CLASS;
inline constexpr auto AMQP_ACCESS_REFUSED = mwrap_rabbitmq_c_capture::value_AMQP_ACCESS_REFUSED;
inline constexpr auto AMQP_ACCESS_REQUEST_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_ACCESS_REQUEST_METHOD;
inline constexpr auto AMQP_ACCESS_REQUEST_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_ACCESS_REQUEST_OK_METHOD;
inline constexpr auto AMQP_BASIC_ACK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_ACK_METHOD;
inline constexpr auto AMQP_BASIC_APP_ID_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_APP_ID_FLAG;
inline constexpr auto AMQP_BASIC_CANCEL_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CANCEL_METHOD;
inline constexpr auto AMQP_BASIC_CANCEL_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CANCEL_OK_METHOD;
inline constexpr auto AMQP_BASIC_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CLASS;
inline constexpr auto AMQP_BASIC_CLUSTER_ID_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CLUSTER_ID_FLAG;
inline constexpr auto AMQP_BASIC_CONSUME_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CONSUME_METHOD;
inline constexpr auto AMQP_BASIC_CONSUME_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CONSUME_OK_METHOD;
inline constexpr auto AMQP_BASIC_CONTENT_ENCODING_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CONTENT_ENCODING_FLAG;
inline constexpr auto AMQP_BASIC_CONTENT_TYPE_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CONTENT_TYPE_FLAG;
inline constexpr auto AMQP_BASIC_CORRELATION_ID_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_CORRELATION_ID_FLAG;
inline constexpr auto AMQP_BASIC_DELIVERY_MODE_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_DELIVERY_MODE_FLAG;
inline constexpr auto AMQP_BASIC_DELIVER_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_DELIVER_METHOD;
inline constexpr auto AMQP_BASIC_EXPIRATION_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_EXPIRATION_FLAG;
inline constexpr auto AMQP_BASIC_GET_EMPTY_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_GET_EMPTY_METHOD;
inline constexpr auto AMQP_BASIC_GET_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_GET_METHOD;
inline constexpr auto AMQP_BASIC_GET_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_GET_OK_METHOD;
inline constexpr auto AMQP_BASIC_HEADERS_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_HEADERS_FLAG;
inline constexpr auto AMQP_BASIC_MESSAGE_ID_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_MESSAGE_ID_FLAG;
inline constexpr auto AMQP_BASIC_NACK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_NACK_METHOD;
inline constexpr auto AMQP_BASIC_PRIORITY_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_PRIORITY_FLAG;
inline constexpr auto AMQP_BASIC_PUBLISH_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_PUBLISH_METHOD;
inline constexpr auto AMQP_BASIC_QOS_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_QOS_METHOD;
inline constexpr auto AMQP_BASIC_QOS_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_QOS_OK_METHOD;
inline constexpr auto AMQP_BASIC_RECOVER_ASYNC_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_RECOVER_ASYNC_METHOD;
inline constexpr auto AMQP_BASIC_RECOVER_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_RECOVER_METHOD;
inline constexpr auto AMQP_BASIC_RECOVER_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_RECOVER_OK_METHOD;
inline constexpr auto AMQP_BASIC_REJECT_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_REJECT_METHOD;
inline constexpr auto AMQP_BASIC_REPLY_TO_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_REPLY_TO_FLAG;
inline constexpr auto AMQP_BASIC_RETURN_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_RETURN_METHOD;
inline constexpr auto AMQP_BASIC_TIMESTAMP_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_TIMESTAMP_FLAG;
inline constexpr auto AMQP_BASIC_TYPE_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_TYPE_FLAG;
inline constexpr auto AMQP_BASIC_USER_ID_FLAG = mwrap_rabbitmq_c_capture::value_AMQP_BASIC_USER_ID_FLAG;
inline constexpr auto AMQP_CHANNEL_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_CLASS;
inline constexpr auto AMQP_CHANNEL_CLOSE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_CLOSE_METHOD;
inline constexpr auto AMQP_CHANNEL_CLOSE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_CLOSE_OK_METHOD;
inline constexpr auto AMQP_CHANNEL_ERROR = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_ERROR;
inline constexpr auto AMQP_CHANNEL_FLOW_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_FLOW_METHOD;
inline constexpr auto AMQP_CHANNEL_FLOW_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_FLOW_OK_METHOD;
inline constexpr auto AMQP_CHANNEL_OPEN_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_OPEN_METHOD;
inline constexpr auto AMQP_CHANNEL_OPEN_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CHANNEL_OPEN_OK_METHOD;
inline constexpr auto AMQP_COMMAND_INVALID = mwrap_rabbitmq_c_capture::value_AMQP_COMMAND_INVALID;
inline constexpr auto AMQP_CONFIRM_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_CONFIRM_CLASS;
inline constexpr auto AMQP_CONFIRM_SELECT_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONFIRM_SELECT_METHOD;
inline constexpr auto AMQP_CONFIRM_SELECT_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONFIRM_SELECT_OK_METHOD;
inline constexpr auto AMQP_CONNECTION_BLOCKED_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_BLOCKED_METHOD;
inline constexpr auto AMQP_CONNECTION_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_CLASS;
inline constexpr auto AMQP_CONNECTION_CLOSE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_CLOSE_METHOD;
inline constexpr auto AMQP_CONNECTION_CLOSE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_CLOSE_OK_METHOD;
inline constexpr auto AMQP_CONNECTION_FORCED = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_FORCED;
inline constexpr auto AMQP_CONNECTION_OPEN_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_OPEN_METHOD;
inline constexpr auto AMQP_CONNECTION_OPEN_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_OPEN_OK_METHOD;
inline constexpr auto AMQP_CONNECTION_SECURE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_SECURE_METHOD;
inline constexpr auto AMQP_CONNECTION_SECURE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_SECURE_OK_METHOD;
inline constexpr auto AMQP_CONNECTION_START_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_START_METHOD;
inline constexpr auto AMQP_CONNECTION_START_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_START_OK_METHOD;
inline constexpr auto AMQP_CONNECTION_TUNE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_TUNE_METHOD;
inline constexpr auto AMQP_CONNECTION_TUNE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_TUNE_OK_METHOD;
inline constexpr auto AMQP_CONNECTION_UNBLOCKED_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_UNBLOCKED_METHOD;
inline constexpr auto AMQP_CONNECTION_UPDATE_SECRET_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_UPDATE_SECRET_METHOD;
inline constexpr auto AMQP_CONNECTION_UPDATE_SECRET_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_CONNECTION_UPDATE_SECRET_OK_METHOD;
inline constexpr auto AMQP_CONTENT_TOO_LARGE = mwrap_rabbitmq_c_capture::value_AMQP_CONTENT_TOO_LARGE;
inline constexpr auto AMQP_DEFAULT_FRAME_SIZE = mwrap_rabbitmq_c_capture::value_AMQP_DEFAULT_FRAME_SIZE;
inline constexpr auto AMQP_DEFAULT_HEARTBEAT = mwrap_rabbitmq_c_capture::value_AMQP_DEFAULT_HEARTBEAT;
inline constexpr auto AMQP_DEFAULT_MAX_CHANNELS = mwrap_rabbitmq_c_capture::value_AMQP_DEFAULT_MAX_CHANNELS;
inline constexpr auto AMQP_DEFAULT_VHOST = mwrap_rabbitmq_c_capture::value_AMQP_DEFAULT_VHOST;
inline const ::amqp_array_t& AMQP_EMPTY_ARRAY = ::amqp_empty_array;
inline const ::amqp_bytes_t& AMQP_EMPTY_BYTES = ::amqp_empty_bytes;
inline const ::amqp_table_t& AMQP_EMPTY_TABLE = ::amqp_empty_table;
inline constexpr auto AMQP_EXCHANGE_BIND_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_BIND_METHOD;
inline constexpr auto AMQP_EXCHANGE_BIND_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_BIND_OK_METHOD;
inline constexpr auto AMQP_EXCHANGE_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_CLASS;
inline constexpr auto AMQP_EXCHANGE_DECLARE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_DECLARE_METHOD;
inline constexpr auto AMQP_EXCHANGE_DECLARE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_DECLARE_OK_METHOD;
inline constexpr auto AMQP_EXCHANGE_DELETE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_DELETE_METHOD;
inline constexpr auto AMQP_EXCHANGE_DELETE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_DELETE_OK_METHOD;
inline constexpr auto AMQP_EXCHANGE_UNBIND_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_UNBIND_METHOD;
inline constexpr auto AMQP_EXCHANGE_UNBIND_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_EXCHANGE_UNBIND_OK_METHOD;
inline constexpr auto AMQP_FRAME_BODY = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_BODY;
inline constexpr auto AMQP_FRAME_END = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_END;
inline constexpr auto AMQP_FRAME_ERROR = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_ERROR;
inline constexpr auto AMQP_FRAME_HEADER = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_HEADER;
inline constexpr auto AMQP_FRAME_HEARTBEAT = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_HEARTBEAT;
inline constexpr auto AMQP_FRAME_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_METHOD;
inline constexpr auto AMQP_FRAME_MIN_SIZE = mwrap_rabbitmq_c_capture::value_AMQP_FRAME_MIN_SIZE;
inline constexpr auto AMQP_INTERNAL_ERROR = mwrap_rabbitmq_c_capture::value_AMQP_INTERNAL_ERROR;
inline constexpr auto AMQP_INVALID_PATH = mwrap_rabbitmq_c_capture::value_AMQP_INVALID_PATH;
inline constexpr auto AMQP_NOT_ALLOWED = mwrap_rabbitmq_c_capture::value_AMQP_NOT_ALLOWED;
inline constexpr auto AMQP_NOT_FOUND = mwrap_rabbitmq_c_capture::value_AMQP_NOT_FOUND;
inline constexpr auto AMQP_NOT_IMPLEMENTED = mwrap_rabbitmq_c_capture::value_AMQP_NOT_IMPLEMENTED;
inline constexpr auto AMQP_NO_CONSUMERS = mwrap_rabbitmq_c_capture::value_AMQP_NO_CONSUMERS;
inline constexpr auto AMQP_NO_ROUTE = mwrap_rabbitmq_c_capture::value_AMQP_NO_ROUTE;
inline constexpr auto AMQP_PRECONDITION_FAILED = mwrap_rabbitmq_c_capture::value_AMQP_PRECONDITION_FAILED;
inline constexpr auto AMQP_PROTOCOL_PORT = mwrap_rabbitmq_c_capture::value_AMQP_PROTOCOL_PORT;
inline constexpr auto AMQP_PROTOCOL_VERSION_MAJOR = mwrap_rabbitmq_c_capture::value_AMQP_PROTOCOL_VERSION_MAJOR;
inline constexpr auto AMQP_PROTOCOL_VERSION_MINOR = mwrap_rabbitmq_c_capture::value_AMQP_PROTOCOL_VERSION_MINOR;
inline constexpr auto AMQP_PROTOCOL_VERSION_REVISION = mwrap_rabbitmq_c_capture::value_AMQP_PROTOCOL_VERSION_REVISION;
inline constexpr auto AMQP_QUEUE_BIND_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_BIND_METHOD;
inline constexpr auto AMQP_QUEUE_BIND_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_BIND_OK_METHOD;
inline constexpr auto AMQP_QUEUE_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_CLASS;
inline constexpr auto AMQP_QUEUE_DECLARE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_DECLARE_METHOD;
inline constexpr auto AMQP_QUEUE_DECLARE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_DECLARE_OK_METHOD;
inline constexpr auto AMQP_QUEUE_DELETE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_DELETE_METHOD;
inline constexpr auto AMQP_QUEUE_DELETE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_DELETE_OK_METHOD;
inline constexpr auto AMQP_QUEUE_PURGE_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_PURGE_METHOD;
inline constexpr auto AMQP_QUEUE_PURGE_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_PURGE_OK_METHOD;
inline constexpr auto AMQP_QUEUE_UNBIND_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_UNBIND_METHOD;
inline constexpr auto AMQP_QUEUE_UNBIND_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_QUEUE_UNBIND_OK_METHOD;
inline constexpr auto AMQP_REPLY_SUCCESS = mwrap_rabbitmq_c_capture::value_AMQP_REPLY_SUCCESS;
inline constexpr auto AMQP_RESOURCE_ERROR = mwrap_rabbitmq_c_capture::value_AMQP_RESOURCE_ERROR;
inline constexpr auto AMQP_RESOURCE_LOCKED = mwrap_rabbitmq_c_capture::value_AMQP_RESOURCE_LOCKED;
inline constexpr auto AMQP_SYNTAX_ERROR = mwrap_rabbitmq_c_capture::value_AMQP_SYNTAX_ERROR;
inline constexpr auto AMQP_TX_CLASS = mwrap_rabbitmq_c_capture::value_AMQP_TX_CLASS;
inline constexpr auto AMQP_TX_COMMIT_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_TX_COMMIT_METHOD;
inline constexpr auto AMQP_TX_COMMIT_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_TX_COMMIT_OK_METHOD;
inline constexpr auto AMQP_TX_ROLLBACK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_TX_ROLLBACK_METHOD;
inline constexpr auto AMQP_TX_ROLLBACK_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_TX_ROLLBACK_OK_METHOD;
inline constexpr auto AMQP_TX_SELECT_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_TX_SELECT_METHOD;
inline constexpr auto AMQP_TX_SELECT_OK_METHOD = mwrap_rabbitmq_c_capture::value_AMQP_TX_SELECT_OK_METHOD;
inline constexpr auto AMQP_UNEXPECTED_FRAME = mwrap_rabbitmq_c_capture::value_AMQP_UNEXPECTED_FRAME;
inline constexpr auto AMQP_VERSION = mwrap_rabbitmq_c_capture::value_AMQP_VERSION;
inline constexpr auto AMQP_VERSION_IS_RELEASE = mwrap_rabbitmq_c_capture::value_AMQP_VERSION_IS_RELEASE;
inline constexpr auto AMQP_VERSION_MAJOR = mwrap_rabbitmq_c_capture::value_AMQP_VERSION_MAJOR;
inline constexpr auto AMQP_VERSION_MINOR = mwrap_rabbitmq_c_capture::value_AMQP_VERSION_MINOR;
inline constexpr auto AMQP_VERSION_PATCH = mwrap_rabbitmq_c_capture::value_AMQP_VERSION_PATCH;
inline constexpr auto AMQP_VERSION_STRING = mwrap_rabbitmq_c_capture::value_AMQP_VERSION_STRING;
inline constexpr auto AMQ_VERSION_STRING = mwrap_rabbitmq_c_capture::value_AMQ_VERSION_STRING;

constexpr int AMQP_VERSION_CODE(int major, int minor, int patch, int release) {
    return (major << 24) | (minor << 16) | (patch << 8) | release;
}
template <std::size_t N>
::amqp_bytes_t amqp_literal_bytes(const char (&str)[N]) {
    return {N - 1, const_cast<char*>(str)};
}
inline ::amqp_bytes_t amqp_bytes_from_buffer(const void* ptr, std::size_t length) {
    return {length, const_cast<void*>(ptr)};
}
}  // namespace mcpplibs::mwrap::rabbitmq_c::macros
