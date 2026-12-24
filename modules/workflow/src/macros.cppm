// mcpplibs.mwrap.workflow.macros — the macros of the <workflow/...> headers.
module;
#include <workflow/CommRequest.h>
#include <workflow/CommScheduler.h>
#include <workflow/Communicator.h>
#include <workflow/SleepRequest.h>
#include <workflow/ExecRequest.h>
#include <workflow/IORequest.h>
#include <workflow/Executor.h>
#include <workflow/list.h>
#include <workflow/mpoller.h>
#include <workflow/poller.h>
#include <workflow/msgqueue.h>
#include <workflow/rbtree.h>
#include <workflow/SubTask.h>
#include <workflow/thrdpool.h>
#include <workflow/ProtocolMessage.h>
#include <workflow/http_parser.h>
#include <workflow/HttpMessage.h>
#include <workflow/HttpUtil.h>
#include <workflow/redis_parser.h>
#include <workflow/RedisMessage.h>
#include <workflow/mysql_stream.h>
#include <workflow/MySQLMessage.h>
#include <workflow/MySQLResult.h>
#include <workflow/MySQLUtil.h>
#include <workflow/mysql_parser.h>
#include <workflow/mysql_types.h>
#include <workflow/mysql_byteorder.h>
#include <workflow/PackageWrapper.h>
#include <workflow/SSLWrapper.h>
#include <workflow/dns_types.h>
#include <workflow/dns_parser.h>
#include <workflow/DnsMessage.h>
#include <workflow/DnsUtil.h>
#include <workflow/TLVMessage.h>
#include <workflow/ConsulDataTypes.h>
#include <workflow/WFServer.h>
#include <workflow/WFDnsServer.h>
#include <workflow/WFHttpServer.h>
#include <workflow/WFRedisServer.h>
#include <workflow/WFMySQLServer.h>
#include <workflow/WFHttpChunkedClient.h>
#include <workflow/WFMySQLConnection.h>
#include <workflow/WFRedisSubscriber.h>
#include <workflow/WFConsulClient.h>
#include <workflow/WFDnsClient.h>
#include <workflow/DnsCache.h>
#include <workflow/WFGlobal.h>
#include <workflow/UpstreamManager.h>
#include <workflow/RouteManager.h>
#include <workflow/EndpointParams.h>
#include <workflow/WFFuture.h>
#include <workflow/WFFacilities.h>
#include <workflow/json_parser.h>
#include <workflow/EncodeStream.h>
#include <workflow/LRUCache.h>
#include <workflow/StringUtil.h>
#include <workflow/URIParser.h>
#include <workflow/WFConnection.h>
#include <workflow/WFTask.h>
#include <workflow/WFGraphTask.h>
#include <workflow/WFTaskError.h>
#include <workflow/WFTaskFactory.h>
#include <workflow/WFAlgoTaskFactory.h>
#include <workflow/Workflow.h>
#include <workflow/WFOperator.h>
#include <workflow/WFResourcePool.h>
#include <workflow/WFMessageQueue.h>
#include <workflow/WFNameService.h>
#include <workflow/WFDnsResolver.h>
#include <workflow/WFServiceGovernance.h>
#include <workflow/UpstreamPolicies.h>

namespace mwrap_workflow_capture {
inline constexpr auto value_HTTP_HEADER_NAME_MAX = (HTTP_HEADER_NAME_MAX);
inline constexpr auto value_HttpMethodConnect = (HttpMethodConnect);
inline constexpr auto value_HttpMethodDelete = (HttpMethodDelete);
inline constexpr auto value_HttpMethodGet = (HttpMethodGet);
inline constexpr auto value_HttpMethodHead = (HttpMethodHead);
inline constexpr auto value_HttpMethodOptions = (HttpMethodOptions);
inline constexpr auto value_HttpMethodPatch = (HttpMethodPatch);
inline constexpr auto value_HttpMethodPost = (HttpMethodPost);
inline constexpr auto value_HttpMethodPut = (HttpMethodPut);
inline constexpr auto value_HttpMethodTrace = (HttpMethodTrace);
inline constexpr auto value_JSON_VALUE_ARRAY = (JSON_VALUE_ARRAY);
inline constexpr auto value_JSON_VALUE_FALSE = (JSON_VALUE_FALSE);
inline constexpr auto value_JSON_VALUE_NULL = (JSON_VALUE_NULL);
inline constexpr auto value_JSON_VALUE_NUMBER = (JSON_VALUE_NUMBER);
inline constexpr auto value_JSON_VALUE_OBJECT = (JSON_VALUE_OBJECT);
inline constexpr auto value_JSON_VALUE_STRING = (JSON_VALUE_STRING);
inline constexpr auto value_JSON_VALUE_TRUE = (JSON_VALUE_TRUE);
inline constexpr auto value_MYSQL_SERVER_MORE_RESULTS_EXIST = (MYSQL_SERVER_MORE_RESULTS_EXIST);
inline constexpr auto value_MYSQL_SERVER_SESSION_STATE_CHANGED = (MYSQL_SERVER_SESSION_STATE_CHANGED);
inline constexpr auto value_MYSQL_STATE_DEFAULT = (MYSQL_STATE_DEFAULT);
inline constexpr auto value_MYSQL_STATE_LENGTH = (MYSQL_STATE_LENGTH);
inline constexpr auto value_REDIS_REPLY_TYPE_ARRAY = (REDIS_REPLY_TYPE_ARRAY);
inline constexpr auto value_REDIS_REPLY_TYPE_ERROR = (REDIS_REPLY_TYPE_ERROR);
inline constexpr auto value_REDIS_REPLY_TYPE_INTEGER = (REDIS_REPLY_TYPE_INTEGER);
inline constexpr auto value_REDIS_REPLY_TYPE_NIL = (REDIS_REPLY_TYPE_NIL);
inline constexpr auto value_REDIS_REPLY_TYPE_STATUS = (REDIS_REPLY_TYPE_STATUS);
inline constexpr auto value_REDIS_REPLY_TYPE_STRING = (REDIS_REPLY_TYPE_STRING);
}  // namespace mwrap_workflow_capture

