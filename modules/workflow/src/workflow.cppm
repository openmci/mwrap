// mcpplibs.mwrap.workflow — C++ Workflow, Sogou's asynchronous server and client engine, as a C++ module, with the
// upstream names.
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

export module mcpplibs.mwrap.workflow;

export import mcpplibs.mwrap.workflow.macros;

export {
// types
using ::AddressParams;
using ::CommConnection;
using ::CommEventHandler;
using ::CommMessageIn;
using ::CommMessageOut;
using ::CommRequest;
using ::CommSchedGroup;
using ::CommSchedObject;
using ::CommSchedTarget;
using ::CommScheduler;
using ::CommService;
using ::CommSession;
using ::CommTarget;
using ::Communicator;
using ::DnsCache;
using ::DnsCacheValue;
using ::EncodeStream;
using ::EndpointAddress;
using ::EndpointGroup;
using ::EndpointParams;
using ::ExecQueue;
using ::ExecRequest;
using ::ExecSession;
using ::Executor;
using ::FileIOArgs;
using ::FileSyncArgs;
using ::FileVIOArgs;
using ::IORequest;
using ::LRUCache;
using ::LRUHandle;
using ::MySQLServer;
using ::ParallelTask;
using ::ParallelWork;
using ::ParsedURI;
using ::PolicyAddrParams;
using ::RouteManager;
using ::SeriesWork;
using ::SleepRequest;
using ::SleepSession;
using ::StringUtil;
using ::SubTask;
using ::TransportType;
using ::UPSAddrParams;
using ::UPSConsistentHashPolicy;
using ::UPSGroupPolicy;
using ::UPSManualPolicy;
using ::UPSRoundRobinPolicy;
using ::UPSVNSWRRPolicy;
using ::UPSWeightedRandomPolicy;
using ::URIParser;
using ::UpstreamManager;
using ::WFAlgoTaskFactory;
using ::WFConditional;
using ::WFConnection;
using ::WFConsulClient;
using ::WFConsulTask;
using ::WFCounterTask;
using ::WFDnsClient;
using ::WFDnsResolver;
using ::WFDnsServer;
using ::WFDnsTask;
using ::WFDynamicTask;
using ::WFEmptyTask;
using ::WFFacilities;
using ::WFFileIOTask;
using ::WFFileSyncTask;
using ::WFFileTask;
using ::WFFileVIOTask;
using ::WFFuture;
using ::WFGenericTask;
using ::WFGlobal;
using ::WFGlobalSettings;
using ::WFGoTask;
using ::WFGraphNode;
using ::WFGraphTask;
using ::WFHttpChunkedClient;
using ::WFHttpChunkedTask;
using ::WFHttpServer;
using ::WFHttpTask;
using ::WFMailboxTask;
using ::WFMergeTask;
using ::WFMessageQueue;
using ::WFModuleTask;
using ::WFMySQLConnection;
using ::WFMySQLServer;
using ::WFMySQLTask;
using ::WFNSParams;
using ::WFNSPolicy;
using ::WFNSTracing;
using ::WFNameService;
using ::WFNetworkTask;
using ::WFNetworkTaskFactory;
using ::WFPromise;
using ::WFRedisServer;
using ::WFRedisSubscribeTask;
using ::WFRedisSubscriber;
using ::WFRedisTask;
using ::WFRemoveTask;
using ::WFRepeaterTask;
using ::WFResolverTask;
using ::WFResourcePool;
using ::WFReverseTask;
using ::WFRotateTask;
using ::WFRouterTask;
using ::WFSelectorTask;
using ::WFServer;
using ::WFServerBase;
using ::WFServerParams;
using ::WFServiceGovernance;
using ::WFShuffleTask;
using ::WFSortTask;
using ::WFTaskFactory;
using ::WFThreadTask;
using ::WFThreadTaskFactory;
using ::WFTimerTask;
using ::WFUniqueTask;
using ::Workflow;
using ::__dns_parser;
using ::__dns_record_cursor;
using ::__http_header_cursor;
using ::__http_parser;
using ::__json_array;
using ::__json_object;
using ::__json_value;
using ::__mpoller;
using ::__mysql_field;
using ::__mysql_parser;
using ::__mysql_result_set;
using ::__mysql_result_set_cursor;
using ::__mysql_stream;
using ::__poller;
using ::__poller_message;
using ::__poller_ssl;
using ::__redis_parser;
using ::__redis_reply;
using ::consul_callback_t;
using ::counter_callback_t;
using ::dns_callback_t;
using ::dns_header;
using ::dns_parser_t;
using ::dns_process_t;
using ::dns_question;
using ::dns_record;
using ::dns_record_cursor_t;
using ::dns_record_mx;
using ::dns_record_soa;
using ::dns_record_srv;
using ::dynamic_create_t;
using ::fio_callback_t;
using ::fsync_callback_t;
using ::fvio_callback_t;
using ::graph_callback_t;
using ::http_callback_t;
using ::http_header_cursor_t;
using ::http_parser_t;
using ::http_process_t;
using ::json_array_t;
using ::json_object_t;
using ::json_value_t;
using ::list_head;
using ::mailbox_callback_t;
using ::merge_callback_t;
using ::module_callback_t;
using ::mpoller_t;
using ::msgqueue_t;
using ::mysql_callback_t;
using ::mysql_field_t;
using ::mysql_parser_t;
using ::mysql_process_t;
using ::mysql_result_set_cursor_t;
using ::mysql_stream_t;
using ::parallel_callback_t;
using ::poller_data;
using ::poller_message_t;
using ::poller_params;
using ::poller_result;
using ::poller_ssl_t;
using ::poller_t;
using ::rb_node;
using ::rb_root;
using ::redis_callback_t;
using ::redis_parser_t;
using ::redis_process_t;
using ::redis_reply_t;
using ::remove_callback_t;
using ::repeated_create_t;
using ::repeater_callback_t;
using ::reverse_callback_t;
using ::rotate_callback_t;
using ::router_callback_t;
using ::selector_callback_t;
using ::series_callback_t;
using ::shuffle_callback_t;
using ::slist_head;
using ::slist_node;
using ::sort_callback_t;
using ::thrdpool_t;
using ::thrdpool_task;
using ::timer_callback_t;
using ::unique_callback_t;
using ::upstream_route_t;
// enumerators
using ::CONSUL_API_TYPE_DEREGISTER;
using ::CONSUL_API_TYPE_DISCOVER;
using ::CONSUL_API_TYPE_LIST_SERVICE;
using ::CONSUL_API_TYPE_REGISTER;
using ::CONSUL_API_TYPE_UNKNOWN;
using ::DNS_ADDITIONAL_SECTION;
using ::DNS_ANSWER_SECTION;
using ::DNS_AUTHORITY_SECTION;
using ::DNS_CLASS_ALL;
using ::DNS_CLASS_CH;
using ::DNS_CLASS_CS;
using ::DNS_CLASS_HS;
using ::DNS_CLASS_IN;
using ::DNS_OPCODE_IQUERY;
using ::DNS_OPCODE_QUERY;
using ::DNS_OPCODE_STATUS;
using ::DNS_RCODE_FORMAT_ERROR;
using ::DNS_RCODE_NAME_ERROR;
using ::DNS_RCODE_NOT_IMPLEMENTED;
using ::DNS_RCODE_NO_ERROR;
using ::DNS_RCODE_REFUSED;
using ::DNS_RCODE_SERVER_FAILURE;
using ::DNS_TYPE_A;
using ::DNS_TYPE_AAAA;
using ::DNS_TYPE_ALL;
using ::DNS_TYPE_AXFR;
using ::DNS_TYPE_CNAME;
using ::DNS_TYPE_HINFO;
using ::DNS_TYPE_MAILA;
using ::DNS_TYPE_MAILB;
using ::DNS_TYPE_MB;
using ::DNS_TYPE_MD;
using ::DNS_TYPE_MF;
using ::DNS_TYPE_MG;
using ::DNS_TYPE_MINFO;
using ::DNS_TYPE_MR;
using ::DNS_TYPE_MX;
using ::DNS_TYPE_NS;
using ::DNS_TYPE_NULL;
using ::DNS_TYPE_PTR;
using ::DNS_TYPE_SOA;
using ::DNS_TYPE_SRV;
using ::DNS_TYPE_TXT;
using ::DNS_TYPE_WKS;
using ::HttpStatusAccepted;
using ::HttpStatusAlreadyReported;
using ::HttpStatusBadGateway;
using ::HttpStatusBadRequest;
using ::HttpStatusBlocked;
using ::HttpStatusConflict;
using ::HttpStatusContinue;
using ::HttpStatusCreated;
using ::HttpStatusEnhanceYourCaim;
using ::HttpStatusExpectationFailed;
using ::HttpStatusFailedDependency;
using ::HttpStatusForbidden;
using ::HttpStatusFound;
using ::HttpStatusGatewayTimeout;
using ::HttpStatusGone;
using ::HttpStatusHTTPVersionNotSupported;
using ::HttpStatusIMUsed;
using ::HttpStatusInsufficientStorage;
using ::HttpStatusInternalServerError;
using ::HttpStatusLengthRequired;
using ::HttpStatusLocked;
using ::HttpStatusLoopDetected;
using ::HttpStatusMethodNotAllowed;
using ::HttpStatusMisdirectedRequest;
using ::HttpStatusMovedPermanently;
using ::HttpStatusMultiStatus;
using ::HttpStatusMultipleChoices;
using ::HttpStatusNetworkAuthenticationRequired;
using ::HttpStatusNoContent;
using ::HttpStatusNoResponse;
using ::HttpStatusNonAuthoritativeInfo;
using ::HttpStatusNotAcceptable;
using ::HttpStatusNotExtended;
using ::HttpStatusNotFound;
using ::HttpStatusNotImplemented;
using ::HttpStatusNotModified;
using ::HttpStatusOK;
using ::HttpStatusPartialContent;
using ::HttpStatusPaymentRequired;
using ::HttpStatusPermanentRedirect;
using ::HttpStatusPreconditionFailed;
using ::HttpStatusPreconditionRequired;
using ::HttpStatusProcessing;
using ::HttpStatusProxyAuthRequired;
using ::HttpStatusRequestEntityTooLarge;
using ::HttpStatusRequestHeaderFieldsTooLarge;
using ::HttpStatusRequestTimeout;
using ::HttpStatusRequestURITooLong;
using ::HttpStatusRequestedRangeNotSatisfiable;
using ::HttpStatusResetContent;
using ::HttpStatusSeeOther;
using ::HttpStatusServiceUnavailable;
using ::HttpStatusSwitchingProtocols;
using ::HttpStatusTeapot;
using ::HttpStatusTemporaryRedirect;
using ::HttpStatusTooEarly;
using ::HttpStatusTooLargeForNginx;
using ::HttpStatusTooManyRequests;
using ::HttpStatusUnauthorized;
using ::HttpStatusUnavailableForLegalReasons;
using ::HttpStatusUnprocessableEntity;
using ::HttpStatusUnsupportedMediaType;
using ::HttpStatusUpgradeRequired;
using ::HttpStatusUseProxy;
using ::HttpStatusVariantAlsoNegotiates;
using ::MYSQL_COM_BINLOG_DUMP;
using ::MYSQL_COM_BINLOG_DUMP_GTID;
using ::MYSQL_COM_CHANGE_USER;
using ::MYSQL_COM_CLONE;
using ::MYSQL_COM_CONNECT;
using ::MYSQL_COM_CONNECT_OUT;
using ::MYSQL_COM_CREATE_DB;
using ::MYSQL_COM_DAEMON;
using ::MYSQL_COM_DEBUG;
using ::MYSQL_COM_DELAYED_INSERT;
using ::MYSQL_COM_DEPRECATED_1;
using ::MYSQL_COM_DROP_DB;
using ::MYSQL_COM_END;
using ::MYSQL_COM_FIELD_LIST;
using ::MYSQL_COM_INIT_DB;
using ::MYSQL_COM_PING;
using ::MYSQL_COM_PROCESS_INFO;
using ::MYSQL_COM_PROCESS_KILL;
using ::MYSQL_COM_QUERY;
using ::MYSQL_COM_QUIT;
using ::MYSQL_COM_REFRESH;
using ::MYSQL_COM_REGISTER_SLAVE;
using ::MYSQL_COM_RESET_CONNECTION;
using ::MYSQL_COM_SET_OPTION;
using ::MYSQL_COM_SLEEP;
using ::MYSQL_COM_STATISTICS;
using ::MYSQL_COM_STMT_CLOSE;
using ::MYSQL_COM_STMT_EXECUTE;
using ::MYSQL_COM_STMT_FETCH;
using ::MYSQL_COM_STMT_PREPARE;
using ::MYSQL_COM_STMT_RESET;
using ::MYSQL_COM_STMT_SEND_LONG_DATA;
using ::MYSQL_COM_TABLE_DUMP;
using ::MYSQL_COM_TIME;
using ::MYSQL_PACKET_EOF;
using ::MYSQL_PACKET_ERROR;
using ::MYSQL_PACKET_GET_RESULT;
using ::MYSQL_PACKET_HEADER_EOF;
using ::MYSQL_PACKET_HEADER_ERROR;
using ::MYSQL_PACKET_HEADER_NULL;
using ::MYSQL_PACKET_HEADER_OK;
using ::MYSQL_PACKET_LOCAL_INLINE;
using ::MYSQL_PACKET_NULL;
using ::MYSQL_PACKET_OK;
using ::MYSQL_PACKET_OTHER;
using ::MYSQL_STATUS_END;
using ::MYSQL_STATUS_ERROR;
using ::MYSQL_STATUS_GET_RESULT;
using ::MYSQL_STATUS_NOT_INIT;
using ::MYSQL_STATUS_OK;
using ::MYSQL_TYPE_BIT;
using ::MYSQL_TYPE_BLOB;
using ::MYSQL_TYPE_DATE;
using ::MYSQL_TYPE_DATETIME;
using ::MYSQL_TYPE_DATETIME2;
using ::MYSQL_TYPE_DECIMAL;
using ::MYSQL_TYPE_DOUBLE;
using ::MYSQL_TYPE_ENUM;
using ::MYSQL_TYPE_FLOAT;
using ::MYSQL_TYPE_GEOMETRY;
using ::MYSQL_TYPE_INT24;
using ::MYSQL_TYPE_JSON;
using ::MYSQL_TYPE_LONG;
using ::MYSQL_TYPE_LONGLONG;
using ::MYSQL_TYPE_LONG_BLOB;
using ::MYSQL_TYPE_MEDIUM_BLOB;
using ::MYSQL_TYPE_NEWDATE;
using ::MYSQL_TYPE_NEWDECIMAL;
using ::MYSQL_TYPE_NULL;
using ::MYSQL_TYPE_SET;
using ::MYSQL_TYPE_SHORT;
using ::MYSQL_TYPE_STRING;
using ::MYSQL_TYPE_TIME;
using ::MYSQL_TYPE_TIME2;
using ::MYSQL_TYPE_TIMESTAMP;
using ::MYSQL_TYPE_TIMESTAMP2;
using ::MYSQL_TYPE_TINY;
using ::MYSQL_TYPE_TINY_BLOB;
using ::MYSQL_TYPE_TYPED_ARRAY;
using ::MYSQL_TYPE_VARCHAR;
using ::MYSQL_TYPE_VAR_STRING;
using ::MYSQL_TYPE_YEAR;
using ::TT_SCTP;
using ::TT_SCTP_SSL;
using ::TT_TCP;
using ::TT_TCP_SSL;
using ::TT_UDP;
using ::WFT_ERR_CONSUL_API_UNKNOWN;
using ::WFT_ERR_CONSUL_CHECK_RESPONSE_FAILED;
using ::WFT_ERR_HTTP_BAD_REDIRECT_HEADER;
using ::WFT_ERR_HTTP_PROXY_CONNECT_FAILED;
using ::WFT_ERR_KAFKA_API_UNKNOWN;
using ::WFT_ERR_KAFKA_ARRANGE_FAILED;
using ::WFT_ERR_KAFKA_CGROUP_ASSIGN_FAILED;
using ::WFT_ERR_KAFKA_CGROUP_FAILED;
using ::WFT_ERR_KAFKA_COMMIT_FAILED;
using ::WFT_ERR_KAFKA_FETCH_FAILED;
using ::WFT_ERR_KAFKA_LEAVEGROUP_FAILED;
using ::WFT_ERR_KAFKA_LIST_OFFSETS_FAILED;
using ::WFT_ERR_KAFKA_META_FAILED;
using ::WFT_ERR_KAFKA_PARSE_RESPONSE_FAILED;
using ::WFT_ERR_KAFKA_PRODUCE_FAILED;
using ::WFT_ERR_KAFKA_SASL_DISALLOWED;
using ::WFT_ERR_KAFKA_VERSION_DISALLOWED;
using ::WFT_ERR_MYSQL_ACCESS_DENIED;
using ::WFT_ERR_MYSQL_COMMAND_DISALLOWED;
using ::WFT_ERR_MYSQL_HOST_NOT_ALLOWED;
using ::WFT_ERR_MYSQL_INVALID_CHARACTER_SET;
using ::WFT_ERR_MYSQL_QUERY_NOT_SET;
using ::WFT_ERR_MYSQL_SSL_NOT_SUPPORTED;
using ::WFT_ERR_REDIS_ACCESS_DENIED;
using ::WFT_ERR_REDIS_COMMAND_DISALLOWED;
using ::WFT_ERR_UPSTREAM_UNAVAILABLE;
using ::WFT_ERR_URI_PARSE_FAILED;
using ::WFT_ERR_URI_PORT_INVALID;
using ::WFT_ERR_URI_SCHEME_INVALID;
using ::WFT_STATE_ABORTED;
using ::WFT_STATE_DNS_ERROR;
using ::WFT_STATE_NOREPLY;
using ::WFT_STATE_SSL_ERROR;
using ::WFT_STATE_SUCCESS;
using ::WFT_STATE_SYS_ERROR;
using ::WFT_STATE_TASK_ERROR;
using ::WFT_STATE_TOREPLY;
using ::WFT_STATE_UNDEFINED;
// functions
using ::WORKFLOW_library_init;
using ::decode_length_safe;
using ::decode_string;
using ::dns_add_mx_record;
using ::dns_add_raw_record;
using ::dns_add_soa_record;
using ::dns_add_srv_record;
using ::dns_add_str_record;
using ::dns_class2str;
using ::dns_opcode2str;
using ::dns_parser_append_message;
using ::dns_parser_deinit;
using ::dns_parser_init;
using ::dns_parser_parse_all;
using ::dns_parser_set_id;
using ::dns_parser_set_question;
using ::dns_parser_set_question_name;
using ::dns_rcode2str;
using ::dns_record_cursor_find_cname;
using ::dns_record_cursor_next;
using ::dns_type2str;
using ::http_header_cursor_erase;
using ::http_header_cursor_find;
using ::http_header_cursor_next;
using ::http_parser_add_header;
using ::http_parser_append_message;
using ::http_parser_deinit;
using ::http_parser_get_body;
using ::http_parser_header_complete;
using ::http_parser_init;
using ::http_parser_set_code;
using ::http_parser_set_header;
using ::http_parser_set_method;
using ::http_parser_set_phrase;
using ::http_parser_set_uri;
using ::http_parser_set_version;
using ::json_array_append;
using ::json_array_insert_after;
using ::json_array_insert_before;
using ::json_array_next_value;
using ::json_array_prev_value;
using ::json_array_remove;
using ::json_array_size;
using ::json_object_append;
using ::json_object_find;
using ::json_object_insert_after;
using ::json_object_insert_before;
using ::json_object_next_name;
using ::json_object_next_value;
using ::json_object_prev_name;
using ::json_object_prev_value;
using ::json_object_remove;
using ::json_object_size;
using ::json_object_value_name;
using ::json_value_array;
using ::json_value_copy;
using ::json_value_create;
using ::json_value_destroy;
using ::json_value_number;
using ::json_value_object;
using ::json_value_parse;
using ::json_value_string;
using ::json_value_type;
using ::mpoller_create;
using ::mpoller_destroy;
using ::mpoller_set_callback;
using ::mpoller_start;
using ::mpoller_stop;
using ::msgqueue_create;
using ::msgqueue_destroy;
using ::msgqueue_get;
using ::msgqueue_put;
using ::msgqueue_put_head;
using ::msgqueue_set_block;
using ::msgqueue_set_nonblock;
using ::mysql_parser_deinit;
using ::mysql_parser_get_err_msg;
using ::mysql_parser_get_net_state;
using ::mysql_parser_init;
using ::mysql_parser_parse;
using ::mysql_stream_init;
using ::poller_add;
using ::poller_add_timer;
using ::poller_create;
using ::poller_del;
using ::poller_del_timer;
using ::poller_destroy;
using ::poller_mod;
using ::poller_set_callback;
using ::poller_set_timeout;
using ::poller_ssl_create;
using ::poller_ssl_destroy;
using ::poller_ssl_read;
using ::poller_ssl_write;
using ::poller_start;
using ::poller_stop;
using ::rb_erase;
using ::rb_first;
using ::rb_insert_color;
using ::rb_last;
using ::rb_next;
using ::rb_prev;
using ::rb_replace_node;
using ::redis_parser_append_message;
using ::redis_parser_deinit;
using ::redis_parser_init;
using ::redis_reply_deinit;
using ::redis_reply_set_array;
using ::thrdpool_create;
using ::thrdpool_decrease;
using ::thrdpool_destroy;
using ::thrdpool_exit;
using ::thrdpool_in_pool;
using ::thrdpool_increase;
using ::thrdpool_schedule;
}

