// mcpplibs.mwrap.libpq.macros — the constants of <libpq-fe.h>, <postgres_ext.h> and <libpq/libpq-fs.h>, under
// their original names in mcpplibs::mwrap::libpq::macros (a named module cannot export a macro). atooid,
// PQsetdb and PQfreeNotify are functions.
module;
#include <climits>
#include <cstdlib>
#include <libpq-fe.h>
#include <libpq-events.h>
#include <postgres_ext.h>
#include <libpq/libpq-fs.h>

namespace mwrap_libpq_capture {
inline constexpr auto value_INV_READ = (INV_READ);
inline constexpr auto value_INV_WRITE = (INV_WRITE);
inline constexpr auto value_InvalidOid = (InvalidOid);
inline constexpr auto value_LIBPQ_HAS_ASYNC_CANCEL = (LIBPQ_HAS_ASYNC_CANCEL);
inline constexpr auto value_LIBPQ_HAS_CHANGE_PASSWORD = (LIBPQ_HAS_CHANGE_PASSWORD);
inline constexpr auto value_LIBPQ_HAS_CHUNK_MODE = (LIBPQ_HAS_CHUNK_MODE);
inline constexpr auto value_LIBPQ_HAS_CLOSE_PREPARED = (LIBPQ_HAS_CLOSE_PREPARED);
inline constexpr auto value_LIBPQ_HAS_FULL_PROTOCOL_VERSION = (LIBPQ_HAS_FULL_PROTOCOL_VERSION);
inline constexpr auto value_LIBPQ_HAS_GET_THREAD_LOCK = (LIBPQ_HAS_GET_THREAD_LOCK);
inline constexpr auto value_LIBPQ_HAS_OAUTH_BEARER_TOKEN_V2 = (LIBPQ_HAS_OAUTH_BEARER_TOKEN_V2);
inline constexpr auto value_LIBPQ_HAS_PIPELINING = (LIBPQ_HAS_PIPELINING);
inline constexpr auto value_LIBPQ_HAS_PROMPT_OAUTH_DEVICE = (LIBPQ_HAS_PROMPT_OAUTH_DEVICE);
inline constexpr auto value_LIBPQ_HAS_SEND_PIPELINE_SYNC = (LIBPQ_HAS_SEND_PIPELINE_SYNC);
inline constexpr auto value_LIBPQ_HAS_SOCKET_POLL = (LIBPQ_HAS_SOCKET_POLL);
inline constexpr auto value_LIBPQ_HAS_SSL_LIBRARY_DETECTION = (LIBPQ_HAS_SSL_LIBRARY_DETECTION);
inline constexpr auto value_LIBPQ_HAS_TRACE_FLAGS = (LIBPQ_HAS_TRACE_FLAGS);
inline constexpr auto value_OID_MAX = (OID_MAX);
inline constexpr auto value_PG_COPYRES_ATTRS = (PG_COPYRES_ATTRS);
inline constexpr auto value_PG_COPYRES_EVENTS = (PG_COPYRES_EVENTS);
inline constexpr auto value_PG_COPYRES_NOTICEHOOKS = (PG_COPYRES_NOTICEHOOKS);
inline constexpr auto value_PG_COPYRES_TUPLES = (PG_COPYRES_TUPLES);
inline constexpr auto value_PG_DIAG_COLUMN_NAME = (PG_DIAG_COLUMN_NAME);
inline constexpr auto value_PG_DIAG_CONSTRAINT_NAME = (PG_DIAG_CONSTRAINT_NAME);
inline constexpr auto value_PG_DIAG_CONTEXT = (PG_DIAG_CONTEXT);
inline constexpr auto value_PG_DIAG_DATATYPE_NAME = (PG_DIAG_DATATYPE_NAME);
inline constexpr auto value_PG_DIAG_INTERNAL_POSITION = (PG_DIAG_INTERNAL_POSITION);
inline constexpr auto value_PG_DIAG_INTERNAL_QUERY = (PG_DIAG_INTERNAL_QUERY);
inline constexpr auto value_PG_DIAG_MESSAGE_DETAIL = (PG_DIAG_MESSAGE_DETAIL);
inline constexpr auto value_PG_DIAG_MESSAGE_HINT = (PG_DIAG_MESSAGE_HINT);
inline constexpr auto value_PG_DIAG_MESSAGE_PRIMARY = (PG_DIAG_MESSAGE_PRIMARY);
inline constexpr auto value_PG_DIAG_SCHEMA_NAME = (PG_DIAG_SCHEMA_NAME);
inline constexpr auto value_PG_DIAG_SEVERITY = (PG_DIAG_SEVERITY);
inline constexpr auto value_PG_DIAG_SEVERITY_NONLOCALIZED = (PG_DIAG_SEVERITY_NONLOCALIZED);
inline constexpr auto value_PG_DIAG_SOURCE_FILE = (PG_DIAG_SOURCE_FILE);
inline constexpr auto value_PG_DIAG_SOURCE_FUNCTION = (PG_DIAG_SOURCE_FUNCTION);
inline constexpr auto value_PG_DIAG_SOURCE_LINE = (PG_DIAG_SOURCE_LINE);
inline constexpr auto value_PG_DIAG_SQLSTATE = (PG_DIAG_SQLSTATE);
inline constexpr auto value_PG_DIAG_STATEMENT_POSITION = (PG_DIAG_STATEMENT_POSITION);
inline constexpr auto value_PG_DIAG_TABLE_NAME = (PG_DIAG_TABLE_NAME);
inline constexpr auto value_PQTRACE_REGRESS_MODE = (PQTRACE_REGRESS_MODE);
inline constexpr auto value_PQTRACE_SUPPRESS_TIMESTAMPS = (PQTRACE_SUPPRESS_TIMESTAMPS);
inline constexpr auto value_PQ_QUERY_PARAM_MAX_LIMIT = (PQ_QUERY_PARAM_MAX_LIMIT);
inline constexpr auto value_PQnoPasswordSupplied = (PQnoPasswordSupplied);
}  // namespace mwrap_libpq_capture

