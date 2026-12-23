// mcpplibs.mwrap.crow — Crow (HTTP and WebSocket server framework) as a C++ module. Every exported name is the
// upstream entity of namespace crow, unchanged, as tools/surface.py derives it. CROW_ROUTE and the log macros
// are in <mwrap/crow/macros.hpp>; the macros that are values are in the .macros module, re-exported here.
module;
#include <crow.h>
#include <crow/middlewares/cookie_parser.h>
#include <crow/middlewares/cors.h>
#include <crow/middlewares/session.h>
#include <crow/middlewares/utf-8.h>

export module mcpplibs.mwrap.crow;

export import mcpplibs.mwrap.crow.macros;

export namespace crow {
// types
using ::crow::App;
using ::crow::BaseRule;
using ::crow::Blueprint;
using ::crow::CORSHandler;
using ::crow::CORSRules;
using ::crow::CatchallRule;
using ::crow::CerrLogHandler;
using ::crow::Connection;
using ::crow::CookieParser;
using ::crow::Crow;
using ::crow::DynamicRule;
using ::crow::FileStore;
using ::crow::HTTPMethod;
using ::crow::HTTPParser;
using ::crow::ILocalMiddleware;
using ::crow::ILogHandler;
using ::crow::InMemoryStore;
using ::crow::LogLevel;
using ::crow::ParamType;
using ::crow::Router;
using ::crow::RuleParameterTraits;
using ::crow::Server;
using ::crow::SessionMiddleware;
using ::crow::SimpleApp;
using ::crow::SocketAdaptor;
using ::crow::StaticRule;
using ::crow::TCPAcceptor;
using ::crow::TaggedRule;
using ::crow::Trie;
using ::crow::UTF8;
using ::crow::UnixSocketAcceptor;
using ::crow::UnixSocketAdaptor;
using ::crow::WebSocketRule;
using ::crow::bad_request;
using ::crow::ci_hash;
using ::crow::ci_key_eq;
using ::crow::ci_map;
using ::crow::error_code;
using ::crow::header_states;
using ::crow::http_cb;
using ::crow::http_connection_flags;
using ::crow::http_data_cb;
using ::crow::http_errno;
using ::crow::http_host_state;
using ::crow::http_parser;
using ::crow::http_parser_settings;
using ::crow::logger;
using ::crow::query_string;
using ::crow::request;
using ::crow::response;
using ::crow::returnable;
using ::crow::routing_handle_result;
using ::crow::routing_params;
using ::crow::state;
using ::crow::status;
using ::crow::stream_protocol;
using ::crow::tcp;
// enumerators
using ::crow::ACCEPTED;
using ::crow::BAD_GATEWAY;
using ::crow::BAD_REQUEST;
using ::crow::CHPE_CB_body;
using ::crow::CHPE_CB_header_field;
using ::crow::CHPE_CB_header_value;
using ::crow::CHPE_CB_headers_complete;
using ::crow::CHPE_CB_message_begin;
using ::crow::CHPE_CB_message_complete;
using ::crow::CHPE_CB_method;
using ::crow::CHPE_CB_status;
using ::crow::CHPE_CB_url;
using ::crow::CHPE_CLOSED_CONNECTION;
using ::crow::CHPE_HEADER_OVERFLOW;
using ::crow::CHPE_INVALID_CHUNK_SIZE;
using ::crow::CHPE_INVALID_CONSTANT;
using ::crow::CHPE_INVALID_CONTENT_LENGTH;
using ::crow::CHPE_INVALID_EOF_STATE;
using ::crow::CHPE_INVALID_FRAGMENT;
using ::crow::CHPE_INVALID_HEADER_TOKEN;
using ::crow::CHPE_INVALID_HOST;
using ::crow::CHPE_INVALID_INTERNAL_STATE;
using ::crow::CHPE_INVALID_METHOD;
using ::crow::CHPE_INVALID_PATH;
using ::crow::CHPE_INVALID_PORT;
using ::crow::CHPE_INVALID_QUERY_STRING;
using ::crow::CHPE_INVALID_STATUS;
using ::crow::CHPE_INVALID_TRANSFER_ENCODING;
using ::crow::CHPE_INVALID_URL;
using ::crow::CHPE_INVALID_VERSION;
using ::crow::CHPE_LF_EXPECTED;
using ::crow::CHPE_OK;
using ::crow::CHPE_STRICT;
using ::crow::CHPE_UNEXPECTED_CONTENT_LENGTH;
using ::crow::CHPE_UNKNOWN;
using ::crow::CONFLICT;
using ::crow::CONTINUE;
using ::crow::CREATED;
using ::crow::EXPECTATION_FAILED;
using ::crow::FORBIDDEN;
using ::crow::FOUND;
using ::crow::F_CHUNKED;
using ::crow::F_CONNECTION_CLOSE;
using ::crow::F_CONNECTION_KEEP_ALIVE;
using ::crow::F_CONTENTLENGTH;
using ::crow::F_SKIPBODY;
using ::crow::F_TRAILING;
using ::crow::F_UPGRADE;
using ::crow::GATEWAY_TIMEOUT;
using ::crow::GONE;
using ::crow::INTERNAL_SERVER_ERROR;
using ::crow::METHOD_NOT_ALLOWED;
using ::crow::MOVED_PERMANENTLY;
using ::crow::MULTIPLE_CHOICES;
using ::crow::NON_AUTHORITATIVE_INFORMATION;
using ::crow::NOT_ACCEPTABLE;
using ::crow::NOT_FOUND;
using ::crow::NOT_IMPLEMENTED;
using ::crow::NOT_MODIFIED;
using ::crow::NO_CONTENT;
using ::crow::OK;
using ::crow::PARTIAL_CONTENT;
using ::crow::PAYLOAD_TOO_LARGE;
using ::crow::PERMANENT_REDIRECT;
using ::crow::PRECONDITION_REQUIRED;
using ::crow::PROXY_AUTHENTICATION_REQUIRED;
using ::crow::RANGE_NOT_SATISFIABLE;
using ::crow::RESET_CONTENT;
using ::crow::SEE_OTHER;
using ::crow::SERVICE_UNAVAILABLE;
using ::crow::SWITCHING_PROTOCOLS;
using ::crow::TEMPORARY_REDIRECT;
using ::crow::TOO_MANY_REQUESTS;
using ::crow::UNAUTHORIZED;
using ::crow::UNAVAILABLE_FOR_LEGAL_REASONS;
using ::crow::UNSUPPORTED_MEDIA_TYPE;
using ::crow::VARIANT_ALSO_NEGOTIATES;
using ::crow::WEBDAV_FAILED_DEPENDENCY;
using ::crow::WEBDAV_INSUFFICIENT_STORAGE;
using ::crow::WEBDAV_LOCKED;
using ::crow::WEBDAV_MULTI_STATUS;
using ::crow::WEBDAV_PRECONDITION_FAILED;
using ::crow::WEBDAV_REQUEST_URI_TOO_LONG;
using ::crow::WEBDAV_UNPROCESSABLE_ENTITY;
using ::crow::h_C;
using ::crow::h_CO;
using ::crow::h_CON;
using ::crow::h_connection;
using ::crow::h_connection_close;
using ::crow::h_connection_keep_alive;
using ::crow::h_content_length;
using ::crow::h_content_length_num;
using ::crow::h_content_length_ws;
using ::crow::h_general;
using ::crow::h_matching_connection;
using ::crow::h_matching_connection_close;
using ::crow::h_matching_connection_keep_alive;
using ::crow::h_matching_content_length;
using ::crow::h_matching_proxy_connection;
using ::crow::h_matching_transfer_encoding;
using ::crow::h_matching_transfer_encoding_chunked;
using ::crow::h_matching_transfer_encoding_token;
using ::crow::h_matching_transfer_encoding_token_start;
using ::crow::h_matching_upgrade;
using ::crow::h_transfer_encoding;
using ::crow::h_transfer_encoding_chunked;
using ::crow::h_upgrade;
using ::crow::s_body_identity;
using ::crow::s_body_identity_eof;
using ::crow::s_chunk_data;
using ::crow::s_chunk_data_almost_done;
using ::crow::s_chunk_data_done;
using ::crow::s_chunk_parameters;
using ::crow::s_chunk_size;
using ::crow::s_chunk_size_almost_done;
using ::crow::s_chunk_size_start;
using ::crow::s_dead;
using ::crow::s_header_almost_done;
using ::crow::s_header_field;
using ::crow::s_header_field_start;
using ::crow::s_header_value;
using ::crow::s_header_value_discard_lws;
using ::crow::s_header_value_discard_ws;
using ::crow::s_header_value_discard_ws_almost_done;
using ::crow::s_header_value_lws;
using ::crow::s_header_value_start;
using ::crow::s_headers_almost_done;
using ::crow::s_headers_done;
using ::crow::s_http_host;
using ::crow::s_http_host_dead;
using ::crow::s_http_host_port;
using ::crow::s_http_host_port_start;
using ::crow::s_http_host_start;
using ::crow::s_http_host_v6;
using ::crow::s_http_host_v6_end;
using ::crow::s_http_host_v6_start;
using ::crow::s_http_host_v6_zone;
using ::crow::s_http_host_v6_zone_start;
using ::crow::s_http_userinfo;
using ::crow::s_http_userinfo_start;
using ::crow::s_message_done;
using ::crow::s_req_http_H;
using ::crow::s_req_http_HT;
using ::crow::s_req_http_HTT;
using ::crow::s_req_http_HTTP;
using ::crow::s_req_http_I;
using ::crow::s_req_http_IC;
using ::crow::s_req_http_dot;
using ::crow::s_req_http_end;
using ::crow::s_req_http_major;
using ::crow::s_req_http_minor;
using ::crow::s_req_http_start;
using ::crow::s_req_line_almost_done;
using ::crow::s_req_method;
using ::crow::s_req_path;
using ::crow::s_req_query_string;
using ::crow::s_req_query_string_start;
using ::crow::s_req_schema;
using ::crow::s_req_schema_slash;
using ::crow::s_req_schema_slash_slash;
using ::crow::s_req_server;
using ::crow::s_req_server_start;
using ::crow::s_req_server_with_at;
using ::crow::s_req_spaces_before_url;
using ::crow::s_start_req;
// functions
using ::crow::get_header_value;
using ::crow::http_body_is_final;
using ::crow::http_errno_description;
using ::crow::http_errno_name;
using ::crow::http_parser_execute;
using ::crow::http_parser_init;
using ::crow::http_parser_set_max_header_size;
using ::crow::method_name;
using ::crow::parse_url_char;
using ::crow::qs_decode;
using ::crow::qs_dict_name2kv;
using ::crow::qs_k2v;
using ::crow::qs_parse;
using ::crow::qs_scanvalue;
using ::crow::qs_strncmp;
using ::crow::sanitize_header_value;
// variables
using ::crow::INVALID_BP_ID;
using ::crow::RULE_SPECIAL_REDIRECT_SLASH;
using ::crow::VERSION;
using ::crow::cr;
using ::crow::crlf;
using ::crow::crlfcrlf;
using ::crow::lf;
using ::crow::method_strings;
using ::crow::mime_types;
}