#undef HTTP_HEADER_NAME_MAX
#undef HttpMethodConnect
#undef HttpMethodDelete
#undef HttpMethodGet
#undef HttpMethodHead
#undef HttpMethodOptions
#undef HttpMethodPatch
#undef HttpMethodPost
#undef HttpMethodPut
#undef HttpMethodTrace
#undef JSON_VALUE_ARRAY
#undef JSON_VALUE_FALSE
#undef JSON_VALUE_NULL
#undef JSON_VALUE_NUMBER
#undef JSON_VALUE_OBJECT
#undef JSON_VALUE_STRING
#undef JSON_VALUE_TRUE
#undef MYSQL_SERVER_MORE_RESULTS_EXIST
#undef MYSQL_SERVER_SESSION_STATE_CHANGED
#undef MYSQL_STATE_DEFAULT
#undef MYSQL_STATE_LENGTH
#undef REDIS_REPLY_TYPE_ARRAY
#undef REDIS_REPLY_TYPE_ERROR
#undef REDIS_REPLY_TYPE_INTEGER
#undef REDIS_REPLY_TYPE_NIL
#undef REDIS_REPLY_TYPE_STATUS
#undef REDIS_REPLY_TYPE_STRING

export module mcpplibs.mwrap.workflow.macros;

export namespace mcpplibs::mwrap::workflow::macros {
inline constexpr auto HTTP_HEADER_NAME_MAX = mwrap_workflow_capture::value_HTTP_HEADER_NAME_MAX;
inline constexpr auto HttpMethodConnect = mwrap_workflow_capture::value_HttpMethodConnect;
inline constexpr auto HttpMethodDelete = mwrap_workflow_capture::value_HttpMethodDelete;
inline constexpr auto HttpMethodGet = mwrap_workflow_capture::value_HttpMethodGet;
inline constexpr auto HttpMethodHead = mwrap_workflow_capture::value_HttpMethodHead;
inline constexpr auto HttpMethodOptions = mwrap_workflow_capture::value_HttpMethodOptions;
inline constexpr auto HttpMethodPatch = mwrap_workflow_capture::value_HttpMethodPatch;
inline constexpr auto HttpMethodPost = mwrap_workflow_capture::value_HttpMethodPost;
inline constexpr auto HttpMethodPut = mwrap_workflow_capture::value_HttpMethodPut;
inline constexpr auto HttpMethodTrace = mwrap_workflow_capture::value_HttpMethodTrace;
inline constexpr auto JSON_VALUE_ARRAY = mwrap_workflow_capture::value_JSON_VALUE_ARRAY;
inline constexpr auto JSON_VALUE_FALSE = mwrap_workflow_capture::value_JSON_VALUE_FALSE;
inline constexpr auto JSON_VALUE_NULL = mwrap_workflow_capture::value_JSON_VALUE_NULL;
inline constexpr auto JSON_VALUE_NUMBER = mwrap_workflow_capture::value_JSON_VALUE_NUMBER;
inline constexpr auto JSON_VALUE_OBJECT = mwrap_workflow_capture::value_JSON_VALUE_OBJECT;
inline constexpr auto JSON_VALUE_STRING = mwrap_workflow_capture::value_JSON_VALUE_STRING;
inline constexpr auto JSON_VALUE_TRUE = mwrap_workflow_capture::value_JSON_VALUE_TRUE;
inline constexpr auto MYSQL_SERVER_MORE_RESULTS_EXIST = mwrap_workflow_capture::value_MYSQL_SERVER_MORE_RESULTS_EXIST;
inline constexpr auto MYSQL_SERVER_SESSION_STATE_CHANGED = mwrap_workflow_capture::value_MYSQL_SERVER_SESSION_STATE_CHANGED;
inline constexpr auto MYSQL_STATE_DEFAULT = mwrap_workflow_capture::value_MYSQL_STATE_DEFAULT;
inline constexpr auto MYSQL_STATE_LENGTH = mwrap_workflow_capture::value_MYSQL_STATE_LENGTH;
inline constexpr auto REDIS_REPLY_TYPE_ARRAY = mwrap_workflow_capture::value_REDIS_REPLY_TYPE_ARRAY;
inline constexpr auto REDIS_REPLY_TYPE_ERROR = mwrap_workflow_capture::value_REDIS_REPLY_TYPE_ERROR;
inline constexpr auto REDIS_REPLY_TYPE_INTEGER = mwrap_workflow_capture::value_REDIS_REPLY_TYPE_INTEGER;
inline constexpr auto REDIS_REPLY_TYPE_NIL = mwrap_workflow_capture::value_REDIS_REPLY_TYPE_NIL;
inline constexpr auto REDIS_REPLY_TYPE_STATUS = mwrap_workflow_capture::value_REDIS_REPLY_TYPE_STATUS;
inline constexpr auto REDIS_REPLY_TYPE_STRING = mwrap_workflow_capture::value_REDIS_REPLY_TYPE_STRING;
}  // namespace mcpplibs::mwrap::workflow::macros