export namespace protocol {
// types
using ::protocol::ConsulAddress;
using ::protocol::ConsulConfig;
using ::protocol::ConsulService;
using ::protocol::ConsulServiceInstance;
using ::protocol::ConsulServiceTags;
using ::protocol::DnsMessage;
using ::protocol::DnsRequest;
using ::protocol::DnsResponse;
using ::protocol::DnsResultCursor;
using ::protocol::DnsUtil;
using ::protocol::HttpChunkCursor;
using ::protocol::HttpHeaderCursor;
using ::protocol::HttpHeaderMap;
using ::protocol::HttpMessage;
using ::protocol::HttpMessageChunk;
using ::protocol::HttpMessageHeader;
using ::protocol::HttpRequest;
using ::protocol::HttpResponse;
using ::protocol::HttpUtil;
using ::protocol::MySQLAuthRequest;
using ::protocol::MySQLAuthResponse;
using ::protocol::MySQLAuthSwitchRequest;
using ::protocol::MySQLCell;
using ::protocol::MySQLField;
using ::protocol::MySQLHandshakeRequest;
using ::protocol::MySQLHandshakeResponse;
using ::protocol::MySQLMessage;
using ::protocol::MySQLPublicKeyRequest;
using ::protocol::MySQLPublicKeyResponse;
using ::protocol::MySQLRSAAuthRequest;
using ::protocol::MySQLRequest;
using ::protocol::MySQLResponse;
using ::protocol::MySQLResultCursor;
using ::protocol::MySQLSSLRequest;
using ::protocol::MySQLUtil;
using ::protocol::PackageWrapper;
using ::protocol::ProtocolMessage;
using ::protocol::ProtocolWrapper;
using ::protocol::RedisMessage;
using ::protocol::RedisRequest;
using ::protocol::RedisResponse;
using ::protocol::RedisValue;
using ::protocol::SSLHandshaker;
using ::protocol::SSLWrapper;
using ::protocol::ServerSSLWrapper;
using ::protocol::TLVMessage;
using ::protocol::TLVRequest;
using ::protocol::TLVResponse;
}