export namespace crow::black_magic {
// types
using ::crow::black_magic::CallHelper;
using ::crow::black_magic::Concat;
using ::crow::black_magic::GenSeq;
using ::crow::black_magic::Invoke;
using ::crow::black_magic::OutOfRange;
using ::crow::black_magic::S;
using ::crow::black_magic::all_true;
using ::crow::black_magic::arguments;
using ::crow::black_magic::bool_pack;
using ::crow::black_magic::compute_parameter_tag_from_args_list;
using ::crow::black_magic::concat;
using ::crow::black_magic::const_str;
using ::crow::black_magic::contains;
using ::crow::black_magic::empty_context;
using ::crow::black_magic::gen_seq;
using ::crow::black_magic::has_type;
using ::crow::black_magic::last_element_type;
using ::crow::black_magic::parameter_tag;
using ::crow::black_magic::pop_back;
using ::crow::black_magic::pop_back_helper;
using ::crow::black_magic::promote;
using ::crow::black_magic::promote_t;
using ::crow::black_magic::seq;
using ::crow::black_magic::single_tag_to_type;
using ::crow::black_magic::tuple_index;
// functions
using ::crow::black_magic::find_closing_tag;
using ::crow::black_magic::get_parameter_tag;
using ::crow::black_magic::is_equ_n;
using ::crow::black_magic::is_equ_p;
using ::crow::black_magic::is_float;
using ::crow::black_magic::is_int;
using ::crow::black_magic::is_path;
using ::crow::black_magic::is_str;
using ::crow::black_magic::is_uint;
using ::crow::black_magic::is_valid;
using ::crow::black_magic::requires_in_range;
using ::crow::black_magic::tuple_extract;
}