#undef INV_READ
#undef INV_WRITE
#undef InvalidOid
#undef LIBPQ_HAS_ASYNC_CANCEL
#undef LIBPQ_HAS_CHANGE_PASSWORD
#undef LIBPQ_HAS_CHUNK_MODE
#undef LIBPQ_HAS_CLOSE_PREPARED
#undef LIBPQ_HAS_FULL_PROTOCOL_VERSION
#undef LIBPQ_HAS_GET_THREAD_LOCK
#undef LIBPQ_HAS_OAUTH_BEARER_TOKEN_V2
#undef LIBPQ_HAS_PIPELINING
#undef LIBPQ_HAS_PROMPT_OAUTH_DEVICE
#undef LIBPQ_HAS_SEND_PIPELINE_SYNC
#undef LIBPQ_HAS_SOCKET_POLL
#undef LIBPQ_HAS_SSL_LIBRARY_DETECTION
#undef LIBPQ_HAS_TRACE_FLAGS
#undef OID_MAX
#undef PG_COPYRES_ATTRS
#undef PG_COPYRES_EVENTS
#undef PG_COPYRES_NOTICEHOOKS
#undef PG_COPYRES_TUPLES
#undef PG_DIAG_COLUMN_NAME
#undef PG_DIAG_CONSTRAINT_NAME
#undef PG_DIAG_CONTEXT
#undef PG_DIAG_DATATYPE_NAME
#undef PG_DIAG_INTERNAL_POSITION
#undef PG_DIAG_INTERNAL_QUERY
#undef PG_DIAG_MESSAGE_DETAIL
#undef PG_DIAG_MESSAGE_HINT
#undef PG_DIAG_MESSAGE_PRIMARY
#undef PG_DIAG_SCHEMA_NAME
#undef PG_DIAG_SEVERITY
#undef PG_DIAG_SEVERITY_NONLOCALIZED
#undef PG_DIAG_SOURCE_FILE
#undef PG_DIAG_SOURCE_FUNCTION
#undef PG_DIAG_SOURCE_LINE
#undef PG_DIAG_SQLSTATE
#undef PG_DIAG_STATEMENT_POSITION
#undef PG_DIAG_TABLE_NAME
#undef PQTRACE_REGRESS_MODE
#undef PQTRACE_SUPPRESS_TIMESTAMPS
#undef PQ_QUERY_PARAM_MAX_LIMIT
#undef PQnoPasswordSupplied