// Internal linkage in the upstream headers, `inline` by modules/workflow/patches/0001.
export {
using ::series_of;
using ::operator*;
using ::operator<<;
using ::operator>;
using ::operator<;
using ::operator--;
using ::ENDPOINT_PARAMS_DEFAULT;
using ::ADDRESS_PARAMS_DEFAULT;
using ::GLOBAL_SETTINGS_DEFAULT;
using ::SERVER_PARAMS_DEFAULT;
using ::DNS_SERVER_PARAMS_DEFAULT;
using ::HTTP_SERVER_PARAMS_DEFAULT;
using ::REDIS_SERVER_PARAMS_DEFAULT;
using ::MYSQL_SERVER_PARAMS_DEFAULT;
}

// The task templates of <workflow/WFTask.inl> and <workflow/WFTaskFactory.inl>.
export {
using ::WFServerTask;
using ::WFClientTask;
using ::WFComplexClientTask;
}

// GCC 16.2 leaves the thunks out when an importer instantiates a task of a protocol that the headers name
// (an undefined reference to a non-virtual thunk): the built-in ones are instantiated here.
template class ::WFNetworkTask<protocol::HttpRequest, protocol::HttpResponse>;
template class ::WFServerTask<protocol::HttpRequest, protocol::HttpResponse>;
template class ::WFNetworkTask<protocol::RedisRequest, protocol::RedisResponse>;
template class ::WFServerTask<protocol::RedisRequest, protocol::RedisResponse>;
template class ::WFNetworkTask<protocol::MySQLRequest, protocol::MySQLResponse>;
template class ::WFServerTask<protocol::MySQLRequest, protocol::MySQLResponse>;
template class ::WFNetworkTask<protocol::DnsRequest, protocol::DnsResponse>;
template class ::WFServerTask<protocol::DnsRequest, protocol::DnsResponse>;