export namespace crow::json {
// types
using ::crow::json::num_type;
using ::crow::json::rvalue;
using ::crow::json::type;
using ::crow::json::wvalue;
using ::crow::json::wvalue_reader;
// functions
using ::crow::json::escape;
using ::crow::json::get_type_str;
using ::crow::json::load;
using ::crow::json::load_nocopy_internal;
using ::crow::json::operator!=;
using ::crow::json::operator==;
}

export namespace crow::json::detail {
// types
using ::crow::json::detail::r_string;
// functions
using ::crow::json::detail::operator!=;
using ::crow::json::detail::operator<;
using ::crow::json::detail::operator==;
using ::crow::json::detail::operator>;
}

export namespace crow::multipart {
// types
using ::crow::multipart::header;
using ::crow::multipart::header_view;
using ::crow::multipart::message;
using ::crow::multipart::message_view;
using ::crow::multipart::mp_map;
using ::crow::multipart::mp_view_map;
using ::crow::multipart::mph_map;
using ::crow::multipart::mph_view_map;
using ::crow::multipart::padded;
using ::crow::multipart::part;
using ::crow::multipart::part_view;
// functions
using ::crow::multipart::get_header_object;
using ::crow::multipart::get_header_value_object;
// variables
using ::crow::multipart::dd;
}