#undef PQfreeNotify
#undef PQsetdb
#undef atooid

export module mcpplibs.mwrap.libpq.macros;

export namespace mcpplibs::mwrap::libpq::macros {
inline constexpr auto INV_READ = mwrap_libpq_capture::value_INV_READ;
inline constexpr auto INV_WRITE = mwrap_libpq_capture::value_INV_WRITE;
inline constexpr auto InvalidOid = mwrap_libpq_capture::value_InvalidOid;
inline constexpr auto LIBPQ_HAS_ASYNC_CANCEL = mwrap_libpq_capture::value_LIBPQ_HAS_ASYNC_CANCEL;
inline constexpr auto LIBPQ_HAS_CHANGE_PASSWORD = mwrap_libpq_capture::value_LIBPQ_HAS_CHANGE_PASSWORD;
inline constexpr auto LIBPQ_HAS_CHUNK_MODE = mwrap_libpq_capture::value_LIBPQ_HAS_CHUNK_MODE;
inline constexpr auto LIBPQ_HAS_CLOSE_PREPARED = mwrap_libpq_capture::value_LIBPQ_HAS_CLOSE_PREPARED;
inline constexpr auto LIBPQ_HAS_FULL_PROTOCOL_VERSION = mwrap_libpq_capture::value_LIBPQ_HAS_FULL_PROTOCOL_VERSION;
inline constexpr auto LIBPQ_HAS_GET_THREAD_LOCK = mwrap_libpq_capture::value_LIBPQ_HAS_GET_THREAD_LOCK;
inline constexpr auto LIBPQ_HAS_OAUTH_BEARER_TOKEN_V2 = mwrap_libpq_capture::value_LIBPQ_HAS_OAUTH_BEARER_TOKEN_V2;
inline constexpr auto LIBPQ_HAS_PIPELINING = mwrap_libpq_capture::value_LIBPQ_HAS_PIPELINING;
inline constexpr auto LIBPQ_HAS_PROMPT_OAUTH_DEVICE = mwrap_libpq_capture::value_LIBPQ_HAS_PROMPT_OAUTH_DEVICE;
inline constexpr auto LIBPQ_HAS_SEND_PIPELINE_SYNC = mwrap_libpq_capture::value_LIBPQ_HAS_SEND_PIPELINE_SYNC;
inline constexpr auto LIBPQ_HAS_SOCKET_POLL = mwrap_libpq_capture::value_LIBPQ_HAS_SOCKET_POLL;
inline constexpr auto LIBPQ_HAS_SSL_LIBRARY_DETECTION = mwrap_libpq_capture::value_LIBPQ_HAS_SSL_LIBRARY_DETECTION;
inline constexpr auto LIBPQ_HAS_TRACE_FLAGS = mwrap_libpq_capture::value_LIBPQ_HAS_TRACE_FLAGS;
inline constexpr auto OID_MAX = mwrap_libpq_capture::value_OID_MAX;
inline constexpr auto PG_COPYRES_ATTRS = mwrap_libpq_capture::value_PG_COPYRES_ATTRS;
inline constexpr auto PG_COPYRES_EVENTS = mwrap_libpq_capture::value_PG_COPYRES_EVENTS;
inline constexpr auto PG_COPYRES_NOTICEHOOKS = mwrap_libpq_capture::value_PG_COPYRES_NOTICEHOOKS;
inline constexpr auto PG_COPYRES_TUPLES = mwrap_libpq_capture::value_PG_COPYRES_TUPLES;
inline constexpr auto PG_DIAG_COLUMN_NAME = mwrap_libpq_capture::value_PG_DIAG_COLUMN_NAME;
inline constexpr auto PG_DIAG_CONSTRAINT_NAME = mwrap_libpq_capture::value_PG_DIAG_CONSTRAINT_NAME;
inline constexpr auto PG_DIAG_CONTEXT = mwrap_libpq_capture::value_PG_DIAG_CONTEXT;
inline constexpr auto PG_DIAG_DATATYPE_NAME = mwrap_libpq_capture::value_PG_DIAG_DATATYPE_NAME;
inline constexpr auto PG_DIAG_INTERNAL_POSITION = mwrap_libpq_capture::value_PG_DIAG_INTERNAL_POSITION;
inline constexpr auto PG_DIAG_INTERNAL_QUERY = mwrap_libpq_capture::value_PG_DIAG_INTERNAL_QUERY;
inline constexpr auto PG_DIAG_MESSAGE_DETAIL = mwrap_libpq_capture::value_PG_DIAG_MESSAGE_DETAIL;
inline constexpr auto PG_DIAG_MESSAGE_HINT = mwrap_libpq_capture::value_PG_DIAG_MESSAGE_HINT;
inline constexpr auto PG_DIAG_MESSAGE_PRIMARY = mwrap_libpq_capture::value_PG_DIAG_MESSAGE_PRIMARY;
inline constexpr auto PG_DIAG_SCHEMA_NAME = mwrap_libpq_capture::value_PG_DIAG_SCHEMA_NAME;
inline constexpr auto PG_DIAG_SEVERITY = mwrap_libpq_capture::value_PG_DIAG_SEVERITY;
inline constexpr auto PG_DIAG_SEVERITY_NONLOCALIZED = mwrap_libpq_capture::value_PG_DIAG_SEVERITY_NONLOCALIZED;
inline constexpr auto PG_DIAG_SOURCE_FILE = mwrap_libpq_capture::value_PG_DIAG_SOURCE_FILE;
inline constexpr auto PG_DIAG_SOURCE_FUNCTION = mwrap_libpq_capture::value_PG_DIAG_SOURCE_FUNCTION;
inline constexpr auto PG_DIAG_SOURCE_LINE = mwrap_libpq_capture::value_PG_DIAG_SOURCE_LINE;
inline constexpr auto PG_DIAG_SQLSTATE = mwrap_libpq_capture::value_PG_DIAG_SQLSTATE;
inline constexpr auto PG_DIAG_STATEMENT_POSITION = mwrap_libpq_capture::value_PG_DIAG_STATEMENT_POSITION;
inline constexpr auto PG_DIAG_TABLE_NAME = mwrap_libpq_capture::value_PG_DIAG_TABLE_NAME;
inline constexpr auto PQTRACE_REGRESS_MODE = mwrap_libpq_capture::value_PQTRACE_REGRESS_MODE;
inline constexpr auto PQTRACE_SUPPRESS_TIMESTAMPS = mwrap_libpq_capture::value_PQTRACE_SUPPRESS_TIMESTAMPS;
inline constexpr auto PQ_QUERY_PARAM_MAX_LIMIT = mwrap_libpq_capture::value_PQ_QUERY_PARAM_MAX_LIMIT;
inline constexpr auto PQnoPasswordSupplied = mwrap_libpq_capture::value_PQnoPasswordSupplied;

inline ::Oid atooid(const char* text) { return static_cast<::Oid>(std::strtoul(text, nullptr, 10)); }
inline ::PGconn* PQsetdb(const char* host, const char* port, const char* options, const char* tty,
                         const char* dbname) {
    return ::PQsetdbLogin(host, port, options, tty, dbname, nullptr, nullptr);
}
inline void PQfreeNotify(void* notify) { ::PQfreemem(notify); }
}  // namespace mcpplibs::mwrap::libpq::macros