export namespace mcpplibs::mwrap::workflow {

void INIT_LIST_HEAD(struct list_head *list) { ::INIT_LIST_HEAD(list); }
void list_add(struct list_head *entry, struct list_head *head) { ::list_add(entry, head); }
void list_add_tail(struct list_head *entry, struct list_head *head) { ::list_add_tail(entry, head); }
void list_del(struct list_head *entry) { ::list_del(entry); }
void list_move(struct list_head *entry, struct list_head *head) { ::list_move(entry, head); }
void list_move_tail(struct list_head *entry, struct list_head *head) { ::list_move_tail(entry, head); }
int list_empty(const struct list_head *head) { return ::list_empty(head); }
void list_splice(const struct list_head *list, struct list_head *head) { ::list_splice(list, head); }
void list_splice_init(struct list_head *list, struct list_head *head) { ::list_splice_init(list, head); }
void INIT_SLIST_HEAD(struct slist_head *list) { ::INIT_SLIST_HEAD(list); }
void slist_add_after(struct slist_node *entry, struct slist_node *prev, struct slist_head *list) { ::slist_add_after(entry, prev, list); }
void slist_add_head(struct slist_node *entry, struct slist_head *list) { ::slist_add_head(entry, list); }
void slist_add_tail(struct slist_node *entry, struct slist_head *list) { ::slist_add_tail(entry, list); }
void slist_del_after(struct slist_node *prev, struct slist_head *list) { ::slist_del_after(prev, list); }
void slist_del_head(struct slist_head *list) { ::slist_del_head(list); }
int slist_empty(const struct slist_head *list) { return ::slist_empty(list); }
void slist_splice(const struct slist_head *list, struct slist_node *prev, struct slist_head *head) { ::slist_splice(list, prev, head); }
void slist_splice_init(struct slist_head *list, struct slist_node *prev, struct slist_head *head) { ::slist_splice_init(list, prev, head); }
int mpoller_add(const struct poller_data *data, int timeout, mpoller_t *mpoller) { return ::mpoller_add(data, timeout, mpoller); }
int mpoller_del(int fd, mpoller_t *mpoller) { return ::mpoller_del(fd, mpoller); }
int mpoller_mod(const struct poller_data *data, int timeout, mpoller_t *mpoller) { return ::mpoller_mod(data, timeout, mpoller); }
int mpoller_set_timeout(int fd, int timeout, mpoller_t *mpoller) { return ::mpoller_set_timeout(fd, timeout, mpoller); }
int mpoller_add_timer(const struct timespec *value, void *context, void **timer, int *index, mpoller_t *mpoller) { return ::mpoller_add_timer(value, context, timer, index, mpoller); }
int mpoller_del_timer(void *timer, int index, mpoller_t *mpoller) { return ::mpoller_del_timer(timer, index, mpoller); }
SSL * poller_ssl_get_SSL(poller_ssl_t *ssl) { return ::poller_ssl_get_SSL(ssl); }
void rb_link_node(struct rb_node *node, struct rb_node *parent, struct rb_node **link) { ::rb_link_node(node, parent, link); }
const char * http_parser_get_method(const http_parser_t *parser) { return ::http_parser_get_method(parser); }
const char * http_parser_get_uri(const http_parser_t *parser) { return ::http_parser_get_uri(parser); }
const char * http_parser_get_version(const http_parser_t *parser) { return ::http_parser_get_version(parser); }
const char * http_parser_get_code(const http_parser_t *parser) { return ::http_parser_get_code(parser); }
const char * http_parser_get_phrase(const http_parser_t *parser) { return ::http_parser_get_phrase(parser); }
int http_parser_chunked(const http_parser_t *parser) { return ::http_parser_chunked(parser); }
int http_parser_keep_alive(const http_parser_t *parser) { return ::http_parser_keep_alive(parser); }
int http_parser_has_connection(const http_parser_t *parser) { return ::http_parser_has_connection(parser); }
int http_parser_has_content_length(const http_parser_t *parser) { return ::http_parser_has_content_length(parser); }
int http_parser_has_keep_alive(const http_parser_t *parser) { return ::http_parser_has_keep_alive(parser); }
void http_parser_close_message(http_parser_t *parser) { ::http_parser_close_message(parser); }
void http_header_cursor_init(http_header_cursor_t *cursor, const http_parser_t *parser) { ::http_header_cursor_init(cursor, parser); }
void http_header_cursor_rewind(http_header_cursor_t *cursor) { ::http_header_cursor_rewind(cursor); }
void http_header_cursor_deinit(http_header_cursor_t *cursor) { ::http_header_cursor_deinit(cursor); }
void redis_reply_init(redis_reply_t *reply) { ::redis_reply_init(reply); }
void redis_reply_set_string(const char *str, size_t len, redis_reply_t *reply) { ::redis_reply_set_string(str, len, reply); }
void redis_reply_set_integer(long long intv, redis_reply_t *reply) { ::redis_reply_set_integer(intv, reply); }
void redis_reply_set_null(redis_reply_t *reply) { ::redis_reply_set_null(reply); }
void redis_reply_set_error(const char *err, size_t len, redis_reply_t *reply) { ::redis_reply_set_error(err, len, reply); }
void redis_reply_set_status(const char *str, size_t len, redis_reply_t *reply) { ::redis_reply_set_status(str, len, reply); }
int mysql_stream_write(const void *buf, size_t *n, mysql_stream_t *stream) { return ::mysql_stream_write(buf, n, stream); }
int mysql_stream_get_seq(mysql_stream_t *stream) { return ::mysql_stream_get_seq(stream); }
void mysql_stream_get_buf(const void **buf, size_t *length, mysql_stream_t *stream) { ::mysql_stream_get_buf(buf, length, stream); }
void mysql_stream_deinit(mysql_stream_t *stream) { ::mysql_stream_deinit(stream); }
void mysql_parser_set_command(int cmd, mysql_parser_t *parser) { ::mysql_parser_set_command(cmd, parser); }
void mysql_parser_get_local_inline(const char **local_inline_name, size_t *local_inline_len, mysql_parser_t *parser) { ::mysql_parser_get_local_inline(local_inline_name, local_inline_len, parser); }
void mysql_result_set_cursor_init(mysql_result_set_cursor_t *cursor, mysql_parser_t *parser) { ::mysql_result_set_cursor_init(cursor, parser); }
void mysql_result_set_cursor_rewind(mysql_result_set_cursor_t *cursor) { ::mysql_result_set_cursor_rewind(cursor); }
void mysql_result_set_cursor_deinit(mysql_result_set_cursor_t *cursor) { ::mysql_result_set_cursor_deinit(cursor); }
int mysql_result_set_cursor_next(struct __mysql_result_set **result_set, mysql_result_set_cursor_t *cursor) { return ::mysql_result_set_cursor_next(result_set, cursor); }
const char * datatype2str(int data_type) { return ::datatype2str(data_type); }
uint16_t uint2korr(const unsigned char *A) { return ::uint2korr(A); }
uint32_t uint3korr(const unsigned char *A) { return ::uint3korr(A); }
uint32_t uint4korr(const unsigned char *A) { return ::uint4korr(A); }
uint64_t uint8korr(const unsigned char *A) { return ::uint8korr(A); }
void int2store(unsigned char *T, uint16_t A) { ::int2store(T, A); }
void int3store(unsigned char *T, uint32_t A) { ::int3store(T, A); }
void int4store(unsigned char *T, uint32_t A) { ::int4store(T, A); }
void int7store(unsigned char *T, uint64_t A) { ::int7store(T, A); }
void int8store(unsigned char *T, uint64_t A) { ::int8store(T, A); }
void dns_answer_cursor_init(dns_record_cursor_t *cursor, const dns_parser_t *parser) { ::dns_answer_cursor_init(cursor, parser); }
void dns_authority_cursor_init(dns_record_cursor_t *cursor, const dns_parser_t *parser) { ::dns_authority_cursor_init(cursor, parser); }
void dns_additional_cursor_init(dns_record_cursor_t *cursor, const dns_parser_t *parser) { ::dns_additional_cursor_init(cursor, parser); }
void dns_record_cursor_deinit(dns_record_cursor_t *cursor) { ::dns_record_cursor_deinit(cursor); }

}  // namespace mcpplibs::mwrap::workflow