export namespace crow::mustache {
// types
using ::crow::mustache::Action;
using ::crow::mustache::ActionType;
using ::crow::mustache::context;
using ::crow::mustache::invalid_template_exception;
using ::crow::mustache::rendered_template;
using ::crow::mustache::template_t;
// functions
using ::crow::mustache::compile;
using ::crow::mustache::default_loader;
using ::crow::mustache::load;
using ::crow::mustache::load_text;
using ::crow::mustache::load_text_unsafe;
using ::crow::mustache::load_unsafe;
using ::crow::mustache::set_base;
using ::crow::mustache::set_global_base;
using ::crow::mustache::set_loader;
}

export namespace crow::mustache::detail {
// functions
using ::crow::mustache::detail::get_global_template_base_directory_ref;
using ::crow::mustache::detail::get_loader_ref;
using ::crow::mustache::detail::get_template_base_directory_ref;
}

export namespace crow::session {
// types
using ::crow::session::CachedSession;
using ::crow::session::ExpirationTracker;
using ::crow::session::multi_value;
using ::crow::session::multi_value_types;
}

export namespace crow::utility {
// types
using ::crow::utility::function_traits;
// functions
using ::crow::utility::find_first_of;
using ::crow::utility::get_element_by_type;
using ::crow::utility::lexical_cast;
}

export namespace crow::websocket {
// types
using ::crow::websocket::CloseStatusCode;
using ::crow::websocket::Connection;
using ::crow::websocket::WebSocketReadState;
using ::crow::websocket::connection;
// enumerators
using ::crow::websocket::ClosedAbnormally;
using ::crow::websocket::EndStatusCodes;
using ::crow::websocket::EndpointGoingAway;
using ::crow::websocket::ExtensionsNotNegotiated;
using ::crow::websocket::InconsistentData;
using ::crow::websocket::MessageTooBig;
using ::crow::websocket::NoStatusCodePresent;
using ::crow::websocket::NormalClosure;
using ::crow::websocket::PolicyViolated;
using ::crow::websocket::ProtocolError;
using ::crow::websocket::StartStatusCodes;
using ::crow::websocket::StartStatusCodesForLibraries;
using ::crow::websocket::StartStatusCodesForPrivateUse;
using ::crow::websocket::TLSHandshakeFailure;
using ::crow::websocket::UnacceptableData;
using ::crow::websocket::UnexpectedCondition;
}

// The two global names of <crow/common.h>: "GET"_method and the function it calls.
export using ::method_from_string;
export using ::operator""_method;

// `static` upstream and `inline` by modules/crow/patches, which the audit does not apply: listed as extra there.
export namespace crow {
using ::crow::max_header_size;
namespace utility {
using ::crow::utility::base64encode;
using ::crow::utility::base64encode_urlsafe;
using ::crow::utility::base64decode;
using ::crow::utility::normalize_path;
using ::crow::utility::sanitize_filename;
using ::crow::utility::random_alphanum;
using ::crow::utility::join_path;
using ::crow::utility::string_equals;
using ::crow::utility::trim;
using ::crow::utility::split;
}
namespace black_magic {
using ::crow::black_magic::is_parameter_tag_compatible;
using ::crow::black_magic::find_closing_tag_runtime;
using ::crow::black_magic::get_parameter_tag_runtime;
}
namespace json {
using ::crow::json::to_hex;
}
}

// Crow's log writes an endpoint with `<<`, from a template that a program instantiates: Asio's operators are named here
// so that they are not discarded from the global module fragment.
namespace mwrap_crow_reach {
using ::boost::asio::ip::operator<<;
using ::boost::asio::local::operator<<;
}  // namespace mwrap_crow_reach
