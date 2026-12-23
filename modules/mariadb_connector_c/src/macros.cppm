// mcpplibs.mwrap.mariadb_connector_c.macros — the constants and expression macros of <mysql.h> and the headers
// beside it under their original names in mcpplibs::mwrap::mariadb_connector_c::macros (a named module cannot
// export a macro).
module;
#include <cstdint>
#include <cstring>
#include <mysql.h>
#include <errmsg.h>
#include <mysqld_error.h>
#include <mariadb_rpl.h>
#include <mariadb_version.h>

namespace mwrap_mariadb_connector_c_capture {
inline constexpr auto value_AUTO_INCREMENT_FLAG = (AUTO_INCREMENT_FLAG);
inline constexpr auto value_AUTO_SEC_PART_DIGITS = (AUTO_SEC_PART_DIGITS);
inline constexpr auto value_BINARY_FLAG = (BINARY_FLAG);
inline constexpr auto value_BINCMP_FLAG = (BINCMP_FLAG);
inline constexpr auto value_BLOB_FLAG = (BLOB_FLAG);
inline constexpr auto value_CC_SOURCE_REVISION = (CC_SOURCE_REVISION);
inline constexpr auto value_CER_MAX_ERROR = (CER_MAX_ERROR);
inline constexpr auto value_CER_MIN_ERROR = (CER_MIN_ERROR);
inline constexpr auto value_CHARSET_DIR = (CHARSET_DIR);
inline constexpr auto value_CLIENT_ALLOWED_FLAGS = (CLIENT_ALLOWED_FLAGS);
inline constexpr auto value_CLIENT_CAN_HANDLE_EXPIRED_PASSWORDS = (CLIENT_CAN_HANDLE_EXPIRED_PASSWORDS);
inline constexpr auto value_CLIENT_CAPABILITIES = (CLIENT_CAPABILITIES);
inline constexpr auto value_CLIENT_COMPRESS = (CLIENT_COMPRESS);
inline constexpr auto value_CLIENT_CONNECT_ATTRS = (CLIENT_CONNECT_ATTRS);
inline constexpr auto value_CLIENT_CONNECT_WITH_DB = (CLIENT_CONNECT_WITH_DB);
inline constexpr auto value_CLIENT_DEFAULT_EXTENDED_FLAGS = (CLIENT_DEFAULT_EXTENDED_FLAGS);
inline constexpr auto value_CLIENT_DEFAULT_FLAGS = (CLIENT_DEFAULT_FLAGS);
inline constexpr auto value_CLIENT_ERRMAP = (CLIENT_ERRMAP);
inline constexpr auto value_CLIENT_FOUND_ROWS = (CLIENT_FOUND_ROWS);
inline constexpr auto value_CLIENT_IGNORE_SIGPIPE = (CLIENT_IGNORE_SIGPIPE);
inline constexpr auto value_CLIENT_IGNORE_SPACE = (CLIENT_IGNORE_SPACE);
inline constexpr auto value_CLIENT_INTERACTIVE = (CLIENT_INTERACTIVE);
inline constexpr auto value_CLIENT_LOCAL_FILES = (CLIENT_LOCAL_FILES);
inline constexpr auto value_CLIENT_LONG_FLAG = (CLIENT_LONG_FLAG);
inline constexpr auto value_CLIENT_MULTI_RESULTS = (CLIENT_MULTI_RESULTS);
inline constexpr auto value_CLIENT_MULTI_STATEMENTS = (CLIENT_MULTI_STATEMENTS);
inline constexpr auto value_CLIENT_MYSQL = (CLIENT_MYSQL);
inline constexpr auto value_CLIENT_NO_SCHEMA = (CLIENT_NO_SCHEMA);
inline constexpr auto value_CLIENT_ODBC = (CLIENT_ODBC);
inline constexpr auto value_CLIENT_PLUGIN_AUTH = (CLIENT_PLUGIN_AUTH);
inline constexpr auto value_CLIENT_PLUGIN_AUTH_LENENC_CLIENT_DATA = (CLIENT_PLUGIN_AUTH_LENENC_CLIENT_DATA);
inline constexpr auto value_CLIENT_PROGRESS = (CLIENT_PROGRESS);
inline constexpr auto value_CLIENT_PROGRESS_OBSOLETE = (CLIENT_PROGRESS_OBSOLETE);
inline constexpr auto value_CLIENT_PROTOCOL_41 = (CLIENT_PROTOCOL_41);
inline constexpr auto value_CLIENT_PS_MULTI_RESULTS = (CLIENT_PS_MULTI_RESULTS);
inline constexpr auto value_CLIENT_REMEMBER_OPTIONS = (CLIENT_REMEMBER_OPTIONS);
inline constexpr auto value_CLIENT_RESERVED = (CLIENT_RESERVED);
inline constexpr auto value_CLIENT_SECURE_CONNECTION = (CLIENT_SECURE_CONNECTION);
inline constexpr auto value_CLIENT_SESSION_TRACKING = (CLIENT_SESSION_TRACKING);
inline constexpr auto value_CLIENT_SSL = (CLIENT_SSL);
inline constexpr auto value_CLIENT_SSL_VERIFY_SERVER_CERT = (CLIENT_SSL_VERIFY_SERVER_CERT);
inline constexpr auto value_CLIENT_SSL_VERIFY_SERVER_CERT_OBSOLETE = (CLIENT_SSL_VERIFY_SERVER_CERT_OBSOLETE);
inline constexpr auto value_CLIENT_SUPPORTED_FLAGS = (CLIENT_SUPPORTED_FLAGS);
inline constexpr auto value_CLIENT_TRANSACTIONS = (CLIENT_TRANSACTIONS);
inline constexpr auto value_CLIENT_ZSTD_COMPRESSION = (CLIENT_ZSTD_COMPRESSION);
inline constexpr auto value_COMPLETE_ROWS_F = (COMPLETE_ROWS_F);
inline constexpr auto value_COMP_HEADER_SIZE = (COMP_HEADER_SIZE);
inline constexpr auto value_CR_ALREADY_CONNECTED = (CR_ALREADY_CONNECTED);
inline constexpr auto value_CR_ASYNC_NOT_SUPPORTED = (CR_ASYNC_NOT_SUPPORTED);
inline constexpr auto value_CR_AUTH_PLUGIN_CANNOT_LOAD = (CR_AUTH_PLUGIN_CANNOT_LOAD);
inline constexpr auto value_CR_AUTH_PLUGIN_ERR = (CR_AUTH_PLUGIN_ERR);
inline constexpr auto value_CR_BIND_ADDR_FAILED = (CR_BIND_ADDR_FAILED);
inline constexpr auto value_CR_BINLOG_ERROR = (CR_BINLOG_ERROR);
inline constexpr auto value_CR_BINLOG_INVALID_FILE = (CR_BINLOG_INVALID_FILE);
inline constexpr auto value_CR_BINLOG_SEMI_SYNC_ERROR = (CR_BINLOG_SEMI_SYNC_ERROR);
inline constexpr auto value_CR_BULK_WITHOUT_PARAMETERS = (CR_BULK_WITHOUT_PARAMETERS);
inline constexpr auto value_CR_CANT_READ_CHARSET = (CR_CANT_READ_CHARSET);
inline constexpr auto value_CR_COMMANDS_OUT_OF_SYNC = (CR_COMMANDS_OUT_OF_SYNC);
inline constexpr auto value_CR_CONNECTION_ERROR = (CR_CONNECTION_ERROR);
inline constexpr auto value_CR_CONNSTR_PARSE_ERROR = (CR_CONNSTR_PARSE_ERROR);
inline constexpr auto value_CR_CONN_HOST_ERROR = (CR_CONN_HOST_ERROR);
inline constexpr auto value_CR_CONN_UNKNOWN_PROTOCOL = (CR_CONN_UNKNOWN_PROTOCOL);
inline constexpr auto value_CR_DUPLICATE_CONNECTION_ATTR = (CR_DUPLICATE_CONNECTION_ATTR);
inline constexpr auto value_CR_ERR_BINLOG_UNCOMPRESS = (CR_ERR_BINLOG_UNCOMPRESS);
inline constexpr auto value_CR_ERR_CHECKSUM_VERIFICATION_ERROR = (CR_ERR_CHECKSUM_VERIFICATION_ERROR);
inline constexpr auto value_CR_ERR_LOAD_PLUGIN = (CR_ERR_LOAD_PLUGIN);
inline constexpr auto value_CR_ERR_MISSING_ERROR_INFO = (CR_ERR_MISSING_ERROR_INFO);
inline constexpr auto value_CR_ERR_NET_READ = (CR_ERR_NET_READ);
inline constexpr auto value_CR_ERR_NET_UNCOMPRESS = (CR_ERR_NET_UNCOMPRESS);
inline constexpr auto value_CR_ERR_NET_WRITE = (CR_ERR_NET_WRITE);
inline constexpr auto value_CR_ERR_STMT_PARAM_CALLBACK = (CR_ERR_STMT_PARAM_CALLBACK);
inline constexpr auto value_CR_ERR_TOO_MUCH_COLUMNS = (CR_ERR_TOO_MUCH_COLUMNS);
inline constexpr auto value_CR_ERR_UNSUPPORTED_BINLOG_FORMAT = (CR_ERR_UNSUPPORTED_BINLOG_FORMAT);
inline constexpr auto value_CR_EVENT_CREATE_FAILED = (CR_EVENT_CREATE_FAILED);
inline constexpr auto value_CR_FILE_NOT_FOUND = (CR_FILE_NOT_FOUND);
inline constexpr auto value_CR_FILE_READ = (CR_FILE_READ);
inline constexpr auto value_CR_FUNCTION_NOT_SUPPORTED = (CR_FUNCTION_NOT_SUPPORTED);
inline constexpr auto value_CR_INVALID_BUFFER_USE = (CR_INVALID_BUFFER_USE);
inline constexpr auto value_CR_INVALID_CLIENT_FLAG = (CR_INVALID_CLIENT_FLAG);
inline constexpr auto value_CR_INVALID_PARAMETER = (CR_INVALID_PARAMETER);
inline constexpr auto value_CR_INVALID_PARAMETER_NO = (CR_INVALID_PARAMETER_NO);
inline constexpr auto value_CR_INVALID_STMT = (CR_INVALID_STMT);
inline constexpr auto value_CR_IPSOCK_ERROR = (CR_IPSOCK_ERROR);
inline constexpr auto value_CR_LOCALHOST_CONNECTION = (CR_LOCALHOST_CONNECTION);
inline constexpr auto value_CR_MALFORMED_PACKET = (CR_MALFORMED_PACKET);
inline constexpr auto value_CR_MARIADB_LAST_ERROR = (CR_MARIADB_LAST_ERROR);
inline constexpr auto value_CR_MAX_ERROR = (CR_MAX_ERROR);
inline constexpr auto value_CR_MIN_ERROR = (CR_MIN_ERROR);
inline constexpr auto value_CR_MYSQL_LAST_ERROR = (CR_MYSQL_LAST_ERROR);
inline constexpr auto value_CR_NAMEDPIPEOPEN_ERROR = (CR_NAMEDPIPEOPEN_ERROR);
inline constexpr auto value_CR_NAMEDPIPESETSTATE_ERROR = (CR_NAMEDPIPESETSTATE_ERROR);
inline constexpr auto value_CR_NAMEDPIPEWAIT_ERROR = (CR_NAMEDPIPEWAIT_ERROR);
inline constexpr auto value_CR_NAMEDPIPE_CONNECTION = (CR_NAMEDPIPE_CONNECTION);
inline constexpr auto value_CR_NET_PACKET_TOO_LARGE = (CR_NET_PACKET_TOO_LARGE);
inline constexpr auto value_CR_NEW_STMT_METADATA = (CR_NEW_STMT_METADATA);
inline constexpr auto value_CR_NOT_IMPLEMENTED = (CR_NOT_IMPLEMENTED);
inline constexpr auto value_CR_NO_DATA = (CR_NO_DATA);
inline constexpr auto value_CR_NO_PREPARE_STMT = (CR_NO_PREPARE_STMT);
inline constexpr auto value_CR_NO_STMT_METADATA = (CR_NO_STMT_METADATA);
inline constexpr auto value_CR_OUT_OF_MEMORY = (CR_OUT_OF_MEMORY);
inline constexpr auto value_CR_PARAMS_NOT_BOUND = (CR_PARAMS_NOT_BOUND);
inline constexpr auto value_CR_PLUGIN_NOT_ALLOWED = (CR_PLUGIN_NOT_ALLOWED);
inline constexpr auto value_CR_SECURE_AUTH = (CR_SECURE_AUTH);
inline constexpr auto value_CR_SERVER_GONE_ERROR = (CR_SERVER_GONE_ERROR);
inline constexpr auto value_CR_SERVER_HANDSHAKE_ERR = (CR_SERVER_HANDSHAKE_ERR);
inline constexpr auto value_CR_SERVER_LOST = (CR_SERVER_LOST);
inline constexpr auto value_CR_SERVER_LOST_EXTENDED = (CR_SERVER_LOST_EXTENDED);
inline constexpr auto value_CR_SHARED_MEMORY_CONNECTION = (CR_SHARED_MEMORY_CONNECTION);
inline constexpr auto value_CR_SHARED_MEMORY_CONNECT_ERROR = (CR_SHARED_MEMORY_CONNECT_ERROR);
inline constexpr auto value_CR_SOCKET_CREATE_ERROR = (CR_SOCKET_CREATE_ERROR);
inline constexpr auto value_CR_SSL_CONNECTION_ERROR = (CR_SSL_CONNECTION_ERROR);
inline constexpr auto value_CR_STMT_CLOSED = (CR_STMT_CLOSED);
inline constexpr auto value_CR_STMT_NO_RESULT = (CR_STMT_NO_RESULT);
inline constexpr auto value_CR_TCP_CONNECTION = (CR_TCP_CONNECTION);
inline constexpr auto value_CR_UNKNOWN_BINLOG_EVENT = (CR_UNKNOWN_BINLOG_EVENT);
inline constexpr auto value_CR_UNKNOWN_ERROR = (CR_UNKNOWN_ERROR);
inline constexpr auto value_CR_UNKNOWN_HOST = (CR_UNKNOWN_HOST);
inline constexpr auto value_CR_UNSUPPORTED_PARAM_TYPE = (CR_UNSUPPORTED_PARAM_TYPE);
inline constexpr auto value_CR_VERSION_ERROR = (CR_VERSION_ERROR);
inline constexpr auto value_CR_VERSION_MISMATCH = (CR_VERSION_MISMATCH);
inline constexpr auto value_CR_WRONG_HOST_INFO = (CR_WRONG_HOST_INFO);
inline constexpr auto value_ENUM_FLAG = (ENUM_FLAG);
inline constexpr auto value_ER_ABORTING_CONNECTION = (ER_ABORTING_CONNECTION);
inline constexpr auto value_ER_ACCESS_DENIED_CHANGE_USER_ERROR = (ER_ACCESS_DENIED_CHANGE_USER_ERROR);
inline constexpr auto value_ER_ACCESS_DENIED_ERROR = (ER_ACCESS_DENIED_ERROR);
inline constexpr auto value_ER_ACCESS_DENIED_NO_PASSWORD_ERROR = (ER_ACCESS_DENIED_NO_PASSWORD_ERROR);
inline constexpr auto value_ER_ACCOUNT_HAS_BEEN_LOCKED = (ER_ACCOUNT_HAS_BEEN_LOCKED);
inline constexpr auto value_ER_ADD_PARTITION_NO_NEW_PARTITION = (ER_ADD_PARTITION_NO_NEW_PARTITION);
inline constexpr auto value_ER_ADD_PARTITION_SUBPART_ERROR = (ER_ADD_PARTITION_SUBPART_ERROR);
inline constexpr auto value_ER_ADMIN_WRONG_MRG_TABLE = (ER_ADMIN_WRONG_MRG_TABLE);
inline constexpr auto value_ER_AGGREGATE_ORDER_FOR_UNION = (ER_AGGREGATE_ORDER_FOR_UNION);
inline constexpr auto value_ER_AGGREGATE_ORDER_NON_AGG_QUERY = (ER_AGGREGATE_ORDER_NON_AGG_QUERY);
inline constexpr auto value_ER_ALTER_FILEGROUP_FAILED = (ER_ALTER_FILEGROUP_FAILED);
inline constexpr auto value_ER_ALTER_INFO = (ER_ALTER_INFO);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED = (ER_ALTER_OPERATION_NOT_SUPPORTED);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_AUTOINC = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_AUTOINC);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_CHANGE_FTS = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_CHANGE_FTS);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COLUMN_TYPE = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COLUMN_TYPE);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COPY = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COPY);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_CHECK = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_CHECK);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_RENAME = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_RENAME);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FTS = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FTS);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_GIS = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_GIS);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_HIDDEN_FTS = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_HIDDEN_FTS);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_IGNORE = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_IGNORE);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOPK = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOPK);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOT_NULL = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOT_NULL);
inline constexpr auto value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_PARTITION = (ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_PARTITION);
inline constexpr auto value_ER_ALTER_OPERATION_TABLE_OPTIONS_NEED_REBUILD = (ER_ALTER_OPERATION_TABLE_OPTIONS_NEED_REBUILD);
inline constexpr auto value_ER_AMBIGUOUS_FIELD_TERM = (ER_AMBIGUOUS_FIELD_TERM);
inline constexpr auto value_ER_ARGUMENT_NOT_CONSTANT = (ER_ARGUMENT_NOT_CONSTANT);
inline constexpr auto value_ER_ARGUMENT_OUT_OF_RANGE = (ER_ARGUMENT_OUT_OF_RANGE);
inline constexpr auto value_ER_AUTOINC_READ_FAILED = (ER_AUTOINC_READ_FAILED);
inline constexpr auto value_ER_AUTO_CONVERT = (ER_AUTO_CONVERT);
inline constexpr auto value_ER_AUTO_INCREMENT_CONFLICT = (ER_AUTO_INCREMENT_CONFLICT);
inline constexpr auto value_ER_AUTO_POSITION_REQUIRES_GTID_MODE_ON = (ER_AUTO_POSITION_REQUIRES_GTID_MODE_ON);
inline constexpr auto value_ER_BACKUP_LOCK_IS_ACTIVE = (ER_BACKUP_LOCK_IS_ACTIVE);
inline constexpr auto value_ER_BACKUP_NOT_RUNNING = (ER_BACKUP_NOT_RUNNING);
inline constexpr auto value_ER_BACKUP_STAGE_FAILED = (ER_BACKUP_STAGE_FAILED);
inline constexpr auto value_ER_BACKUP_UNKNOWN_STAGE = (ER_BACKUP_UNKNOWN_STAGE);
inline constexpr auto value_ER_BACKUP_WRONG_STAGE = (ER_BACKUP_WRONG_STAGE);
inline constexpr auto value_ER_BAD_BASE64_DATA = (ER_BAD_BASE64_DATA);
inline constexpr auto value_ER_BAD_COMBINATION_OF_WINDOW_FRAME_BOUND_SPECS = (ER_BAD_COMBINATION_OF_WINDOW_FRAME_BOUND_SPECS);
inline constexpr auto value_ER_BAD_DATA = (ER_BAD_DATA);
inline constexpr auto value_ER_BAD_DB_ERROR = (ER_BAD_DB_ERROR);
inline constexpr auto value_ER_BAD_FIELD_ERROR = (ER_BAD_FIELD_ERROR);
inline constexpr auto value_ER_BAD_FT_COLUMN = (ER_BAD_FT_COLUMN);
inline constexpr auto value_ER_BAD_HOST_ERROR = (ER_BAD_HOST_ERROR);
inline constexpr auto value_ER_BAD_LOG_STATEMENT = (ER_BAD_LOG_STATEMENT);
inline constexpr auto value_ER_BAD_NULL_ERROR = (ER_BAD_NULL_ERROR);
inline constexpr auto value_ER_BAD_OPTION_VALUE = (ER_BAD_OPTION_VALUE);
inline constexpr auto value_ER_BAD_SLAVE = (ER_BAD_SLAVE);
inline constexpr auto value_ER_BAD_SLAVE_AUTO_POSITION = (ER_BAD_SLAVE_AUTO_POSITION);
inline constexpr auto value_ER_BAD_SLAVE_UNTIL_COND = (ER_BAD_SLAVE_UNTIL_COND);
inline constexpr auto value_ER_BAD_TABLE_ERROR = (ER_BAD_TABLE_ERROR);
inline constexpr auto value_ER_BASE64_DECODE_ERROR = (ER_BASE64_DECODE_ERROR);
inline constexpr auto value_ER_BINLOG_CACHE_SIZE_GREATER_THAN_MAX = (ER_BINLOG_CACHE_SIZE_GREATER_THAN_MAX);
inline constexpr auto value_ER_BINLOG_CANT_DELETE_GTID_DOMAIN = (ER_BINLOG_CANT_DELETE_GTID_DOMAIN);
inline constexpr auto value_ER_BINLOG_CREATE_ROUTINE_NEED_SUPER = (ER_BINLOG_CREATE_ROUTINE_NEED_SUPER);
inline constexpr auto value_ER_BINLOG_LOGGING_IMPOSSIBLE = (ER_BINLOG_LOGGING_IMPOSSIBLE);
inline constexpr auto value_ER_BINLOG_LOGICAL_CORRUPTION = (ER_BINLOG_LOGICAL_CORRUPTION);
inline constexpr auto value_ER_BINLOG_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE = (ER_BINLOG_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE);
inline constexpr auto value_ER_BINLOG_MUST_BE_EMPTY = (ER_BINLOG_MUST_BE_EMPTY);
inline constexpr auto value_ER_BINLOG_NON_SUPPORTED_BULK = (ER_BINLOG_NON_SUPPORTED_BULK);
inline constexpr auto value_ER_BINLOG_PURGE_EMFILE = (ER_BINLOG_PURGE_EMFILE);
inline constexpr auto value_ER_BINLOG_PURGE_FATAL_ERR = (ER_BINLOG_PURGE_FATAL_ERR);
inline constexpr auto value_ER_BINLOG_PURGE_PROHIBITED = (ER_BINLOG_PURGE_PROHIBITED);
inline constexpr auto value_ER_BINLOG_READ_EVENT_CHECKSUM_FAILURE = (ER_BINLOG_READ_EVENT_CHECKSUM_FAILURE);
inline constexpr auto value_ER_BINLOG_ROW_ENGINE_AND_STMT_ENGINE = (ER_BINLOG_ROW_ENGINE_AND_STMT_ENGINE);
inline constexpr auto value_ER_BINLOG_ROW_INJECTION_AND_STMT_ENGINE = (ER_BINLOG_ROW_INJECTION_AND_STMT_ENGINE);
inline constexpr auto value_ER_BINLOG_ROW_INJECTION_AND_STMT_MODE = (ER_BINLOG_ROW_INJECTION_AND_STMT_MODE);
inline constexpr auto value_ER_BINLOG_ROW_LOGGING_FAILED = (ER_BINLOG_ROW_LOGGING_FAILED);
inline constexpr auto value_ER_BINLOG_ROW_MODE_AND_STMT_ENGINE = (ER_BINLOG_ROW_MODE_AND_STMT_ENGINE);
inline constexpr auto value_ER_BINLOG_ROW_RBR_TO_SBR = (ER_BINLOG_ROW_RBR_TO_SBR);
inline constexpr auto value_ER_BINLOG_ROW_WRONG_TABLE_DEF = (ER_BINLOG_ROW_WRONG_TABLE_DEF);
inline constexpr auto value_ER_BINLOG_STMT_CACHE_SIZE_GREATER_THAN_MAX = (ER_BINLOG_STMT_CACHE_SIZE_GREATER_THAN_MAX);
inline constexpr auto value_ER_BINLOG_STMT_MODE_AND_NO_REPL_TABLES = (ER_BINLOG_STMT_MODE_AND_NO_REPL_TABLES);
inline constexpr auto value_ER_BINLOG_STMT_MODE_AND_ROW_ENGINE = (ER_BINLOG_STMT_MODE_AND_ROW_ENGINE);
inline constexpr auto value_ER_BINLOG_UNCOMPRESS_ERROR = (ER_BINLOG_UNCOMPRESS_ERROR);
inline constexpr auto value_ER_BINLOG_UNSAFE_AND_STMT_ENGINE = (ER_BINLOG_UNSAFE_AND_STMT_ENGINE);
inline constexpr auto value_ER_BINLOG_UNSAFE_AUTOINC_COLUMNS = (ER_BINLOG_UNSAFE_AUTOINC_COLUMNS);
inline constexpr auto value_ER_BINLOG_UNSAFE_AUTOINC_NOT_FIRST = (ER_BINLOG_UNSAFE_AUTOINC_NOT_FIRST);
inline constexpr auto value_ER_BINLOG_UNSAFE_CREATE_IGNORE_SELECT = (ER_BINLOG_UNSAFE_CREATE_IGNORE_SELECT);
inline constexpr auto value_ER_BINLOG_UNSAFE_CREATE_REPLACE_SELECT = (ER_BINLOG_UNSAFE_CREATE_REPLACE_SELECT);
inline constexpr auto value_ER_BINLOG_UNSAFE_CREATE_SELECT_AUTOINC = (ER_BINLOG_UNSAFE_CREATE_SELECT_AUTOINC);
inline constexpr auto value_ER_BINLOG_UNSAFE_FULLTEXT_PLUGIN = (ER_BINLOG_UNSAFE_FULLTEXT_PLUGIN);
inline constexpr auto value_ER_BINLOG_UNSAFE_INSERT_DELAYED = (ER_BINLOG_UNSAFE_INSERT_DELAYED);
inline constexpr auto value_ER_BINLOG_UNSAFE_INSERT_IGNORE_SELECT = (ER_BINLOG_UNSAFE_INSERT_IGNORE_SELECT);
inline constexpr auto value_ER_BINLOG_UNSAFE_INSERT_SELECT_UPDATE = (ER_BINLOG_UNSAFE_INSERT_SELECT_UPDATE);
inline constexpr auto value_ER_BINLOG_UNSAFE_INSERT_TWO_KEYS = (ER_BINLOG_UNSAFE_INSERT_TWO_KEYS);
inline constexpr auto value_ER_BINLOG_UNSAFE_LIMIT = (ER_BINLOG_UNSAFE_LIMIT);
inline constexpr auto value_ER_BINLOG_UNSAFE_MIXED_STATEMENT = (ER_BINLOG_UNSAFE_MIXED_STATEMENT);
inline constexpr auto value_ER_BINLOG_UNSAFE_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE = (ER_BINLOG_UNSAFE_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE);
inline constexpr auto value_ER_BINLOG_UNSAFE_NONTRANS_AFTER_TRANS = (ER_BINLOG_UNSAFE_NONTRANS_AFTER_TRANS);
inline constexpr auto value_ER_BINLOG_UNSAFE_REPLACE_SELECT = (ER_BINLOG_UNSAFE_REPLACE_SELECT);
inline constexpr auto value_ER_BINLOG_UNSAFE_ROUTINE = (ER_BINLOG_UNSAFE_ROUTINE);
inline constexpr auto value_ER_BINLOG_UNSAFE_SKIP_LOCKED = (ER_BINLOG_UNSAFE_SKIP_LOCKED);
inline constexpr auto value_ER_BINLOG_UNSAFE_STATEMENT = (ER_BINLOG_UNSAFE_STATEMENT);
inline constexpr auto value_ER_BINLOG_UNSAFE_SYSTEM_FUNCTION = (ER_BINLOG_UNSAFE_SYSTEM_FUNCTION);
inline constexpr auto value_ER_BINLOG_UNSAFE_SYSTEM_TABLE = (ER_BINLOG_UNSAFE_SYSTEM_TABLE);
inline constexpr auto value_ER_BINLOG_UNSAFE_SYSTEM_VARIABLE = (ER_BINLOG_UNSAFE_SYSTEM_VARIABLE);
inline constexpr auto value_ER_BINLOG_UNSAFE_UDF = (ER_BINLOG_UNSAFE_UDF);
inline constexpr auto value_ER_BINLOG_UNSAFE_UPDATE_IGNORE = (ER_BINLOG_UNSAFE_UPDATE_IGNORE);
inline constexpr auto value_ER_BINLOG_UNSAFE_WRITE_AUTOINC_SELECT = (ER_BINLOG_UNSAFE_WRITE_AUTOINC_SELECT);
inline constexpr auto value_ER_BLOBS_AND_NO_TERMINATED = (ER_BLOBS_AND_NO_TERMINATED);
inline constexpr auto value_ER_BLOB_FIELD_IN_PART_FUNC_ERROR = (ER_BLOB_FIELD_IN_PART_FUNC_ERROR);
inline constexpr auto value_ER_BLOB_KEY_WITHOUT_LENGTH = (ER_BLOB_KEY_WITHOUT_LENGTH);
inline constexpr auto value_ER_BLOB_USED_AS_KEY = (ER_BLOB_USED_AS_KEY);
inline constexpr auto value_ER_BOOST_GEOMETRY_CENTROID_EXCEPTION = (ER_BOOST_GEOMETRY_CENTROID_EXCEPTION);
inline constexpr auto value_ER_BOOST_GEOMETRY_EMPTY_INPUT_EXCEPTION = (ER_BOOST_GEOMETRY_EMPTY_INPUT_EXCEPTION);
inline constexpr auto value_ER_BOOST_GEOMETRY_OVERLAY_INVALID_INPUT_EXCEPTION = (ER_BOOST_GEOMETRY_OVERLAY_INVALID_INPUT_EXCEPTION);
inline constexpr auto value_ER_BOOST_GEOMETRY_SELF_INTERSECTION_POINT_EXCEPTION = (ER_BOOST_GEOMETRY_SELF_INTERSECTION_POINT_EXCEPTION);
inline constexpr auto value_ER_BOOST_GEOMETRY_TURN_INFO_EXCEPTION = (ER_BOOST_GEOMETRY_TURN_INFO_EXCEPTION);
inline constexpr auto value_ER_BOOST_GEOMETRY_UNKNOWN_EXCEPTION = (ER_BOOST_GEOMETRY_UNKNOWN_EXCEPTION);
inline constexpr auto value_ER_CALCULATING_DEFAULT_VALUE = (ER_CALCULATING_DEFAULT_VALUE);
inline constexpr auto value_ER_CANNOT_ADD_FOREIGN = (ER_CANNOT_ADD_FOREIGN);
inline constexpr auto value_ER_CANNOT_CONVERT_CHARACTER = (ER_CANNOT_CONVERT_CHARACTER);
inline constexpr auto value_ER_CANNOT_DISCARD_TEMPORARY_TABLE = (ER_CANNOT_DISCARD_TEMPORARY_TABLE);
inline constexpr auto value_ER_CANNOT_GRANT_ROLE = (ER_CANNOT_GRANT_ROLE);
inline constexpr auto value_ER_CANNOT_LOAD_FROM_TABLE_V2 = (ER_CANNOT_LOAD_FROM_TABLE_V2);
inline constexpr auto value_ER_CANNOT_LOAD_SLAVE_GTID_STATE = (ER_CANNOT_LOAD_SLAVE_GTID_STATE);
inline constexpr auto value_ER_CANNOT_REVOKE_ROLE = (ER_CANNOT_REVOKE_ROLE);
inline constexpr auto value_ER_CANNOT_UPDATE_GTID_STATE = (ER_CANNOT_UPDATE_GTID_STATE);
inline constexpr auto value_ER_CANNOT_USER = (ER_CANNOT_USER);
inline constexpr auto value_ER_CANT_ACTIVATE_LOG = (ER_CANT_ACTIVATE_LOG);
inline constexpr auto value_ER_CANT_AGGREGATE_2COLLATIONS = (ER_CANT_AGGREGATE_2COLLATIONS);
inline constexpr auto value_ER_CANT_AGGREGATE_3COLLATIONS = (ER_CANT_AGGREGATE_3COLLATIONS);
inline constexpr auto value_ER_CANT_AGGREGATE_NCOLLATIONS = (ER_CANT_AGGREGATE_NCOLLATIONS);
inline constexpr auto value_ER_CANT_CHANGE_GTID_NEXT_IN_TRANSACTION_WHEN_GTID_NEXT_LIST_IS_NULL = (ER_CANT_CHANGE_GTID_NEXT_IN_TRANSACTION_WHEN_GTID_NEXT_LIST_IS_NULL);
inline constexpr auto value_ER_CANT_CHANGE_TX_CHARACTERISTICS = (ER_CANT_CHANGE_TX_CHARACTERISTICS);
inline constexpr auto value_ER_CANT_CREATE_DB = (ER_CANT_CREATE_DB);
inline constexpr auto value_ER_CANT_CREATE_FEDERATED_TABLE = (ER_CANT_CREATE_FEDERATED_TABLE);
inline constexpr auto value_ER_CANT_CREATE_FILE = (ER_CANT_CREATE_FILE);
inline constexpr auto value_ER_CANT_CREATE_GEOMETRY_OBJECT = (ER_CANT_CREATE_GEOMETRY_OBJECT);
inline constexpr auto value_ER_CANT_CREATE_HANDLER_FILE = (ER_CANT_CREATE_HANDLER_FILE);
inline constexpr auto value_ER_CANT_CREATE_SROUTINE = (ER_CANT_CREATE_SROUTINE);
inline constexpr auto value_ER_CANT_CREATE_TABLE = (ER_CANT_CREATE_TABLE);
inline constexpr auto value_ER_CANT_CREATE_THREAD = (ER_CANT_CREATE_THREAD);
inline constexpr auto value_ER_CANT_CREATE_USER_WITH_GRANT = (ER_CANT_CREATE_USER_WITH_GRANT);
inline constexpr auto value_ER_CANT_DELETE_FILE = (ER_CANT_DELETE_FILE);
inline constexpr auto value_ER_CANT_DO_IMPLICIT_COMMIT_IN_TRX_WHEN_GTID_NEXT_IS_SET = (ER_CANT_DO_IMPLICIT_COMMIT_IN_TRX_WHEN_GTID_NEXT_IS_SET);
inline constexpr auto value_ER_CANT_DO_THIS_DURING_AN_TRANSACTION = (ER_CANT_DO_THIS_DURING_AN_TRANSACTION);
inline constexpr auto value_ER_CANT_DROP_FIELD_OR_KEY = (ER_CANT_DROP_FIELD_OR_KEY);
inline constexpr auto value_ER_CANT_EXECUTE_IN_READ_ONLY_TRANSACTION = (ER_CANT_EXECUTE_IN_READ_ONLY_TRANSACTION);
inline constexpr auto value_ER_CANT_FIND_DL_ENTRY = (ER_CANT_FIND_DL_ENTRY);
inline constexpr auto value_ER_CANT_FIND_SYSTEM_REC = (ER_CANT_FIND_SYSTEM_REC);
inline constexpr auto value_ER_CANT_FIND_UDF = (ER_CANT_FIND_UDF);
inline constexpr auto value_ER_CANT_GET_STAT = (ER_CANT_GET_STAT);
inline constexpr auto value_ER_CANT_GET_WD = (ER_CANT_GET_WD);
inline constexpr auto value_ER_CANT_INITIALIZE_UDF = (ER_CANT_INITIALIZE_UDF);
inline constexpr auto value_ER_CANT_LOCK = (ER_CANT_LOCK);
inline constexpr auto value_ER_CANT_LOCK_LOG_TABLE = (ER_CANT_LOCK_LOG_TABLE);
inline constexpr auto value_ER_CANT_OPEN_FILE = (ER_CANT_OPEN_FILE);
inline constexpr auto value_ER_CANT_OPEN_LIBRARY = (ER_CANT_OPEN_LIBRARY);
inline constexpr auto value_ER_CANT_READ_DIR = (ER_CANT_READ_DIR);
inline constexpr auto value_ER_CANT_REMOVE_ALL_FIELDS = (ER_CANT_REMOVE_ALL_FIELDS);
inline constexpr auto value_ER_CANT_RENAME_LOG_TABLE = (ER_CANT_RENAME_LOG_TABLE);
inline constexpr auto value_ER_CANT_REOPEN_TABLE = (ER_CANT_REOPEN_TABLE);
inline constexpr auto value_ER_CANT_SET_GTID_NEXT_LIST_TO_NON_NULL_WHEN_GTID_MODE_IS_OFF = (ER_CANT_SET_GTID_NEXT_LIST_TO_NON_NULL_WHEN_GTID_MODE_IS_OFF);
inline constexpr auto value_ER_CANT_SET_GTID_NEXT_TO_ANONYMOUS_WHEN_GTID_MODE_IS_ON = (ER_CANT_SET_GTID_NEXT_TO_ANONYMOUS_WHEN_GTID_MODE_IS_ON);
inline constexpr auto value_ER_CANT_SET_GTID_NEXT_TO_GTID_WHEN_GTID_MODE_IS_OFF = (ER_CANT_SET_GTID_NEXT_TO_GTID_WHEN_GTID_MODE_IS_OFF);
inline constexpr auto value_ER_CANT_SET_GTID_NEXT_WHEN_OWNING_GTID = (ER_CANT_SET_GTID_NEXT_WHEN_OWNING_GTID);
inline constexpr auto value_ER_CANT_SET_GTID_PURGED_WHEN_GTID_EXECUTED_IS_NOT_EMPTY = (ER_CANT_SET_GTID_PURGED_WHEN_GTID_EXECUTED_IS_NOT_EMPTY);
inline constexpr auto value_ER_CANT_SET_GTID_PURGED_WHEN_GTID_MODE_IS_OFF = (ER_CANT_SET_GTID_PURGED_WHEN_GTID_MODE_IS_OFF);
inline constexpr auto value_ER_CANT_SET_GTID_PURGED_WHEN_OWNED_GTIDS_IS_NOT_EMPTY = (ER_CANT_SET_GTID_PURGED_WHEN_OWNED_GTIDS_IS_NOT_EMPTY);
inline constexpr auto value_ER_CANT_SET_WD = (ER_CANT_SET_WD);
inline constexpr auto value_ER_CANT_START_STOP_SLAVE = (ER_CANT_START_STOP_SLAVE);
inline constexpr auto value_ER_CANT_UPDATE_TABLE_IN_CREATE_TABLE_SELECT = (ER_CANT_UPDATE_TABLE_IN_CREATE_TABLE_SELECT);
inline constexpr auto value_ER_CANT_UPDATE_USED_TABLE_IN_SF_OR_TRG = (ER_CANT_UPDATE_USED_TABLE_IN_SF_OR_TRG);
inline constexpr auto value_ER_CANT_UPDATE_WITH_READLOCK = (ER_CANT_UPDATE_WITH_READLOCK);
inline constexpr auto value_ER_CANT_USE_OPTION_HERE = (ER_CANT_USE_OPTION_HERE);
inline constexpr auto value_ER_CANT_WRITE_LOCK_LOG_TABLE = (ER_CANT_WRITE_LOCK_LOG_TABLE);
inline constexpr auto value_ER_CF_DIFFERENT = (ER_CF_DIFFERENT);
inline constexpr auto value_ER_CHANGE_MASTER_PASSWORD_LENGTH = (ER_CHANGE_MASTER_PASSWORD_LENGTH);
inline constexpr auto value_ER_CHANGE_RPL_INFO_REPOSITORY_FAILURE = (ER_CHANGE_RPL_INFO_REPOSITORY_FAILURE);
inline constexpr auto value_ER_CHANGE_SLAVE_PARALLEL_THREADS_ACTIVE = (ER_CHANGE_SLAVE_PARALLEL_THREADS_ACTIVE);
inline constexpr auto value_ER_CHECKREAD = (ER_CHECKREAD);
inline constexpr auto value_ER_CHECK_NOT_IMPLEMENTED = (ER_CHECK_NOT_IMPLEMENTED);
inline constexpr auto value_ER_CHECK_NO_SUCH_TABLE = (ER_CHECK_NO_SUCH_TABLE);
inline constexpr auto value_ER_COALESCE_ONLY_ON_HASH_PARTITION = (ER_COALESCE_ONLY_ON_HASH_PARTITION);
inline constexpr auto value_ER_COALESCE_PARTITION_NO_PARTITION = (ER_COALESCE_PARTITION_NO_PARTITION);
inline constexpr auto value_ER_COLLATION_CHARSET_MISMATCH = (ER_COLLATION_CHARSET_MISMATCH);
inline constexpr auto value_ER_COLUMNACCESS_DENIED_ERROR = (ER_COLUMNACCESS_DENIED_ERROR);
inline constexpr auto value_ER_COL_COUNT_DOESNT_MATCH_CORRUPTED_V2 = (ER_COL_COUNT_DOESNT_MATCH_CORRUPTED_V2);
inline constexpr auto value_ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE = (ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE);
inline constexpr auto value_ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE_V2 = (ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE_V2);
inline constexpr auto value_ER_COMMIT_NOT_ALLOWED_IN_SF_OR_TRG = (ER_COMMIT_NOT_ALLOWED_IN_SF_OR_TRG);
inline constexpr auto value_ER_COMPRESSED_COLUMN_USED_AS_KEY = (ER_COMPRESSED_COLUMN_USED_AS_KEY);
inline constexpr auto value_ER_COND_ITEM_TOO_LONG = (ER_COND_ITEM_TOO_LONG);
inline constexpr auto value_ER_CONFLICTING_DECLARATIONS = (ER_CONFLICTING_DECLARATIONS);
inline constexpr auto value_ER_CONFLICTING_FOR_SYSTEM_TIME = (ER_CONFLICTING_FOR_SYSTEM_TIME);
inline constexpr auto value_ER_CONFLICT_FN_PARSE_ERROR = (ER_CONFLICT_FN_PARSE_ERROR);
inline constexpr auto value_ER_CONNECTION_ALREADY_EXISTS = (ER_CONNECTION_ALREADY_EXISTS);
inline constexpr auto value_ER_CONNECTION_KILLED = (ER_CONNECTION_KILLED);
inline constexpr auto value_ER_CONNECT_TO_FOREIGN_DATA_SOURCE = (ER_CONNECT_TO_FOREIGN_DATA_SOURCE);
inline constexpr auto value_ER_CONNECT_TO_MASTER = (ER_CONNECT_TO_MASTER);
inline constexpr auto value_ER_CONSECUTIVE_REORG_PARTITIONS = (ER_CONSECUTIVE_REORG_PARTITIONS);
inline constexpr auto value_ER_CONSTRAINT_FAILED = (ER_CONSTRAINT_FAILED);
inline constexpr auto value_ER_CON_COUNT_ERROR = (ER_CON_COUNT_ERROR);
inline constexpr auto value_ER_CORRUPT_HELP_DB = (ER_CORRUPT_HELP_DB);
inline constexpr auto value_ER_CRASHED_ON_REPAIR = (ER_CRASHED_ON_REPAIR);
inline constexpr auto value_ER_CRASHED_ON_USAGE = (ER_CRASHED_ON_USAGE);
inline constexpr auto value_ER_CREATE_DB_WITH_READ_LOCK = (ER_CREATE_DB_WITH_READ_LOCK);
inline constexpr auto value_ER_CREATE_FILEGROUP_FAILED = (ER_CREATE_FILEGROUP_FAILED);
inline constexpr auto value_ER_CUT_VALUE_GROUP_CONCAT = (ER_CUT_VALUE_GROUP_CONCAT);
inline constexpr auto value_ER_CYCLIC_REFERENCE = (ER_CYCLIC_REFERENCE);
inline constexpr auto value_ER_DATABASE_NAME = (ER_DATABASE_NAME);
inline constexpr auto value_ER_DATA_OUT_OF_RANGE = (ER_DATA_OUT_OF_RANGE);
inline constexpr auto value_ER_DATA_OVERFLOW = (ER_DATA_OVERFLOW);
inline constexpr auto value_ER_DATA_TOO_LONG = (ER_DATA_TOO_LONG);
inline constexpr auto value_ER_DATA_TRUNCATED = (ER_DATA_TRUNCATED);
inline constexpr auto value_ER_DATA_WAS_COMMITED_UNDER_ROLLBACK = (ER_DATA_WAS_COMMITED_UNDER_ROLLBACK);
inline constexpr auto value_ER_DATETIME_FUNCTION_OVERFLOW = (ER_DATETIME_FUNCTION_OVERFLOW);
inline constexpr auto value_ER_DA_INVALID_CONDITION_NUMBER = (ER_DA_INVALID_CONDITION_NUMBER);
inline constexpr auto value_ER_DBACCESS_DENIED_ERROR = (ER_DBACCESS_DENIED_ERROR);
inline constexpr auto value_ER_DB_CREATE_EXISTS = (ER_DB_CREATE_EXISTS);
inline constexpr auto value_ER_DB_DROP_DELETE = (ER_DB_DROP_DELETE);
inline constexpr auto value_ER_DB_DROP_EXISTS = (ER_DB_DROP_EXISTS);
inline constexpr auto value_ER_DB_DROP_RMDIR = (ER_DB_DROP_RMDIR);
inline constexpr auto value_ER_DDL_LOG_ERROR = (ER_DDL_LOG_ERROR);
inline constexpr auto value_ER_DEBUG_SYNC_HIT_LIMIT = (ER_DEBUG_SYNC_HIT_LIMIT);
inline constexpr auto value_ER_DEBUG_SYNC_TIMEOUT = (ER_DEBUG_SYNC_TIMEOUT);
inline constexpr auto value_ER_DELAYED_CANT_CHANGE_LOCK = (ER_DELAYED_CANT_CHANGE_LOCK);
inline constexpr auto value_ER_DELAYED_INSERT_TABLE_LOCKED = (ER_DELAYED_INSERT_TABLE_LOCKED);
inline constexpr auto value_ER_DELAYED_NOT_SUPPORTED = (ER_DELAYED_NOT_SUPPORTED);
inline constexpr auto value_ER_DERIVED_MUST_HAVE_ALIAS = (ER_DERIVED_MUST_HAVE_ALIAS);
inline constexpr auto value_ER_DIFF_GROUPS_PROC = (ER_DIFF_GROUPS_PROC);
inline constexpr auto value_ER_DISK_FULL = (ER_DISK_FULL);
inline constexpr auto value_ER_DIVISION_BY_ZERO = (ER_DIVISION_BY_ZERO);
inline constexpr auto value_ER_DONT_SUPPORT_SLAVE_PRESERVE_COMMIT_ORDER = (ER_DONT_SUPPORT_SLAVE_PRESERVE_COMMIT_ORDER);
inline constexpr auto value_ER_DROP_DB_WITH_READ_LOCK = (ER_DROP_DB_WITH_READ_LOCK);
inline constexpr auto value_ER_DROP_FILEGROUP_FAILED = (ER_DROP_FILEGROUP_FAILED);
inline constexpr auto value_ER_DROP_INDEX_FK = (ER_DROP_INDEX_FK);
inline constexpr auto value_ER_DROP_LAST_PARTITION = (ER_DROP_LAST_PARTITION);
inline constexpr auto value_ER_DROP_USER = (ER_DROP_USER);
inline constexpr auto value_ER_DROP_VERSIONING_SYSTEM_TIME_PARTITION = (ER_DROP_VERSIONING_SYSTEM_TIME_PARTITION);
inline constexpr auto value_ER_DUPLICATED_VALUE_IN_TYPE = (ER_DUPLICATED_VALUE_IN_TYPE);
inline constexpr auto value_ER_DUPLICATE_GTID_DOMAIN = (ER_DUPLICATE_GTID_DOMAIN);
inline constexpr auto value_ER_DUP_ARGUMENT = (ER_DUP_ARGUMENT);
inline constexpr auto value_ER_DUP_CONSTRAINT_NAME = (ER_DUP_CONSTRAINT_NAME);
inline constexpr auto value_ER_DUP_ENTRY = (ER_DUP_ENTRY);
inline constexpr auto value_ER_DUP_ENTRY_AUTOINCREMENT_CASE = (ER_DUP_ENTRY_AUTOINCREMENT_CASE);
inline constexpr auto value_ER_DUP_ENTRY_WITH_KEY_NAME = (ER_DUP_ENTRY_WITH_KEY_NAME);
inline constexpr auto value_ER_DUP_FIELDNAME = (ER_DUP_FIELDNAME);
inline constexpr auto value_ER_DUP_INDEX = (ER_DUP_INDEX);
inline constexpr auto value_ER_DUP_KEY = (ER_DUP_KEY);
inline constexpr auto value_ER_DUP_KEYNAME = (ER_DUP_KEYNAME);
inline constexpr auto value_ER_DUP_LIST_ENTRY = (ER_DUP_LIST_ENTRY);
inline constexpr auto value_ER_DUP_QUERY_NAME = (ER_DUP_QUERY_NAME);
inline constexpr auto value_ER_DUP_SIGNAL_SET = (ER_DUP_SIGNAL_SET);
inline constexpr auto value_ER_DUP_UNIQUE = (ER_DUP_UNIQUE);
inline constexpr auto value_ER_DUP_UNKNOWN_IN_INDEX = (ER_DUP_UNKNOWN_IN_INDEX);
inline constexpr auto value_ER_DUP_WINDOW_NAME = (ER_DUP_WINDOW_NAME);
inline constexpr auto value_ER_DYN_COL_DATA = (ER_DYN_COL_DATA);
inline constexpr auto value_ER_DYN_COL_IMPLEMENTATION_LIMIT = (ER_DYN_COL_IMPLEMENTATION_LIMIT);
inline constexpr auto value_ER_DYN_COL_WRONG_CHARSET = (ER_DYN_COL_WRONG_CHARSET);
inline constexpr auto value_ER_DYN_COL_WRONG_FORMAT = (ER_DYN_COL_WRONG_FORMAT);
inline constexpr auto value_ER_EMPTY_QUERY = (ER_EMPTY_QUERY);
inline constexpr auto value_ER_EMPTY_ROW_IN_TVC = (ER_EMPTY_ROW_IN_TVC);
inline constexpr auto value_ER_END_IDENTIFIER_DOES_NOT_MATCH = (ER_END_IDENTIFIER_DOES_NOT_MATCH);
inline constexpr auto value_ER_ENGINE_OUT_OF_MEMORY = (ER_ENGINE_OUT_OF_MEMORY);
inline constexpr auto value_ER_ERROR_DURING_CHECKPOINT = (ER_ERROR_DURING_CHECKPOINT);
inline constexpr auto value_ER_ERROR_DURING_COMMIT = (ER_ERROR_DURING_COMMIT);
inline constexpr auto value_ER_ERROR_DURING_FLUSH_LOGS = (ER_ERROR_DURING_FLUSH_LOGS);
inline constexpr auto value_ER_ERROR_DURING_ROLLBACK = (ER_ERROR_DURING_ROLLBACK);
inline constexpr auto value_ER_ERROR_EVALUATING_EXPRESSION = (ER_ERROR_EVALUATING_EXPRESSION);
inline constexpr auto value_ER_ERROR_FIRST = (ER_ERROR_FIRST);
inline constexpr auto value_ER_ERROR_FIRST_SECTION_2 = (ER_ERROR_FIRST_SECTION_2);
inline constexpr auto value_ER_ERROR_FIRST_SECTION_3 = (ER_ERROR_FIRST_SECTION_3);
inline constexpr auto value_ER_ERROR_FIRST_SECTION_4 = (ER_ERROR_FIRST_SECTION_4);
inline constexpr auto value_ER_ERROR_FIRST_SECTION_5 = (ER_ERROR_FIRST_SECTION_5);
inline constexpr auto value_ER_ERROR_IN_TRIGGER_BODY = (ER_ERROR_IN_TRIGGER_BODY);
inline constexpr auto value_ER_ERROR_IN_UNKNOWN_TRIGGER_BODY = (ER_ERROR_IN_UNKNOWN_TRIGGER_BODY);
inline constexpr auto value_ER_ERROR_LAST = (ER_ERROR_LAST);
inline constexpr auto value_ER_ERROR_LAST_SECTION_1 = (ER_ERROR_LAST_SECTION_1);
inline constexpr auto value_ER_ERROR_LAST_SECTION_2 = (ER_ERROR_LAST_SECTION_2);
inline constexpr auto value_ER_ERROR_LAST_SECTION_3 = (ER_ERROR_LAST_SECTION_3);
inline constexpr auto value_ER_ERROR_LAST_SECTION_4 = (ER_ERROR_LAST_SECTION_4);
inline constexpr auto value_ER_ERROR_ON_CLOSE = (ER_ERROR_ON_CLOSE);
inline constexpr auto value_ER_ERROR_ON_MASTER = (ER_ERROR_ON_MASTER);
inline constexpr auto value_ER_ERROR_ON_READ = (ER_ERROR_ON_READ);
inline constexpr auto value_ER_ERROR_ON_RENAME = (ER_ERROR_ON_RENAME);
inline constexpr auto value_ER_ERROR_ON_WRITE = (ER_ERROR_ON_WRITE);
inline constexpr auto value_ER_ERROR_WHEN_EXECUTING_COMMAND = (ER_ERROR_WHEN_EXECUTING_COMMAND);
inline constexpr auto value_ER_EVENTS_DB_ERROR = (ER_EVENTS_DB_ERROR);
inline constexpr auto value_ER_EVENT_ALREADY_EXISTS = (ER_EVENT_ALREADY_EXISTS);
inline constexpr auto value_ER_EVENT_CANNOT_ALTER_IN_THE_PAST = (ER_EVENT_CANNOT_ALTER_IN_THE_PAST);
inline constexpr auto value_ER_EVENT_CANNOT_CREATE_IN_THE_PAST = (ER_EVENT_CANNOT_CREATE_IN_THE_PAST);
inline constexpr auto value_ER_EVENT_CANNOT_DELETE = (ER_EVENT_CANNOT_DELETE);
inline constexpr auto value_ER_EVENT_CANT_ALTER = (ER_EVENT_CANT_ALTER);
inline constexpr auto value_ER_EVENT_COMPILE_ERROR = (ER_EVENT_COMPILE_ERROR);
inline constexpr auto value_ER_EVENT_DATA_TOO_LONG = (ER_EVENT_DATA_TOO_LONG);
inline constexpr auto value_ER_EVENT_DOES_NOT_EXIST = (ER_EVENT_DOES_NOT_EXIST);
inline constexpr auto value_ER_EVENT_DROP_FAILED = (ER_EVENT_DROP_FAILED);
inline constexpr auto value_ER_EVENT_ENDS_BEFORE_STARTS = (ER_EVENT_ENDS_BEFORE_STARTS);
inline constexpr auto value_ER_EVENT_EXEC_TIME_IN_THE_PAST = (ER_EVENT_EXEC_TIME_IN_THE_PAST);
inline constexpr auto value_ER_EVENT_INTERVAL_NOT_POSITIVE_OR_TOO_BIG = (ER_EVENT_INTERVAL_NOT_POSITIVE_OR_TOO_BIG);
inline constexpr auto value_ER_EVENT_INVALID_CREATION_CTX = (ER_EVENT_INVALID_CREATION_CTX);
inline constexpr auto value_ER_EVENT_MODIFY_QUEUE_ERROR = (ER_EVENT_MODIFY_QUEUE_ERROR);
inline constexpr auto value_ER_EVENT_NEITHER_M_EXPR_NOR_M_AT = (ER_EVENT_NEITHER_M_EXPR_NOR_M_AT);
inline constexpr auto value_ER_EVENT_OPEN_TABLE_FAILED = (ER_EVENT_OPEN_TABLE_FAILED);
inline constexpr auto value_ER_EVENT_RECURSION_FORBIDDEN = (ER_EVENT_RECURSION_FORBIDDEN);
inline constexpr auto value_ER_EVENT_SAME_NAME = (ER_EVENT_SAME_NAME);
inline constexpr auto value_ER_EVENT_SET_VAR_ERROR = (ER_EVENT_SET_VAR_ERROR);
inline constexpr auto value_ER_EVENT_STORE_FAILED = (ER_EVENT_STORE_FAILED);
inline constexpr auto value_ER_EXCEPTIONS_WRITE_ERROR = (ER_EXCEPTIONS_WRITE_ERROR);
inline constexpr auto value_ER_EXEC_STMT_WITH_OPEN_CURSOR = (ER_EXEC_STMT_WITH_OPEN_CURSOR);
inline constexpr auto value_ER_EXPLAIN_NOT_SUPPORTED = (ER_EXPLAIN_NOT_SUPPORTED);
inline constexpr auto value_ER_EXPRESSION_IS_TOO_BIG = (ER_EXPRESSION_IS_TOO_BIG);
inline constexpr auto value_ER_EXPRESSION_REFERS_TO_UNINIT_FIELD = (ER_EXPRESSION_REFERS_TO_UNINIT_FIELD);
inline constexpr auto value_ER_FAILED_GTID_STATE_INIT = (ER_FAILED_GTID_STATE_INIT);
inline constexpr auto value_ER_FAILED_READ_FROM_PAR_FILE = (ER_FAILED_READ_FROM_PAR_FILE);
inline constexpr auto value_ER_FAILED_ROUTINE_BREAK_BINLOG = (ER_FAILED_ROUTINE_BREAK_BINLOG);
inline constexpr auto value_ER_FEATURE_DISABLED = (ER_FEATURE_DISABLED);
inline constexpr auto value_ER_FEATURE_NOT_SUPPORTED_WITH_PARTITIONING = (ER_FEATURE_NOT_SUPPORTED_WITH_PARTITIONING);
inline constexpr auto value_ER_FIELD_NOT_FOUND_PART_ERROR = (ER_FIELD_NOT_FOUND_PART_ERROR);
inline constexpr auto value_ER_FIELD_REFERENCE_IN_TVC = (ER_FIELD_REFERENCE_IN_TVC);
inline constexpr auto value_ER_FIELD_SPECIFIED_TWICE = (ER_FIELD_SPECIFIED_TWICE);
inline constexpr auto value_ER_FIELD_TYPE_NOT_ALLOWED_AS_PARTITION_FIELD = (ER_FIELD_TYPE_NOT_ALLOWED_AS_PARTITION_FIELD);
inline constexpr auto value_ER_FILEGROUP_OPTION_ONLY_ONCE = (ER_FILEGROUP_OPTION_ONLY_ONCE);
inline constexpr auto value_ER_FILE_CORRUPT = (ER_FILE_CORRUPT);
inline constexpr auto value_ER_FILE_EXISTS_ERROR = (ER_FILE_EXISTS_ERROR);
inline constexpr auto value_ER_FILE_NOT_FOUND = (ER_FILE_NOT_FOUND);
inline constexpr auto value_ER_FILE_USED = (ER_FILE_USED);
inline constexpr auto value_ER_FILSORT_ABORT = (ER_FILSORT_ABORT);
inline constexpr auto value_ER_FK_CANNOT_DELETE_PARENT = (ER_FK_CANNOT_DELETE_PARENT);
inline constexpr auto value_ER_FK_CANNOT_OPEN_PARENT = (ER_FK_CANNOT_OPEN_PARENT);
inline constexpr auto value_ER_FK_COLUMN_CANNOT_CHANGE = (ER_FK_COLUMN_CANNOT_CHANGE);
inline constexpr auto value_ER_FK_COLUMN_CANNOT_CHANGE_CHILD = (ER_FK_COLUMN_CANNOT_CHANGE_CHILD);
inline constexpr auto value_ER_FK_COLUMN_CANNOT_DROP = (ER_FK_COLUMN_CANNOT_DROP);
inline constexpr auto value_ER_FK_COLUMN_CANNOT_DROP_CHILD = (ER_FK_COLUMN_CANNOT_DROP_CHILD);
inline constexpr auto value_ER_FK_COLUMN_NOT_NULL = (ER_FK_COLUMN_NOT_NULL);
inline constexpr auto value_ER_FK_DEPTH_EXCEEDED = (ER_FK_DEPTH_EXCEEDED);
inline constexpr auto value_ER_FK_FAIL_ADD_SYSTEM = (ER_FK_FAIL_ADD_SYSTEM);
inline constexpr auto value_ER_FK_INCORRECT_OPTION = (ER_FK_INCORRECT_OPTION);
inline constexpr auto value_ER_FK_NO_INDEX_CHILD = (ER_FK_NO_INDEX_CHILD);
inline constexpr auto value_ER_FK_NO_INDEX_PARENT = (ER_FK_NO_INDEX_PARENT);
inline constexpr auto value_ER_FLASHBACK_NOT_SUPPORTED = (ER_FLASHBACK_NOT_SUPPORTED);
inline constexpr auto value_ER_FLUSH_MASTER_BINLOG_CLOSED = (ER_FLUSH_MASTER_BINLOG_CLOSED);
inline constexpr auto value_ER_FORBID_SCHEMA_CHANGE = (ER_FORBID_SCHEMA_CHANGE);
inline constexpr auto value_ER_FORCING_CLOSE = (ER_FORCING_CLOSE);
inline constexpr auto value_ER_FOREIGN_DATA_SOURCE_DOESNT_EXIST = (ER_FOREIGN_DATA_SOURCE_DOESNT_EXIST);
inline constexpr auto value_ER_FOREIGN_DATA_STRING_INVALID = (ER_FOREIGN_DATA_STRING_INVALID);
inline constexpr auto value_ER_FOREIGN_DATA_STRING_INVALID_CANT_CREATE = (ER_FOREIGN_DATA_STRING_INVALID_CANT_CREATE);
inline constexpr auto value_ER_FOREIGN_DUPLICATE_KEY_WITHOUT_CHILD_INFO = (ER_FOREIGN_DUPLICATE_KEY_WITHOUT_CHILD_INFO);
inline constexpr auto value_ER_FOREIGN_DUPLICATE_KEY_WITH_CHILD_INFO = (ER_FOREIGN_DUPLICATE_KEY_WITH_CHILD_INFO);
inline constexpr auto value_ER_FOREIGN_SERVER_DOESNT_EXIST = (ER_FOREIGN_SERVER_DOESNT_EXIST);
inline constexpr auto value_ER_FOREIGN_SERVER_EXISTS = (ER_FOREIGN_SERVER_EXISTS);
inline constexpr auto value_ER_FORM_NOT_FOUND = (ER_FORM_NOT_FOUND);
inline constexpr auto value_ER_FOUND_GTID_EVENT_WHEN_GTID_MODE_IS_OFF = (ER_FOUND_GTID_EVENT_WHEN_GTID_MODE_IS_OFF);
inline constexpr auto value_ER_FPARSER_BAD_HEADER = (ER_FPARSER_BAD_HEADER);
inline constexpr auto value_ER_FPARSER_EOF_IN_COMMENT = (ER_FPARSER_EOF_IN_COMMENT);
inline constexpr auto value_ER_FPARSER_EOF_IN_UNKNOWN_PARAMETER = (ER_FPARSER_EOF_IN_UNKNOWN_PARAMETER);
inline constexpr auto value_ER_FPARSER_ERROR_IN_PARAMETER = (ER_FPARSER_ERROR_IN_PARAMETER);
inline constexpr auto value_ER_FPARSER_TOO_BIG_FILE = (ER_FPARSER_TOO_BIG_FILE);
inline constexpr auto value_ER_FRAME_EXCLUSION_NOT_SUPPORTED = (ER_FRAME_EXCLUSION_NOT_SUPPORTED);
inline constexpr auto value_ER_FRM_UNKNOWN_TYPE = (ER_FRM_UNKNOWN_TYPE);
inline constexpr auto value_ER_FSEEK_FAIL = (ER_FSEEK_FAIL);
inline constexpr auto value_ER_FT_MATCHING_KEY_NOT_FOUND = (ER_FT_MATCHING_KEY_NOT_FOUND);
inline constexpr auto value_ER_FULLTEXT_NOT_SUPPORTED_WITH_PARTITIONING = (ER_FULLTEXT_NOT_SUPPORTED_WITH_PARTITIONING);
inline constexpr auto value_ER_FUNCTION_NOT_DEFINED = (ER_FUNCTION_NOT_DEFINED);
inline constexpr auto value_ER_FUNC_INEXISTENT_NAME_COLLISION = (ER_FUNC_INEXISTENT_NAME_COLLISION);
inline constexpr auto value_ER_GALERA_REPLICATION_NOT_SUPPORTED = (ER_GALERA_REPLICATION_NOT_SUPPORTED);
inline constexpr auto value_ER_GENERATED_COLUMN_FUNCTION_IS_NOT_ALLOWED = (ER_GENERATED_COLUMN_FUNCTION_IS_NOT_ALLOWED);
inline constexpr auto value_ER_GEOJSON_EMPTY_COORDINATES = (ER_GEOJSON_EMPTY_COORDINATES);
inline constexpr auto value_ER_GEOJSON_INCORRECT = (ER_GEOJSON_INCORRECT);
inline constexpr auto value_ER_GEOJSON_NOT_CLOSED = (ER_GEOJSON_NOT_CLOSED);
inline constexpr auto value_ER_GEOJSON_TOO_FEW_POINTS = (ER_GEOJSON_TOO_FEW_POINTS);
inline constexpr auto value_ER_GET_ERRMSG = (ER_GET_ERRMSG);
inline constexpr auto value_ER_GET_ERRNO = (ER_GET_ERRNO);
inline constexpr auto value_ER_GET_STACKED_DA_WITHOUT_ACTIVE_HANDLER = (ER_GET_STACKED_DA_WITHOUT_ACTIVE_HANDLER);
inline constexpr auto value_ER_GET_TEMPORARY_ERRMSG = (ER_GET_TEMPORARY_ERRMSG);
inline constexpr auto value_ER_GIS_DATA_WRONG_ENDIANESS = (ER_GIS_DATA_WRONG_ENDIANESS);
inline constexpr auto value_ER_GIS_DIFFERENT_SRIDS = (ER_GIS_DIFFERENT_SRIDS);
inline constexpr auto value_ER_GIS_INVALID_DATA = (ER_GIS_INVALID_DATA);
inline constexpr auto value_ER_GIS_UNKNOWN_ERROR = (ER_GIS_UNKNOWN_ERROR);
inline constexpr auto value_ER_GIS_UNKNOWN_EXCEPTION = (ER_GIS_UNKNOWN_EXCEPTION);
inline constexpr auto value_ER_GIS_UNSUPPORTED_ARGUMENT = (ER_GIS_UNSUPPORTED_ARGUMENT);
inline constexpr auto value_ER_GLOBAL_VARIABLE = (ER_GLOBAL_VARIABLE);
inline constexpr auto value_ER_GNO_EXHAUSTED = (ER_GNO_EXHAUSTED);
inline constexpr auto value_ER_GOT_SIGNAL = (ER_GOT_SIGNAL);
inline constexpr auto value_ER_GRANT_PLUGIN_USER_EXISTS = (ER_GRANT_PLUGIN_USER_EXISTS);
inline constexpr auto value_ER_GRANT_WRONG_HOST_OR_USER = (ER_GRANT_WRONG_HOST_OR_USER);
inline constexpr auto value_ER_GTID_EXECUTED_WAS_CHANGED = (ER_GTID_EXECUTED_WAS_CHANGED);
inline constexpr auto value_ER_GTID_MODE_2_OR_3_REQUIRES_ENFORCE_GTID_CONSISTENCY_ON = (ER_GTID_MODE_2_OR_3_REQUIRES_ENFORCE_GTID_CONSISTENCY_ON);
inline constexpr auto value_ER_GTID_MODE_CAN_ONLY_CHANGE_ONE_STEP_AT_A_TIME = (ER_GTID_MODE_CAN_ONLY_CHANGE_ONE_STEP_AT_A_TIME);
inline constexpr auto value_ER_GTID_MODE_REQUIRES_BINLOG = (ER_GTID_MODE_REQUIRES_BINLOG);
inline constexpr auto value_ER_GTID_NEXT_CANT_BE_AUTOMATIC_IF_GTID_NEXT_LIST_IS_NON_NULL = (ER_GTID_NEXT_CANT_BE_AUTOMATIC_IF_GTID_NEXT_LIST_IS_NON_NULL);
inline constexpr auto value_ER_GTID_NEXT_IS_NOT_IN_GTID_NEXT_LIST = (ER_GTID_NEXT_IS_NOT_IN_GTID_NEXT_LIST);
inline constexpr auto value_ER_GTID_NEXT_TYPE_UNDEFINED_GROUP = (ER_GTID_NEXT_TYPE_UNDEFINED_GROUP);
inline constexpr auto value_ER_GTID_OPEN_TABLE_FAILED = (ER_GTID_OPEN_TABLE_FAILED);
inline constexpr auto value_ER_GTID_POSITION_NOT_FOUND_IN_BINLOG = (ER_GTID_POSITION_NOT_FOUND_IN_BINLOG);
inline constexpr auto value_ER_GTID_POSITION_NOT_FOUND_IN_BINLOG2 = (ER_GTID_POSITION_NOT_FOUND_IN_BINLOG2);
inline constexpr auto value_ER_GTID_PURGED_WAS_CHANGED = (ER_GTID_PURGED_WAS_CHANGED);
inline constexpr auto value_ER_GTID_START_FROM_BINLOG_HOLE = (ER_GTID_START_FROM_BINLOG_HOLE);
inline constexpr auto value_ER_GTID_STRICT_OUT_OF_ORDER = (ER_GTID_STRICT_OUT_OF_ORDER);
inline constexpr auto value_ER_GTID_UNSAFE_CREATE_DROP_TEMPORARY_TABLE_IN_TRANSACTION = (ER_GTID_UNSAFE_CREATE_DROP_TEMPORARY_TABLE_IN_TRANSACTION);
inline constexpr auto value_ER_GTID_UNSAFE_CREATE_SELECT = (ER_GTID_UNSAFE_CREATE_SELECT);
inline constexpr auto value_ER_GTID_UNSAFE_NON_TRANSACTIONAL_TABLE = (ER_GTID_UNSAFE_NON_TRANSACTIONAL_TABLE);
inline constexpr auto value_ER_HANDSHAKE_ERROR = (ER_HANDSHAKE_ERROR);
inline constexpr auto value_ER_HASHCHK = (ER_HASHCHK);
inline constexpr auto value_ER_HOSTNAME = (ER_HOSTNAME);
inline constexpr auto value_ER_HOST_IS_BLOCKED = (ER_HOST_IS_BLOCKED);
inline constexpr auto value_ER_HOST_NOT_PRIVILEGED = (ER_HOST_NOT_PRIVILEGED);
inline constexpr auto value_ER_IDENT_CAUSES_TOO_LONG_PATH = (ER_IDENT_CAUSES_TOO_LONG_PATH);
inline constexpr auto value_ER_ILLEGAL_GRANT_FOR_TABLE = (ER_ILLEGAL_GRANT_FOR_TABLE);
inline constexpr auto value_ER_ILLEGAL_HA = (ER_ILLEGAL_HA);
inline constexpr auto value_ER_ILLEGAL_HA_CREATE_OPTION = (ER_ILLEGAL_HA_CREATE_OPTION);
inline constexpr auto value_ER_ILLEGAL_PARAMETER_DATA_TYPES2_FOR_OPERATION = (ER_ILLEGAL_PARAMETER_DATA_TYPES2_FOR_OPERATION);
inline constexpr auto value_ER_ILLEGAL_PARAMETER_DATA_TYPE_FOR_OPERATION = (ER_ILLEGAL_PARAMETER_DATA_TYPE_FOR_OPERATION);
inline constexpr auto value_ER_ILLEGAL_REFERENCE = (ER_ILLEGAL_REFERENCE);
inline constexpr auto value_ER_ILLEGAL_SUBQUERY_OPTIMIZER_SWITCHES = (ER_ILLEGAL_SUBQUERY_OPTIMIZER_SWITCHES);
inline constexpr auto value_ER_ILLEGAL_VALUE_FOR_TYPE = (ER_ILLEGAL_VALUE_FOR_TYPE);
inline constexpr auto value_ER_INCONSISTENT_ERROR = (ER_INCONSISTENT_ERROR);
inline constexpr auto value_ER_INCONSISTENT_PARTITION_INFO_ERROR = (ER_INCONSISTENT_PARTITION_INFO_ERROR);
inline constexpr auto value_ER_INCONSISTENT_SLAVE_TEMP_TABLE = (ER_INCONSISTENT_SLAVE_TEMP_TABLE);
inline constexpr auto value_ER_INCONSISTENT_TYPE_OF_FUNCTIONS_ERROR = (ER_INCONSISTENT_TYPE_OF_FUNCTIONS_ERROR);
inline constexpr auto value_ER_INCORRECT_GLOBAL_LOCAL_VAR = (ER_INCORRECT_GLOBAL_LOCAL_VAR);
inline constexpr auto value_ER_INCORRECT_GTID_STATE = (ER_INCORRECT_GTID_STATE);
inline constexpr auto value_ER_INDEX_COLUMN_TOO_LONG = (ER_INDEX_COLUMN_TOO_LONG);
inline constexpr auto value_ER_INDEX_CORRUPT = (ER_INDEX_CORRUPT);
inline constexpr auto value_ER_INDEX_FILE_FULL = (ER_INDEX_FILE_FULL);
inline constexpr auto value_ER_INDEX_REBUILD = (ER_INDEX_REBUILD);
inline constexpr auto value_ER_INNODB_FT_AUX_NOT_HEX_ID = (ER_INNODB_FT_AUX_NOT_HEX_ID);
inline constexpr auto value_ER_INNODB_FT_LIMIT = (ER_INNODB_FT_LIMIT);
inline constexpr auto value_ER_INNODB_FT_WRONG_DOCID_COLUMN = (ER_INNODB_FT_WRONG_DOCID_COLUMN);
inline constexpr auto value_ER_INNODB_FT_WRONG_DOCID_INDEX = (ER_INNODB_FT_WRONG_DOCID_INDEX);
inline constexpr auto value_ER_INNODB_IMPORT_ERROR = (ER_INNODB_IMPORT_ERROR);
inline constexpr auto value_ER_INNODB_INDEX_CORRUPT = (ER_INNODB_INDEX_CORRUPT);
inline constexpr auto value_ER_INNODB_NO_FT_TEMP_TABLE = (ER_INNODB_NO_FT_TEMP_TABLE);
inline constexpr auto value_ER_INNODB_NO_FT_USES_PARSER = (ER_INNODB_NO_FT_USES_PARSER);
inline constexpr auto value_ER_INNODB_ONLINE_LOG_TOO_BIG = (ER_INNODB_ONLINE_LOG_TOO_BIG);
inline constexpr auto value_ER_INNODB_READ_ONLY = (ER_INNODB_READ_ONLY);
inline constexpr auto value_ER_INNODB_UNDO_LOG_FULL = (ER_INNODB_UNDO_LOG_FULL);
inline constexpr auto value_ER_INSECURE_CHANGE_MASTER = (ER_INSECURE_CHANGE_MASTER);
inline constexpr auto value_ER_INSECURE_PLAIN_TEXT = (ER_INSECURE_PLAIN_TEXT);
inline constexpr auto value_ER_INSERT_INFO = (ER_INSERT_INFO);
inline constexpr auto value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_DIRECT = (ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_DIRECT);
inline constexpr auto value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_FORMAT = (ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_FORMAT);
inline constexpr auto value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO = (ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO);
inline constexpr auto value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SKIP_REPLICATION = (ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SKIP_REPLICATION);
inline constexpr auto value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SQL_LOG_BIN = (ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SQL_LOG_BIN);
inline constexpr auto value_ER_INTERNAL_ERROR = (ER_INTERNAL_ERROR);
inline constexpr auto value_ER_INVALID_AGGREGATE_FUNCTION = (ER_INVALID_AGGREGATE_FUNCTION);
inline constexpr auto value_ER_INVALID_ARGUMENT_FOR_LOGARITHM = (ER_INVALID_ARGUMENT_FOR_LOGARITHM);
inline constexpr auto value_ER_INVALID_CHARACTER_STRING = (ER_INVALID_CHARACTER_STRING);
inline constexpr auto value_ER_INVALID_CURRENT_USER = (ER_INVALID_CURRENT_USER);
inline constexpr auto value_ER_INVALID_DEFAULT = (ER_INVALID_DEFAULT);
inline constexpr auto value_ER_INVALID_DEFAULT_PARAM = (ER_INVALID_DEFAULT_PARAM);
inline constexpr auto value_ER_INVALID_DEFAULT_VALUE_FOR_FIELD = (ER_INVALID_DEFAULT_VALUE_FOR_FIELD);
inline constexpr auto value_ER_INVALID_FIELD_SIZE = (ER_INVALID_FIELD_SIZE);
inline constexpr auto value_ER_INVALID_GROUP_FUNC_USE = (ER_INVALID_GROUP_FUNC_USE);
inline constexpr auto value_ER_INVALID_NTILE_ARGUMENT = (ER_INVALID_NTILE_ARGUMENT);
inline constexpr auto value_ER_INVALID_ON_UPDATE = (ER_INVALID_ON_UPDATE);
inline constexpr auto value_ER_INVALID_ROLE = (ER_INVALID_ROLE);
inline constexpr auto value_ER_INVALID_USE_OF_NULL = (ER_INVALID_USE_OF_NULL);
inline constexpr auto value_ER_INVALID_VALUE_TO_LIMIT = (ER_INVALID_VALUE_TO_LIMIT);
inline constexpr auto value_ER_INVALID_YEAR_COLUMN_LENGTH = (ER_INVALID_YEAR_COLUMN_LENGTH);
inline constexpr auto value_ER_INVISIBLE_NOT_NULL_WITHOUT_DEFAULT = (ER_INVISIBLE_NOT_NULL_WITHOUT_DEFAULT);
inline constexpr auto value_ER_IO_ERR_LOG_INDEX_READ = (ER_IO_ERR_LOG_INDEX_READ);
inline constexpr auto value_ER_IO_READ_ERROR = (ER_IO_READ_ERROR);
inline constexpr auto value_ER_IO_WRITE_ERROR = (ER_IO_WRITE_ERROR);
inline constexpr auto value_ER_IPSOCK_ERROR = (ER_IPSOCK_ERROR);
inline constexpr auto value_ER_ISOLATION_LEVEL_WITH_CONSISTENT_SNAPSHOT = (ER_ISOLATION_LEVEL_WITH_CONSISTENT_SNAPSHOT);
inline constexpr auto value_ER_ISOLATION_MODE_NOT_SUPPORTED = (ER_ISOLATION_MODE_NOT_SUPPORTED);
inline constexpr auto value_ER_IT_IS_A_VIEW = (ER_IT_IS_A_VIEW);
inline constexpr auto value_ER_JSON_BAD_CHR = (ER_JSON_BAD_CHR);
inline constexpr auto value_ER_JSON_DEPTH = (ER_JSON_DEPTH);
inline constexpr auto value_ER_JSON_EOS = (ER_JSON_EOS);
inline constexpr auto value_ER_JSON_ESCAPING = (ER_JSON_ESCAPING);
inline constexpr auto value_ER_JSON_HISTOGRAM_PARSE_FAILED = (ER_JSON_HISTOGRAM_PARSE_FAILED);
inline constexpr auto value_ER_JSON_NOT_JSON_CHR = (ER_JSON_NOT_JSON_CHR);
inline constexpr auto value_ER_JSON_ONE_OR_ALL = (ER_JSON_ONE_OR_ALL);
inline constexpr auto value_ER_JSON_PATH_ARRAY = (ER_JSON_PATH_ARRAY);
inline constexpr auto value_ER_JSON_PATH_DEPTH = (ER_JSON_PATH_DEPTH);
inline constexpr auto value_ER_JSON_PATH_EMPTY = (ER_JSON_PATH_EMPTY);
inline constexpr auto value_ER_JSON_PATH_EOS = (ER_JSON_PATH_EOS);
inline constexpr auto value_ER_JSON_PATH_NO_WILDCARD = (ER_JSON_PATH_NO_WILDCARD);
inline constexpr auto value_ER_JSON_PATH_SYNTAX = (ER_JSON_PATH_SYNTAX);
inline constexpr auto value_ER_JSON_SYNTAX = (ER_JSON_SYNTAX);
inline constexpr auto value_ER_JSON_TABLE_ALIAS_REQUIRED = (ER_JSON_TABLE_ALIAS_REQUIRED);
inline constexpr auto value_ER_JSON_TABLE_ERROR_ON_FIELD = (ER_JSON_TABLE_ERROR_ON_FIELD);
inline constexpr auto value_ER_JSON_TABLE_MULTIPLE_MATCHES = (ER_JSON_TABLE_MULTIPLE_MATCHES);
inline constexpr auto value_ER_JSON_TABLE_SCALAR_EXPECTED = (ER_JSON_TABLE_SCALAR_EXPECTED);
inline constexpr auto value_ER_KEYS_OUT_OF_ORDER = (ER_KEYS_OUT_OF_ORDER);
inline constexpr auto value_ER_KEY_BASED_ON_GENERATED_VIRTUAL_COLUMN = (ER_KEY_BASED_ON_GENERATED_VIRTUAL_COLUMN);
inline constexpr auto value_ER_KEY_CANT_HAVE_WITHOUT_OVERLAPS = (ER_KEY_CANT_HAVE_WITHOUT_OVERLAPS);
inline constexpr auto value_ER_KEY_COLUMN_DOES_NOT_EXIST = (ER_KEY_COLUMN_DOES_NOT_EXIST);
inline constexpr auto value_ER_KEY_CONTAINS_PERIOD_FIELDS = (ER_KEY_CONTAINS_PERIOD_FIELDS);
inline constexpr auto value_ER_KEY_CREATE_DURING_ALTER = (ER_KEY_CREATE_DURING_ALTER);
inline constexpr auto value_ER_KEY_DOESNT_SUPPORT = (ER_KEY_DOESNT_SUPPORT);
inline constexpr auto value_ER_KEY_DOES_NOT_EXISTS = (ER_KEY_DOES_NOT_EXISTS);
inline constexpr auto value_ER_KEY_NOT_FOUND = (ER_KEY_NOT_FOUND);
inline constexpr auto value_ER_KEY_PART_0 = (ER_KEY_PART_0);
inline constexpr auto value_ER_KEY_REF_DO_NOT_MATCH_TABLE_REF = (ER_KEY_REF_DO_NOT_MATCH_TABLE_REF);
inline constexpr auto value_ER_KILL_DENIED_ERROR = (ER_KILL_DENIED_ERROR);
inline constexpr auto value_ER_KILL_QUERY_DENIED_ERROR = (ER_KILL_QUERY_DENIED_ERROR);
inline constexpr auto value_ER_LAST_MYSQL_ERROR_MESSAGE = (ER_LAST_MYSQL_ERROR_MESSAGE);
inline constexpr auto value_ER_LIMITED_PART_RANGE = (ER_LIMITED_PART_RANGE);
inline constexpr auto value_ER_LIST_OF_FIELDS_ONLY_IN_HASH_ERROR = (ER_LIST_OF_FIELDS_ONLY_IN_HASH_ERROR);
inline constexpr auto value_ER_LOAD_DATA_INVALID_COLUMN = (ER_LOAD_DATA_INVALID_COLUMN);
inline constexpr auto value_ER_LOAD_FROM_FIXED_SIZE_ROWS_TO_VAR = (ER_LOAD_FROM_FIXED_SIZE_ROWS_TO_VAR);
inline constexpr auto value_ER_LOAD_INFILE_CAPABILITY_DISABLED = (ER_LOAD_INFILE_CAPABILITY_DISABLED);
inline constexpr auto value_ER_LOAD_INFO = (ER_LOAD_INFO);
inline constexpr auto value_ER_LOCAL_VARIABLE = (ER_LOCAL_VARIABLE);
inline constexpr auto value_ER_LOCK_ABORTED = (ER_LOCK_ABORTED);
inline constexpr auto value_ER_LOCK_DEADLOCK = (ER_LOCK_DEADLOCK);
inline constexpr auto value_ER_LOCK_OR_ACTIVE_TRANSACTION = (ER_LOCK_OR_ACTIVE_TRANSACTION);
inline constexpr auto value_ER_LOCK_TABLE_FULL = (ER_LOCK_TABLE_FULL);
inline constexpr auto value_ER_LOCK_WAIT_TIMEOUT = (ER_LOCK_WAIT_TIMEOUT);
inline constexpr auto value_ER_LOGGING_PROHIBIT_CHANGING_OF = (ER_LOGGING_PROHIBIT_CHANGING_OF);
inline constexpr auto value_ER_LOG_IN_USE = (ER_LOG_IN_USE);
inline constexpr auto value_ER_LOG_PURGE_NO_FILE = (ER_LOG_PURGE_NO_FILE);
inline constexpr auto value_ER_LOG_PURGE_UNKNOWN_ERR = (ER_LOG_PURGE_UNKNOWN_ERR);
inline constexpr auto value_ER_MALFORMED_DEFINER = (ER_MALFORMED_DEFINER);
inline constexpr auto value_ER_MALFORMED_GTID_SET_ENCODING = (ER_MALFORMED_GTID_SET_ENCODING);
inline constexpr auto value_ER_MALFORMED_GTID_SET_SPECIFICATION = (ER_MALFORMED_GTID_SET_SPECIFICATION);
inline constexpr auto value_ER_MALFORMED_GTID_SPECIFICATION = (ER_MALFORMED_GTID_SPECIFICATION);
inline constexpr auto value_ER_MALFORMED_PACKET = (ER_MALFORMED_PACKET);
inline constexpr auto value_ER_MASTER = (ER_MASTER);
inline constexpr auto value_ER_MASTER_DELAY_VALUE_OUT_OF_RANGE = (ER_MASTER_DELAY_VALUE_OUT_OF_RANGE);
inline constexpr auto value_ER_MASTER_FATAL_ERROR_READING_BINLOG = (ER_MASTER_FATAL_ERROR_READING_BINLOG);
inline constexpr auto value_ER_MASTER_GTID_POS_CONFLICTS_WITH_BINLOG = (ER_MASTER_GTID_POS_CONFLICTS_WITH_BINLOG);
inline constexpr auto value_ER_MASTER_GTID_POS_MISSING_DOMAIN = (ER_MASTER_GTID_POS_MISSING_DOMAIN);
inline constexpr auto value_ER_MASTER_HAS_PURGED_REQUIRED_GTIDS = (ER_MASTER_HAS_PURGED_REQUIRED_GTIDS);
inline constexpr auto value_ER_MASTER_INFO = (ER_MASTER_INFO);
inline constexpr auto value_ER_MASTER_LOG_PREFIX = (ER_MASTER_LOG_PREFIX);
inline constexpr auto value_ER_MASTER_NET_READ = (ER_MASTER_NET_READ);
inline constexpr auto value_ER_MASTER_NET_WRITE = (ER_MASTER_NET_WRITE);
inline constexpr auto value_ER_MAXVALUE_IN_VALUES_IN = (ER_MAXVALUE_IN_VALUES_IN);
inline constexpr auto value_ER_MAX_PREPARED_STMT_COUNT_REACHED = (ER_MAX_PREPARED_STMT_COUNT_REACHED);
inline constexpr auto value_ER_MESSAGE_AND_STATEMENT = (ER_MESSAGE_AND_STATEMENT);
inline constexpr auto value_ER_METADATA_INCONSISTENCY = (ER_METADATA_INCONSISTENCY);
inline constexpr auto value_ER_MISSING = (ER_MISSING);
inline constexpr auto value_ER_MISSING_HA_CREATE_OPTION = (ER_MISSING_HA_CREATE_OPTION);
inline constexpr auto value_ER_MISSING_SKIP_SLAVE = (ER_MISSING_SKIP_SLAVE);
inline constexpr auto value_ER_MIXING_NOT_ALLOWED = (ER_MIXING_NOT_ALLOWED);
inline constexpr auto value_ER_MIX_HANDLER_ERROR = (ER_MIX_HANDLER_ERROR);
inline constexpr auto value_ER_MIX_OF_GROUP_FUNC_AND_FIELDS = (ER_MIX_OF_GROUP_FUNC_AND_FIELDS);
inline constexpr auto value_ER_MORE_THAN_ONE_PERIOD = (ER_MORE_THAN_ONE_PERIOD);
inline constexpr auto value_ER_MTS_CANT_PARALLEL = (ER_MTS_CANT_PARALLEL);
inline constexpr auto value_ER_MTS_CHANGE_MASTER_CANT_RUN_WITH_GAPS = (ER_MTS_CHANGE_MASTER_CANT_RUN_WITH_GAPS);
inline constexpr auto value_ER_MTS_EVENT_BIGGER_PENDING_JOBS_SIZE_MAX = (ER_MTS_EVENT_BIGGER_PENDING_JOBS_SIZE_MAX);
inline constexpr auto value_ER_MTS_FEATURE_IS_NOT_SUPPORTED = (ER_MTS_FEATURE_IS_NOT_SUPPORTED);
inline constexpr auto value_ER_MTS_INCONSISTENT_DATA = (ER_MTS_INCONSISTENT_DATA);
inline constexpr auto value_ER_MTS_RECOVERY_FAILURE = (ER_MTS_RECOVERY_FAILURE);
inline constexpr auto value_ER_MTS_RESET_WORKERS = (ER_MTS_RESET_WORKERS);
inline constexpr auto value_ER_MTS_UPDATED_DBS_GREATER_MAX = (ER_MTS_UPDATED_DBS_GREATER_MAX);
inline constexpr auto value_ER_MULTIPLE_DEF_CONST_IN_LIST_PART_ERROR = (ER_MULTIPLE_DEF_CONST_IN_LIST_PART_ERROR);
inline constexpr auto value_ER_MULTIPLE_PRI_KEY = (ER_MULTIPLE_PRI_KEY);
inline constexpr auto value_ER_MULTI_UPDATE_KEY_CONFLICT = (ER_MULTI_UPDATE_KEY_CONFLICT);
inline constexpr auto value_ER_MUST_CHANGE_PASSWORD = (ER_MUST_CHANGE_PASSWORD);
inline constexpr auto value_ER_MUST_CHANGE_PASSWORD_LOGIN = (ER_MUST_CHANGE_PASSWORD_LOGIN);
inline constexpr auto value_ER_MYROCKS_CANT_NOPAD_COLLATION = (ER_MYROCKS_CANT_NOPAD_COLLATION);
inline constexpr auto value_ER_M_BIGGER_THAN_D = (ER_M_BIGGER_THAN_D);
inline constexpr auto value_ER_NAME_BECOMES_EMPTY = (ER_NAME_BECOMES_EMPTY);
inline constexpr auto value_ER_NATIVE_FCT_NAME_COLLISION = (ER_NATIVE_FCT_NAME_COLLISION);
inline constexpr auto value_ER_NEED_REPREPARE = (ER_NEED_REPREPARE);
inline constexpr auto value_ER_NETWORK_READ_EVENT_CHECKSUM_FAILURE = (ER_NETWORK_READ_EVENT_CHECKSUM_FAILURE);
inline constexpr auto value_ER_NET_ERROR_ON_WRITE = (ER_NET_ERROR_ON_WRITE);
inline constexpr auto value_ER_NET_FCNTL_ERROR = (ER_NET_FCNTL_ERROR);
inline constexpr auto value_ER_NET_OK_PACKET_TOO_LARGE = (ER_NET_OK_PACKET_TOO_LARGE);
inline constexpr auto value_ER_NET_PACKETS_OUT_OF_ORDER = (ER_NET_PACKETS_OUT_OF_ORDER);
inline constexpr auto value_ER_NET_PACKET_TOO_LARGE = (ER_NET_PACKET_TOO_LARGE);
inline constexpr auto value_ER_NET_READ_ERROR = (ER_NET_READ_ERROR);
inline constexpr auto value_ER_NET_READ_ERROR_FROM_PIPE = (ER_NET_READ_ERROR_FROM_PIPE);
inline constexpr auto value_ER_NET_READ_INTERRUPTED = (ER_NET_READ_INTERRUPTED);
inline constexpr auto value_ER_NET_UNCOMPRESS_ERROR = (ER_NET_UNCOMPRESS_ERROR);
inline constexpr auto value_ER_NET_WRITE_INTERRUPTED = (ER_NET_WRITE_INTERRUPTED);
inline constexpr auto value_ER_NEW_ABORTING_CONNECTION = (ER_NEW_ABORTING_CONNECTION);
inline constexpr auto value_ER_NISAMCHK = (ER_NISAMCHK);
inline constexpr auto value_ER_NO = (ER_NO);
inline constexpr auto value_ER_NONEXISTING_GRANT = (ER_NONEXISTING_GRANT);
inline constexpr auto value_ER_NONEXISTING_PROC_GRANT = (ER_NONEXISTING_PROC_GRANT);
inline constexpr auto value_ER_NONEXISTING_TABLE_GRANT = (ER_NONEXISTING_TABLE_GRANT);
inline constexpr auto value_ER_NONUNIQ_TABLE = (ER_NONUNIQ_TABLE);
inline constexpr auto value_ER_NONUPDATEABLE_COLUMN = (ER_NONUPDATEABLE_COLUMN);
inline constexpr auto value_ER_NON_GROUPING_FIELD_USED = (ER_NON_GROUPING_FIELD_USED);
inline constexpr auto value_ER_NON_INSERTABLE_TABLE = (ER_NON_INSERTABLE_TABLE);
inline constexpr auto value_ER_NON_RO_SELECT_DISABLE_TIMER = (ER_NON_RO_SELECT_DISABLE_TIMER);
inline constexpr auto value_ER_NON_UNIQ_ERROR = (ER_NON_UNIQ_ERROR);
inline constexpr auto value_ER_NON_UPDATABLE_TABLE = (ER_NON_UPDATABLE_TABLE);
inline constexpr auto value_ER_NORMAL_SHUTDOWN = (ER_NORMAL_SHUTDOWN);
inline constexpr auto value_ER_NOT_AGGREGATE_FUNCTION = (ER_NOT_AGGREGATE_FUNCTION);
inline constexpr auto value_ER_NOT_ALLOWED_COMMAND = (ER_NOT_ALLOWED_COMMAND);
inline constexpr auto value_ER_NOT_ALLOWED_IN_THIS_CONTEXT = (ER_NOT_ALLOWED_IN_THIS_CONTEXT);
inline constexpr auto value_ER_NOT_ALLOWED_WINDOW_FRAME = (ER_NOT_ALLOWED_WINDOW_FRAME);
inline constexpr auto value_ER_NOT_CONSTANT_EXPRESSION = (ER_NOT_CONSTANT_EXPRESSION);
inline constexpr auto value_ER_NOT_FORM_FILE = (ER_NOT_FORM_FILE);
inline constexpr auto value_ER_NOT_KEYFILE = (ER_NOT_KEYFILE);
inline constexpr auto value_ER_NOT_SEQUENCE = (ER_NOT_SEQUENCE);
inline constexpr auto value_ER_NOT_SEQUENCE2 = (ER_NOT_SEQUENCE2);
inline constexpr auto value_ER_NOT_STANDARD_COMPLIANT_RECURSIVE = (ER_NOT_STANDARD_COMPLIANT_RECURSIVE);
inline constexpr auto value_ER_NOT_SUPPORTED_AUTH_MODE = (ER_NOT_SUPPORTED_AUTH_MODE);
inline constexpr auto value_ER_NOT_SUPPORTED_YET = (ER_NOT_SUPPORTED_YET);
inline constexpr auto value_ER_NOT_VALID_PASSWORD = (ER_NOT_VALID_PASSWORD);
inline constexpr auto value_ER_NO_AUTOINCREMENT_WITH_UNIQUE = (ER_NO_AUTOINCREMENT_WITH_UNIQUE);
inline constexpr auto value_ER_NO_BINARY_LOGGING = (ER_NO_BINARY_LOGGING);
inline constexpr auto value_ER_NO_BINLOG_ERROR = (ER_NO_BINLOG_ERROR);
inline constexpr auto value_ER_NO_DB_ERROR = (ER_NO_DB_ERROR);
inline constexpr auto value_ER_NO_DEFAULT = (ER_NO_DEFAULT);
inline constexpr auto value_ER_NO_DEFAULT_FOR_FIELD = (ER_NO_DEFAULT_FOR_FIELD);
inline constexpr auto value_ER_NO_DEFAULT_FOR_VIEW_FIELD = (ER_NO_DEFAULT_FOR_VIEW_FIELD);
inline constexpr auto value_ER_NO_EIS_FOR_FIELD = (ER_NO_EIS_FOR_FIELD);
inline constexpr auto value_ER_NO_FILE_MAPPING = (ER_NO_FILE_MAPPING);
inline constexpr auto value_ER_NO_FORMAT_DESCRIPTION_EVENT_BEFORE_BINLOG_STATEMENT = (ER_NO_FORMAT_DESCRIPTION_EVENT_BEFORE_BINLOG_STATEMENT);
inline constexpr auto value_ER_NO_FT_MATERIALIZED_SUBQUERY = (ER_NO_FT_MATERIALIZED_SUBQUERY);
inline constexpr auto value_ER_NO_GROUP_FOR_PROC = (ER_NO_GROUP_FOR_PROC);
inline constexpr auto value_ER_NO_ORDER_LIST_IN_WINDOW_SPEC = (ER_NO_ORDER_LIST_IN_WINDOW_SPEC);
inline constexpr auto value_ER_NO_PARTITION_FOR_GIVEN_VALUE = (ER_NO_PARTITION_FOR_GIVEN_VALUE);
inline constexpr auto value_ER_NO_PARTITION_FOR_GIVEN_VALUE_SILENT = (ER_NO_PARTITION_FOR_GIVEN_VALUE_SILENT);
inline constexpr auto value_ER_NO_PARTS_ERROR = (ER_NO_PARTS_ERROR);
inline constexpr auto value_ER_NO_PERMISSION_TO_CREATE_USER = (ER_NO_PERMISSION_TO_CREATE_USER);
inline constexpr auto value_ER_NO_RAID_COMPILED = (ER_NO_RAID_COMPILED);
inline constexpr auto value_ER_NO_REFERENCED_ROW = (ER_NO_REFERENCED_ROW);
inline constexpr auto value_ER_NO_REFERENCED_ROW_2 = (ER_NO_REFERENCED_ROW_2);
inline constexpr auto value_ER_NO_SECURE_TRANSPORTS_CONFIGURED = (ER_NO_SECURE_TRANSPORTS_CONFIGURED);
inline constexpr auto value_ER_NO_SUCH_INDEX = (ER_NO_SUCH_INDEX);
inline constexpr auto value_ER_NO_SUCH_KEY_VALUE = (ER_NO_SUCH_KEY_VALUE);
inline constexpr auto value_ER_NO_SUCH_QUERY = (ER_NO_SUCH_QUERY);
inline constexpr auto value_ER_NO_SUCH_TABLE = (ER_NO_SUCH_TABLE);
inline constexpr auto value_ER_NO_SUCH_TABLE_IN_ENGINE = (ER_NO_SUCH_TABLE_IN_ENGINE);
inline constexpr auto value_ER_NO_SUCH_THREAD = (ER_NO_SUCH_THREAD);
inline constexpr auto value_ER_NO_SUCH_USER = (ER_NO_SUCH_USER);
inline constexpr auto value_ER_NO_TABLES_USED = (ER_NO_TABLES_USED);
inline constexpr auto value_ER_NO_TRIGGERS_ON_SYSTEM_SCHEMA = (ER_NO_TRIGGERS_ON_SYSTEM_SCHEMA);
inline constexpr auto value_ER_NO_UNIQUE_LOGFILE = (ER_NO_UNIQUE_LOGFILE);
inline constexpr auto value_ER_NULL_COLUMN_IN_INDEX = (ER_NULL_COLUMN_IN_INDEX);
inline constexpr auto value_ER_NULL_IN_VALUES_LESS_THAN = (ER_NULL_IN_VALUES_LESS_THAN);
inline constexpr auto value_ER_OLD_FILE_FORMAT = (ER_OLD_FILE_FORMAT);
inline constexpr auto value_ER_OLD_KEYFILE = (ER_OLD_KEYFILE);
inline constexpr auto value_ER_ONLY_FD_AND_RBR_EVENTS_ALLOWED_IN_BINLOG_STATEMENT = (ER_ONLY_FD_AND_RBR_EVENTS_ALLOWED_IN_BINLOG_STATEMENT);
inline constexpr auto value_ER_ONLY_INTEGERS_ALLOWED = (ER_ONLY_INTEGERS_ALLOWED);
inline constexpr auto value_ER_ONLY_ON_RANGE_LIST_PARTITION = (ER_ONLY_ON_RANGE_LIST_PARTITION);
inline constexpr auto value_ER_ON_DUPLICATE_DISABLED = (ER_ON_DUPLICATE_DISABLED);
inline constexpr auto value_ER_OPEN_AS_READONLY = (ER_OPEN_AS_READONLY);
inline constexpr auto value_ER_OPERAND_COLUMNS = (ER_OPERAND_COLUMNS);
inline constexpr auto value_ER_OPTION_PREVENTS_STATEMENT = (ER_OPTION_PREVENTS_STATEMENT);
inline constexpr auto value_ER_ORDER_LIST_IN_REFERENCING_WINDOW_SPEC = (ER_ORDER_LIST_IN_REFERENCING_WINDOW_SPEC);
inline constexpr auto value_ER_ORDER_WITH_PROC = (ER_ORDER_WITH_PROC);
inline constexpr auto value_ER_OUTOFMEMORY = (ER_OUTOFMEMORY);
inline constexpr auto value_ER_OUT_OF_RESOURCES = (ER_OUT_OF_RESOURCES);
inline constexpr auto value_ER_OUT_OF_SORTMEMORY = (ER_OUT_OF_SORTMEMORY);
inline constexpr auto value_ER_OVERLAPPING_KEYS = (ER_OVERLAPPING_KEYS);
inline constexpr auto value_ER_PACKAGE_ROUTINE_FORWARD_DECLARATION_NOT_DEFINED = (ER_PACKAGE_ROUTINE_FORWARD_DECLARATION_NOT_DEFINED);
inline constexpr auto value_ER_PACKAGE_ROUTINE_IN_SPEC_NOT_DEFINED_IN_BODY = (ER_PACKAGE_ROUTINE_IN_SPEC_NOT_DEFINED_IN_BODY);
inline constexpr auto value_ER_PARSE_ERROR = (ER_PARSE_ERROR);
inline constexpr auto value_ER_PARTITIONS_MUST_BE_DEFINED_ERROR = (ER_PARTITIONS_MUST_BE_DEFINED_ERROR);
inline constexpr auto value_ER_PARTITION_CLAUSE_ON_NONPARTITIONED = (ER_PARTITION_CLAUSE_ON_NONPARTITIONED);
inline constexpr auto value_ER_PARTITION_COLUMN_LIST_ERROR = (ER_PARTITION_COLUMN_LIST_ERROR);
inline constexpr auto value_ER_PARTITION_CONST_DOMAIN_ERROR = (ER_PARTITION_CONST_DOMAIN_ERROR);
inline constexpr auto value_ER_PARTITION_CONVERT_SUBPARTITIONED = (ER_PARTITION_CONVERT_SUBPARTITIONED);
inline constexpr auto value_ER_PARTITION_DEFAULT_ERROR = (ER_PARTITION_DEFAULT_ERROR);
inline constexpr auto value_ER_PARTITION_DOES_NOT_EXIST = (ER_PARTITION_DOES_NOT_EXIST);
inline constexpr auto value_ER_PARTITION_ENTRY_ERROR = (ER_PARTITION_ENTRY_ERROR);
inline constexpr auto value_ER_PARTITION_EXCHANGE_DIFFERENT_OPTION = (ER_PARTITION_EXCHANGE_DIFFERENT_OPTION);
inline constexpr auto value_ER_PARTITION_EXCHANGE_FOREIGN_KEY = (ER_PARTITION_EXCHANGE_FOREIGN_KEY);
inline constexpr auto value_ER_PARTITION_EXCHANGE_PART_TABLE = (ER_PARTITION_EXCHANGE_PART_TABLE);
inline constexpr auto value_ER_PARTITION_EXCHANGE_TEMP_TABLE = (ER_PARTITION_EXCHANGE_TEMP_TABLE);
inline constexpr auto value_ER_PARTITION_FIELDS_TOO_LONG = (ER_PARTITION_FIELDS_TOO_LONG);
inline constexpr auto value_ER_PARTITION_FUNCTION_FAILURE = (ER_PARTITION_FUNCTION_FAILURE);
inline constexpr auto value_ER_PARTITION_FUNCTION_IS_NOT_ALLOWED = (ER_PARTITION_FUNCTION_IS_NOT_ALLOWED);
inline constexpr auto value_ER_PARTITION_FUNC_NOT_ALLOWED_ERROR = (ER_PARTITION_FUNC_NOT_ALLOWED_ERROR);
inline constexpr auto value_ER_PARTITION_INSTEAD_OF_SUBPARTITION = (ER_PARTITION_INSTEAD_OF_SUBPARTITION);
inline constexpr auto value_ER_PARTITION_LIST_IN_REFERENCING_WINDOW_SPEC = (ER_PARTITION_LIST_IN_REFERENCING_WINDOW_SPEC);
inline constexpr auto value_ER_PARTITION_MAXVALUE_ERROR = (ER_PARTITION_MAXVALUE_ERROR);
inline constexpr auto value_ER_PARTITION_MERGE_ERROR = (ER_PARTITION_MERGE_ERROR);
inline constexpr auto value_ER_PARTITION_MGMT_ON_NONPARTITIONED = (ER_PARTITION_MGMT_ON_NONPARTITIONED);
inline constexpr auto value_ER_PARTITION_NAME = (ER_PARTITION_NAME);
inline constexpr auto value_ER_PARTITION_NOT_DEFINED_ERROR = (ER_PARTITION_NOT_DEFINED_ERROR);
inline constexpr auto value_ER_PARTITION_NO_TEMPORARY = (ER_PARTITION_NO_TEMPORARY);
inline constexpr auto value_ER_PARTITION_REQUIRES_VALUES_ERROR = (ER_PARTITION_REQUIRES_VALUES_ERROR);
inline constexpr auto value_ER_PARTITION_SUBPARTITION_ERROR = (ER_PARTITION_SUBPARTITION_ERROR);
inline constexpr auto value_ER_PARTITION_SUBPART_MIX_ERROR = (ER_PARTITION_SUBPART_MIX_ERROR);
inline constexpr auto value_ER_PARTITION_WRONG_NO_PART_ERROR = (ER_PARTITION_WRONG_NO_PART_ERROR);
inline constexpr auto value_ER_PARTITION_WRONG_NO_SUBPART_ERROR = (ER_PARTITION_WRONG_NO_SUBPART_ERROR);
inline constexpr auto value_ER_PARTITION_WRONG_TYPE = (ER_PARTITION_WRONG_TYPE);
inline constexpr auto value_ER_PARTITION_WRONG_VALUES_ERROR = (ER_PARTITION_WRONG_VALUES_ERROR);
inline constexpr auto value_ER_PART_STARTS_BEYOND_INTERVAL = (ER_PART_STARTS_BEYOND_INTERVAL);
inline constexpr auto value_ER_PART_STATE_ERROR = (ER_PART_STATE_ERROR);
inline constexpr auto value_ER_PART_WRONG_VALUE = (ER_PART_WRONG_VALUE);
inline constexpr auto value_ER_PASSWD_LENGTH = (ER_PASSWD_LENGTH);
inline constexpr auto value_ER_PASSWORD_ANONYMOUS_USER = (ER_PASSWORD_ANONYMOUS_USER);
inline constexpr auto value_ER_PASSWORD_EXPIRE_ANONYMOUS_USER = (ER_PASSWORD_EXPIRE_ANONYMOUS_USER);
inline constexpr auto value_ER_PASSWORD_FORMAT = (ER_PASSWORD_FORMAT);
inline constexpr auto value_ER_PASSWORD_NOT_ALLOWED = (ER_PASSWORD_NOT_ALLOWED);
inline constexpr auto value_ER_PASSWORD_NO_MATCH = (ER_PASSWORD_NO_MATCH);
inline constexpr auto value_ER_PATH_LENGTH = (ER_PATH_LENGTH);
inline constexpr auto value_ER_PERIOD_COLUMNS_UPDATED = (ER_PERIOD_COLUMNS_UPDATED);
inline constexpr auto value_ER_PERIOD_CONSTRAINT_DROP = (ER_PERIOD_CONSTRAINT_DROP);
inline constexpr auto value_ER_PERIOD_FIELD_WRONG_ATTRIBUTES = (ER_PERIOD_FIELD_WRONG_ATTRIBUTES);
inline constexpr auto value_ER_PERIOD_NOT_FOUND = (ER_PERIOD_NOT_FOUND);
inline constexpr auto value_ER_PERIOD_TEMPORARY_NOT_ALLOWED = (ER_PERIOD_TEMPORARY_NOT_ALLOWED);
inline constexpr auto value_ER_PERIOD_TYPES_MISMATCH = (ER_PERIOD_TYPES_MISMATCH);
inline constexpr auto value_ER_PER_INDEX_CF_DEPRECATED = (ER_PER_INDEX_CF_DEPRECATED);
inline constexpr auto value_ER_PK_INDEX_CANT_BE_IGNORED = (ER_PK_INDEX_CANT_BE_IGNORED);
inline constexpr auto value_ER_PLUGIN_DELETE_BUILTIN = (ER_PLUGIN_DELETE_BUILTIN);
inline constexpr auto value_ER_PLUGIN_INSTALLED = (ER_PLUGIN_INSTALLED);
inline constexpr auto value_ER_PLUGIN_IS_NOT_LOADED = (ER_PLUGIN_IS_NOT_LOADED);
inline constexpr auto value_ER_PLUGIN_IS_PERMANENT = (ER_PLUGIN_IS_PERMANENT);
inline constexpr auto value_ER_PRIMARY_CANT_HAVE_NULL = (ER_PRIMARY_CANT_HAVE_NULL);
inline constexpr auto value_ER_PRIMARY_KEY_BASED_ON_GENERATED_COLUMN = (ER_PRIMARY_KEY_BASED_ON_GENERATED_COLUMN);
inline constexpr auto value_ER_PRIOR_COMMIT_FAILED = (ER_PRIOR_COMMIT_FAILED);
inline constexpr auto value_ER_PROCACCESS_DENIED_ERROR = (ER_PROCACCESS_DENIED_ERROR);
inline constexpr auto value_ER_PROC_AUTO_GRANT_FAIL = (ER_PROC_AUTO_GRANT_FAIL);
inline constexpr auto value_ER_PROC_AUTO_REVOKE_FAIL = (ER_PROC_AUTO_REVOKE_FAIL);
inline constexpr auto value_ER_PROVIDER_NOT_LOADED = (ER_PROVIDER_NOT_LOADED);
inline constexpr auto value_ER_PS_MANY_PARAM = (ER_PS_MANY_PARAM);
inline constexpr auto value_ER_PS_NO_RECURSION = (ER_PS_NO_RECURSION);
inline constexpr auto value_ER_QUERY_CACHE_DISABLED = (ER_QUERY_CACHE_DISABLED);
inline constexpr auto value_ER_QUERY_CACHE_IS_DISABLED = (ER_QUERY_CACHE_IS_DISABLED);
inline constexpr auto value_ER_QUERY_CACHE_IS_GLOBALY_DISABLED = (ER_QUERY_CACHE_IS_GLOBALY_DISABLED);
inline constexpr auto value_ER_QUERY_EXCEEDED_ROWS_EXAMINED_LIMIT = (ER_QUERY_EXCEEDED_ROWS_EXAMINED_LIMIT);
inline constexpr auto value_ER_QUERY_INTERRUPTED = (ER_QUERY_INTERRUPTED);
inline constexpr auto value_ER_QUERY_ON_FOREIGN_DATA_SOURCE = (ER_QUERY_ON_FOREIGN_DATA_SOURCE);
inline constexpr auto value_ER_QUERY_ON_MASTER = (ER_QUERY_ON_MASTER);
inline constexpr auto value_ER_QUERY_TIMEOUT = (ER_QUERY_TIMEOUT);
inline constexpr auto value_ER_RANGE_FRAME_NEEDS_SIMPLE_ORDERBY = (ER_RANGE_FRAME_NEEDS_SIMPLE_ORDERBY);
inline constexpr auto value_ER_RANGE_NOT_INCREASING_ERROR = (ER_RANGE_NOT_INCREASING_ERROR);
inline constexpr auto value_ER_RBR_NOT_AVAILABLE = (ER_RBR_NOT_AVAILABLE);
inline constexpr auto value_ER_RDB_STATUS_GENERAL = (ER_RDB_STATUS_GENERAL);
inline constexpr auto value_ER_RDB_STATUS_MSG = (ER_RDB_STATUS_MSG);
inline constexpr auto value_ER_RDB_TTL_COL_FORMAT = (ER_RDB_TTL_COL_FORMAT);
inline constexpr auto value_ER_RDB_TTL_DURATION_FORMAT = (ER_RDB_TTL_DURATION_FORMAT);
inline constexpr auto value_ER_RDB_TTL_UNSUPPORTED = (ER_RDB_TTL_UNSUPPORTED);
inline constexpr auto value_ER_READ_ONLY_MODE = (ER_READ_ONLY_MODE);
inline constexpr auto value_ER_READ_ONLY_TRANSACTION = (ER_READ_ONLY_TRANSACTION);
inline constexpr auto value_ER_RECORD_FILE_FULL = (ER_RECORD_FILE_FULL);
inline constexpr auto value_ER_RECURSIVE_WITHOUT_ANCHORS = (ER_RECURSIVE_WITHOUT_ANCHORS);
inline constexpr auto value_ER_REFERENCED_TRG_DOES_NOT_EXIST = (ER_REFERENCED_TRG_DOES_NOT_EXIST);
inline constexpr auto value_ER_REFERENCED_TRG_DOES_NOT_EXIST_MYSQL = (ER_REFERENCED_TRG_DOES_NOT_EXIST_MYSQL);
inline constexpr auto value_ER_REF_TO_RECURSIVE_WITH_TABLE_IN_DERIVED = (ER_REF_TO_RECURSIVE_WITH_TABLE_IN_DERIVED);
inline constexpr auto value_ER_REGEXP_ERROR = (ER_REGEXP_ERROR);
inline constexpr auto value_ER_RELAY_LOG_FAIL = (ER_RELAY_LOG_FAIL);
inline constexpr auto value_ER_RELAY_LOG_INIT = (ER_RELAY_LOG_INIT);
inline constexpr auto value_ER_REMOVED_ORPHAN_TRIGGER = (ER_REMOVED_ORPHAN_TRIGGER);
inline constexpr auto value_ER_REMOVED_SPACES = (ER_REMOVED_SPACES);
inline constexpr auto value_ER_RENAMED_NAME = (ER_RENAMED_NAME);
inline constexpr auto value_ER_REORG_HASH_ONLY_ON_SAME_NO = (ER_REORG_HASH_ONLY_ON_SAME_NO);
inline constexpr auto value_ER_REORG_NO_PARAM_ERROR = (ER_REORG_NO_PARAM_ERROR);
inline constexpr auto value_ER_REORG_OUTSIDE_RANGE = (ER_REORG_OUTSIDE_RANGE);
inline constexpr auto value_ER_REORG_PARTITION_NOT_EXIST = (ER_REORG_PARTITION_NOT_EXIST);
inline constexpr auto value_ER_REPLACE_INACCESSIBLE_ROWS = (ER_REPLACE_INACCESSIBLE_ROWS);
inline constexpr auto value_ER_REQUIRES_PRIMARY_KEY = (ER_REQUIRES_PRIMARY_KEY);
inline constexpr auto value_ER_REQUIRE_ROW_BINLOG_FORMAT = (ER_REQUIRE_ROW_BINLOG_FORMAT);
inline constexpr auto value_ER_RESERVED_SYNTAX = (ER_RESERVED_SYNTAX);
inline constexpr auto value_ER_RESIGNAL_WITHOUT_ACTIVE_HANDLER = (ER_RESIGNAL_WITHOUT_ACTIVE_HANDLER);
inline constexpr auto value_ER_REVOKE_GRANTS = (ER_REVOKE_GRANTS);
inline constexpr auto value_ER_ROLE_CREATE_EXISTS = (ER_ROLE_CREATE_EXISTS);
inline constexpr auto value_ER_ROLE_DROP_EXISTS = (ER_ROLE_DROP_EXISTS);
inline constexpr auto value_ER_ROLLBACK_ONLY = (ER_ROLLBACK_ONLY);
inline constexpr auto value_ER_ROLLBACK_TO_SAVEPOINT = (ER_ROLLBACK_TO_SAVEPOINT);
inline constexpr auto value_ER_ROW_DOES_NOT_MATCH_GIVEN_PARTITION_SET = (ER_ROW_DOES_NOT_MATCH_GIVEN_PARTITION_SET);
inline constexpr auto value_ER_ROW_DOES_NOT_MATCH_PARTITION = (ER_ROW_DOES_NOT_MATCH_PARTITION);
inline constexpr auto value_ER_ROW_IN_WRONG_PARTITION = (ER_ROW_IN_WRONG_PARTITION);
inline constexpr auto value_ER_ROW_IS_REFERENCED = (ER_ROW_IS_REFERENCED);
inline constexpr auto value_ER_ROW_IS_REFERENCED_2 = (ER_ROW_IS_REFERENCED_2);
inline constexpr auto value_ER_ROW_SINGLE_PARTITION_FIELD_ERROR = (ER_ROW_SINGLE_PARTITION_FIELD_ERROR);
inline constexpr auto value_ER_ROW_VARIABLE_DOES_NOT_HAVE_FIELD = (ER_ROW_VARIABLE_DOES_NOT_HAVE_FIELD);
inline constexpr auto value_ER_SAME_NAME_PARTITION = (ER_SAME_NAME_PARTITION);
inline constexpr auto value_ER_SAME_NAME_PARTITION_FIELD = (ER_SAME_NAME_PARTITION_FIELD);
inline constexpr auto value_ER_SELECT_REDUCED = (ER_SELECT_REDUCED);
inline constexpr auto value_ER_SEQUENCE_ACCESS_ERROR = (ER_SEQUENCE_ACCESS_ERROR);
inline constexpr auto value_ER_SEQUENCE_BINLOG_FORMAT = (ER_SEQUENCE_BINLOG_FORMAT);
inline constexpr auto value_ER_SEQUENCE_INVALID_DATA = (ER_SEQUENCE_INVALID_DATA);
inline constexpr auto value_ER_SEQUENCE_INVALID_TABLE_STRUCTURE = (ER_SEQUENCE_INVALID_TABLE_STRUCTURE);
inline constexpr auto value_ER_SEQUENCE_RUN_OUT = (ER_SEQUENCE_RUN_OUT);
inline constexpr auto value_ER_SERVER_IS_IN_SECURE_AUTH_MODE = (ER_SERVER_IS_IN_SECURE_AUTH_MODE);
inline constexpr auto value_ER_SERVER_OFFLINE_MODE = (ER_SERVER_OFFLINE_MODE);
inline constexpr auto value_ER_SERVER_SHUTDOWN = (ER_SERVER_SHUTDOWN);
inline constexpr auto value_ER_SET_CONSTANTS_ONLY = (ER_SET_CONSTANTS_ONLY);
inline constexpr auto value_ER_SET_PASSWORD_AUTH_PLUGIN = (ER_SET_PASSWORD_AUTH_PLUGIN);
inline constexpr auto value_ER_SET_STATEMENT_CANNOT_INVOKE_FUNCTION = (ER_SET_STATEMENT_CANNOT_INVOKE_FUNCTION);
inline constexpr auto value_ER_SET_STATEMENT_NOT_SUPPORTED = (ER_SET_STATEMENT_NOT_SUPPORTED);
inline constexpr auto value_ER_SF_OUT_INOUT_ARG_NOT_ALLOWED = (ER_SF_OUT_INOUT_ARG_NOT_ALLOWED);
inline constexpr auto value_ER_SHUTDOWN_COMPLETE = (ER_SHUTDOWN_COMPLETE);
inline constexpr auto value_ER_SIGNAL_BAD_CONDITION_TYPE = (ER_SIGNAL_BAD_CONDITION_TYPE);
inline constexpr auto value_ER_SIGNAL_EXCEPTION = (ER_SIGNAL_EXCEPTION);
inline constexpr auto value_ER_SIGNAL_NOT_FOUND = (ER_SIGNAL_NOT_FOUND);
inline constexpr auto value_ER_SIGNAL_WARN = (ER_SIGNAL_WARN);
inline constexpr auto value_ER_SIZE_OVERFLOW_ERROR = (ER_SIZE_OVERFLOW_ERROR);
inline constexpr auto value_ER_SKIPPING_LOGGED_TRANSACTION = (ER_SKIPPING_LOGGED_TRANSACTION);
inline constexpr auto value_ER_SK_POPULATE_DURING_ALTER = (ER_SK_POPULATE_DURING_ALTER);
inline constexpr auto value_ER_SLAVE_CANT_CREATE_CONVERSION = (ER_SLAVE_CANT_CREATE_CONVERSION);
inline constexpr auto value_ER_SLAVE_CHANNEL_IO_THREAD_MUST_STOP = (ER_SLAVE_CHANNEL_IO_THREAD_MUST_STOP);
inline constexpr auto value_ER_SLAVE_CONFIGURATION = (ER_SLAVE_CONFIGURATION);
inline constexpr auto value_ER_SLAVE_CONVERSION_FAILED = (ER_SLAVE_CONVERSION_FAILED);
inline constexpr auto value_ER_SLAVE_CORRUPT_EVENT = (ER_SLAVE_CORRUPT_EVENT);
inline constexpr auto value_ER_SLAVE_CREATE_EVENT_FAILURE = (ER_SLAVE_CREATE_EVENT_FAILURE);
inline constexpr auto value_ER_SLAVE_FATAL_ERROR = (ER_SLAVE_FATAL_ERROR);
inline constexpr auto value_ER_SLAVE_HEARTBEAT_FAILURE = (ER_SLAVE_HEARTBEAT_FAILURE);
inline constexpr auto value_ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE = (ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE);
inline constexpr auto value_ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MAX = (ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MAX);
inline constexpr auto value_ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MIN = (ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MIN);
inline constexpr auto value_ER_SLAVE_IGNORED_SHARED_TABLE = (ER_SLAVE_IGNORED_SHARED_TABLE);
inline constexpr auto value_ER_SLAVE_IGNORED_SSL_PARAMS = (ER_SLAVE_IGNORED_SSL_PARAMS);
inline constexpr auto value_ER_SLAVE_IGNORED_TABLE = (ER_SLAVE_IGNORED_TABLE);
inline constexpr auto value_ER_SLAVE_IGNORE_SERVER_IDS = (ER_SLAVE_IGNORE_SERVER_IDS);
inline constexpr auto value_ER_SLAVE_INCIDENT = (ER_SLAVE_INCIDENT);
inline constexpr auto value_ER_SLAVE_MASTER_COM_FAILURE = (ER_SLAVE_MASTER_COM_FAILURE);
inline constexpr auto value_ER_SLAVE_MI_INIT_REPOSITORY = (ER_SLAVE_MI_INIT_REPOSITORY);
inline constexpr auto value_ER_SLAVE_MUST_STOP = (ER_SLAVE_MUST_STOP);
inline constexpr auto value_ER_SLAVE_NOT_RUNNING = (ER_SLAVE_NOT_RUNNING);
inline constexpr auto value_ER_SLAVE_RELAY_LOG_READ_FAILURE = (ER_SLAVE_RELAY_LOG_READ_FAILURE);
inline constexpr auto value_ER_SLAVE_RELAY_LOG_WRITE_FAILURE = (ER_SLAVE_RELAY_LOG_WRITE_FAILURE);
inline constexpr auto value_ER_SLAVE_RLI_INIT_REPOSITORY = (ER_SLAVE_RLI_INIT_REPOSITORY);
inline constexpr auto value_ER_SLAVE_SAME_ID = (ER_SLAVE_SAME_ID);
inline constexpr auto value_ER_SLAVE_SILENT_RETRY_TRANSACTION = (ER_SLAVE_SILENT_RETRY_TRANSACTION);
inline constexpr auto value_ER_SLAVE_SKIP_NOT_IN_GTID = (ER_SLAVE_SKIP_NOT_IN_GTID);
inline constexpr auto value_ER_SLAVE_SQL_THREAD_MUST_STOP = (ER_SLAVE_SQL_THREAD_MUST_STOP);
inline constexpr auto value_ER_SLAVE_STARTED = (ER_SLAVE_STARTED);
inline constexpr auto value_ER_SLAVE_STOPPED = (ER_SLAVE_STOPPED);
inline constexpr auto value_ER_SLAVE_THREAD = (ER_SLAVE_THREAD);
inline constexpr auto value_ER_SLAVE_UNEXPECTED_MASTER_SWITCH = (ER_SLAVE_UNEXPECTED_MASTER_SWITCH);
inline constexpr auto value_ER_SLAVE_WAS_NOT_RUNNING = (ER_SLAVE_WAS_NOT_RUNNING);
inline constexpr auto value_ER_SLAVE_WAS_RUNNING = (ER_SLAVE_WAS_RUNNING);
inline constexpr auto value_ER_SLAVE_WORKER_STOPPED_PREVIOUS_THD_ERROR = (ER_SLAVE_WORKER_STOPPED_PREVIOUS_THD_ERROR);
inline constexpr auto value_ER_SPATIAL_CANT_HAVE_NULL = (ER_SPATIAL_CANT_HAVE_NULL);
inline constexpr auto value_ER_SPATIAL_MUST_HAVE_GEOM_COL = (ER_SPATIAL_MUST_HAVE_GEOM_COL);
inline constexpr auto value_ER_SPECIFIC_ACCESS_DENIED_ERROR = (ER_SPECIFIC_ACCESS_DENIED_ERROR);
inline constexpr auto value_ER_SP_ALREADY_EXISTS = (ER_SP_ALREADY_EXISTS);
inline constexpr auto value_ER_SP_BADRETURN = (ER_SP_BADRETURN);
inline constexpr auto value_ER_SP_BADSELECT = (ER_SP_BADSELECT);
inline constexpr auto value_ER_SP_BADSTATEMENT = (ER_SP_BADSTATEMENT);
inline constexpr auto value_ER_SP_BAD_CURSOR_QUERY = (ER_SP_BAD_CURSOR_QUERY);
inline constexpr auto value_ER_SP_BAD_CURSOR_SELECT = (ER_SP_BAD_CURSOR_SELECT);
inline constexpr auto value_ER_SP_BAD_SQLSTATE = (ER_SP_BAD_SQLSTATE);
inline constexpr auto value_ER_SP_BAD_VAR_SHADOW = (ER_SP_BAD_VAR_SHADOW);
inline constexpr auto value_ER_SP_CANT_ALTER = (ER_SP_CANT_ALTER);
inline constexpr auto value_ER_SP_CANT_SET_AUTOCOMMIT = (ER_SP_CANT_SET_AUTOCOMMIT);
inline constexpr auto value_ER_SP_CASE_NOT_FOUND = (ER_SP_CASE_NOT_FOUND);
inline constexpr auto value_ER_SP_COND_MISMATCH = (ER_SP_COND_MISMATCH);
inline constexpr auto value_ER_SP_CURSOR_AFTER_HANDLER = (ER_SP_CURSOR_AFTER_HANDLER);
inline constexpr auto value_ER_SP_CURSOR_ALREADY_OPEN = (ER_SP_CURSOR_ALREADY_OPEN);
inline constexpr auto value_ER_SP_CURSOR_MISMATCH = (ER_SP_CURSOR_MISMATCH);
inline constexpr auto value_ER_SP_CURSOR_NOT_OPEN = (ER_SP_CURSOR_NOT_OPEN);
inline constexpr auto value_ER_SP_DOES_NOT_EXIST = (ER_SP_DOES_NOT_EXIST);
inline constexpr auto value_ER_SP_DROP_FAILED = (ER_SP_DROP_FAILED);
inline constexpr auto value_ER_SP_DUP_COND = (ER_SP_DUP_COND);
inline constexpr auto value_ER_SP_DUP_CURS = (ER_SP_DUP_CURS);
inline constexpr auto value_ER_SP_DUP_HANDLER = (ER_SP_DUP_HANDLER);
inline constexpr auto value_ER_SP_DUP_PARAM = (ER_SP_DUP_PARAM);
inline constexpr auto value_ER_SP_DUP_VAR = (ER_SP_DUP_VAR);
inline constexpr auto value_ER_SP_FETCH_NO_DATA = (ER_SP_FETCH_NO_DATA);
inline constexpr auto value_ER_SP_GOTO_IN_HNDLR = (ER_SP_GOTO_IN_HNDLR);
inline constexpr auto value_ER_SP_LABEL_MISMATCH = (ER_SP_LABEL_MISMATCH);
inline constexpr auto value_ER_SP_LABEL_REDEFINE = (ER_SP_LABEL_REDEFINE);
inline constexpr auto value_ER_SP_LILABEL_MISMATCH = (ER_SP_LILABEL_MISMATCH);
inline constexpr auto value_ER_SP_NORETURN = (ER_SP_NORETURN);
inline constexpr auto value_ER_SP_NORETURNEND = (ER_SP_NORETURNEND);
inline constexpr auto value_ER_SP_NOT_VAR_ARG = (ER_SP_NOT_VAR_ARG);
inline constexpr auto value_ER_SP_NO_AGGREGATE = (ER_SP_NO_AGGREGATE);
inline constexpr auto value_ER_SP_NO_DROP_SP = (ER_SP_NO_DROP_SP);
inline constexpr auto value_ER_SP_NO_RECURSION = (ER_SP_NO_RECURSION);
inline constexpr auto value_ER_SP_NO_RECURSIVE_CREATE = (ER_SP_NO_RECURSIVE_CREATE);
inline constexpr auto value_ER_SP_NO_RETSET = (ER_SP_NO_RETSET);
inline constexpr auto value_ER_SP_PROC_TABLE_CORRUPT = (ER_SP_PROC_TABLE_CORRUPT);
inline constexpr auto value_ER_SP_RECURSION_LIMIT = (ER_SP_RECURSION_LIMIT);
inline constexpr auto value_ER_SP_STACK_TRACE = (ER_SP_STACK_TRACE);
inline constexpr auto value_ER_SP_STORE_FAILED = (ER_SP_STORE_FAILED);
inline constexpr auto value_ER_SP_SUBSELECT_NYI = (ER_SP_SUBSELECT_NYI);
inline constexpr auto value_ER_SP_UNDECLARED_VAR = (ER_SP_UNDECLARED_VAR);
inline constexpr auto value_ER_SP_UNINIT_VAR = (ER_SP_UNINIT_VAR);
inline constexpr auto value_ER_SP_VARCOND_AFTER_CURSHNDLR = (ER_SP_VARCOND_AFTER_CURSHNDLR);
inline constexpr auto value_ER_SP_WRONG_NAME = (ER_SP_WRONG_NAME);
inline constexpr auto value_ER_SP_WRONG_NO_OF_ARGS = (ER_SP_WRONG_NO_OF_ARGS);
inline constexpr auto value_ER_SP_WRONG_NO_OF_FETCH_ARGS = (ER_SP_WRONG_NO_OF_FETCH_ARGS);
inline constexpr auto value_ER_SQLTHREAD_WITH_SECURE_SLAVE = (ER_SQLTHREAD_WITH_SECURE_SLAVE);
inline constexpr auto value_ER_SQL_DISCOVER_ERROR = (ER_SQL_DISCOVER_ERROR);
inline constexpr auto value_ER_SQL_MODE_NO_EFFECT = (ER_SQL_MODE_NO_EFFECT);
inline constexpr auto value_ER_SQL_SLAVE_SKIP_COUNTER_NOT_SETTABLE_IN_GTID_MODE = (ER_SQL_SLAVE_SKIP_COUNTER_NOT_SETTABLE_IN_GTID_MODE);
inline constexpr auto value_ER_SR_INVALID_CREATION_CTX = (ER_SR_INVALID_CREATION_CTX);
inline constexpr auto value_ER_STACK_OVERRUN = (ER_STACK_OVERRUN);
inline constexpr auto value_ER_STACK_OVERRUN_NEED_MORE = (ER_STACK_OVERRUN_NEED_MORE);
inline constexpr auto value_ER_STARTUP = (ER_STARTUP);
inline constexpr auto value_ER_STATEMENT_TIMEOUT = (ER_STATEMENT_TIMEOUT);
inline constexpr auto value_ER_STD_BAD_ALLOC_ERROR = (ER_STD_BAD_ALLOC_ERROR);
inline constexpr auto value_ER_STD_DOMAIN_ERROR = (ER_STD_DOMAIN_ERROR);
inline constexpr auto value_ER_STD_INVALID_ARGUMENT = (ER_STD_INVALID_ARGUMENT);
inline constexpr auto value_ER_STD_LENGTH_ERROR = (ER_STD_LENGTH_ERROR);
inline constexpr auto value_ER_STD_LOGIC_ERROR = (ER_STD_LOGIC_ERROR);
inline constexpr auto value_ER_STD_OUT_OF_RANGE_ERROR = (ER_STD_OUT_OF_RANGE_ERROR);
inline constexpr auto value_ER_STD_OVERFLOW_ERROR = (ER_STD_OVERFLOW_ERROR);
inline constexpr auto value_ER_STD_RANGE_ERROR = (ER_STD_RANGE_ERROR);
inline constexpr auto value_ER_STD_RUNTIME_ERROR = (ER_STD_RUNTIME_ERROR);
inline constexpr auto value_ER_STD_UNDERFLOW_ERROR = (ER_STD_UNDERFLOW_ERROR);
inline constexpr auto value_ER_STD_UNKNOWN_EXCEPTION = (ER_STD_UNKNOWN_EXCEPTION);
inline constexpr auto value_ER_STMT_CACHE_FULL = (ER_STMT_CACHE_FULL);
inline constexpr auto value_ER_STMT_HAS_NO_OPEN_CURSOR = (ER_STMT_HAS_NO_OPEN_CURSOR);
inline constexpr auto value_ER_STMT_NOT_ALLOWED_IN_SF_OR_TRG = (ER_STMT_NOT_ALLOWED_IN_SF_OR_TRG);
inline constexpr auto value_ER_STOP_SLAVE_IO_THREAD_TIMEOUT = (ER_STOP_SLAVE_IO_THREAD_TIMEOUT);
inline constexpr auto value_ER_STOP_SLAVE_SQL_THREAD_TIMEOUT = (ER_STOP_SLAVE_SQL_THREAD_TIMEOUT);
inline constexpr auto value_ER_STORAGE_ENGINE_DISABLED = (ER_STORAGE_ENGINE_DISABLED);
inline constexpr auto value_ER_STORAGE_ENGINE_NOT_LOADED = (ER_STORAGE_ENGINE_NOT_LOADED);
inline constexpr auto value_ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_DIRECT = (ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_DIRECT);
inline constexpr auto value_ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_FORMAT = (ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_FORMAT);
inline constexpr auto value_ER_STORED_FUNCTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO = (ER_STORED_FUNCTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO);
inline constexpr auto value_ER_STORED_FUNCTION_PREVENTS_SWITCH_SKIP_REPLICATION = (ER_STORED_FUNCTION_PREVENTS_SWITCH_SKIP_REPLICATION);
inline constexpr auto value_ER_STORED_FUNCTION_PREVENTS_SWITCH_SQL_LOG_BIN = (ER_STORED_FUNCTION_PREVENTS_SWITCH_SQL_LOG_BIN);
inline constexpr auto value_ER_SUBPARTITION_ERROR = (ER_SUBPARTITION_ERROR);
inline constexpr auto value_ER_SUBPARTITION_NAME = (ER_SUBPARTITION_NAME);
inline constexpr auto value_ER_SUBQUERIES_NOT_SUPPORTED = (ER_SUBQUERIES_NOT_SUPPORTED);
inline constexpr auto value_ER_SUBQUERY_NO_1_ROW = (ER_SUBQUERY_NO_1_ROW);
inline constexpr auto value_ER_SUM_FUNC_WITH_WINDOW_FUNC_AS_ARG = (ER_SUM_FUNC_WITH_WINDOW_FUNC_AS_ARG);
inline constexpr auto value_ER_SYNTAX_ERROR = (ER_SYNTAX_ERROR);
inline constexpr auto value_ER_TABLEACCESS_DENIED_ERROR = (ER_TABLEACCESS_DENIED_ERROR);
inline constexpr auto value_ER_TABLENAME_NOT_ALLOWED_HERE = (ER_TABLENAME_NOT_ALLOWED_HERE);
inline constexpr auto value_ER_TABLESPACE_AUTO_EXTEND_ERROR = (ER_TABLESPACE_AUTO_EXTEND_ERROR);
inline constexpr auto value_ER_TABLESPACE_DISCARDED = (ER_TABLESPACE_DISCARDED);
inline constexpr auto value_ER_TABLESPACE_EXISTS = (ER_TABLESPACE_EXISTS);
inline constexpr auto value_ER_TABLESPACE_MISSING = (ER_TABLESPACE_MISSING);
inline constexpr auto value_ER_TABLES_DIFFERENT_METADATA = (ER_TABLES_DIFFERENT_METADATA);
inline constexpr auto value_ER_TABLE_CANT_HANDLE_AUTO_INCREMENT = (ER_TABLE_CANT_HANDLE_AUTO_INCREMENT);
inline constexpr auto value_ER_TABLE_CANT_HANDLE_BLOB = (ER_TABLE_CANT_HANDLE_BLOB);
inline constexpr auto value_ER_TABLE_CANT_HANDLE_FT = (ER_TABLE_CANT_HANDLE_FT);
inline constexpr auto value_ER_TABLE_CANT_HANDLE_SPKEYS = (ER_TABLE_CANT_HANDLE_SPKEYS);
inline constexpr auto value_ER_TABLE_CORRUPT = (ER_TABLE_CORRUPT);
inline constexpr auto value_ER_TABLE_DEFINITION_TOO_BIG = (ER_TABLE_DEFINITION_TOO_BIG);
inline constexpr auto value_ER_TABLE_DEF_CHANGED = (ER_TABLE_DEF_CHANGED);
inline constexpr auto value_ER_TABLE_EXISTS_ERROR = (ER_TABLE_EXISTS_ERROR);
inline constexpr auto value_ER_TABLE_HAS_NO_FT = (ER_TABLE_HAS_NO_FT);
inline constexpr auto value_ER_TABLE_IN_SYSTEM_TABLESPACE = (ER_TABLE_IN_SYSTEM_TABLESPACE);
inline constexpr auto value_ER_TABLE_MUST_HAVE_COLUMNS = (ER_TABLE_MUST_HAVE_COLUMNS);
inline constexpr auto value_ER_TABLE_NAME = (ER_TABLE_NAME);
inline constexpr auto value_ER_TABLE_NEEDS_REBUILD = (ER_TABLE_NEEDS_REBUILD);
inline constexpr auto value_ER_TABLE_NEEDS_UPGRADE = (ER_TABLE_NEEDS_UPGRADE);
inline constexpr auto value_ER_TABLE_NOT_LOCKED = (ER_TABLE_NOT_LOCKED);
inline constexpr auto value_ER_TABLE_NOT_LOCKED_FOR_WRITE = (ER_TABLE_NOT_LOCKED_FOR_WRITE);
inline constexpr auto value_ER_TABLE_SCHEMA_MISMATCH = (ER_TABLE_SCHEMA_MISMATCH);
inline constexpr auto value_ER_TARGET_NOT_EXPLAINABLE = (ER_TARGET_NOT_EXPLAINABLE);
inline constexpr auto value_ER_TEMPORARY_NAME = (ER_TEMPORARY_NAME);
inline constexpr auto value_ER_TEMP_FILE_WRITE_FAILURE = (ER_TEMP_FILE_WRITE_FAILURE);
inline constexpr auto value_ER_TEMP_TABLE_PREVENTS_SWITCH_OUT_OF_RBR = (ER_TEMP_TABLE_PREVENTS_SWITCH_OUT_OF_RBR);
inline constexpr auto value_ER_TEXTFILE_NOT_READABLE = (ER_TEXTFILE_NOT_READABLE);
inline constexpr auto value_ER_TOO_BIG_DISPLAYWIDTH = (ER_TOO_BIG_DISPLAYWIDTH);
inline constexpr auto value_ER_TOO_BIG_FIELDLENGTH = (ER_TOO_BIG_FIELDLENGTH);
inline constexpr auto value_ER_TOO_BIG_FOR_UNCOMPRESS = (ER_TOO_BIG_FOR_UNCOMPRESS);
inline constexpr auto value_ER_TOO_BIG_PRECISION = (ER_TOO_BIG_PRECISION);
inline constexpr auto value_ER_TOO_BIG_ROWSIZE = (ER_TOO_BIG_ROWSIZE);
inline constexpr auto value_ER_TOO_BIG_SCALE = (ER_TOO_BIG_SCALE);
inline constexpr auto value_ER_TOO_BIG_SELECT = (ER_TOO_BIG_SELECT);
inline constexpr auto value_ER_TOO_BIG_SET = (ER_TOO_BIG_SET);
inline constexpr auto value_ER_TOO_HIGH_LEVEL_OF_NESTING_FOR_SELECT = (ER_TOO_HIGH_LEVEL_OF_NESTING_FOR_SELECT);
inline constexpr auto value_ER_TOO_LONG_BODY = (ER_TOO_LONG_BODY);
inline constexpr auto value_ER_TOO_LONG_DATABASE_COMMENT = (ER_TOO_LONG_DATABASE_COMMENT);
inline constexpr auto value_ER_TOO_LONG_FIELD_COMMENT = (ER_TOO_LONG_FIELD_COMMENT);
inline constexpr auto value_ER_TOO_LONG_IDENT = (ER_TOO_LONG_IDENT);
inline constexpr auto value_ER_TOO_LONG_INDEX_COMMENT = (ER_TOO_LONG_INDEX_COMMENT);
inline constexpr auto value_ER_TOO_LONG_KEY = (ER_TOO_LONG_KEY);
inline constexpr auto value_ER_TOO_LONG_KEYPART = (ER_TOO_LONG_KEYPART);
inline constexpr auto value_ER_TOO_LONG_STRING = (ER_TOO_LONG_STRING);
inline constexpr auto value_ER_TOO_LONG_TABLE_COMMENT = (ER_TOO_LONG_TABLE_COMMENT);
inline constexpr auto value_ER_TOO_LONG_TABLE_PARTITION_COMMENT = (ER_TOO_LONG_TABLE_PARTITION_COMMENT);
inline constexpr auto value_ER_TOO_MANY_CONCURRENT_TRXS = (ER_TOO_MANY_CONCURRENT_TRXS);
inline constexpr auto value_ER_TOO_MANY_DEFINITIONS_IN_WITH_CLAUSE = (ER_TOO_MANY_DEFINITIONS_IN_WITH_CLAUSE);
inline constexpr auto value_ER_TOO_MANY_DELAYED_THREADS = (ER_TOO_MANY_DELAYED_THREADS);
inline constexpr auto value_ER_TOO_MANY_FIELDS = (ER_TOO_MANY_FIELDS);
inline constexpr auto value_ER_TOO_MANY_KEYS = (ER_TOO_MANY_KEYS);
inline constexpr auto value_ER_TOO_MANY_KEY_PARTS = (ER_TOO_MANY_KEY_PARTS);
inline constexpr auto value_ER_TOO_MANY_PARTITIONS_ERROR = (ER_TOO_MANY_PARTITIONS_ERROR);
inline constexpr auto value_ER_TOO_MANY_PARTITION_FUNC_FIELDS_ERROR = (ER_TOO_MANY_PARTITION_FUNC_FIELDS_ERROR);
inline constexpr auto value_ER_TOO_MANY_ROWS = (ER_TOO_MANY_ROWS);
inline constexpr auto value_ER_TOO_MANY_TABLES = (ER_TOO_MANY_TABLES);
inline constexpr auto value_ER_TOO_MANY_USER_CONNECTIONS = (ER_TOO_MANY_USER_CONNECTIONS);
inline constexpr auto value_ER_TOO_MANY_VALUES_ERROR = (ER_TOO_MANY_VALUES_ERROR);
inline constexpr auto value_ER_TOO_MUCH_AUTO_TIMESTAMP_COLS = (ER_TOO_MUCH_AUTO_TIMESTAMP_COLS);
inline constexpr auto value_ER_TRANS_CACHE_FULL = (ER_TRANS_CACHE_FULL);
inline constexpr auto value_ER_TRG_ALREADY_EXISTS = (ER_TRG_ALREADY_EXISTS);
inline constexpr auto value_ER_TRG_CANT_CHANGE_ROW = (ER_TRG_CANT_CHANGE_ROW);
inline constexpr auto value_ER_TRG_CANT_OPEN_TABLE = (ER_TRG_CANT_OPEN_TABLE);
inline constexpr auto value_ER_TRG_CORRUPTED_FILE = (ER_TRG_CORRUPTED_FILE);
inline constexpr auto value_ER_TRG_DOES_NOT_EXIST = (ER_TRG_DOES_NOT_EXIST);
inline constexpr auto value_ER_TRG_INVALID_CREATION_CTX = (ER_TRG_INVALID_CREATION_CTX);
inline constexpr auto value_ER_TRG_IN_WRONG_SCHEMA = (ER_TRG_IN_WRONG_SCHEMA);
inline constexpr auto value_ER_TRG_NO_CREATION_CTX = (ER_TRG_NO_CREATION_CTX);
inline constexpr auto value_ER_TRG_NO_DEFINER = (ER_TRG_NO_DEFINER);
inline constexpr auto value_ER_TRG_NO_SUCH_ROW_IN_TRG = (ER_TRG_NO_SUCH_ROW_IN_TRG);
inline constexpr auto value_ER_TRG_ON_VIEW_OR_TEMP_TABLE = (ER_TRG_ON_VIEW_OR_TEMP_TABLE);
inline constexpr auto value_ER_TRUNCATED_WRONG_VALUE = (ER_TRUNCATED_WRONG_VALUE);
inline constexpr auto value_ER_TRUNCATED_WRONG_VALUE_FOR_FIELD = (ER_TRUNCATED_WRONG_VALUE_FOR_FIELD);
inline constexpr auto value_ER_TRUNCATE_ILLEGAL_FK = (ER_TRUNCATE_ILLEGAL_FK);
inline constexpr auto value_ER_UDF_EXISTS = (ER_UDF_EXISTS);
inline constexpr auto value_ER_UDF_NO_PATHS = (ER_UDF_NO_PATHS);
inline constexpr auto value_ER_UNACCEPTABLE_MUTUAL_RECURSION = (ER_UNACCEPTABLE_MUTUAL_RECURSION);
inline constexpr auto value_ER_UNDO_RECORD_TOO_BIG = (ER_UNDO_RECORD_TOO_BIG);
inline constexpr auto value_ER_UNEXPECTED_EOF = (ER_UNEXPECTED_EOF);
inline constexpr auto value_ER_UNION_TABLES_IN_DIFFERENT_DIR = (ER_UNION_TABLES_IN_DIFFERENT_DIR);
inline constexpr auto value_ER_UNIQUE_KEY_NEED_ALL_FIELDS_IN_PF = (ER_UNIQUE_KEY_NEED_ALL_FIELDS_IN_PF);
inline constexpr auto value_ER_UNKNOWN_ALTER_ALGORITHM = (ER_UNKNOWN_ALTER_ALGORITHM);
inline constexpr auto value_ER_UNKNOWN_ALTER_LOCK = (ER_UNKNOWN_ALTER_LOCK);
inline constexpr auto value_ER_UNKNOWN_CHARACTER_SET = (ER_UNKNOWN_CHARACTER_SET);
inline constexpr auto value_ER_UNKNOWN_COLLATION = (ER_UNKNOWN_COLLATION);
inline constexpr auto value_ER_UNKNOWN_COMPRESSION_METHOD = (ER_UNKNOWN_COMPRESSION_METHOD);
inline constexpr auto value_ER_UNKNOWN_COM_ERROR = (ER_UNKNOWN_COM_ERROR);
inline constexpr auto value_ER_UNKNOWN_DATA_TYPE = (ER_UNKNOWN_DATA_TYPE);
inline constexpr auto value_ER_UNKNOWN_ERROR = (ER_UNKNOWN_ERROR);
inline constexpr auto value_ER_UNKNOWN_ERROR_CODE = (ER_UNKNOWN_ERROR_CODE);
inline constexpr auto value_ER_UNKNOWN_EXPLAIN_FORMAT = (ER_UNKNOWN_EXPLAIN_FORMAT);
inline constexpr auto value_ER_UNKNOWN_KEY_CACHE = (ER_UNKNOWN_KEY_CACHE);
inline constexpr auto value_ER_UNKNOWN_LOCALE = (ER_UNKNOWN_LOCALE);
inline constexpr auto value_ER_UNKNOWN_OPERATOR = (ER_UNKNOWN_OPERATOR);
inline constexpr auto value_ER_UNKNOWN_OPTION = (ER_UNKNOWN_OPTION);
inline constexpr auto value_ER_UNKNOWN_PARTITION = (ER_UNKNOWN_PARTITION);
inline constexpr auto value_ER_UNKNOWN_PROCEDURE = (ER_UNKNOWN_PROCEDURE);
inline constexpr auto value_ER_UNKNOWN_SEQUENCES = (ER_UNKNOWN_SEQUENCES);
inline constexpr auto value_ER_UNKNOWN_STMT_HANDLER = (ER_UNKNOWN_STMT_HANDLER);
inline constexpr auto value_ER_UNKNOWN_STORAGE_ENGINE = (ER_UNKNOWN_STORAGE_ENGINE);
inline constexpr auto value_ER_UNKNOWN_STRUCTURED_VARIABLE = (ER_UNKNOWN_STRUCTURED_VARIABLE);
inline constexpr auto value_ER_UNKNOWN_SYSTEM_VARIABLE = (ER_UNKNOWN_SYSTEM_VARIABLE);
inline constexpr auto value_ER_UNKNOWN_TABLE = (ER_UNKNOWN_TABLE);
inline constexpr auto value_ER_UNKNOWN_TARGET_BINLOG = (ER_UNKNOWN_TARGET_BINLOG);
inline constexpr auto value_ER_UNKNOWN_TIME_ZONE = (ER_UNKNOWN_TIME_ZONE);
inline constexpr auto value_ER_UNKNOWN_VIEW = (ER_UNKNOWN_VIEW);
inline constexpr auto value_ER_UNSUPORTED_LOG_ENGINE = (ER_UNSUPORTED_LOG_ENGINE);
inline constexpr auto value_ER_UNSUPPORTED_ACTION_ON_GENERATED_COLUMN = (ER_UNSUPPORTED_ACTION_ON_GENERATED_COLUMN);
inline constexpr auto value_ER_UNSUPPORTED_COLLATION = (ER_UNSUPPORTED_COLLATION);
inline constexpr auto value_ER_UNSUPPORTED_COMPRESSED_TABLE = (ER_UNSUPPORTED_COMPRESSED_TABLE);
inline constexpr auto value_ER_UNSUPPORTED_ENGINE_FOR_GENERATED_COLUMNS = (ER_UNSUPPORTED_ENGINE_FOR_GENERATED_COLUMNS);
inline constexpr auto value_ER_UNSUPPORTED_EXTENSION = (ER_UNSUPPORTED_EXTENSION);
inline constexpr auto value_ER_UNSUPPORTED_PS = (ER_UNSUPPORTED_PS);
inline constexpr auto value_ER_UNTIL_COND_IGNORED = (ER_UNTIL_COND_IGNORED);
inline constexpr auto value_ER_UNTIL_REQUIRES_USING_GTID = (ER_UNTIL_REQUIRES_USING_GTID);
inline constexpr auto value_ER_UNUSED_10 = (ER_UNUSED_10);
inline constexpr auto value_ER_UNUSED_11 = (ER_UNUSED_11);
inline constexpr auto value_ER_UNUSED_12 = (ER_UNUSED_12);
inline constexpr auto value_ER_UNUSED_13 = (ER_UNUSED_13);
inline constexpr auto value_ER_UNUSED_14 = (ER_UNUSED_14);
inline constexpr auto value_ER_UNUSED_15 = (ER_UNUSED_15);
inline constexpr auto value_ER_UNUSED_16 = (ER_UNUSED_16);
inline constexpr auto value_ER_UNUSED_17 = (ER_UNUSED_17);
inline constexpr auto value_ER_UNUSED_18 = (ER_UNUSED_18);
inline constexpr auto value_ER_UNUSED_19 = (ER_UNUSED_19);
inline constexpr auto value_ER_UNUSED_2 = (ER_UNUSED_2);
inline constexpr auto value_ER_UNUSED_20 = (ER_UNUSED_20);
inline constexpr auto value_ER_UNUSED_21 = (ER_UNUSED_21);
inline constexpr auto value_ER_UNUSED_22 = (ER_UNUSED_22);
inline constexpr auto value_ER_UNUSED_23 = (ER_UNUSED_23);
inline constexpr auto value_ER_UNUSED_24 = (ER_UNUSED_24);
inline constexpr auto value_ER_UNUSED_25 = (ER_UNUSED_25);
inline constexpr auto value_ER_UNUSED_26 = (ER_UNUSED_26);
inline constexpr auto value_ER_UNUSED_27 = (ER_UNUSED_27);
inline constexpr auto value_ER_UNUSED_28 = (ER_UNUSED_28);
inline constexpr auto value_ER_UNUSED_3 = (ER_UNUSED_3);
inline constexpr auto value_ER_UNUSED_4 = (ER_UNUSED_4);
inline constexpr auto value_ER_UNUSED_5 = (ER_UNUSED_5);
inline constexpr auto value_ER_UNUSED_6 = (ER_UNUSED_6);
inline constexpr auto value_ER_UNUSED_7 = (ER_UNUSED_7);
inline constexpr auto value_ER_UNUSED_8 = (ER_UNUSED_8);
inline constexpr auto value_ER_UNUSED_9 = (ER_UNUSED_9);
inline constexpr auto value_ER_UPDATED_COLUMN_ONLY_ONCE = (ER_UPDATED_COLUMN_ONLY_ONCE);
inline constexpr auto value_ER_UPDATES_WITH_CONSISTENT_SNAPSHOT = (ER_UPDATES_WITH_CONSISTENT_SNAPSHOT);
inline constexpr auto value_ER_UPDATE_INFO = (ER_UPDATE_INFO);
inline constexpr auto value_ER_UPDATE_INFO_WITH_SYSTEM_VERSIONING = (ER_UPDATE_INFO_WITH_SYSTEM_VERSIONING);
inline constexpr auto value_ER_UPDATE_LOG_DEPRECATED_IGNORED = (ER_UPDATE_LOG_DEPRECATED_IGNORED);
inline constexpr auto value_ER_UPDATE_LOG_DEPRECATED_TRANSLATED = (ER_UPDATE_LOG_DEPRECATED_TRANSLATED);
inline constexpr auto value_ER_UPDATE_TABLE_USED = (ER_UPDATE_TABLE_USED);
inline constexpr auto value_ER_UPDATE_WITHOUT_KEY_IN_SAFE_MODE = (ER_UPDATE_WITHOUT_KEY_IN_SAFE_MODE);
inline constexpr auto value_ER_USERNAME = (ER_USERNAME);
inline constexpr auto value_ER_USER_CREATE_EXISTS = (ER_USER_CREATE_EXISTS);
inline constexpr auto value_ER_USER_DROP_EXISTS = (ER_USER_DROP_EXISTS);
inline constexpr auto value_ER_USER_IS_BLOCKED = (ER_USER_IS_BLOCKED);
inline constexpr auto value_ER_USER_LIMIT_REACHED = (ER_USER_LIMIT_REACHED);
inline constexpr auto value_ER_USER_LOCK_DEADLOCK = (ER_USER_LOCK_DEADLOCK);
inline constexpr auto value_ER_USER_LOCK_WRONG_NAME = (ER_USER_LOCK_WRONG_NAME);
inline constexpr auto value_ER_VALUES_IS_NOT_INT_TYPE_ERROR = (ER_VALUES_IS_NOT_INT_TYPE_ERROR);
inline constexpr auto value_ER_VALUE_TOO_LONG = (ER_VALUE_TOO_LONG);
inline constexpr auto value_ER_VARIABLE_IS_NOT_STRUCT = (ER_VARIABLE_IS_NOT_STRUCT);
inline constexpr auto value_ER_VARIABLE_IS_READONLY = (ER_VARIABLE_IS_READONLY);
inline constexpr auto value_ER_VARIABLE_NOT_SETTABLE_IN_SF_OR_TRIGGER = (ER_VARIABLE_NOT_SETTABLE_IN_SF_OR_TRIGGER);
inline constexpr auto value_ER_VARIABLE_NOT_SETTABLE_IN_SP = (ER_VARIABLE_NOT_SETTABLE_IN_SP);
inline constexpr auto value_ER_VARIABLE_NOT_SETTABLE_IN_TRANSACTION = (ER_VARIABLE_NOT_SETTABLE_IN_TRANSACTION);
inline constexpr auto value_ER_VAR_CANT_BE_READ = (ER_VAR_CANT_BE_READ);
inline constexpr auto value_ER_VERS_ALREADY_VERSIONED = (ER_VERS_ALREADY_VERSIONED);
inline constexpr auto value_ER_VERS_ALTER_ENGINE_PROHIBITED = (ER_VERS_ALTER_ENGINE_PROHIBITED);
inline constexpr auto value_ER_VERS_ALTER_NOT_ALLOWED = (ER_VERS_ALTER_NOT_ALLOWED);
inline constexpr auto value_ER_VERS_ALTER_SYSTEM_FIELD = (ER_VERS_ALTER_SYSTEM_FIELD);
inline constexpr auto value_ER_VERS_DB_NOT_SUPPORTED = (ER_VERS_DB_NOT_SUPPORTED);
inline constexpr auto value_ER_VERS_DROP_PARTITION_INTERVAL = (ER_VERS_DROP_PARTITION_INTERVAL);
inline constexpr auto value_ER_VERS_DUPLICATE_ROW_START_END = (ER_VERS_DUPLICATE_ROW_START_END);
inline constexpr auto value_ER_VERS_ENGINE_UNSUPPORTED = (ER_VERS_ENGINE_UNSUPPORTED);
inline constexpr auto value_ER_VERS_FIELD_WRONG_TYPE = (ER_VERS_FIELD_WRONG_TYPE);
inline constexpr auto value_ER_VERS_NOT_ALLOWED = (ER_VERS_NOT_ALLOWED);
inline constexpr auto value_ER_VERS_NOT_SUPPORTED = (ER_VERS_NOT_SUPPORTED);
inline constexpr auto value_ER_VERS_NOT_VERSIONED = (ER_VERS_NOT_VERSIONED);
inline constexpr auto value_ER_VERS_NO_TRX_ID = (ER_VERS_NO_TRX_ID);
inline constexpr auto value_ER_VERS_PERIOD_COLUMNS = (ER_VERS_PERIOD_COLUMNS);
inline constexpr auto value_ER_VERS_QUERY_IN_PARTITION = (ER_VERS_QUERY_IN_PARTITION);
inline constexpr auto value_ER_VERS_RANGE_PROHIBITED = (ER_VERS_RANGE_PROHIBITED);
inline constexpr auto value_ER_VERS_TABLE_MUST_HAVE_COLUMNS = (ER_VERS_TABLE_MUST_HAVE_COLUMNS);
inline constexpr auto value_ER_VERS_TRT_IS_DISABLED = (ER_VERS_TRT_IS_DISABLED);
inline constexpr auto value_ER_VERS_TRX_PART_HISTORIC_ROW_NOT_SUPPORTED = (ER_VERS_TRX_PART_HISTORIC_ROW_NOT_SUPPORTED);
inline constexpr auto value_ER_VERS_WRONG_PARTS = (ER_VERS_WRONG_PARTS);
inline constexpr auto value_ER_VIEW_CHECKSUM = (ER_VIEW_CHECKSUM);
inline constexpr auto value_ER_VIEW_CHECK_FAILED = (ER_VIEW_CHECK_FAILED);
inline constexpr auto value_ER_VIEW_DELETE_MERGE_VIEW = (ER_VIEW_DELETE_MERGE_VIEW);
inline constexpr auto value_ER_VIEW_FRM_NO_USER = (ER_VIEW_FRM_NO_USER);
inline constexpr auto value_ER_VIEW_INVALID = (ER_VIEW_INVALID);
inline constexpr auto value_ER_VIEW_INVALID_CREATION_CTX = (ER_VIEW_INVALID_CREATION_CTX);
inline constexpr auto value_ER_VIEW_MULTIUPDATE = (ER_VIEW_MULTIUPDATE);
inline constexpr auto value_ER_VIEW_NONUPD_CHECK = (ER_VIEW_NONUPD_CHECK);
inline constexpr auto value_ER_VIEW_NO_CREATION_CTX = (ER_VIEW_NO_CREATION_CTX);
inline constexpr auto value_ER_VIEW_NO_EXPLAIN = (ER_VIEW_NO_EXPLAIN);
inline constexpr auto value_ER_VIEW_NO_INSERT_FIELD_LIST = (ER_VIEW_NO_INSERT_FIELD_LIST);
inline constexpr auto value_ER_VIEW_ORDERBY_IGNORED = (ER_VIEW_ORDERBY_IGNORED);
inline constexpr auto value_ER_VIEW_OTHER_USER = (ER_VIEW_OTHER_USER);
inline constexpr auto value_ER_VIEW_PREVENT_UPDATE = (ER_VIEW_PREVENT_UPDATE);
inline constexpr auto value_ER_VIEW_RECURSIVE = (ER_VIEW_RECURSIVE);
inline constexpr auto value_ER_VIEW_SELECT_CLAUSE = (ER_VIEW_SELECT_CLAUSE);
inline constexpr auto value_ER_VIEW_SELECT_DERIVED = (ER_VIEW_SELECT_DERIVED);
inline constexpr auto value_ER_VIEW_SELECT_TMPTABLE = (ER_VIEW_SELECT_TMPTABLE);
inline constexpr auto value_ER_VIEW_SELECT_VARIABLE = (ER_VIEW_SELECT_VARIABLE);
inline constexpr auto value_ER_VIEW_WRONG_LIST = (ER_VIEW_WRONG_LIST);
inline constexpr auto value_ER_WARNING_NON_DEFAULT_VALUE_FOR_GENERATED_COLUMN = (ER_WARNING_NON_DEFAULT_VALUE_FOR_GENERATED_COLUMN);
inline constexpr auto value_ER_WARNING_NOT_COMPLETE_ROLLBACK = (ER_WARNING_NOT_COMPLETE_ROLLBACK);
inline constexpr auto value_ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_CREATED_TEMP_TABLE = (ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_CREATED_TEMP_TABLE);
inline constexpr auto value_ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_DROPPED_TEMP_TABLE = (ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_DROPPED_TEMP_TABLE);
inline constexpr auto value_ER_WARN_AGGFUNC_DEPENDENCE = (ER_WARN_AGGFUNC_DEPENDENCE);
inline constexpr auto value_ER_WARN_ALLOWED_PACKET_OVERFLOWED = (ER_WARN_ALLOWED_PACKET_OVERFLOWED);
inline constexpr auto value_ER_WARN_CANT_DROP_DEFAULT_KEYCACHE = (ER_WARN_CANT_DROP_DEFAULT_KEYCACHE);
inline constexpr auto value_ER_WARN_DATA_OUT_OF_RANGE = (ER_WARN_DATA_OUT_OF_RANGE);
inline constexpr auto value_ER_WARN_DEPRECATED_SYNTAX = (ER_WARN_DEPRECATED_SYNTAX);
inline constexpr auto value_ER_WARN_DEPRECATED_SYNTAX_NO_REPLACEMENT = (ER_WARN_DEPRECATED_SYNTAX_NO_REPLACEMENT);
inline constexpr auto value_ER_WARN_DEPRECATED_SYNTAX_WITH_VER = (ER_WARN_DEPRECATED_SYNTAX_WITH_VER);
inline constexpr auto value_ER_WARN_ENGINE_TRANSACTION_ROLLBACK = (ER_WARN_ENGINE_TRANSACTION_ROLLBACK);
inline constexpr auto value_ER_WARN_FIELD_RESOLVED = (ER_WARN_FIELD_RESOLVED);
inline constexpr auto value_ER_WARN_HISTORY_ROW_START_TIME = (ER_WARN_HISTORY_ROW_START_TIME);
inline constexpr auto value_ER_WARN_HOSTNAME_WONT_WORK = (ER_WARN_HOSTNAME_WONT_WORK);
inline constexpr auto value_ER_WARN_INDEX_NOT_APPLICABLE = (ER_WARN_INDEX_NOT_APPLICABLE);
inline constexpr auto value_ER_WARN_INVALID_TIMESTAMP = (ER_WARN_INVALID_TIMESTAMP);
inline constexpr auto value_ER_WARN_I_S_SKIPPED_TABLE = (ER_WARN_I_S_SKIPPED_TABLE);
inline constexpr auto value_ER_WARN_LEGACY_SYNTAX_CONVERTED = (ER_WARN_LEGACY_SYNTAX_CONVERTED);
inline constexpr auto value_ER_WARN_NULL_TO_NOTNULL = (ER_WARN_NULL_TO_NOTNULL);
inline constexpr auto value_ER_WARN_ONLY_MASTER_LOG_FILE_NO_POS = (ER_WARN_ONLY_MASTER_LOG_FILE_NO_POS);
inline constexpr auto value_ER_WARN_OPEN_TEMP_TABLES_MUST_BE_ZERO = (ER_WARN_OPEN_TEMP_TABLES_MUST_BE_ZERO);
inline constexpr auto value_ER_WARN_PURGE_LOG_IN_USE = (ER_WARN_PURGE_LOG_IN_USE);
inline constexpr auto value_ER_WARN_PURGE_LOG_IS_ACTIVE = (ER_WARN_PURGE_LOG_IS_ACTIVE);
inline constexpr auto value_ER_WARN_QC_RESIZE = (ER_WARN_QC_RESIZE);
inline constexpr auto value_ER_WARN_TOO_FEW_RECORDS = (ER_WARN_TOO_FEW_RECORDS);
inline constexpr auto value_ER_WARN_TOO_MANY_RECORDS = (ER_WARN_TOO_MANY_RECORDS);
inline constexpr auto value_ER_WARN_TRIGGER_DOESNT_HAVE_CREATED = (ER_WARN_TRIGGER_DOESNT_HAVE_CREATED);
inline constexpr auto value_ER_WARN_USING_OTHER_HANDLER = (ER_WARN_USING_OTHER_HANDLER);
inline constexpr auto value_ER_WARN_VIEW_MERGE = (ER_WARN_VIEW_MERGE);
inline constexpr auto value_ER_WARN_VIEW_WITHOUT_KEY = (ER_WARN_VIEW_WITHOUT_KEY);
inline constexpr auto value_ER_WINDOW_FRAME_IN_REFERENCED_WINDOW_SPEC = (ER_WINDOW_FRAME_IN_REFERENCED_WINDOW_SPEC);
inline constexpr auto value_ER_WINDOW_FUNCTION_DONT_HAVE_FRAME = (ER_WINDOW_FUNCTION_DONT_HAVE_FRAME);
inline constexpr auto value_ER_WINDOW_FUNCTION_IN_WINDOW_SPEC = (ER_WINDOW_FUNCTION_IN_WINDOW_SPEC);
inline constexpr auto value_ER_WITH_COL_WRONG_LIST = (ER_WITH_COL_WRONG_LIST);
inline constexpr auto value_ER_WITH_TIES_NEEDS_ORDER = (ER_WITH_TIES_NEEDS_ORDER);
inline constexpr auto value_ER_WRONG_ARGUMENTS = (ER_WRONG_ARGUMENTS);
inline constexpr auto value_ER_WRONG_AUTO_KEY = (ER_WRONG_AUTO_KEY);
inline constexpr auto value_ER_WRONG_COLUMN_NAME = (ER_WRONG_COLUMN_NAME);
inline constexpr auto value_ER_WRONG_DB_NAME = (ER_WRONG_DB_NAME);
inline constexpr auto value_ER_WRONG_EXPR_IN_PARTITION_FUNC_ERROR = (ER_WRONG_EXPR_IN_PARTITION_FUNC_ERROR);
inline constexpr auto value_ER_WRONG_FIELD_SPEC = (ER_WRONG_FIELD_SPEC);
inline constexpr auto value_ER_WRONG_FIELD_TERMINATORS = (ER_WRONG_FIELD_TERMINATORS);
inline constexpr auto value_ER_WRONG_FIELD_WITH_GROUP = (ER_WRONG_FIELD_WITH_GROUP);
inline constexpr auto value_ER_WRONG_FK_DEF = (ER_WRONG_FK_DEF);
inline constexpr auto value_ER_WRONG_FK_OPTION_FOR_GENERATED_COLUMN = (ER_WRONG_FK_OPTION_FOR_GENERATED_COLUMN);
inline constexpr auto value_ER_WRONG_GROUP_FIELD = (ER_WRONG_GROUP_FIELD);
inline constexpr auto value_ER_WRONG_INSERT_INTO_SEQUENCE = (ER_WRONG_INSERT_INTO_SEQUENCE);
inline constexpr auto value_ER_WRONG_KEY_COLUMN = (ER_WRONG_KEY_COLUMN);
inline constexpr auto value_ER_WRONG_LOCK_OF_SYSTEM_TABLE = (ER_WRONG_LOCK_OF_SYSTEM_TABLE);
inline constexpr auto value_ER_WRONG_MAGIC = (ER_WRONG_MAGIC);
inline constexpr auto value_ER_WRONG_MRG_TABLE = (ER_WRONG_MRG_TABLE);
inline constexpr auto value_ER_WRONG_NAME_FOR_CATALOG = (ER_WRONG_NAME_FOR_CATALOG);
inline constexpr auto value_ER_WRONG_NAME_FOR_INDEX = (ER_WRONG_NAME_FOR_INDEX);
inline constexpr auto value_ER_WRONG_NATIVE_TABLE_STRUCTURE = (ER_WRONG_NATIVE_TABLE_STRUCTURE);
inline constexpr auto value_ER_WRONG_NUMBER_OF_COLUMNS_IN_SELECT = (ER_WRONG_NUMBER_OF_COLUMNS_IN_SELECT);
inline constexpr auto value_ER_WRONG_NUMBER_OF_VALUES_IN_TVC = (ER_WRONG_NUMBER_OF_VALUES_IN_TVC);
inline constexpr auto value_ER_WRONG_OBJECT = (ER_WRONG_OBJECT);
inline constexpr auto value_ER_WRONG_OUTER_JOIN = (ER_WRONG_OUTER_JOIN);
inline constexpr auto value_ER_WRONG_PARAMCOUNT_TO_CURSOR = (ER_WRONG_PARAMCOUNT_TO_CURSOR);
inline constexpr auto value_ER_WRONG_PARAMCOUNT_TO_NATIVE_FCT = (ER_WRONG_PARAMCOUNT_TO_NATIVE_FCT);
inline constexpr auto value_ER_WRONG_PARAMCOUNT_TO_PROCEDURE = (ER_WRONG_PARAMCOUNT_TO_PROCEDURE);
inline constexpr auto value_ER_WRONG_PARAMETERS_TO_NATIVE_FCT = (ER_WRONG_PARAMETERS_TO_NATIVE_FCT);
inline constexpr auto value_ER_WRONG_PARAMETERS_TO_PROCEDURE = (ER_WRONG_PARAMETERS_TO_PROCEDURE);
inline constexpr auto value_ER_WRONG_PARAMETERS_TO_STORED_FCT = (ER_WRONG_PARAMETERS_TO_STORED_FCT);
inline constexpr auto value_ER_WRONG_PARTITION_NAME = (ER_WRONG_PARTITION_NAME);
inline constexpr auto value_ER_WRONG_PERFSCHEMA_USAGE = (ER_WRONG_PERFSCHEMA_USAGE);
inline constexpr auto value_ER_WRONG_PLACEMENT_OF_WINDOW_FUNCTION = (ER_WRONG_PLACEMENT_OF_WINDOW_FUNCTION);
inline constexpr auto value_ER_WRONG_SIZE_NUMBER = (ER_WRONG_SIZE_NUMBER);
inline constexpr auto value_ER_WRONG_SPVAR_TYPE_IN_LIMIT = (ER_WRONG_SPVAR_TYPE_IN_LIMIT);
inline constexpr auto value_ER_WRONG_STRING_LENGTH = (ER_WRONG_STRING_LENGTH);
inline constexpr auto value_ER_WRONG_SUB_KEY = (ER_WRONG_SUB_KEY);
inline constexpr auto value_ER_WRONG_SUM_SELECT = (ER_WRONG_SUM_SELECT);
inline constexpr auto value_ER_WRONG_TABLE_NAME = (ER_WRONG_TABLE_NAME);
inline constexpr auto value_ER_WRONG_TYPE_COLUMN_VALUE_ERROR = (ER_WRONG_TYPE_COLUMN_VALUE_ERROR);
inline constexpr auto value_ER_WRONG_TYPE_FOR_PERCENTILE_FUNC = (ER_WRONG_TYPE_FOR_PERCENTILE_FUNC);
inline constexpr auto value_ER_WRONG_TYPE_FOR_RANGE_FRAME = (ER_WRONG_TYPE_FOR_RANGE_FRAME);
inline constexpr auto value_ER_WRONG_TYPE_FOR_ROWS_FRAME = (ER_WRONG_TYPE_FOR_ROWS_FRAME);
inline constexpr auto value_ER_WRONG_TYPE_FOR_VAR = (ER_WRONG_TYPE_FOR_VAR);
inline constexpr auto value_ER_WRONG_TYPE_OF_ARGUMENT = (ER_WRONG_TYPE_OF_ARGUMENT);
inline constexpr auto value_ER_WRONG_USAGE = (ER_WRONG_USAGE);
inline constexpr auto value_ER_WRONG_VALUE = (ER_WRONG_VALUE);
inline constexpr auto value_ER_WRONG_VALUE_COUNT = (ER_WRONG_VALUE_COUNT);
inline constexpr auto value_ER_WRONG_VALUE_COUNT_ON_ROW = (ER_WRONG_VALUE_COUNT_ON_ROW);
inline constexpr auto value_ER_WRONG_VALUE_FOR_TYPE = (ER_WRONG_VALUE_FOR_TYPE);
inline constexpr auto value_ER_WRONG_VALUE_FOR_VAR = (ER_WRONG_VALUE_FOR_VAR);
inline constexpr auto value_ER_WRONG_WINDOW_SPEC_NAME = (ER_WRONG_WINDOW_SPEC_NAME);
inline constexpr auto value_ER_WSAS_FAILED = (ER_WSAS_FAILED);
inline constexpr auto value_ER_XAER_DUPID = (ER_XAER_DUPID);
inline constexpr auto value_ER_XAER_INVAL = (ER_XAER_INVAL);
inline constexpr auto value_ER_XAER_NOTA = (ER_XAER_NOTA);
inline constexpr auto value_ER_XAER_OUTSIDE = (ER_XAER_OUTSIDE);
inline constexpr auto value_ER_XAER_RMERR = (ER_XAER_RMERR);
inline constexpr auto value_ER_XAER_RMFAIL = (ER_XAER_RMFAIL);
inline constexpr auto value_ER_XA_RBDEADLOCK = (ER_XA_RBDEADLOCK);
inline constexpr auto value_ER_XA_RBROLLBACK = (ER_XA_RBROLLBACK);
inline constexpr auto value_ER_XA_RBTIMEOUT = (ER_XA_RBTIMEOUT);
inline constexpr auto value_ER_YES = (ER_YES);
inline constexpr auto value_ER_ZLIB_Z_BUF_ERROR = (ER_ZLIB_Z_BUF_ERROR);
inline constexpr auto value_ER_ZLIB_Z_DATA_ERROR = (ER_ZLIB_Z_DATA_ERROR);
inline constexpr auto value_ER_ZLIB_Z_MEM_ERROR = (ER_ZLIB_Z_MEM_ERROR);
inline constexpr auto value_EVENT_HEADER_OFS = (EVENT_HEADER_OFS);
inline constexpr auto value_FIELD_TYPE_BIT = (FIELD_TYPE_BIT);
inline constexpr auto value_FIELD_TYPE_BLOB = (FIELD_TYPE_BLOB);
inline constexpr auto value_FIELD_TYPE_CHAR = (FIELD_TYPE_CHAR);
inline constexpr auto value_FIELD_TYPE_DATE = (FIELD_TYPE_DATE);
inline constexpr auto value_FIELD_TYPE_DATETIME = (FIELD_TYPE_DATETIME);
inline constexpr auto value_FIELD_TYPE_DECIMAL = (FIELD_TYPE_DECIMAL);
inline constexpr auto value_FIELD_TYPE_DOUBLE = (FIELD_TYPE_DOUBLE);
inline constexpr auto value_FIELD_TYPE_ENUM = (FIELD_TYPE_ENUM);
inline constexpr auto value_FIELD_TYPE_FLOAT = (FIELD_TYPE_FLOAT);
inline constexpr auto value_FIELD_TYPE_GEOMETRY = (FIELD_TYPE_GEOMETRY);
inline constexpr auto value_FIELD_TYPE_INT24 = (FIELD_TYPE_INT24);
inline constexpr auto value_FIELD_TYPE_INTERVAL = (FIELD_TYPE_INTERVAL);
inline constexpr auto value_FIELD_TYPE_LONG = (FIELD_TYPE_LONG);
inline constexpr auto value_FIELD_TYPE_LONGLONG = (FIELD_TYPE_LONGLONG);
inline constexpr auto value_FIELD_TYPE_LONG_BLOB = (FIELD_TYPE_LONG_BLOB);
inline constexpr auto value_FIELD_TYPE_MEDIUM_BLOB = (FIELD_TYPE_MEDIUM_BLOB);
inline constexpr auto value_FIELD_TYPE_NEWDATE = (FIELD_TYPE_NEWDATE);
inline constexpr auto value_FIELD_TYPE_NEWDECIMAL = (FIELD_TYPE_NEWDECIMAL);
inline constexpr auto value_FIELD_TYPE_NULL = (FIELD_TYPE_NULL);
inline constexpr auto value_FIELD_TYPE_SET = (FIELD_TYPE_SET);
inline constexpr auto value_FIELD_TYPE_SHORT = (FIELD_TYPE_SHORT);
inline constexpr auto value_FIELD_TYPE_STRING = (FIELD_TYPE_STRING);
inline constexpr auto value_FIELD_TYPE_TIME = (FIELD_TYPE_TIME);
inline constexpr auto value_FIELD_TYPE_TIMESTAMP = (FIELD_TYPE_TIMESTAMP);
inline constexpr auto value_FIELD_TYPE_TINY = (FIELD_TYPE_TINY);
inline constexpr auto value_FIELD_TYPE_TINY_BLOB = (FIELD_TYPE_TINY_BLOB);
inline constexpr auto value_FIELD_TYPE_VAR_STRING = (FIELD_TYPE_VAR_STRING);
inline constexpr auto value_FIELD_TYPE_YEAR = (FIELD_TYPE_YEAR);
inline constexpr auto value_FL_COMPLETED_XA = (FL_COMPLETED_XA);
inline constexpr auto value_FL_DDL = (FL_DDL);
inline constexpr auto value_FL_GROUP_COMMIT_ID = (FL_GROUP_COMMIT_ID);
inline constexpr auto value_FL_PREPARED_XA = (FL_PREPARED_XA);
inline constexpr auto value_FL_STANDALONE = (FL_STANDALONE);
inline constexpr auto value_FL_STMT_END = (FL_STMT_END);
inline constexpr auto value_FL_TRANSACTIONAL = (FL_TRANSACTIONAL);
inline constexpr auto value_FL_WAITED = (FL_WAITED);
inline constexpr auto value_GROUP_FLAG = (GROUP_FLAG);
inline constexpr auto value_HOSTNAME_LENGTH = (HOSTNAME_LENGTH);
inline constexpr auto value_LIST_PROCESS_HOST_LEN = (LIST_PROCESS_HOST_LEN);
inline constexpr auto value_LOCAL_HOST = (LOCAL_HOST);
inline constexpr auto value_LOCAL_HOST_NAMEDPIPE = (LOCAL_HOST_NAMEDPIPE);
inline constexpr auto value_LOCAL_INFILE_ERROR_LEN = (LOCAL_INFILE_ERROR_LEN);
inline constexpr auto value_LOG_EVENT_ARTIFICIAL_F = (LOG_EVENT_ARTIFICIAL_F);
inline constexpr auto value_LOG_EVENT_BINLOG_IN_USE_F = (LOG_EVENT_BINLOG_IN_USE_F);
inline constexpr auto value_LOG_EVENT_FORCED_ROTATE_F = (LOG_EVENT_FORCED_ROTATE_F);
inline constexpr auto value_LOG_EVENT_IGNORABLE_F = (LOG_EVENT_IGNORABLE_F);
inline constexpr auto value_LOG_EVENT_MTS_ISOLATE_F = (LOG_EVENT_MTS_ISOLATE_F);
inline constexpr auto value_LOG_EVENT_NO_FILTER_F = (LOG_EVENT_NO_FILTER_F);
inline constexpr auto value_LOG_EVENT_RELAY_LOG_F = (LOG_EVENT_RELAY_LOG_F);
inline constexpr auto value_LOG_EVENT_SKIP_REPLICATION_F = (LOG_EVENT_SKIP_REPLICATION_F);
inline constexpr auto value_LOG_EVENT_SUPPRESS_USE_F = (LOG_EVENT_SUPPRESS_USE_F);
inline constexpr auto value_LOG_EVENT_THREAD_SPECIFIC_F = (LOG_EVENT_THREAD_SPECIFIC_F);
inline constexpr auto value_LOG_EVENT_UPDATE_TABLE_MAP_F = (LOG_EVENT_UPDATE_TABLE_MAP_F);
inline constexpr auto value_MADB_AUTODETECT_CHARSET_NAME = (MADB_AUTODETECT_CHARSET_NAME);
inline constexpr auto value_MADB_BIND_DUMMY = (MADB_BIND_DUMMY);
inline constexpr auto value_MADB_DEFAULT_CHARSET_NAME = (MADB_DEFAULT_CHARSET_NAME);
inline constexpr auto value_MADB_DEFAULT_COLLATION_NAME = (MADB_DEFAULT_COLLATION_NAME);
inline constexpr auto value_MARIADB_BASE_VERSION = (MARIADB_BASE_VERSION);
inline constexpr auto value_MARIADB_CLIENT_BULK_UNIT_RESULTS = (MARIADB_CLIENT_BULK_UNIT_RESULTS);
inline constexpr auto value_MARIADB_CLIENT_CACHE_METADATA = (MARIADB_CLIENT_CACHE_METADATA);
inline constexpr auto value_MARIADB_CLIENT_EXTENDED_METADATA = (MARIADB_CLIENT_EXTENDED_METADATA);
inline constexpr auto value_MARIADB_CLIENT_FLAGS = (MARIADB_CLIENT_FLAGS);
inline constexpr auto value_MARIADB_CLIENT_PROGRESS = (MARIADB_CLIENT_PROGRESS);
inline constexpr auto value_MARIADB_CLIENT_RESERVED_1 = (MARIADB_CLIENT_RESERVED_1);
inline constexpr auto value_MARIADB_CLIENT_STMT_BULK_OPERATIONS = (MARIADB_CLIENT_STMT_BULK_OPERATIONS);
inline constexpr auto value_MARIADB_CLIENT_SUPPORTED_FLAGS = (MARIADB_CLIENT_SUPPORTED_FLAGS);
inline constexpr auto value_MARIADB_CLIENT_VERSION_STR = (MARIADB_CLIENT_VERSION_STR);
inline constexpr auto value_MARIADB_CONNECTION_NAMEDPIPE = (MARIADB_CONNECTION_NAMEDPIPE);
inline constexpr auto value_MARIADB_CONNECTION_SHAREDMEM = (MARIADB_CONNECTION_SHAREDMEM);
inline constexpr auto value_MARIADB_CONNECTION_TCP = (MARIADB_CONNECTION_TCP);
inline constexpr auto value_MARIADB_CONNECTION_UNIXSOCKET = (MARIADB_CONNECTION_UNIXSOCKET);
inline constexpr auto value_MARIADB_FIELD_ATTR_LAST = (MARIADB_FIELD_ATTR_LAST);
inline constexpr auto value_MARIADB_INVALID_SOCKET = (MARIADB_INVALID_SOCKET);
inline constexpr auto value_MARIADB_MACHINE_TYPE = (MARIADB_MACHINE_TYPE);
inline constexpr auto value_MARIADB_PACKAGE_VERSION = (MARIADB_PACKAGE_VERSION);
inline constexpr auto value_MARIADB_PACKAGE_VERSION_ID = (MARIADB_PACKAGE_VERSION_ID);
inline constexpr auto value_MARIADB_PLUGINDIR = (MARIADB_PLUGINDIR);
inline constexpr auto value_MARIADB_PORT = (MARIADB_PORT);
inline constexpr auto value_MARIADB_RPL_BINLOG_DUMP_NON_BLOCK = (MARIADB_RPL_BINLOG_DUMP_NON_BLOCK);
inline constexpr auto value_MARIADB_RPL_BINLOG_SEND_ANNOTATE_ROWS = (MARIADB_RPL_BINLOG_SEND_ANNOTATE_ROWS);
inline constexpr auto value_MARIADB_RPL_IGNORE_HEARTBEAT = (MARIADB_RPL_IGNORE_HEARTBEAT);
inline constexpr auto value_MARIADB_RPL_REQUIRED_VERSION = (MARIADB_RPL_REQUIRED_VERSION);
inline constexpr auto value_MARIADB_RPL_VERSION = (MARIADB_RPL_VERSION);
inline constexpr auto value_MARIADB_SYSTEM_TYPE = (MARIADB_SYSTEM_TYPE);
inline constexpr auto value_MARIADB_TLS_VERIFY_ERROR = (MARIADB_TLS_VERIFY_ERROR);
inline constexpr auto value_MARIADB_TLS_VERIFY_FINGERPRINT = (MARIADB_TLS_VERIFY_FINGERPRINT);
inline constexpr auto value_MARIADB_TLS_VERIFY_HOST = (MARIADB_TLS_VERIFY_HOST);
inline constexpr auto value_MARIADB_TLS_VERIFY_OK = (MARIADB_TLS_VERIFY_OK);
inline constexpr auto value_MARIADB_TLS_VERIFY_PERIOD = (MARIADB_TLS_VERIFY_PERIOD);
inline constexpr auto value_MARIADB_TLS_VERIFY_REVOKED = (MARIADB_TLS_VERIFY_REVOKED);
inline constexpr auto value_MARIADB_TLS_VERIFY_TRUST = (MARIADB_TLS_VERIFY_TRUST);
inline constexpr auto value_MARIADB_TLS_VERIFY_UNKNOWN = (MARIADB_TLS_VERIFY_UNKNOWN);
inline constexpr auto value_MARIADB_UNIX_ADDR = (MARIADB_UNIX_ADDR);
inline constexpr auto value_MARIADB_VERSION_ID = (MARIADB_VERSION_ID);
inline constexpr auto value_MAX_BIGINT_WIDTH = (MAX_BIGINT_WIDTH);
inline constexpr auto value_MAX_BLOB_WIDTH = (MAX_BLOB_WIDTH);
inline constexpr auto value_MAX_CHAR_WIDTH = (MAX_CHAR_WIDTH);
inline constexpr auto value_MAX_INT_WIDTH = (MAX_INT_WIDTH);
inline constexpr auto value_MAX_MEDIUMINT_WIDTH = (MAX_MEDIUMINT_WIDTH);
inline constexpr auto value_MAX_SMALLINT_WIDTH = (MAX_SMALLINT_WIDTH);
inline constexpr auto value_MAX_TINYINT_WIDTH = (MAX_TINYINT_WIDTH);
inline constexpr auto value_MODE_ANSI = (MODE_ANSI);
inline constexpr auto value_MODE_ANSI_QUOTES = (MODE_ANSI_QUOTES);
inline constexpr auto value_MODE_DB2 = (MODE_DB2);
inline constexpr auto value_MODE_ERROR_FOR_DIVISION_BY_ZERO = (MODE_ERROR_FOR_DIVISION_BY_ZERO);
inline constexpr auto value_MODE_HIGH_NOT_PRECEDENCE = (MODE_HIGH_NOT_PRECEDENCE);
inline constexpr auto value_MODE_IGNORE_SPACE = (MODE_IGNORE_SPACE);
inline constexpr auto value_MODE_INVALID_DATES = (MODE_INVALID_DATES);
inline constexpr auto value_MODE_MAXDB = (MODE_MAXDB);
inline constexpr auto value_MODE_MSSQL = (MODE_MSSQL);
inline constexpr auto value_MODE_MYSQL323 = (MODE_MYSQL323);
inline constexpr auto value_MODE_MYSQL40 = (MODE_MYSQL40);
inline constexpr auto value_MODE_NOT_USED = (MODE_NOT_USED);
inline constexpr auto value_MODE_NO_AUTO_CREATE_USER = (MODE_NO_AUTO_CREATE_USER);
inline constexpr auto value_MODE_NO_AUTO_VALUE_ON_ZERO = (MODE_NO_AUTO_VALUE_ON_ZERO);
inline constexpr auto value_MODE_NO_BACKSLASH_ESCAPES = (MODE_NO_BACKSLASH_ESCAPES);
inline constexpr auto value_MODE_NO_DIR_IN_CREATE = (MODE_NO_DIR_IN_CREATE);
inline constexpr auto value_MODE_NO_ENGINE_SUBSTITUTION = (MODE_NO_ENGINE_SUBSTITUTION);
inline constexpr auto value_MODE_NO_FIELD_OPTIONS = (MODE_NO_FIELD_OPTIONS);
inline constexpr auto value_MODE_NO_KEY_OPTIONS = (MODE_NO_KEY_OPTIONS);
inline constexpr auto value_MODE_NO_TABLE_OPTIONS = (MODE_NO_TABLE_OPTIONS);
inline constexpr auto value_MODE_NO_UNSIGNED_SUBTRACTION = (MODE_NO_UNSIGNED_SUBTRACTION);
inline constexpr auto value_MODE_NO_ZERO_DATE = (MODE_NO_ZERO_DATE);
inline constexpr auto value_MODE_NO_ZERO_IN_DATE = (MODE_NO_ZERO_IN_DATE);
inline constexpr auto value_MODE_ONLY_FULL_GROUP_BY = (MODE_ONLY_FULL_GROUP_BY);
inline constexpr auto value_MODE_ORACLE = (MODE_ORACLE);
inline constexpr auto value_MODE_PAD_CHAR_TO_FULL_LENGTH = (MODE_PAD_CHAR_TO_FULL_LENGTH);
inline constexpr auto value_MODE_PIPES_AS_CONCAT = (MODE_PIPES_AS_CONCAT);
inline constexpr auto value_MODE_POSTGRESQL = (MODE_POSTGRESQL);
inline constexpr auto value_MODE_REAL_AS_FLOAT = (MODE_REAL_AS_FLOAT);
inline constexpr auto value_MODE_STRICT_ALL_TABLES = (MODE_STRICT_ALL_TABLES);
inline constexpr auto value_MODE_STRICT_TRANS_TABLES = (MODE_STRICT_TRANS_TABLES);
inline constexpr auto value_MODE_TRADITIONAL = (MODE_TRADITIONAL);
inline constexpr auto value_MULTIPLE_KEY_FLAG = (MULTIPLE_KEY_FLAG);
inline constexpr auto value_MWRAP_MARIADB_MACHINE = (MWRAP_MARIADB_MACHINE);
inline constexpr auto value_MWRAP_MARIADB_SYSTEM = (MWRAP_MARIADB_SYSTEM);
inline constexpr auto value_MYSQL50_TABLE_NAME_PREFIX = (MYSQL50_TABLE_NAME_PREFIX);
inline constexpr auto value_MYSQL50_TABLE_NAME_PREFIX_LENGTH = (MYSQL50_TABLE_NAME_PREFIX_LENGTH);
inline constexpr auto value_MYSQL_AUTODETECT_CHARSET_NAME = (MYSQL_AUTODETECT_CHARSET_NAME);
inline constexpr auto value_MYSQL_CHARSET = (MYSQL_CHARSET);
inline constexpr auto value_MYSQL_CONFIG_NAME = (MYSQL_CONFIG_NAME);
inline constexpr auto value_MYSQL_COUNT_ERROR = (MYSQL_COUNT_ERROR);
inline constexpr auto value_MYSQL_DATA_MALFORMED = (MYSQL_DATA_MALFORMED);
inline constexpr auto value_MYSQL_DATA_TRUNCATED = (MYSQL_DATA_TRUNCATED);
inline constexpr auto value_MYSQL_DEFAULT_PREFETCH_ROWS = (MYSQL_DEFAULT_PREFETCH_ROWS);
inline constexpr auto value_MYSQL_ERRMSG_SIZE = (MYSQL_ERRMSG_SIZE);
inline constexpr auto value_MYSQL_NO_DATA = (MYSQL_NO_DATA);
inline constexpr auto value_MYSQL_PORT = (MYSQL_PORT);
inline constexpr auto value_MYSQL_PS_SKIP_RESULT_STR = (MYSQL_PS_SKIP_RESULT_STR);
inline constexpr auto value_MYSQL_PS_SKIP_RESULT_W_LEN = (MYSQL_PS_SKIP_RESULT_W_LEN);
inline constexpr auto value_MYSQL_SERVER_VERSION = (MYSQL_SERVER_VERSION);
inline constexpr auto value_MYSQL_UNIX_ADDR = (MYSQL_UNIX_ADDR);
inline constexpr auto value_MYSQL_VERSION_ID = (MYSQL_VERSION_ID);
inline constexpr auto value_MYSQL_WAIT_EXCEPT = (MYSQL_WAIT_EXCEPT);
inline constexpr auto value_MYSQL_WAIT_READ = (MYSQL_WAIT_READ);
inline constexpr auto value_MYSQL_WAIT_TIMEOUT = (MYSQL_WAIT_TIMEOUT);
inline constexpr auto value_MYSQL_WAIT_WRITE = (MYSQL_WAIT_WRITE);
inline constexpr auto value_MY_CS_NAME_SIZE = (MY_CS_NAME_SIZE);
inline constexpr auto value_NAME_CHAR_LEN = (NAME_CHAR_LEN);
inline constexpr auto value_NAME_LEN = (NAME_LEN);
inline constexpr auto value_NET_HEADER_SIZE = (NET_HEADER_SIZE);
inline constexpr auto value_NET_READ_TIMEOUT = (NET_READ_TIMEOUT);
inline constexpr auto value_NET_WAIT_TIMEOUT = (NET_WAIT_TIMEOUT);
inline constexpr auto value_NET_WRITE_TIMEOUT = (NET_WRITE_TIMEOUT);
inline constexpr auto value_NOT_NULL_FLAG = (NOT_NULL_FLAG);
inline constexpr auto value_NO_CHECK_CONSTRAINT_CHECKS_F = (NO_CHECK_CONSTRAINT_CHECKS_F);
inline constexpr auto value_NO_DEFAULT_VALUE_FLAG = (NO_DEFAULT_VALUE_FLAG);
inline constexpr auto value_NO_FOREIGN_KEY_CHECKS_F = (NO_FOREIGN_KEY_CHECKS_F);
inline constexpr auto value_NULL_LENGTH = (NULL_LENGTH);
inline constexpr auto value_NUM_FLAG = (NUM_FLAG);
inline constexpr auto value_ON_UPDATE_NOW_FLAG = (ON_UPDATE_NOW_FLAG);
inline constexpr auto value_OPTION_AUTO_IS_NULL = (OPTION_AUTO_IS_NULL);
inline constexpr auto value_OPTION_NOT_AUTOCOMMIT = (OPTION_NOT_AUTOCOMMIT);
inline constexpr auto value_OPTION_NO_FOREIGN_KEY_CHECKS = (OPTION_NO_FOREIGN_KEY_CHECKS);
inline constexpr auto value_OPTION_RELAXED_UNIQUE_CHECKS = (OPTION_RELAXED_UNIQUE_CHECKS);
inline constexpr auto value_PART_KEY_FLAG = (PART_KEY_FLAG);
inline constexpr auto value_PRI_KEY_FLAG = (PRI_KEY_FLAG);
inline constexpr auto value_PROTOCOL_VERSION = (PROTOCOL_VERSION);
inline constexpr auto value_REFRESH_FAST = (REFRESH_FAST);
inline constexpr auto value_REFRESH_GRANT = (REFRESH_GRANT);
inline constexpr auto value_REFRESH_HOSTS = (REFRESH_HOSTS);
inline constexpr auto value_REFRESH_LOG = (REFRESH_LOG);
inline constexpr auto value_REFRESH_MASTER = (REFRESH_MASTER);
inline constexpr auto value_REFRESH_READ_LOCK = (REFRESH_READ_LOCK);
inline constexpr auto value_REFRESH_SLAVE = (REFRESH_SLAVE);
inline constexpr auto value_REFRESH_STATUS = (REFRESH_STATUS);
inline constexpr auto value_REFRESH_TABLES = (REFRESH_TABLES);
inline constexpr auto value_REFRESH_THREADS = (REFRESH_THREADS);
inline constexpr auto value_RELAXED_UNIQUE_KEY_CHECKS_F = (RELAXED_UNIQUE_KEY_CHECKS_F);
inline constexpr auto value_RPL_BINLOG_MAGIC_SIZE = (RPL_BINLOG_MAGIC_SIZE);
inline constexpr auto value_SAFE_NAME_LEN = (SAFE_NAME_LEN);
inline constexpr auto value_SCRAMBLE_LENGTH = (SCRAMBLE_LENGTH);
inline constexpr auto value_SCRAMBLE_LENGTH_323 = (SCRAMBLE_LENGTH_323);
inline constexpr auto value_SEC_PART_DIGITS = (SEC_PART_DIGITS);
inline constexpr auto value_SEMI_SYNC_ACK_REQ = (SEMI_SYNC_ACK_REQ);
inline constexpr auto value_SEMI_SYNC_INDICATOR = (SEMI_SYNC_INDICATOR);
inline constexpr auto value_SERVER_MORE_RESULTS_EXIST = (SERVER_MORE_RESULTS_EXIST);
inline constexpr auto value_SERVER_PS_OUT_PARAMS = (SERVER_PS_OUT_PARAMS);
inline constexpr auto value_SERVER_QUERY_NO_GOOD_INDEX_USED = (SERVER_QUERY_NO_GOOD_INDEX_USED);
inline constexpr auto value_SERVER_QUERY_NO_INDEX_USED = (SERVER_QUERY_NO_INDEX_USED);
inline constexpr auto value_SERVER_QUERY_WAS_SLOW = (SERVER_QUERY_WAS_SLOW);
inline constexpr auto value_SERVER_SESSION_STATE_CHANGED = (SERVER_SESSION_STATE_CHANGED);
inline constexpr auto value_SERVER_STATUS_ANSI_QUOTES = (SERVER_STATUS_ANSI_QUOTES);
inline constexpr auto value_SERVER_STATUS_AUTOCOMMIT = (SERVER_STATUS_AUTOCOMMIT);
inline constexpr auto value_SERVER_STATUS_CURSOR_EXISTS = (SERVER_STATUS_CURSOR_EXISTS);
inline constexpr auto value_SERVER_STATUS_DB_DROPPED = (SERVER_STATUS_DB_DROPPED);
inline constexpr auto value_SERVER_STATUS_IN_TRANS = (SERVER_STATUS_IN_TRANS);
inline constexpr auto value_SERVER_STATUS_IN_TRANS_READONLY = (SERVER_STATUS_IN_TRANS_READONLY);
inline constexpr auto value_SERVER_STATUS_LAST_ROW_SENT = (SERVER_STATUS_LAST_ROW_SENT);
inline constexpr auto value_SERVER_STATUS_METADATA_CHANGED = (SERVER_STATUS_METADATA_CHANGED);
inline constexpr auto value_SERVER_STATUS_NO_BACKSLASH_ESCAPES = (SERVER_STATUS_NO_BACKSLASH_ESCAPES);
inline constexpr auto value_SERVER_VERSION_LENGTH = (SERVER_VERSION_LENGTH);
inline constexpr auto value_SESSION_TRACK_BEGIN = (SESSION_TRACK_BEGIN);
inline constexpr auto value_SESSION_TRACK_END = (SESSION_TRACK_END);
inline constexpr auto value_SESSION_TRACK_TRANSACTION_TYPE = (SESSION_TRACK_TRANSACTION_TYPE);
inline constexpr auto value_SESSION_TRACK_TYPES = (SESSION_TRACK_TYPES);
inline constexpr auto value_SET_FLAG = (SET_FLAG);
inline constexpr auto value_SQLSTATE_LENGTH = (SQLSTATE_LENGTH);
inline constexpr auto value_STMT_BULK_FLAG_CLIENT_SEND_TYPES = (STMT_BULK_FLAG_CLIENT_SEND_TYPES);
inline constexpr auto value_STMT_BULK_FLAG_SEND_UNIT_RESULTS = (STMT_BULK_FLAG_SEND_UNIT_RESULTS);
inline constexpr auto value_STMT_END_F = (STMT_END_F);
inline constexpr auto value_STMT_ID_LENGTH = (STMT_ID_LENGTH);
inline constexpr auto value_SYSTEM_MB_MAX_CHAR_LENGTH = (SYSTEM_MB_MAX_CHAR_LENGTH);
inline constexpr auto value_TIMESTAMP_FLAG = (TIMESTAMP_FLAG);
inline constexpr auto value_UNIQUE_FLAG = (UNIQUE_FLAG);
inline constexpr auto value_UNIQUE_KEY_FLAG = (UNIQUE_KEY_FLAG);
inline constexpr auto value_UNSIGNED_FLAG = (UNSIGNED_FLAG);
inline constexpr auto value_USERNAME_CHAR_LENGTH = (USERNAME_CHAR_LENGTH);
inline constexpr auto value_USERNAME_LENGTH = (USERNAME_LENGTH);
inline constexpr auto value_WARN_COND_ITEM_TRUNCATED = (WARN_COND_ITEM_TRUNCATED);
inline constexpr auto value_WARN_DATA_TRUNCATED = (WARN_DATA_TRUNCATED);
inline constexpr auto value_WARN_INNODB_PARTITION_OPTION_IGNORED = (WARN_INNODB_PARTITION_OPTION_IGNORED);
inline constexpr auto value_WARN_NON_ASCII_SEPARATOR_NOT_IMPLEMENTED = (WARN_NON_ASCII_SEPARATOR_NOT_IMPLEMENTED);
inline constexpr auto value_WARN_NO_MASTER_INFO = (WARN_NO_MASTER_INFO);
inline constexpr auto value_WARN_ON_BLOCKHOLE_IN_RBR = (WARN_ON_BLOCKHOLE_IN_RBR);
inline constexpr auto value_WARN_OPTION_BELOW_LIMIT = (WARN_OPTION_BELOW_LIMIT);
inline constexpr auto value_WARN_OPTION_IGNORED = (WARN_OPTION_IGNORED);
inline constexpr auto value_WARN_PLUGIN_BUSY = (WARN_PLUGIN_BUSY);
inline constexpr auto value_WARN_SFORMAT_ERROR = (WARN_SFORMAT_ERROR);
inline constexpr auto value_WARN_VERS_PARAMETERS = (WARN_VERS_PARAMETERS);
inline constexpr auto value_WARN_VERS_PART_FULL = (WARN_VERS_PART_FULL);
inline constexpr auto value_WARN_VERS_PART_NON_HISTORICAL = (WARN_VERS_PART_NON_HISTORICAL);
inline constexpr auto value_ZEROFILL_FLAG = (ZEROFILL_FLAG);
inline constexpr auto value_mysql_library_end = (mysql_library_end);
inline constexpr auto value_mysql_library_init = (mysql_library_init);
inline constexpr auto value_native_password_plugin_name = (native_password_plugin_name);
inline constexpr auto value_old_password_plugin_name = (old_password_plugin_name);
inline constexpr auto value_packet_error = (packet_error);
}  // namespace mwrap_mariadb_connector_c_capture

#undef AUTO_INCREMENT_FLAG
#undef AUTO_SEC_PART_DIGITS
#undef BINARY_FLAG
#undef BINCMP_FLAG
#undef BLOB_FLAG
#undef CC_SOURCE_REVISION
#undef CER_MAX_ERROR
#undef CER_MIN_ERROR
#undef CHARSET_DIR
#undef CLIENT_ALLOWED_FLAGS
#undef CLIENT_CAN_HANDLE_EXPIRED_PASSWORDS
#undef CLIENT_CAPABILITIES
#undef CLIENT_COMPRESS
#undef CLIENT_CONNECT_ATTRS
#undef CLIENT_CONNECT_WITH_DB
#undef CLIENT_DEFAULT_EXTENDED_FLAGS
#undef CLIENT_DEFAULT_FLAGS
#undef CLIENT_ERRMAP
#undef CLIENT_FOUND_ROWS
#undef CLIENT_IGNORE_SIGPIPE
#undef CLIENT_IGNORE_SPACE
#undef CLIENT_INTERACTIVE
#undef CLIENT_LOCAL_FILES
#undef CLIENT_LONG_FLAG
#undef CLIENT_MULTI_RESULTS
#undef CLIENT_MULTI_STATEMENTS
#undef CLIENT_MYSQL
#undef CLIENT_NO_SCHEMA
#undef CLIENT_ODBC
#undef CLIENT_PLUGIN_AUTH
#undef CLIENT_PLUGIN_AUTH_LENENC_CLIENT_DATA
#undef CLIENT_PROGRESS
#undef CLIENT_PROGRESS_OBSOLETE
#undef CLIENT_PROTOCOL_41
#undef CLIENT_PS_MULTI_RESULTS
#undef CLIENT_REMEMBER_OPTIONS
#undef CLIENT_RESERVED
#undef CLIENT_SECURE_CONNECTION
#undef CLIENT_SESSION_TRACKING
#undef CLIENT_SSL
#undef CLIENT_SSL_VERIFY_SERVER_CERT
#undef CLIENT_SSL_VERIFY_SERVER_CERT_OBSOLETE
#undef CLIENT_SUPPORTED_FLAGS
#undef CLIENT_TRANSACTIONS
#undef CLIENT_ZSTD_COMPRESSION
#undef COMPLETE_ROWS_F
#undef COMP_HEADER_SIZE
#undef CR_ALREADY_CONNECTED
#undef CR_ASYNC_NOT_SUPPORTED
#undef CR_AUTH_PLUGIN_CANNOT_LOAD
#undef CR_AUTH_PLUGIN_ERR
#undef CR_BIND_ADDR_FAILED
#undef CR_BINLOG_ERROR
#undef CR_BINLOG_INVALID_FILE
#undef CR_BINLOG_SEMI_SYNC_ERROR
#undef CR_BULK_WITHOUT_PARAMETERS
#undef CR_CANT_READ_CHARSET
#undef CR_COMMANDS_OUT_OF_SYNC
#undef CR_CONNECTION_ERROR
#undef CR_CONNSTR_PARSE_ERROR
#undef CR_CONN_HOST_ERROR
#undef CR_CONN_UNKNOWN_PROTOCOL
#undef CR_DUPLICATE_CONNECTION_ATTR
#undef CR_ERR_BINLOG_UNCOMPRESS
#undef CR_ERR_CHECKSUM_VERIFICATION_ERROR
#undef CR_ERR_LOAD_PLUGIN
#undef CR_ERR_MISSING_ERROR_INFO
#undef CR_ERR_NET_READ
#undef CR_ERR_NET_UNCOMPRESS
#undef CR_ERR_NET_WRITE
#undef CR_ERR_STMT_PARAM_CALLBACK
#undef CR_ERR_TOO_MUCH_COLUMNS
#undef CR_ERR_UNSUPPORTED_BINLOG_FORMAT
#undef CR_EVENT_CREATE_FAILED
#undef CR_FILE_NOT_FOUND
#undef CR_FILE_READ
#undef CR_FUNCTION_NOT_SUPPORTED
#undef CR_INVALID_BUFFER_USE
#undef CR_INVALID_CLIENT_FLAG
#undef CR_INVALID_PARAMETER
#undef CR_INVALID_PARAMETER_NO
#undef CR_INVALID_STMT
#undef CR_IPSOCK_ERROR
#undef CR_LOCALHOST_CONNECTION
#undef CR_MALFORMED_PACKET
#undef CR_MARIADB_LAST_ERROR
#undef CR_MAX_ERROR
#undef CR_MIN_ERROR
#undef CR_MYSQL_LAST_ERROR
#undef CR_NAMEDPIPEOPEN_ERROR
#undef CR_NAMEDPIPESETSTATE_ERROR
#undef CR_NAMEDPIPEWAIT_ERROR
#undef CR_NAMEDPIPE_CONNECTION
#undef CR_NET_PACKET_TOO_LARGE
#undef CR_NEW_STMT_METADATA
#undef CR_NOT_IMPLEMENTED
#undef CR_NO_DATA
#undef CR_NO_PREPARE_STMT
#undef CR_NO_STMT_METADATA
#undef CR_OUT_OF_MEMORY
#undef CR_PARAMS_NOT_BOUND
#undef CR_PLUGIN_NOT_ALLOWED
#undef CR_SECURE_AUTH
#undef CR_SERVER_GONE_ERROR
#undef CR_SERVER_HANDSHAKE_ERR
#undef CR_SERVER_LOST
#undef CR_SERVER_LOST_EXTENDED
#undef CR_SHARED_MEMORY_CONNECTION
#undef CR_SHARED_MEMORY_CONNECT_ERROR
#undef CR_SOCKET_CREATE_ERROR
#undef CR_SSL_CONNECTION_ERROR
#undef CR_STMT_CLOSED
#undef CR_STMT_NO_RESULT
#undef CR_TCP_CONNECTION
#undef CR_UNKNOWN_BINLOG_EVENT
#undef CR_UNKNOWN_ERROR
#undef CR_UNKNOWN_HOST
#undef CR_UNSUPPORTED_PARAM_TYPE
#undef CR_VERSION_ERROR
#undef CR_VERSION_MISMATCH
#undef CR_WRONG_HOST_INFO
#undef ENUM_FLAG
#undef ER_ABORTING_CONNECTION
#undef ER_ACCESS_DENIED_CHANGE_USER_ERROR
#undef ER_ACCESS_DENIED_ERROR
#undef ER_ACCESS_DENIED_NO_PASSWORD_ERROR
#undef ER_ACCOUNT_HAS_BEEN_LOCKED
#undef ER_ADD_PARTITION_NO_NEW_PARTITION
#undef ER_ADD_PARTITION_SUBPART_ERROR
#undef ER_ADMIN_WRONG_MRG_TABLE
#undef ER_AGGREGATE_ORDER_FOR_UNION
#undef ER_AGGREGATE_ORDER_NON_AGG_QUERY
#undef ER_ALTER_FILEGROUP_FAILED
#undef ER_ALTER_INFO
#undef ER_ALTER_OPERATION_NOT_SUPPORTED
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_AUTOINC
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_CHANGE_FTS
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COLUMN_TYPE
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COPY
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_CHECK
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_RENAME
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FTS
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_GIS
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_HIDDEN_FTS
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_IGNORE
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOPK
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOT_NULL
#undef ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_PARTITION
#undef ER_ALTER_OPERATION_TABLE_OPTIONS_NEED_REBUILD
#undef ER_AMBIGUOUS_FIELD_TERM
#undef ER_ARGUMENT_NOT_CONSTANT
#undef ER_ARGUMENT_OUT_OF_RANGE
#undef ER_AUTOINC_READ_FAILED
#undef ER_AUTO_CONVERT
#undef ER_AUTO_INCREMENT_CONFLICT
#undef ER_AUTO_POSITION_REQUIRES_GTID_MODE_ON
#undef ER_BACKUP_LOCK_IS_ACTIVE
#undef ER_BACKUP_NOT_RUNNING
#undef ER_BACKUP_STAGE_FAILED
#undef ER_BACKUP_UNKNOWN_STAGE
#undef ER_BACKUP_WRONG_STAGE
#undef ER_BAD_BASE64_DATA
#undef ER_BAD_COMBINATION_OF_WINDOW_FRAME_BOUND_SPECS
#undef ER_BAD_DATA
#undef ER_BAD_DB_ERROR
#undef ER_BAD_FIELD_ERROR
#undef ER_BAD_FT_COLUMN
#undef ER_BAD_HOST_ERROR
#undef ER_BAD_LOG_STATEMENT
#undef ER_BAD_NULL_ERROR
#undef ER_BAD_OPTION_VALUE
#undef ER_BAD_SLAVE
#undef ER_BAD_SLAVE_AUTO_POSITION
#undef ER_BAD_SLAVE_UNTIL_COND
#undef ER_BAD_TABLE_ERROR
#undef ER_BASE64_DECODE_ERROR
#undef ER_BINLOG_CACHE_SIZE_GREATER_THAN_MAX
#undef ER_BINLOG_CANT_DELETE_GTID_DOMAIN
#undef ER_BINLOG_CREATE_ROUTINE_NEED_SUPER
#undef ER_BINLOG_LOGGING_IMPOSSIBLE
#undef ER_BINLOG_LOGICAL_CORRUPTION
#undef ER_BINLOG_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE
#undef ER_BINLOG_MUST_BE_EMPTY
#undef ER_BINLOG_NON_SUPPORTED_BULK
#undef ER_BINLOG_PURGE_EMFILE
#undef ER_BINLOG_PURGE_FATAL_ERR
#undef ER_BINLOG_PURGE_PROHIBITED
#undef ER_BINLOG_READ_EVENT_CHECKSUM_FAILURE
#undef ER_BINLOG_ROW_ENGINE_AND_STMT_ENGINE
#undef ER_BINLOG_ROW_INJECTION_AND_STMT_ENGINE
#undef ER_BINLOG_ROW_INJECTION_AND_STMT_MODE
#undef ER_BINLOG_ROW_LOGGING_FAILED
#undef ER_BINLOG_ROW_MODE_AND_STMT_ENGINE
#undef ER_BINLOG_ROW_RBR_TO_SBR
#undef ER_BINLOG_ROW_WRONG_TABLE_DEF
#undef ER_BINLOG_STMT_CACHE_SIZE_GREATER_THAN_MAX
#undef ER_BINLOG_STMT_MODE_AND_NO_REPL_TABLES
#undef ER_BINLOG_STMT_MODE_AND_ROW_ENGINE
#undef ER_BINLOG_UNCOMPRESS_ERROR
#undef ER_BINLOG_UNSAFE_AND_STMT_ENGINE
#undef ER_BINLOG_UNSAFE_AUTOINC_COLUMNS
#undef ER_BINLOG_UNSAFE_AUTOINC_NOT_FIRST
#undef ER_BINLOG_UNSAFE_CREATE_IGNORE_SELECT
#undef ER_BINLOG_UNSAFE_CREATE_REPLACE_SELECT
#undef ER_BINLOG_UNSAFE_CREATE_SELECT_AUTOINC
#undef ER_BINLOG_UNSAFE_FULLTEXT_PLUGIN
#undef ER_BINLOG_UNSAFE_INSERT_DELAYED
#undef ER_BINLOG_UNSAFE_INSERT_IGNORE_SELECT
#undef ER_BINLOG_UNSAFE_INSERT_SELECT_UPDATE
#undef ER_BINLOG_UNSAFE_INSERT_TWO_KEYS
#undef ER_BINLOG_UNSAFE_LIMIT
#undef ER_BINLOG_UNSAFE_MIXED_STATEMENT
#undef ER_BINLOG_UNSAFE_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE
#undef ER_BINLOG_UNSAFE_NONTRANS_AFTER_TRANS
#undef ER_BINLOG_UNSAFE_REPLACE_SELECT
#undef ER_BINLOG_UNSAFE_ROUTINE
#undef ER_BINLOG_UNSAFE_SKIP_LOCKED
#undef ER_BINLOG_UNSAFE_STATEMENT
#undef ER_BINLOG_UNSAFE_SYSTEM_FUNCTION
#undef ER_BINLOG_UNSAFE_SYSTEM_TABLE
#undef ER_BINLOG_UNSAFE_SYSTEM_VARIABLE
#undef ER_BINLOG_UNSAFE_UDF
#undef ER_BINLOG_UNSAFE_UPDATE_IGNORE
#undef ER_BINLOG_UNSAFE_WRITE_AUTOINC_SELECT
#undef ER_BLOBS_AND_NO_TERMINATED
#undef ER_BLOB_FIELD_IN_PART_FUNC_ERROR
#undef ER_BLOB_KEY_WITHOUT_LENGTH
#undef ER_BLOB_USED_AS_KEY
#undef ER_BOOST_GEOMETRY_CENTROID_EXCEPTION
#undef ER_BOOST_GEOMETRY_EMPTY_INPUT_EXCEPTION
#undef ER_BOOST_GEOMETRY_OVERLAY_INVALID_INPUT_EXCEPTION
#undef ER_BOOST_GEOMETRY_SELF_INTERSECTION_POINT_EXCEPTION
#undef ER_BOOST_GEOMETRY_TURN_INFO_EXCEPTION
#undef ER_BOOST_GEOMETRY_UNKNOWN_EXCEPTION
#undef ER_CALCULATING_DEFAULT_VALUE
#undef ER_CANNOT_ADD_FOREIGN
#undef ER_CANNOT_CONVERT_CHARACTER
#undef ER_CANNOT_DISCARD_TEMPORARY_TABLE
#undef ER_CANNOT_GRANT_ROLE
#undef ER_CANNOT_LOAD_FROM_TABLE_V2
#undef ER_CANNOT_LOAD_SLAVE_GTID_STATE
#undef ER_CANNOT_REVOKE_ROLE
#undef ER_CANNOT_UPDATE_GTID_STATE
#undef ER_CANNOT_USER
#undef ER_CANT_ACTIVATE_LOG
#undef ER_CANT_AGGREGATE_2COLLATIONS
#undef ER_CANT_AGGREGATE_3COLLATIONS
#undef ER_CANT_AGGREGATE_NCOLLATIONS
#undef ER_CANT_CHANGE_GTID_NEXT_IN_TRANSACTION_WHEN_GTID_NEXT_LIST_IS_NULL
#undef ER_CANT_CHANGE_TX_CHARACTERISTICS
#undef ER_CANT_CREATE_DB
#undef ER_CANT_CREATE_FEDERATED_TABLE
#undef ER_CANT_CREATE_FILE
#undef ER_CANT_CREATE_GEOMETRY_OBJECT
#undef ER_CANT_CREATE_HANDLER_FILE
#undef ER_CANT_CREATE_SROUTINE
#undef ER_CANT_CREATE_TABLE
#undef ER_CANT_CREATE_THREAD
#undef ER_CANT_CREATE_USER_WITH_GRANT
#undef ER_CANT_DELETE_FILE
#undef ER_CANT_DO_IMPLICIT_COMMIT_IN_TRX_WHEN_GTID_NEXT_IS_SET
#undef ER_CANT_DO_THIS_DURING_AN_TRANSACTION
#undef ER_CANT_DROP_FIELD_OR_KEY
#undef ER_CANT_EXECUTE_IN_READ_ONLY_TRANSACTION
#undef ER_CANT_FIND_DL_ENTRY
#undef ER_CANT_FIND_SYSTEM_REC
#undef ER_CANT_FIND_UDF
#undef ER_CANT_GET_STAT
#undef ER_CANT_GET_WD
#undef ER_CANT_INITIALIZE_UDF
#undef ER_CANT_LOCK
#undef ER_CANT_LOCK_LOG_TABLE
#undef ER_CANT_OPEN_FILE
#undef ER_CANT_OPEN_LIBRARY
#undef ER_CANT_READ_DIR
#undef ER_CANT_REMOVE_ALL_FIELDS
#undef ER_CANT_RENAME_LOG_TABLE
#undef ER_CANT_REOPEN_TABLE
#undef ER_CANT_SET_GTID_NEXT_LIST_TO_NON_NULL_WHEN_GTID_MODE_IS_OFF
#undef ER_CANT_SET_GTID_NEXT_TO_ANONYMOUS_WHEN_GTID_MODE_IS_ON
#undef ER_CANT_SET_GTID_NEXT_TO_GTID_WHEN_GTID_MODE_IS_OFF
#undef ER_CANT_SET_GTID_NEXT_WHEN_OWNING_GTID
#undef ER_CANT_SET_GTID_PURGED_WHEN_GTID_EXECUTED_IS_NOT_EMPTY
#undef ER_CANT_SET_GTID_PURGED_WHEN_GTID_MODE_IS_OFF
#undef ER_CANT_SET_GTID_PURGED_WHEN_OWNED_GTIDS_IS_NOT_EMPTY
#undef ER_CANT_SET_WD
#undef ER_CANT_START_STOP_SLAVE
#undef ER_CANT_UPDATE_TABLE_IN_CREATE_TABLE_SELECT
#undef ER_CANT_UPDATE_USED_TABLE_IN_SF_OR_TRG
#undef ER_CANT_UPDATE_WITH_READLOCK
#undef ER_CANT_USE_OPTION_HERE
#undef ER_CANT_WRITE_LOCK_LOG_TABLE
#undef ER_CF_DIFFERENT
#undef ER_CHANGE_MASTER_PASSWORD_LENGTH
#undef ER_CHANGE_RPL_INFO_REPOSITORY_FAILURE
#undef ER_CHANGE_SLAVE_PARALLEL_THREADS_ACTIVE
#undef ER_CHECKREAD
#undef ER_CHECK_NOT_IMPLEMENTED
#undef ER_CHECK_NO_SUCH_TABLE
#undef ER_COALESCE_ONLY_ON_HASH_PARTITION
#undef ER_COALESCE_PARTITION_NO_PARTITION
#undef ER_COLLATION_CHARSET_MISMATCH
#undef ER_COLUMNACCESS_DENIED_ERROR
#undef ER_COL_COUNT_DOESNT_MATCH_CORRUPTED_V2
#undef ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE
#undef ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE_V2
#undef ER_COMMIT_NOT_ALLOWED_IN_SF_OR_TRG
#undef ER_COMPRESSED_COLUMN_USED_AS_KEY
#undef ER_COND_ITEM_TOO_LONG
#undef ER_CONFLICTING_DECLARATIONS
#undef ER_CONFLICTING_FOR_SYSTEM_TIME
#undef ER_CONFLICT_FN_PARSE_ERROR
#undef ER_CONNECTION_ALREADY_EXISTS
#undef ER_CONNECTION_KILLED
#undef ER_CONNECT_TO_FOREIGN_DATA_SOURCE
#undef ER_CONNECT_TO_MASTER
#undef ER_CONSECUTIVE_REORG_PARTITIONS
#undef ER_CONSTRAINT_FAILED
#undef ER_CON_COUNT_ERROR
#undef ER_CORRUPT_HELP_DB
#undef ER_CRASHED_ON_REPAIR
#undef ER_CRASHED_ON_USAGE
#undef ER_CREATE_DB_WITH_READ_LOCK
#undef ER_CREATE_FILEGROUP_FAILED
#undef ER_CUT_VALUE_GROUP_CONCAT
#undef ER_CYCLIC_REFERENCE
#undef ER_DATABASE_NAME
#undef ER_DATA_OUT_OF_RANGE
#undef ER_DATA_OVERFLOW
#undef ER_DATA_TOO_LONG
#undef ER_DATA_TRUNCATED
#undef ER_DATA_WAS_COMMITED_UNDER_ROLLBACK
#undef ER_DATETIME_FUNCTION_OVERFLOW
#undef ER_DA_INVALID_CONDITION_NUMBER
#undef ER_DBACCESS_DENIED_ERROR
#undef ER_DB_CREATE_EXISTS
#undef ER_DB_DROP_DELETE
#undef ER_DB_DROP_EXISTS
#undef ER_DB_DROP_RMDIR
#undef ER_DDL_LOG_ERROR
#undef ER_DEBUG_SYNC_HIT_LIMIT
#undef ER_DEBUG_SYNC_TIMEOUT
#undef ER_DELAYED_CANT_CHANGE_LOCK
#undef ER_DELAYED_INSERT_TABLE_LOCKED
#undef ER_DELAYED_NOT_SUPPORTED
#undef ER_DERIVED_MUST_HAVE_ALIAS
#undef ER_DIFF_GROUPS_PROC
#undef ER_DISK_FULL
#undef ER_DIVISION_BY_ZERO
#undef ER_DONT_SUPPORT_SLAVE_PRESERVE_COMMIT_ORDER
#undef ER_DROP_DB_WITH_READ_LOCK
#undef ER_DROP_FILEGROUP_FAILED
#undef ER_DROP_INDEX_FK
#undef ER_DROP_LAST_PARTITION
#undef ER_DROP_USER
#undef ER_DROP_VERSIONING_SYSTEM_TIME_PARTITION
#undef ER_DUPLICATED_VALUE_IN_TYPE
#undef ER_DUPLICATE_GTID_DOMAIN
#undef ER_DUP_ARGUMENT
#undef ER_DUP_CONSTRAINT_NAME
#undef ER_DUP_ENTRY
#undef ER_DUP_ENTRY_AUTOINCREMENT_CASE
#undef ER_DUP_ENTRY_WITH_KEY_NAME
#undef ER_DUP_FIELDNAME
#undef ER_DUP_INDEX
#undef ER_DUP_KEY
#undef ER_DUP_KEYNAME
#undef ER_DUP_LIST_ENTRY
#undef ER_DUP_QUERY_NAME
#undef ER_DUP_SIGNAL_SET
#undef ER_DUP_UNIQUE
#undef ER_DUP_UNKNOWN_IN_INDEX
#undef ER_DUP_WINDOW_NAME
#undef ER_DYN_COL_DATA
#undef ER_DYN_COL_IMPLEMENTATION_LIMIT
#undef ER_DYN_COL_WRONG_CHARSET
#undef ER_DYN_COL_WRONG_FORMAT
#undef ER_EMPTY_QUERY
#undef ER_EMPTY_ROW_IN_TVC
#undef ER_END_IDENTIFIER_DOES_NOT_MATCH
#undef ER_ENGINE_OUT_OF_MEMORY
#undef ER_ERROR_DURING_CHECKPOINT
#undef ER_ERROR_DURING_COMMIT
#undef ER_ERROR_DURING_FLUSH_LOGS
#undef ER_ERROR_DURING_ROLLBACK
#undef ER_ERROR_EVALUATING_EXPRESSION
#undef ER_ERROR_FIRST
#undef ER_ERROR_FIRST_SECTION_2
#undef ER_ERROR_FIRST_SECTION_3
#undef ER_ERROR_FIRST_SECTION_4
#undef ER_ERROR_FIRST_SECTION_5
#undef ER_ERROR_IN_TRIGGER_BODY
#undef ER_ERROR_IN_UNKNOWN_TRIGGER_BODY
#undef ER_ERROR_LAST
#undef ER_ERROR_LAST_SECTION_1
#undef ER_ERROR_LAST_SECTION_2
#undef ER_ERROR_LAST_SECTION_3
#undef ER_ERROR_LAST_SECTION_4
#undef ER_ERROR_ON_CLOSE
#undef ER_ERROR_ON_MASTER
#undef ER_ERROR_ON_READ
#undef ER_ERROR_ON_RENAME
#undef ER_ERROR_ON_WRITE
#undef ER_ERROR_WHEN_EXECUTING_COMMAND
#undef ER_EVENTS_DB_ERROR
#undef ER_EVENT_ALREADY_EXISTS
#undef ER_EVENT_CANNOT_ALTER_IN_THE_PAST
#undef ER_EVENT_CANNOT_CREATE_IN_THE_PAST
#undef ER_EVENT_CANNOT_DELETE
#undef ER_EVENT_CANT_ALTER
#undef ER_EVENT_COMPILE_ERROR
#undef ER_EVENT_DATA_TOO_LONG
#undef ER_EVENT_DOES_NOT_EXIST
#undef ER_EVENT_DROP_FAILED
#undef ER_EVENT_ENDS_BEFORE_STARTS
#undef ER_EVENT_EXEC_TIME_IN_THE_PAST
#undef ER_EVENT_INTERVAL_NOT_POSITIVE_OR_TOO_BIG
#undef ER_EVENT_INVALID_CREATION_CTX
#undef ER_EVENT_MODIFY_QUEUE_ERROR
#undef ER_EVENT_NEITHER_M_EXPR_NOR_M_AT
#undef ER_EVENT_OPEN_TABLE_FAILED
#undef ER_EVENT_RECURSION_FORBIDDEN
#undef ER_EVENT_SAME_NAME
#undef ER_EVENT_SET_VAR_ERROR
#undef ER_EVENT_STORE_FAILED
#undef ER_EXCEPTIONS_WRITE_ERROR
#undef ER_EXEC_STMT_WITH_OPEN_CURSOR
#undef ER_EXPLAIN_NOT_SUPPORTED
#undef ER_EXPRESSION_IS_TOO_BIG
#undef ER_EXPRESSION_REFERS_TO_UNINIT_FIELD
#undef ER_FAILED_GTID_STATE_INIT
#undef ER_FAILED_READ_FROM_PAR_FILE
#undef ER_FAILED_ROUTINE_BREAK_BINLOG
#undef ER_FEATURE_DISABLED
#undef ER_FEATURE_NOT_SUPPORTED_WITH_PARTITIONING
#undef ER_FIELD_NOT_FOUND_PART_ERROR
#undef ER_FIELD_REFERENCE_IN_TVC
#undef ER_FIELD_SPECIFIED_TWICE
#undef ER_FIELD_TYPE_NOT_ALLOWED_AS_PARTITION_FIELD
#undef ER_FILEGROUP_OPTION_ONLY_ONCE
#undef ER_FILE_CORRUPT
#undef ER_FILE_EXISTS_ERROR
#undef ER_FILE_NOT_FOUND
#undef ER_FILE_USED
#undef ER_FILSORT_ABORT
#undef ER_FK_CANNOT_DELETE_PARENT
#undef ER_FK_CANNOT_OPEN_PARENT
#undef ER_FK_COLUMN_CANNOT_CHANGE
#undef ER_FK_COLUMN_CANNOT_CHANGE_CHILD
#undef ER_FK_COLUMN_CANNOT_DROP
#undef ER_FK_COLUMN_CANNOT_DROP_CHILD
#undef ER_FK_COLUMN_NOT_NULL
#undef ER_FK_DEPTH_EXCEEDED
#undef ER_FK_FAIL_ADD_SYSTEM
#undef ER_FK_INCORRECT_OPTION
#undef ER_FK_NO_INDEX_CHILD
#undef ER_FK_NO_INDEX_PARENT
#undef ER_FLASHBACK_NOT_SUPPORTED
#undef ER_FLUSH_MASTER_BINLOG_CLOSED
#undef ER_FORBID_SCHEMA_CHANGE
#undef ER_FORCING_CLOSE
#undef ER_FOREIGN_DATA_SOURCE_DOESNT_EXIST
#undef ER_FOREIGN_DATA_STRING_INVALID
#undef ER_FOREIGN_DATA_STRING_INVALID_CANT_CREATE
#undef ER_FOREIGN_DUPLICATE_KEY_WITHOUT_CHILD_INFO
#undef ER_FOREIGN_DUPLICATE_KEY_WITH_CHILD_INFO
#undef ER_FOREIGN_SERVER_DOESNT_EXIST
#undef ER_FOREIGN_SERVER_EXISTS
#undef ER_FORM_NOT_FOUND
#undef ER_FOUND_GTID_EVENT_WHEN_GTID_MODE_IS_OFF
#undef ER_FPARSER_BAD_HEADER
#undef ER_FPARSER_EOF_IN_COMMENT
#undef ER_FPARSER_EOF_IN_UNKNOWN_PARAMETER
#undef ER_FPARSER_ERROR_IN_PARAMETER
#undef ER_FPARSER_TOO_BIG_FILE
#undef ER_FRAME_EXCLUSION_NOT_SUPPORTED
#undef ER_FRM_UNKNOWN_TYPE
#undef ER_FSEEK_FAIL
#undef ER_FT_MATCHING_KEY_NOT_FOUND
#undef ER_FULLTEXT_NOT_SUPPORTED_WITH_PARTITIONING
#undef ER_FUNCTION_NOT_DEFINED
#undef ER_FUNC_INEXISTENT_NAME_COLLISION
#undef ER_GALERA_REPLICATION_NOT_SUPPORTED
#undef ER_GENERATED_COLUMN_FUNCTION_IS_NOT_ALLOWED
#undef ER_GEOJSON_EMPTY_COORDINATES
#undef ER_GEOJSON_INCORRECT
#undef ER_GEOJSON_NOT_CLOSED
#undef ER_GEOJSON_TOO_FEW_POINTS
#undef ER_GET_ERRMSG
#undef ER_GET_ERRNO
#undef ER_GET_STACKED_DA_WITHOUT_ACTIVE_HANDLER
#undef ER_GET_TEMPORARY_ERRMSG
#undef ER_GIS_DATA_WRONG_ENDIANESS
#undef ER_GIS_DIFFERENT_SRIDS
#undef ER_GIS_INVALID_DATA
#undef ER_GIS_UNKNOWN_ERROR
#undef ER_GIS_UNKNOWN_EXCEPTION
#undef ER_GIS_UNSUPPORTED_ARGUMENT
#undef ER_GLOBAL_VARIABLE
#undef ER_GNO_EXHAUSTED
#undef ER_GOT_SIGNAL
#undef ER_GRANT_PLUGIN_USER_EXISTS
#undef ER_GRANT_WRONG_HOST_OR_USER
#undef ER_GTID_EXECUTED_WAS_CHANGED
#undef ER_GTID_MODE_2_OR_3_REQUIRES_ENFORCE_GTID_CONSISTENCY_ON
#undef ER_GTID_MODE_CAN_ONLY_CHANGE_ONE_STEP_AT_A_TIME
#undef ER_GTID_MODE_REQUIRES_BINLOG
#undef ER_GTID_NEXT_CANT_BE_AUTOMATIC_IF_GTID_NEXT_LIST_IS_NON_NULL
#undef ER_GTID_NEXT_IS_NOT_IN_GTID_NEXT_LIST
#undef ER_GTID_NEXT_TYPE_UNDEFINED_GROUP
#undef ER_GTID_OPEN_TABLE_FAILED
#undef ER_GTID_POSITION_NOT_FOUND_IN_BINLOG
#undef ER_GTID_POSITION_NOT_FOUND_IN_BINLOG2
#undef ER_GTID_PURGED_WAS_CHANGED
#undef ER_GTID_START_FROM_BINLOG_HOLE
#undef ER_GTID_STRICT_OUT_OF_ORDER
#undef ER_GTID_UNSAFE_CREATE_DROP_TEMPORARY_TABLE_IN_TRANSACTION
#undef ER_GTID_UNSAFE_CREATE_SELECT
#undef ER_GTID_UNSAFE_NON_TRANSACTIONAL_TABLE
#undef ER_HANDSHAKE_ERROR
#undef ER_HASHCHK
#undef ER_HOSTNAME
#undef ER_HOST_IS_BLOCKED
#undef ER_HOST_NOT_PRIVILEGED
#undef ER_IDENT_CAUSES_TOO_LONG_PATH
#undef ER_ILLEGAL_GRANT_FOR_TABLE
#undef ER_ILLEGAL_HA
#undef ER_ILLEGAL_HA_CREATE_OPTION
#undef ER_ILLEGAL_PARAMETER_DATA_TYPES2_FOR_OPERATION
#undef ER_ILLEGAL_PARAMETER_DATA_TYPE_FOR_OPERATION
#undef ER_ILLEGAL_REFERENCE
#undef ER_ILLEGAL_SUBQUERY_OPTIMIZER_SWITCHES
#undef ER_ILLEGAL_VALUE_FOR_TYPE
#undef ER_INCONSISTENT_ERROR
#undef ER_INCONSISTENT_PARTITION_INFO_ERROR
#undef ER_INCONSISTENT_SLAVE_TEMP_TABLE
#undef ER_INCONSISTENT_TYPE_OF_FUNCTIONS_ERROR
#undef ER_INCORRECT_GLOBAL_LOCAL_VAR
#undef ER_INCORRECT_GTID_STATE
#undef ER_INDEX_COLUMN_TOO_LONG
#undef ER_INDEX_CORRUPT
#undef ER_INDEX_FILE_FULL
#undef ER_INDEX_REBUILD
#undef ER_INNODB_FT_AUX_NOT_HEX_ID
#undef ER_INNODB_FT_LIMIT
#undef ER_INNODB_FT_WRONG_DOCID_COLUMN
#undef ER_INNODB_FT_WRONG_DOCID_INDEX
#undef ER_INNODB_IMPORT_ERROR
#undef ER_INNODB_INDEX_CORRUPT
#undef ER_INNODB_NO_FT_TEMP_TABLE
#undef ER_INNODB_NO_FT_USES_PARSER
#undef ER_INNODB_ONLINE_LOG_TOO_BIG
#undef ER_INNODB_READ_ONLY
#undef ER_INNODB_UNDO_LOG_FULL
#undef ER_INSECURE_CHANGE_MASTER
#undef ER_INSECURE_PLAIN_TEXT
#undef ER_INSERT_INFO
#undef ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_DIRECT
#undef ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_FORMAT
#undef ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO
#undef ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SKIP_REPLICATION
#undef ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SQL_LOG_BIN
#undef ER_INTERNAL_ERROR
#undef ER_INVALID_AGGREGATE_FUNCTION
#undef ER_INVALID_ARGUMENT_FOR_LOGARITHM
#undef ER_INVALID_CHARACTER_STRING
#undef ER_INVALID_CURRENT_USER
#undef ER_INVALID_DEFAULT
#undef ER_INVALID_DEFAULT_PARAM
#undef ER_INVALID_DEFAULT_VALUE_FOR_FIELD
#undef ER_INVALID_FIELD_SIZE
#undef ER_INVALID_GROUP_FUNC_USE
#undef ER_INVALID_NTILE_ARGUMENT
#undef ER_INVALID_ON_UPDATE
#undef ER_INVALID_ROLE
#undef ER_INVALID_USE_OF_NULL
#undef ER_INVALID_VALUE_TO_LIMIT
#undef ER_INVALID_YEAR_COLUMN_LENGTH
#undef ER_INVISIBLE_NOT_NULL_WITHOUT_DEFAULT
#undef ER_IO_ERR_LOG_INDEX_READ
#undef ER_IO_READ_ERROR
#undef ER_IO_WRITE_ERROR
#undef ER_IPSOCK_ERROR
#undef ER_ISOLATION_LEVEL_WITH_CONSISTENT_SNAPSHOT
#undef ER_ISOLATION_MODE_NOT_SUPPORTED
#undef ER_IT_IS_A_VIEW
#undef ER_JSON_BAD_CHR
#undef ER_JSON_DEPTH
#undef ER_JSON_EOS
#undef ER_JSON_ESCAPING
#undef ER_JSON_HISTOGRAM_PARSE_FAILED
#undef ER_JSON_NOT_JSON_CHR
#undef ER_JSON_ONE_OR_ALL
#undef ER_JSON_PATH_ARRAY
#undef ER_JSON_PATH_DEPTH
#undef ER_JSON_PATH_EMPTY
#undef ER_JSON_PATH_EOS
#undef ER_JSON_PATH_NO_WILDCARD
#undef ER_JSON_PATH_SYNTAX
#undef ER_JSON_SYNTAX
#undef ER_JSON_TABLE_ALIAS_REQUIRED
#undef ER_JSON_TABLE_ERROR_ON_FIELD
#undef ER_JSON_TABLE_MULTIPLE_MATCHES
#undef ER_JSON_TABLE_SCALAR_EXPECTED
#undef ER_KEYS_OUT_OF_ORDER
#undef ER_KEY_BASED_ON_GENERATED_VIRTUAL_COLUMN
#undef ER_KEY_CANT_HAVE_WITHOUT_OVERLAPS
#undef ER_KEY_COLUMN_DOES_NOT_EXIST
#undef ER_KEY_CONTAINS_PERIOD_FIELDS
#undef ER_KEY_CREATE_DURING_ALTER
#undef ER_KEY_DOESNT_SUPPORT
#undef ER_KEY_DOES_NOT_EXISTS
#undef ER_KEY_NOT_FOUND
#undef ER_KEY_PART_0
#undef ER_KEY_REF_DO_NOT_MATCH_TABLE_REF
#undef ER_KILL_DENIED_ERROR
#undef ER_KILL_QUERY_DENIED_ERROR
#undef ER_LAST_MYSQL_ERROR_MESSAGE
#undef ER_LIMITED_PART_RANGE
#undef ER_LIST_OF_FIELDS_ONLY_IN_HASH_ERROR
#undef ER_LOAD_DATA_INVALID_COLUMN
#undef ER_LOAD_FROM_FIXED_SIZE_ROWS_TO_VAR
#undef ER_LOAD_INFILE_CAPABILITY_DISABLED
#undef ER_LOAD_INFO
#undef ER_LOCAL_VARIABLE
#undef ER_LOCK_ABORTED
#undef ER_LOCK_DEADLOCK
#undef ER_LOCK_OR_ACTIVE_TRANSACTION
#undef ER_LOCK_TABLE_FULL
#undef ER_LOCK_WAIT_TIMEOUT
#undef ER_LOGGING_PROHIBIT_CHANGING_OF
#undef ER_LOG_IN_USE
#undef ER_LOG_PURGE_NO_FILE
#undef ER_LOG_PURGE_UNKNOWN_ERR
#undef ER_MALFORMED_DEFINER
#undef ER_MALFORMED_GTID_SET_ENCODING
#undef ER_MALFORMED_GTID_SET_SPECIFICATION
#undef ER_MALFORMED_GTID_SPECIFICATION
#undef ER_MALFORMED_PACKET
#undef ER_MASTER
#undef ER_MASTER_DELAY_VALUE_OUT_OF_RANGE
#undef ER_MASTER_FATAL_ERROR_READING_BINLOG
#undef ER_MASTER_GTID_POS_CONFLICTS_WITH_BINLOG
#undef ER_MASTER_GTID_POS_MISSING_DOMAIN
#undef ER_MASTER_HAS_PURGED_REQUIRED_GTIDS
#undef ER_MASTER_INFO
#undef ER_MASTER_LOG_PREFIX
#undef ER_MASTER_NET_READ
#undef ER_MASTER_NET_WRITE
#undef ER_MAXVALUE_IN_VALUES_IN
#undef ER_MAX_PREPARED_STMT_COUNT_REACHED
#undef ER_MESSAGE_AND_STATEMENT
#undef ER_METADATA_INCONSISTENCY
#undef ER_MISSING
#undef ER_MISSING_HA_CREATE_OPTION
#undef ER_MISSING_SKIP_SLAVE
#undef ER_MIXING_NOT_ALLOWED
#undef ER_MIX_HANDLER_ERROR
#undef ER_MIX_OF_GROUP_FUNC_AND_FIELDS
#undef ER_MORE_THAN_ONE_PERIOD
#undef ER_MTS_CANT_PARALLEL
#undef ER_MTS_CHANGE_MASTER_CANT_RUN_WITH_GAPS
#undef ER_MTS_EVENT_BIGGER_PENDING_JOBS_SIZE_MAX
#undef ER_MTS_FEATURE_IS_NOT_SUPPORTED
#undef ER_MTS_INCONSISTENT_DATA
#undef ER_MTS_RECOVERY_FAILURE
#undef ER_MTS_RESET_WORKERS
#undef ER_MTS_UPDATED_DBS_GREATER_MAX
#undef ER_MULTIPLE_DEF_CONST_IN_LIST_PART_ERROR
#undef ER_MULTIPLE_PRI_KEY
#undef ER_MULTI_UPDATE_KEY_CONFLICT
#undef ER_MUST_CHANGE_PASSWORD
#undef ER_MUST_CHANGE_PASSWORD_LOGIN
#undef ER_MYROCKS_CANT_NOPAD_COLLATION
#undef ER_M_BIGGER_THAN_D
#undef ER_NAME_BECOMES_EMPTY
#undef ER_NATIVE_FCT_NAME_COLLISION
#undef ER_NEED_REPREPARE
#undef ER_NETWORK_READ_EVENT_CHECKSUM_FAILURE
#undef ER_NET_ERROR_ON_WRITE
#undef ER_NET_FCNTL_ERROR
#undef ER_NET_OK_PACKET_TOO_LARGE
#undef ER_NET_PACKETS_OUT_OF_ORDER
#undef ER_NET_PACKET_TOO_LARGE
#undef ER_NET_READ_ERROR
#undef ER_NET_READ_ERROR_FROM_PIPE
#undef ER_NET_READ_INTERRUPTED
#undef ER_NET_UNCOMPRESS_ERROR
#undef ER_NET_WRITE_INTERRUPTED
#undef ER_NEW_ABORTING_CONNECTION
#undef ER_NISAMCHK
#undef ER_NO
#undef ER_NONEXISTING_GRANT
#undef ER_NONEXISTING_PROC_GRANT
#undef ER_NONEXISTING_TABLE_GRANT
#undef ER_NONUNIQ_TABLE
#undef ER_NONUPDATEABLE_COLUMN
#undef ER_NON_GROUPING_FIELD_USED
#undef ER_NON_INSERTABLE_TABLE
#undef ER_NON_RO_SELECT_DISABLE_TIMER
#undef ER_NON_UNIQ_ERROR
#undef ER_NON_UPDATABLE_TABLE
#undef ER_NORMAL_SHUTDOWN
#undef ER_NOT_AGGREGATE_FUNCTION
#undef ER_NOT_ALLOWED_COMMAND
#undef ER_NOT_ALLOWED_IN_THIS_CONTEXT
#undef ER_NOT_ALLOWED_WINDOW_FRAME
#undef ER_NOT_CONSTANT_EXPRESSION
#undef ER_NOT_FORM_FILE
#undef ER_NOT_KEYFILE
#undef ER_NOT_SEQUENCE
#undef ER_NOT_SEQUENCE2
#undef ER_NOT_STANDARD_COMPLIANT_RECURSIVE
#undef ER_NOT_SUPPORTED_AUTH_MODE
#undef ER_NOT_SUPPORTED_YET
#undef ER_NOT_VALID_PASSWORD
#undef ER_NO_AUTOINCREMENT_WITH_UNIQUE
#undef ER_NO_BINARY_LOGGING
#undef ER_NO_BINLOG_ERROR
#undef ER_NO_DB_ERROR
#undef ER_NO_DEFAULT
#undef ER_NO_DEFAULT_FOR_FIELD
#undef ER_NO_DEFAULT_FOR_VIEW_FIELD
#undef ER_NO_EIS_FOR_FIELD
#undef ER_NO_FILE_MAPPING
#undef ER_NO_FORMAT_DESCRIPTION_EVENT_BEFORE_BINLOG_STATEMENT
#undef ER_NO_FT_MATERIALIZED_SUBQUERY
#undef ER_NO_GROUP_FOR_PROC
#undef ER_NO_ORDER_LIST_IN_WINDOW_SPEC
#undef ER_NO_PARTITION_FOR_GIVEN_VALUE
#undef ER_NO_PARTITION_FOR_GIVEN_VALUE_SILENT
#undef ER_NO_PARTS_ERROR
#undef ER_NO_PERMISSION_TO_CREATE_USER
#undef ER_NO_RAID_COMPILED
#undef ER_NO_REFERENCED_ROW
#undef ER_NO_REFERENCED_ROW_2
#undef ER_NO_SECURE_TRANSPORTS_CONFIGURED
#undef ER_NO_SUCH_INDEX
#undef ER_NO_SUCH_KEY_VALUE
#undef ER_NO_SUCH_QUERY
#undef ER_NO_SUCH_TABLE
#undef ER_NO_SUCH_TABLE_IN_ENGINE
#undef ER_NO_SUCH_THREAD
#undef ER_NO_SUCH_USER
#undef ER_NO_TABLES_USED
#undef ER_NO_TRIGGERS_ON_SYSTEM_SCHEMA
#undef ER_NO_UNIQUE_LOGFILE
#undef ER_NULL_COLUMN_IN_INDEX
#undef ER_NULL_IN_VALUES_LESS_THAN
#undef ER_OLD_FILE_FORMAT
#undef ER_OLD_KEYFILE
#undef ER_ONLY_FD_AND_RBR_EVENTS_ALLOWED_IN_BINLOG_STATEMENT
#undef ER_ONLY_INTEGERS_ALLOWED
#undef ER_ONLY_ON_RANGE_LIST_PARTITION
#undef ER_ON_DUPLICATE_DISABLED
#undef ER_OPEN_AS_READONLY
#undef ER_OPERAND_COLUMNS
#undef ER_OPTION_PREVENTS_STATEMENT
#undef ER_ORDER_LIST_IN_REFERENCING_WINDOW_SPEC
#undef ER_ORDER_WITH_PROC
#undef ER_OUTOFMEMORY
#undef ER_OUT_OF_RESOURCES
#undef ER_OUT_OF_SORTMEMORY
#undef ER_OVERLAPPING_KEYS
#undef ER_PACKAGE_ROUTINE_FORWARD_DECLARATION_NOT_DEFINED
#undef ER_PACKAGE_ROUTINE_IN_SPEC_NOT_DEFINED_IN_BODY
#undef ER_PARSE_ERROR
#undef ER_PARTITIONS_MUST_BE_DEFINED_ERROR
#undef ER_PARTITION_CLAUSE_ON_NONPARTITIONED
#undef ER_PARTITION_COLUMN_LIST_ERROR
#undef ER_PARTITION_CONST_DOMAIN_ERROR
#undef ER_PARTITION_CONVERT_SUBPARTITIONED
#undef ER_PARTITION_DEFAULT_ERROR
#undef ER_PARTITION_DOES_NOT_EXIST
#undef ER_PARTITION_ENTRY_ERROR
#undef ER_PARTITION_EXCHANGE_DIFFERENT_OPTION
#undef ER_PARTITION_EXCHANGE_FOREIGN_KEY
#undef ER_PARTITION_EXCHANGE_PART_TABLE
#undef ER_PARTITION_EXCHANGE_TEMP_TABLE
#undef ER_PARTITION_FIELDS_TOO_LONG
#undef ER_PARTITION_FUNCTION_FAILURE
#undef ER_PARTITION_FUNCTION_IS_NOT_ALLOWED
#undef ER_PARTITION_FUNC_NOT_ALLOWED_ERROR
#undef ER_PARTITION_INSTEAD_OF_SUBPARTITION
#undef ER_PARTITION_LIST_IN_REFERENCING_WINDOW_SPEC
#undef ER_PARTITION_MAXVALUE_ERROR
#undef ER_PARTITION_MERGE_ERROR
#undef ER_PARTITION_MGMT_ON_NONPARTITIONED
#undef ER_PARTITION_NAME
#undef ER_PARTITION_NOT_DEFINED_ERROR
#undef ER_PARTITION_NO_TEMPORARY
#undef ER_PARTITION_REQUIRES_VALUES_ERROR
#undef ER_PARTITION_SUBPARTITION_ERROR
#undef ER_PARTITION_SUBPART_MIX_ERROR
#undef ER_PARTITION_WRONG_NO_PART_ERROR
#undef ER_PARTITION_WRONG_NO_SUBPART_ERROR
#undef ER_PARTITION_WRONG_TYPE
#undef ER_PARTITION_WRONG_VALUES_ERROR
#undef ER_PART_STARTS_BEYOND_INTERVAL
#undef ER_PART_STATE_ERROR
#undef ER_PART_WRONG_VALUE
#undef ER_PASSWD_LENGTH
#undef ER_PASSWORD_ANONYMOUS_USER
#undef ER_PASSWORD_EXPIRE_ANONYMOUS_USER
#undef ER_PASSWORD_FORMAT
#undef ER_PASSWORD_NOT_ALLOWED
#undef ER_PASSWORD_NO_MATCH
#undef ER_PATH_LENGTH
#undef ER_PERIOD_COLUMNS_UPDATED
#undef ER_PERIOD_CONSTRAINT_DROP
#undef ER_PERIOD_FIELD_WRONG_ATTRIBUTES
#undef ER_PERIOD_NOT_FOUND
#undef ER_PERIOD_TEMPORARY_NOT_ALLOWED
#undef ER_PERIOD_TYPES_MISMATCH
#undef ER_PER_INDEX_CF_DEPRECATED
#undef ER_PK_INDEX_CANT_BE_IGNORED
#undef ER_PLUGIN_DELETE_BUILTIN
#undef ER_PLUGIN_INSTALLED
#undef ER_PLUGIN_IS_NOT_LOADED
#undef ER_PLUGIN_IS_PERMANENT
#undef ER_PRIMARY_CANT_HAVE_NULL
#undef ER_PRIMARY_KEY_BASED_ON_GENERATED_COLUMN
#undef ER_PRIOR_COMMIT_FAILED
#undef ER_PROCACCESS_DENIED_ERROR
#undef ER_PROC_AUTO_GRANT_FAIL
#undef ER_PROC_AUTO_REVOKE_FAIL
#undef ER_PROVIDER_NOT_LOADED
#undef ER_PS_MANY_PARAM
#undef ER_PS_NO_RECURSION
#undef ER_QUERY_CACHE_DISABLED
#undef ER_QUERY_CACHE_IS_DISABLED
#undef ER_QUERY_CACHE_IS_GLOBALY_DISABLED
#undef ER_QUERY_EXCEEDED_ROWS_EXAMINED_LIMIT
#undef ER_QUERY_INTERRUPTED
#undef ER_QUERY_ON_FOREIGN_DATA_SOURCE
#undef ER_QUERY_ON_MASTER
#undef ER_QUERY_TIMEOUT
#undef ER_RANGE_FRAME_NEEDS_SIMPLE_ORDERBY
#undef ER_RANGE_NOT_INCREASING_ERROR
#undef ER_RBR_NOT_AVAILABLE
#undef ER_RDB_STATUS_GENERAL
#undef ER_RDB_STATUS_MSG
#undef ER_RDB_TTL_COL_FORMAT
#undef ER_RDB_TTL_DURATION_FORMAT
#undef ER_RDB_TTL_UNSUPPORTED
#undef ER_READ_ONLY_MODE
#undef ER_READ_ONLY_TRANSACTION
#undef ER_RECORD_FILE_FULL
#undef ER_RECURSIVE_WITHOUT_ANCHORS
#undef ER_REFERENCED_TRG_DOES_NOT_EXIST
#undef ER_REFERENCED_TRG_DOES_NOT_EXIST_MYSQL
#undef ER_REF_TO_RECURSIVE_WITH_TABLE_IN_DERIVED
#undef ER_REGEXP_ERROR
#undef ER_RELAY_LOG_FAIL
#undef ER_RELAY_LOG_INIT
#undef ER_REMOVED_ORPHAN_TRIGGER
#undef ER_REMOVED_SPACES
#undef ER_RENAMED_NAME
#undef ER_REORG_HASH_ONLY_ON_SAME_NO
#undef ER_REORG_NO_PARAM_ERROR
#undef ER_REORG_OUTSIDE_RANGE
#undef ER_REORG_PARTITION_NOT_EXIST
#undef ER_REPLACE_INACCESSIBLE_ROWS
#undef ER_REQUIRES_PRIMARY_KEY
#undef ER_REQUIRE_ROW_BINLOG_FORMAT
#undef ER_RESERVED_SYNTAX
#undef ER_RESIGNAL_WITHOUT_ACTIVE_HANDLER
#undef ER_REVOKE_GRANTS
#undef ER_ROLE_CREATE_EXISTS
#undef ER_ROLE_DROP_EXISTS
#undef ER_ROLLBACK_ONLY
#undef ER_ROLLBACK_TO_SAVEPOINT
#undef ER_ROW_DOES_NOT_MATCH_GIVEN_PARTITION_SET
#undef ER_ROW_DOES_NOT_MATCH_PARTITION
#undef ER_ROW_IN_WRONG_PARTITION
#undef ER_ROW_IS_REFERENCED
#undef ER_ROW_IS_REFERENCED_2
#undef ER_ROW_SINGLE_PARTITION_FIELD_ERROR
#undef ER_ROW_VARIABLE_DOES_NOT_HAVE_FIELD
#undef ER_SAME_NAME_PARTITION
#undef ER_SAME_NAME_PARTITION_FIELD
#undef ER_SELECT_REDUCED
#undef ER_SEQUENCE_ACCESS_ERROR
#undef ER_SEQUENCE_BINLOG_FORMAT
#undef ER_SEQUENCE_INVALID_DATA
#undef ER_SEQUENCE_INVALID_TABLE_STRUCTURE
#undef ER_SEQUENCE_RUN_OUT
#undef ER_SERVER_IS_IN_SECURE_AUTH_MODE
#undef ER_SERVER_OFFLINE_MODE
#undef ER_SERVER_SHUTDOWN
#undef ER_SET_CONSTANTS_ONLY
#undef ER_SET_PASSWORD_AUTH_PLUGIN
#undef ER_SET_STATEMENT_CANNOT_INVOKE_FUNCTION
#undef ER_SET_STATEMENT_NOT_SUPPORTED
#undef ER_SF_OUT_INOUT_ARG_NOT_ALLOWED
#undef ER_SHUTDOWN_COMPLETE
#undef ER_SIGNAL_BAD_CONDITION_TYPE
#undef ER_SIGNAL_EXCEPTION
#undef ER_SIGNAL_NOT_FOUND
#undef ER_SIGNAL_WARN
#undef ER_SIZE_OVERFLOW_ERROR
#undef ER_SKIPPING_LOGGED_TRANSACTION
#undef ER_SK_POPULATE_DURING_ALTER
#undef ER_SLAVE_CANT_CREATE_CONVERSION
#undef ER_SLAVE_CHANNEL_IO_THREAD_MUST_STOP
#undef ER_SLAVE_CONFIGURATION
#undef ER_SLAVE_CONVERSION_FAILED
#undef ER_SLAVE_CORRUPT_EVENT
#undef ER_SLAVE_CREATE_EVENT_FAILURE
#undef ER_SLAVE_FATAL_ERROR
#undef ER_SLAVE_HEARTBEAT_FAILURE
#undef ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE
#undef ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MAX
#undef ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MIN
#undef ER_SLAVE_IGNORED_SHARED_TABLE
#undef ER_SLAVE_IGNORED_SSL_PARAMS
#undef ER_SLAVE_IGNORED_TABLE
#undef ER_SLAVE_IGNORE_SERVER_IDS
#undef ER_SLAVE_INCIDENT
#undef ER_SLAVE_MASTER_COM_FAILURE
#undef ER_SLAVE_MI_INIT_REPOSITORY
#undef ER_SLAVE_MUST_STOP
#undef ER_SLAVE_NOT_RUNNING
#undef ER_SLAVE_RELAY_LOG_READ_FAILURE
#undef ER_SLAVE_RELAY_LOG_WRITE_FAILURE
#undef ER_SLAVE_RLI_INIT_REPOSITORY
#undef ER_SLAVE_SAME_ID
#undef ER_SLAVE_SILENT_RETRY_TRANSACTION
#undef ER_SLAVE_SKIP_NOT_IN_GTID
#undef ER_SLAVE_SQL_THREAD_MUST_STOP
#undef ER_SLAVE_STARTED
#undef ER_SLAVE_STOPPED
#undef ER_SLAVE_THREAD
#undef ER_SLAVE_UNEXPECTED_MASTER_SWITCH
#undef ER_SLAVE_WAS_NOT_RUNNING
#undef ER_SLAVE_WAS_RUNNING
#undef ER_SLAVE_WORKER_STOPPED_PREVIOUS_THD_ERROR
#undef ER_SPATIAL_CANT_HAVE_NULL
#undef ER_SPATIAL_MUST_HAVE_GEOM_COL
#undef ER_SPECIFIC_ACCESS_DENIED_ERROR
#undef ER_SP_ALREADY_EXISTS
#undef ER_SP_BADRETURN
#undef ER_SP_BADSELECT
#undef ER_SP_BADSTATEMENT
#undef ER_SP_BAD_CURSOR_QUERY
#undef ER_SP_BAD_CURSOR_SELECT
#undef ER_SP_BAD_SQLSTATE
#undef ER_SP_BAD_VAR_SHADOW
#undef ER_SP_CANT_ALTER
#undef ER_SP_CANT_SET_AUTOCOMMIT
#undef ER_SP_CASE_NOT_FOUND
#undef ER_SP_COND_MISMATCH
#undef ER_SP_CURSOR_AFTER_HANDLER
#undef ER_SP_CURSOR_ALREADY_OPEN
#undef ER_SP_CURSOR_MISMATCH
#undef ER_SP_CURSOR_NOT_OPEN
#undef ER_SP_DOES_NOT_EXIST
#undef ER_SP_DROP_FAILED
#undef ER_SP_DUP_COND
#undef ER_SP_DUP_CURS
#undef ER_SP_DUP_HANDLER
#undef ER_SP_DUP_PARAM
#undef ER_SP_DUP_VAR
#undef ER_SP_FETCH_NO_DATA
#undef ER_SP_GOTO_IN_HNDLR
#undef ER_SP_LABEL_MISMATCH
#undef ER_SP_LABEL_REDEFINE
#undef ER_SP_LILABEL_MISMATCH
#undef ER_SP_NORETURN
#undef ER_SP_NORETURNEND
#undef ER_SP_NOT_VAR_ARG
#undef ER_SP_NO_AGGREGATE
#undef ER_SP_NO_DROP_SP
#undef ER_SP_NO_RECURSION
#undef ER_SP_NO_RECURSIVE_CREATE
#undef ER_SP_NO_RETSET
#undef ER_SP_PROC_TABLE_CORRUPT
#undef ER_SP_RECURSION_LIMIT
#undef ER_SP_STACK_TRACE
#undef ER_SP_STORE_FAILED
#undef ER_SP_SUBSELECT_NYI
#undef ER_SP_UNDECLARED_VAR
#undef ER_SP_UNINIT_VAR
#undef ER_SP_VARCOND_AFTER_CURSHNDLR
#undef ER_SP_WRONG_NAME
#undef ER_SP_WRONG_NO_OF_ARGS
#undef ER_SP_WRONG_NO_OF_FETCH_ARGS
#undef ER_SQLTHREAD_WITH_SECURE_SLAVE
#undef ER_SQL_DISCOVER_ERROR
#undef ER_SQL_MODE_NO_EFFECT
#undef ER_SQL_SLAVE_SKIP_COUNTER_NOT_SETTABLE_IN_GTID_MODE
#undef ER_SR_INVALID_CREATION_CTX
#undef ER_STACK_OVERRUN
#undef ER_STACK_OVERRUN_NEED_MORE
#undef ER_STARTUP
#undef ER_STATEMENT_TIMEOUT
#undef ER_STD_BAD_ALLOC_ERROR
#undef ER_STD_DOMAIN_ERROR
#undef ER_STD_INVALID_ARGUMENT
#undef ER_STD_LENGTH_ERROR
#undef ER_STD_LOGIC_ERROR
#undef ER_STD_OUT_OF_RANGE_ERROR
#undef ER_STD_OVERFLOW_ERROR
#undef ER_STD_RANGE_ERROR
#undef ER_STD_RUNTIME_ERROR
#undef ER_STD_UNDERFLOW_ERROR
#undef ER_STD_UNKNOWN_EXCEPTION
#undef ER_STMT_CACHE_FULL
#undef ER_STMT_HAS_NO_OPEN_CURSOR
#undef ER_STMT_NOT_ALLOWED_IN_SF_OR_TRG
#undef ER_STOP_SLAVE_IO_THREAD_TIMEOUT
#undef ER_STOP_SLAVE_SQL_THREAD_TIMEOUT
#undef ER_STORAGE_ENGINE_DISABLED
#undef ER_STORAGE_ENGINE_NOT_LOADED
#undef ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_DIRECT
#undef ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_FORMAT
#undef ER_STORED_FUNCTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO
#undef ER_STORED_FUNCTION_PREVENTS_SWITCH_SKIP_REPLICATION
#undef ER_STORED_FUNCTION_PREVENTS_SWITCH_SQL_LOG_BIN
#undef ER_SUBPARTITION_ERROR
#undef ER_SUBPARTITION_NAME
#undef ER_SUBQUERIES_NOT_SUPPORTED
#undef ER_SUBQUERY_NO_1_ROW
#undef ER_SUM_FUNC_WITH_WINDOW_FUNC_AS_ARG
#undef ER_SYNTAX_ERROR
#undef ER_TABLEACCESS_DENIED_ERROR
#undef ER_TABLENAME_NOT_ALLOWED_HERE
#undef ER_TABLESPACE_AUTO_EXTEND_ERROR
#undef ER_TABLESPACE_DISCARDED
#undef ER_TABLESPACE_EXISTS
#undef ER_TABLESPACE_MISSING
#undef ER_TABLES_DIFFERENT_METADATA
#undef ER_TABLE_CANT_HANDLE_AUTO_INCREMENT
#undef ER_TABLE_CANT_HANDLE_BLOB
#undef ER_TABLE_CANT_HANDLE_FT
#undef ER_TABLE_CANT_HANDLE_SPKEYS
#undef ER_TABLE_CORRUPT
#undef ER_TABLE_DEFINITION_TOO_BIG
#undef ER_TABLE_DEF_CHANGED
#undef ER_TABLE_EXISTS_ERROR
#undef ER_TABLE_HAS_NO_FT
#undef ER_TABLE_IN_SYSTEM_TABLESPACE
#undef ER_TABLE_MUST_HAVE_COLUMNS
#undef ER_TABLE_NAME
#undef ER_TABLE_NEEDS_REBUILD
#undef ER_TABLE_NEEDS_UPGRADE
#undef ER_TABLE_NOT_LOCKED
#undef ER_TABLE_NOT_LOCKED_FOR_WRITE
#undef ER_TABLE_SCHEMA_MISMATCH
#undef ER_TARGET_NOT_EXPLAINABLE
#undef ER_TEMPORARY_NAME
#undef ER_TEMP_FILE_WRITE_FAILURE
#undef ER_TEMP_TABLE_PREVENTS_SWITCH_OUT_OF_RBR
#undef ER_TEXTFILE_NOT_READABLE
#undef ER_TOO_BIG_DISPLAYWIDTH
#undef ER_TOO_BIG_FIELDLENGTH
#undef ER_TOO_BIG_FOR_UNCOMPRESS
#undef ER_TOO_BIG_PRECISION
#undef ER_TOO_BIG_ROWSIZE
#undef ER_TOO_BIG_SCALE
#undef ER_TOO_BIG_SELECT
#undef ER_TOO_BIG_SET
#undef ER_TOO_HIGH_LEVEL_OF_NESTING_FOR_SELECT
#undef ER_TOO_LONG_BODY
#undef ER_TOO_LONG_DATABASE_COMMENT
#undef ER_TOO_LONG_FIELD_COMMENT
#undef ER_TOO_LONG_IDENT
#undef ER_TOO_LONG_INDEX_COMMENT
#undef ER_TOO_LONG_KEY
#undef ER_TOO_LONG_KEYPART
#undef ER_TOO_LONG_STRING
#undef ER_TOO_LONG_TABLE_COMMENT
#undef ER_TOO_LONG_TABLE_PARTITION_COMMENT
#undef ER_TOO_MANY_CONCURRENT_TRXS
#undef ER_TOO_MANY_DEFINITIONS_IN_WITH_CLAUSE
#undef ER_TOO_MANY_DELAYED_THREADS
#undef ER_TOO_MANY_FIELDS
#undef ER_TOO_MANY_KEYS
#undef ER_TOO_MANY_KEY_PARTS
#undef ER_TOO_MANY_PARTITIONS_ERROR
#undef ER_TOO_MANY_PARTITION_FUNC_FIELDS_ERROR
#undef ER_TOO_MANY_ROWS
#undef ER_TOO_MANY_TABLES
#undef ER_TOO_MANY_USER_CONNECTIONS
#undef ER_TOO_MANY_VALUES_ERROR
#undef ER_TOO_MUCH_AUTO_TIMESTAMP_COLS
#undef ER_TRANS_CACHE_FULL
#undef ER_TRG_ALREADY_EXISTS
#undef ER_TRG_CANT_CHANGE_ROW
#undef ER_TRG_CANT_OPEN_TABLE
#undef ER_TRG_CORRUPTED_FILE
#undef ER_TRG_DOES_NOT_EXIST
#undef ER_TRG_INVALID_CREATION_CTX
#undef ER_TRG_IN_WRONG_SCHEMA
#undef ER_TRG_NO_CREATION_CTX
#undef ER_TRG_NO_DEFINER
#undef ER_TRG_NO_SUCH_ROW_IN_TRG
#undef ER_TRG_ON_VIEW_OR_TEMP_TABLE
#undef ER_TRUNCATED_WRONG_VALUE
#undef ER_TRUNCATED_WRONG_VALUE_FOR_FIELD
#undef ER_TRUNCATE_ILLEGAL_FK
#undef ER_UDF_EXISTS
#undef ER_UDF_NO_PATHS
#undef ER_UNACCEPTABLE_MUTUAL_RECURSION
#undef ER_UNDO_RECORD_TOO_BIG
#undef ER_UNEXPECTED_EOF
#undef ER_UNION_TABLES_IN_DIFFERENT_DIR
#undef ER_UNIQUE_KEY_NEED_ALL_FIELDS_IN_PF
#undef ER_UNKNOWN_ALTER_ALGORITHM
#undef ER_UNKNOWN_ALTER_LOCK
#undef ER_UNKNOWN_CHARACTER_SET
#undef ER_UNKNOWN_COLLATION
#undef ER_UNKNOWN_COMPRESSION_METHOD
#undef ER_UNKNOWN_COM_ERROR
#undef ER_UNKNOWN_DATA_TYPE
#undef ER_UNKNOWN_ERROR
#undef ER_UNKNOWN_ERROR_CODE
#undef ER_UNKNOWN_EXPLAIN_FORMAT
#undef ER_UNKNOWN_KEY_CACHE
#undef ER_UNKNOWN_LOCALE
#undef ER_UNKNOWN_OPERATOR
#undef ER_UNKNOWN_OPTION
#undef ER_UNKNOWN_PARTITION
#undef ER_UNKNOWN_PROCEDURE
#undef ER_UNKNOWN_SEQUENCES
#undef ER_UNKNOWN_STMT_HANDLER
#undef ER_UNKNOWN_STORAGE_ENGINE
#undef ER_UNKNOWN_STRUCTURED_VARIABLE
#undef ER_UNKNOWN_SYSTEM_VARIABLE
#undef ER_UNKNOWN_TABLE
#undef ER_UNKNOWN_TARGET_BINLOG
#undef ER_UNKNOWN_TIME_ZONE
#undef ER_UNKNOWN_VIEW
#undef ER_UNSUPORTED_LOG_ENGINE
#undef ER_UNSUPPORTED_ACTION_ON_GENERATED_COLUMN
#undef ER_UNSUPPORTED_COLLATION
#undef ER_UNSUPPORTED_COMPRESSED_TABLE
#undef ER_UNSUPPORTED_ENGINE_FOR_GENERATED_COLUMNS
#undef ER_UNSUPPORTED_EXTENSION
#undef ER_UNSUPPORTED_PS
#undef ER_UNTIL_COND_IGNORED
#undef ER_UNTIL_REQUIRES_USING_GTID
#undef ER_UNUSED_10
#undef ER_UNUSED_11
#undef ER_UNUSED_12
#undef ER_UNUSED_13
#undef ER_UNUSED_14
#undef ER_UNUSED_15
#undef ER_UNUSED_16
#undef ER_UNUSED_17
#undef ER_UNUSED_18
#undef ER_UNUSED_19
#undef ER_UNUSED_2
#undef ER_UNUSED_20
#undef ER_UNUSED_21
#undef ER_UNUSED_22
#undef ER_UNUSED_23
#undef ER_UNUSED_24
#undef ER_UNUSED_25
#undef ER_UNUSED_26
#undef ER_UNUSED_27
#undef ER_UNUSED_28
#undef ER_UNUSED_3
#undef ER_UNUSED_4
#undef ER_UNUSED_5
#undef ER_UNUSED_6
#undef ER_UNUSED_7
#undef ER_UNUSED_8
#undef ER_UNUSED_9
#undef ER_UPDATED_COLUMN_ONLY_ONCE
#undef ER_UPDATES_WITH_CONSISTENT_SNAPSHOT
#undef ER_UPDATE_INFO
#undef ER_UPDATE_INFO_WITH_SYSTEM_VERSIONING
#undef ER_UPDATE_LOG_DEPRECATED_IGNORED
#undef ER_UPDATE_LOG_DEPRECATED_TRANSLATED
#undef ER_UPDATE_TABLE_USED
#undef ER_UPDATE_WITHOUT_KEY_IN_SAFE_MODE
#undef ER_USERNAME
#undef ER_USER_CREATE_EXISTS
#undef ER_USER_DROP_EXISTS
#undef ER_USER_IS_BLOCKED
#undef ER_USER_LIMIT_REACHED
#undef ER_USER_LOCK_DEADLOCK
#undef ER_USER_LOCK_WRONG_NAME
#undef ER_VALUES_IS_NOT_INT_TYPE_ERROR
#undef ER_VALUE_TOO_LONG
#undef ER_VARIABLE_IS_NOT_STRUCT
#undef ER_VARIABLE_IS_READONLY
#undef ER_VARIABLE_NOT_SETTABLE_IN_SF_OR_TRIGGER
#undef ER_VARIABLE_NOT_SETTABLE_IN_SP
#undef ER_VARIABLE_NOT_SETTABLE_IN_TRANSACTION
#undef ER_VAR_CANT_BE_READ
#undef ER_VERS_ALREADY_VERSIONED
#undef ER_VERS_ALTER_ENGINE_PROHIBITED
#undef ER_VERS_ALTER_NOT_ALLOWED
#undef ER_VERS_ALTER_SYSTEM_FIELD
#undef ER_VERS_DB_NOT_SUPPORTED
#undef ER_VERS_DROP_PARTITION_INTERVAL
#undef ER_VERS_DUPLICATE_ROW_START_END
#undef ER_VERS_ENGINE_UNSUPPORTED
#undef ER_VERS_FIELD_WRONG_TYPE
#undef ER_VERS_NOT_ALLOWED
#undef ER_VERS_NOT_SUPPORTED
#undef ER_VERS_NOT_VERSIONED
#undef ER_VERS_NO_TRX_ID
#undef ER_VERS_PERIOD_COLUMNS
#undef ER_VERS_QUERY_IN_PARTITION
#undef ER_VERS_RANGE_PROHIBITED
#undef ER_VERS_TABLE_MUST_HAVE_COLUMNS
#undef ER_VERS_TRT_IS_DISABLED
#undef ER_VERS_TRX_PART_HISTORIC_ROW_NOT_SUPPORTED
#undef ER_VERS_WRONG_PARTS
#undef ER_VIEW_CHECKSUM
#undef ER_VIEW_CHECK_FAILED
#undef ER_VIEW_DELETE_MERGE_VIEW
#undef ER_VIEW_FRM_NO_USER
#undef ER_VIEW_INVALID
#undef ER_VIEW_INVALID_CREATION_CTX
#undef ER_VIEW_MULTIUPDATE
#undef ER_VIEW_NONUPD_CHECK
#undef ER_VIEW_NO_CREATION_CTX
#undef ER_VIEW_NO_EXPLAIN
#undef ER_VIEW_NO_INSERT_FIELD_LIST
#undef ER_VIEW_ORDERBY_IGNORED
#undef ER_VIEW_OTHER_USER
#undef ER_VIEW_PREVENT_UPDATE
#undef ER_VIEW_RECURSIVE
#undef ER_VIEW_SELECT_CLAUSE
#undef ER_VIEW_SELECT_DERIVED
#undef ER_VIEW_SELECT_TMPTABLE
#undef ER_VIEW_SELECT_VARIABLE
#undef ER_VIEW_WRONG_LIST
#undef ER_WARNING_NON_DEFAULT_VALUE_FOR_GENERATED_COLUMN
#undef ER_WARNING_NOT_COMPLETE_ROLLBACK
#undef ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_CREATED_TEMP_TABLE
#undef ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_DROPPED_TEMP_TABLE
#undef ER_WARN_AGGFUNC_DEPENDENCE
#undef ER_WARN_ALLOWED_PACKET_OVERFLOWED
#undef ER_WARN_CANT_DROP_DEFAULT_KEYCACHE
#undef ER_WARN_DATA_OUT_OF_RANGE
#undef ER_WARN_DEPRECATED_SYNTAX
#undef ER_WARN_DEPRECATED_SYNTAX_NO_REPLACEMENT
#undef ER_WARN_DEPRECATED_SYNTAX_WITH_VER
#undef ER_WARN_ENGINE_TRANSACTION_ROLLBACK
#undef ER_WARN_FIELD_RESOLVED
#undef ER_WARN_HISTORY_ROW_START_TIME
#undef ER_WARN_HOSTNAME_WONT_WORK
#undef ER_WARN_INDEX_NOT_APPLICABLE
#undef ER_WARN_INVALID_TIMESTAMP
#undef ER_WARN_I_S_SKIPPED_TABLE
#undef ER_WARN_LEGACY_SYNTAX_CONVERTED
#undef ER_WARN_NULL_TO_NOTNULL
#undef ER_WARN_ONLY_MASTER_LOG_FILE_NO_POS
#undef ER_WARN_OPEN_TEMP_TABLES_MUST_BE_ZERO
#undef ER_WARN_PURGE_LOG_IN_USE
#undef ER_WARN_PURGE_LOG_IS_ACTIVE
#undef ER_WARN_QC_RESIZE
#undef ER_WARN_TOO_FEW_RECORDS
#undef ER_WARN_TOO_MANY_RECORDS
#undef ER_WARN_TRIGGER_DOESNT_HAVE_CREATED
#undef ER_WARN_USING_OTHER_HANDLER
#undef ER_WARN_VIEW_MERGE
#undef ER_WARN_VIEW_WITHOUT_KEY
#undef ER_WINDOW_FRAME_IN_REFERENCED_WINDOW_SPEC
#undef ER_WINDOW_FUNCTION_DONT_HAVE_FRAME
#undef ER_WINDOW_FUNCTION_IN_WINDOW_SPEC
#undef ER_WITH_COL_WRONG_LIST
#undef ER_WITH_TIES_NEEDS_ORDER
#undef ER_WRONG_ARGUMENTS
#undef ER_WRONG_AUTO_KEY
#undef ER_WRONG_COLUMN_NAME
#undef ER_WRONG_DB_NAME
#undef ER_WRONG_EXPR_IN_PARTITION_FUNC_ERROR
#undef ER_WRONG_FIELD_SPEC
#undef ER_WRONG_FIELD_TERMINATORS
#undef ER_WRONG_FIELD_WITH_GROUP
#undef ER_WRONG_FK_DEF
#undef ER_WRONG_FK_OPTION_FOR_GENERATED_COLUMN
#undef ER_WRONG_GROUP_FIELD
#undef ER_WRONG_INSERT_INTO_SEQUENCE
#undef ER_WRONG_KEY_COLUMN
#undef ER_WRONG_LOCK_OF_SYSTEM_TABLE
#undef ER_WRONG_MAGIC
#undef ER_WRONG_MRG_TABLE
#undef ER_WRONG_NAME_FOR_CATALOG
#undef ER_WRONG_NAME_FOR_INDEX
#undef ER_WRONG_NATIVE_TABLE_STRUCTURE
#undef ER_WRONG_NUMBER_OF_COLUMNS_IN_SELECT
#undef ER_WRONG_NUMBER_OF_VALUES_IN_TVC
#undef ER_WRONG_OBJECT
#undef ER_WRONG_OUTER_JOIN
#undef ER_WRONG_PARAMCOUNT_TO_CURSOR
#undef ER_WRONG_PARAMCOUNT_TO_NATIVE_FCT
#undef ER_WRONG_PARAMCOUNT_TO_PROCEDURE
#undef ER_WRONG_PARAMETERS_TO_NATIVE_FCT
#undef ER_WRONG_PARAMETERS_TO_PROCEDURE
#undef ER_WRONG_PARAMETERS_TO_STORED_FCT
#undef ER_WRONG_PARTITION_NAME
#undef ER_WRONG_PERFSCHEMA_USAGE
#undef ER_WRONG_PLACEMENT_OF_WINDOW_FUNCTION
#undef ER_WRONG_SIZE_NUMBER
#undef ER_WRONG_SPVAR_TYPE_IN_LIMIT
#undef ER_WRONG_STRING_LENGTH
#undef ER_WRONG_SUB_KEY
#undef ER_WRONG_SUM_SELECT
#undef ER_WRONG_TABLE_NAME
#undef ER_WRONG_TYPE_COLUMN_VALUE_ERROR
#undef ER_WRONG_TYPE_FOR_PERCENTILE_FUNC
#undef ER_WRONG_TYPE_FOR_RANGE_FRAME
#undef ER_WRONG_TYPE_FOR_ROWS_FRAME
#undef ER_WRONG_TYPE_FOR_VAR
#undef ER_WRONG_TYPE_OF_ARGUMENT
#undef ER_WRONG_USAGE
#undef ER_WRONG_VALUE
#undef ER_WRONG_VALUE_COUNT
#undef ER_WRONG_VALUE_COUNT_ON_ROW
#undef ER_WRONG_VALUE_FOR_TYPE
#undef ER_WRONG_VALUE_FOR_VAR
#undef ER_WRONG_WINDOW_SPEC_NAME
#undef ER_WSAS_FAILED
#undef ER_XAER_DUPID
#undef ER_XAER_INVAL
#undef ER_XAER_NOTA
#undef ER_XAER_OUTSIDE
#undef ER_XAER_RMERR
#undef ER_XAER_RMFAIL
#undef ER_XA_RBDEADLOCK
#undef ER_XA_RBROLLBACK
#undef ER_XA_RBTIMEOUT
#undef ER_YES
#undef ER_ZLIB_Z_BUF_ERROR
#undef ER_ZLIB_Z_DATA_ERROR
#undef ER_ZLIB_Z_MEM_ERROR
#undef EVENT_HEADER_OFS
#undef FIELD_TYPE_BIT
#undef FIELD_TYPE_BLOB
#undef FIELD_TYPE_CHAR
#undef FIELD_TYPE_DATE
#undef FIELD_TYPE_DATETIME
#undef FIELD_TYPE_DECIMAL
#undef FIELD_TYPE_DOUBLE
#undef FIELD_TYPE_ENUM
#undef FIELD_TYPE_FLOAT
#undef FIELD_TYPE_GEOMETRY
#undef FIELD_TYPE_INT24
#undef FIELD_TYPE_INTERVAL
#undef FIELD_TYPE_LONG
#undef FIELD_TYPE_LONGLONG
#undef FIELD_TYPE_LONG_BLOB
#undef FIELD_TYPE_MEDIUM_BLOB
#undef FIELD_TYPE_NEWDATE
#undef FIELD_TYPE_NEWDECIMAL
#undef FIELD_TYPE_NULL
#undef FIELD_TYPE_SET
#undef FIELD_TYPE_SHORT
#undef FIELD_TYPE_STRING
#undef FIELD_TYPE_TIME
#undef FIELD_TYPE_TIMESTAMP
#undef FIELD_TYPE_TINY
#undef FIELD_TYPE_TINY_BLOB
#undef FIELD_TYPE_VAR_STRING
#undef FIELD_TYPE_YEAR
#undef FL_ALLOW_PARALLEL
#undef FL_COMPLETED_XA
#undef FL_DDL
#undef FL_GROUP_COMMIT_ID
#undef FL_PREPARED_XA
#undef FL_STANDALONE
#undef FL_STMT_END
#undef FL_TRANSACTIONAL
#undef FL_WAITED
#undef GROUP_FLAG
#undef HOSTNAME_LENGTH
#undef LIST_PROCESS_HOST_LEN
#undef LOCAL_HOST
#undef LOCAL_HOST_NAMEDPIPE
#undef LOCAL_INFILE_ERROR_LEN
#undef LOG_EVENT_ARTIFICIAL_F
#undef LOG_EVENT_BINLOG_IN_USE_F
#undef LOG_EVENT_FORCED_ROTATE_F
#undef LOG_EVENT_IGNORABLE_F
#undef LOG_EVENT_MTS_ISOLATE_F
#undef LOG_EVENT_NO_FILTER_F
#undef LOG_EVENT_RELAY_LOG_F
#undef LOG_EVENT_SKIP_REPLICATION_F
#undef LOG_EVENT_SUPPRESS_USE_F
#undef LOG_EVENT_THREAD_SPECIFIC_F
#undef LOG_EVENT_UPDATE_TABLE_MAP_F
#undef MADB_AUTODETECT_CHARSET_NAME
#undef MADB_BIND_DUMMY
#undef MADB_DEFAULT_CHARSET_NAME
#undef MADB_DEFAULT_COLLATION_NAME
#undef MARIADB_BASE_VERSION
#undef MARIADB_CLIENT_BULK_UNIT_RESULTS
#undef MARIADB_CLIENT_CACHE_METADATA
#undef MARIADB_CLIENT_EXTENDED_METADATA
#undef MARIADB_CLIENT_FLAGS
#undef MARIADB_CLIENT_PROGRESS
#undef MARIADB_CLIENT_RESERVED_1
#undef MARIADB_CLIENT_STMT_BULK_OPERATIONS
#undef MARIADB_CLIENT_SUPPORTED_FLAGS
#undef MARIADB_CLIENT_VERSION_STR
#undef MARIADB_CONNECTION_NAMEDPIPE
#undef MARIADB_CONNECTION_SHAREDMEM
#undef MARIADB_CONNECTION_TCP
#undef MARIADB_CONNECTION_UNIXSOCKET
#undef MARIADB_FIELD_ATTR_LAST
#undef MARIADB_INVALID_SOCKET
#undef MARIADB_MACHINE_TYPE
#undef MARIADB_PACKAGE_VERSION
#undef MARIADB_PACKAGE_VERSION_ID
#undef MARIADB_PLUGINDIR
#undef MARIADB_PORT
#undef MARIADB_RPL_BINLOG_DUMP_NON_BLOCK
#undef MARIADB_RPL_BINLOG_SEND_ANNOTATE_ROWS
#undef MARIADB_RPL_IGNORE_HEARTBEAT
#undef MARIADB_RPL_REQUIRED_VERSION
#undef MARIADB_RPL_VERSION
#undef MARIADB_SYSTEM_TYPE
#undef MARIADB_TLS_VERIFY_ERROR
#undef MARIADB_TLS_VERIFY_FINGERPRINT
#undef MARIADB_TLS_VERIFY_HOST
#undef MARIADB_TLS_VERIFY_OK
#undef MARIADB_TLS_VERIFY_PERIOD
#undef MARIADB_TLS_VERIFY_REVOKED
#undef MARIADB_TLS_VERIFY_TRUST
#undef MARIADB_TLS_VERIFY_UNKNOWN
#undef MARIADB_UNIX_ADDR
#undef MARIADB_VERSION_ID
#undef MAX_BIGINT_WIDTH
#undef MAX_BLOB_WIDTH
#undef MAX_CHAR_WIDTH
#undef MAX_INT_WIDTH
#undef MAX_MEDIUMINT_WIDTH
#undef MAX_SMALLINT_WIDTH
#undef MAX_TINYINT_WIDTH
#undef MODE_ANSI
#undef MODE_ANSI_QUOTES
#undef MODE_DB2
#undef MODE_ERROR_FOR_DIVISION_BY_ZERO
#undef MODE_HIGH_NOT_PRECEDENCE
#undef MODE_IGNORE_SPACE
#undef MODE_INVALID_DATES
#undef MODE_MAXDB
#undef MODE_MSSQL
#undef MODE_MYSQL323
#undef MODE_MYSQL40
#undef MODE_NOT_USED
#undef MODE_NO_AUTO_CREATE_USER
#undef MODE_NO_AUTO_VALUE_ON_ZERO
#undef MODE_NO_BACKSLASH_ESCAPES
#undef MODE_NO_DIR_IN_CREATE
#undef MODE_NO_ENGINE_SUBSTITUTION
#undef MODE_NO_FIELD_OPTIONS
#undef MODE_NO_KEY_OPTIONS
#undef MODE_NO_TABLE_OPTIONS
#undef MODE_NO_UNSIGNED_SUBTRACTION
#undef MODE_NO_ZERO_DATE
#undef MODE_NO_ZERO_IN_DATE
#undef MODE_ONLY_FULL_GROUP_BY
#undef MODE_ORACLE
#undef MODE_PAD_CHAR_TO_FULL_LENGTH
#undef MODE_PIPES_AS_CONCAT
#undef MODE_POSTGRESQL
#undef MODE_REAL_AS_FLOAT
#undef MODE_STRICT_ALL_TABLES
#undef MODE_STRICT_TRANS_TABLES
#undef MODE_TRADITIONAL
#undef MULTIPLE_KEY_FLAG
#undef MWRAP_MARIADB_MACHINE
#undef MWRAP_MARIADB_SYSTEM
#undef MYSQL50_TABLE_NAME_PREFIX
#undef MYSQL50_TABLE_NAME_PREFIX_LENGTH
#undef MYSQL_AUTODETECT_CHARSET_NAME
#undef MYSQL_CHARSET
#undef MYSQL_CONFIG_NAME
#undef MYSQL_COUNT_ERROR
#undef MYSQL_DATA_MALFORMED
#undef MYSQL_DATA_TRUNCATED
#undef MYSQL_DEFAULT_PREFETCH_ROWS
#undef MYSQL_ERRMSG_SIZE
#undef MYSQL_NO_DATA
#undef MYSQL_PORT
#undef MYSQL_PS_SKIP_RESULT_STR
#undef MYSQL_PS_SKIP_RESULT_W_LEN
#undef MYSQL_SERVER_VERSION
#undef MYSQL_UNIX_ADDR
#undef MYSQL_VERSION_ID
#undef MYSQL_WAIT_EXCEPT
#undef MYSQL_WAIT_READ
#undef MYSQL_WAIT_TIMEOUT
#undef MYSQL_WAIT_WRITE
#undef MY_CS_NAME_SIZE
#undef NAME_CHAR_LEN
#undef NAME_LEN
#undef NET_HEADER_SIZE
#undef NET_READ_TIMEOUT
#undef NET_WAIT_TIMEOUT
#undef NET_WRITE_TIMEOUT
#undef NOT_NULL_FLAG
#undef NO_CHECK_CONSTRAINT_CHECKS_F
#undef NO_DEFAULT_VALUE_FLAG
#undef NO_FOREIGN_KEY_CHECKS_F
#undef NULL_LENGTH
#undef NUM_FLAG
#undef ON_UPDATE_NOW_FLAG
#undef OPTION_AUTO_IS_NULL
#undef OPTION_NOT_AUTOCOMMIT
#undef OPTION_NO_FOREIGN_KEY_CHECKS
#undef OPTION_RELAXED_UNIQUE_CHECKS
#undef PART_KEY_FLAG
#undef PRI_KEY_FLAG
#undef PROTOCOL_VERSION
#undef REFRESH_FAST
#undef REFRESH_GRANT
#undef REFRESH_HOSTS
#undef REFRESH_LOG
#undef REFRESH_MASTER
#undef REFRESH_READ_LOCK
#undef REFRESH_SLAVE
#undef REFRESH_STATUS
#undef REFRESH_TABLES
#undef REFRESH_THREADS
#undef RELAXED_UNIQUE_KEY_CHECKS_F
#undef RPL_BINLOG_MAGIC
#undef RPL_BINLOG_MAGIC_SIZE
#undef SAFE_NAME_LEN
#undef SCRAMBLE_LENGTH
#undef SCRAMBLE_LENGTH_323
#undef SEC_PART_DIGITS
#undef SEMI_SYNC_ACK_REQ
#undef SEMI_SYNC_INDICATOR
#undef SERVER_MORE_RESULTS_EXIST
#undef SERVER_PS_OUT_PARAMS
#undef SERVER_QUERY_NO_GOOD_INDEX_USED
#undef SERVER_QUERY_NO_INDEX_USED
#undef SERVER_QUERY_WAS_SLOW
#undef SERVER_SESSION_STATE_CHANGED
#undef SERVER_STATUS_ANSI_QUOTES
#undef SERVER_STATUS_AUTOCOMMIT
#undef SERVER_STATUS_CURSOR_EXISTS
#undef SERVER_STATUS_DB_DROPPED
#undef SERVER_STATUS_IN_TRANS
#undef SERVER_STATUS_IN_TRANS_READONLY
#undef SERVER_STATUS_LAST_ROW_SENT
#undef SERVER_STATUS_METADATA_CHANGED
#undef SERVER_STATUS_NO_BACKSLASH_ESCAPES
#undef SERVER_VERSION_LENGTH
#undef SESSION_TRACK_BEGIN
#undef SESSION_TRACK_END
#undef SESSION_TRACK_TRANSACTION_TYPE
#undef SESSION_TRACK_TYPES
#undef SET_FLAG
#undef SQLSTATE_LENGTH
#undef STMT_BULK_FLAG_CLIENT_SEND_TYPES
#undef STMT_BULK_FLAG_SEND_UNIT_RESULTS
#undef STMT_END_F
#undef STMT_ID_LENGTH
#undef SYSTEM_MB_MAX_CHAR_LENGTH
#undef TIMESTAMP_FLAG
#undef UNIQUE_FLAG
#undef UNIQUE_KEY_FLAG
#undef UNSIGNED_FLAG
#undef USERNAME_CHAR_LENGTH
#undef USERNAME_LENGTH
#undef WARN_COND_ITEM_TRUNCATED
#undef WARN_DATA_TRUNCATED
#undef WARN_INNODB_PARTITION_OPTION_IGNORED
#undef WARN_NON_ASCII_SEPARATOR_NOT_IMPLEMENTED
#undef WARN_NO_MASTER_INFO
#undef WARN_ON_BLOCKHOLE_IN_RBR
#undef WARN_OPTION_BELOW_LIMIT
#undef WARN_OPTION_IGNORED
#undef WARN_PLUGIN_BUSY
#undef WARN_SFORMAT_ERROR
#undef WARN_VERS_PARAMETERS
#undef WARN_VERS_PART_FULL
#undef WARN_VERS_PART_NON_HISTORICAL
#undef ZEROFILL_FLAG
#undef mysql_library_end
#undef mysql_library_init
#undef native_password_plugin_name
#undef old_password_plugin_name
#undef packet_error
#undef unknown_sqlstate

#undef CER
#undef CLEAR_CLIENT_STMT_ERROR
#undef ER
#undef INTERNAL_NUM_FIELD
#undef IS_BLOB
#undef IS_MARIADB_ERROR
#undef IS_MARIADB_EXTENDED_SERVER
#undef IS_MYSQL_ERROR
#undef IS_NOT_NULL
#undef IS_NUM
#undef IS_NUM_FIELD
#undef IS_PRI_KEY
#undef IS_ROW_EVENT
#undef IS_ROW_VERSION2
#undef SET_CLIENT_ERROR
#undef list_push
#undef list_rest
#undef mariadb_connect
#undef mariadb_rpl_init
#undef mi_uint5korr
#undef myisam_sint1korr
#undef myisam_sint2korr
#undef myisam_sint3korr
#undef myisam_sint4korr
#undef myisam_uint1korr
#undef myisam_uint2korr
#undef myisam_uint3korr
#undef myisam_uint4korr
#undef mysql_reload
#undef net_new_transaction
#undef rpl_clear_error
#undef set_mariadb_error

export module mcpplibs.mwrap.mariadb_connector_c.macros;

export namespace mcpplibs::mwrap::mariadb_connector_c::macros {
inline constexpr auto AUTO_INCREMENT_FLAG = mwrap_mariadb_connector_c_capture::value_AUTO_INCREMENT_FLAG;
inline constexpr auto AUTO_SEC_PART_DIGITS = mwrap_mariadb_connector_c_capture::value_AUTO_SEC_PART_DIGITS;
inline constexpr auto BINARY_FLAG = mwrap_mariadb_connector_c_capture::value_BINARY_FLAG;
inline constexpr auto BINCMP_FLAG = mwrap_mariadb_connector_c_capture::value_BINCMP_FLAG;
inline constexpr auto BLOB_FLAG = mwrap_mariadb_connector_c_capture::value_BLOB_FLAG;
inline constexpr auto CC_SOURCE_REVISION = mwrap_mariadb_connector_c_capture::value_CC_SOURCE_REVISION;
inline constexpr auto CER_MAX_ERROR = mwrap_mariadb_connector_c_capture::value_CER_MAX_ERROR;
inline constexpr auto CER_MIN_ERROR = mwrap_mariadb_connector_c_capture::value_CER_MIN_ERROR;
inline constexpr auto CHARSET_DIR = mwrap_mariadb_connector_c_capture::value_CHARSET_DIR;
inline constexpr auto CLIENT_ALLOWED_FLAGS = mwrap_mariadb_connector_c_capture::value_CLIENT_ALLOWED_FLAGS;
inline constexpr auto CLIENT_CAN_HANDLE_EXPIRED_PASSWORDS = mwrap_mariadb_connector_c_capture::value_CLIENT_CAN_HANDLE_EXPIRED_PASSWORDS;
inline constexpr auto CLIENT_CAPABILITIES = mwrap_mariadb_connector_c_capture::value_CLIENT_CAPABILITIES;
inline constexpr auto CLIENT_COMPRESS = mwrap_mariadb_connector_c_capture::value_CLIENT_COMPRESS;
inline constexpr auto CLIENT_CONNECT_ATTRS = mwrap_mariadb_connector_c_capture::value_CLIENT_CONNECT_ATTRS;
inline constexpr auto CLIENT_CONNECT_WITH_DB = mwrap_mariadb_connector_c_capture::value_CLIENT_CONNECT_WITH_DB;
inline constexpr auto CLIENT_DEFAULT_EXTENDED_FLAGS = mwrap_mariadb_connector_c_capture::value_CLIENT_DEFAULT_EXTENDED_FLAGS;
inline constexpr auto CLIENT_DEFAULT_FLAGS = mwrap_mariadb_connector_c_capture::value_CLIENT_DEFAULT_FLAGS;
inline constexpr auto CLIENT_ERRMAP = mwrap_mariadb_connector_c_capture::value_CLIENT_ERRMAP;
inline constexpr auto CLIENT_FOUND_ROWS = mwrap_mariadb_connector_c_capture::value_CLIENT_FOUND_ROWS;
inline constexpr auto CLIENT_IGNORE_SIGPIPE = mwrap_mariadb_connector_c_capture::value_CLIENT_IGNORE_SIGPIPE;
inline constexpr auto CLIENT_IGNORE_SPACE = mwrap_mariadb_connector_c_capture::value_CLIENT_IGNORE_SPACE;
inline constexpr auto CLIENT_INTERACTIVE = mwrap_mariadb_connector_c_capture::value_CLIENT_INTERACTIVE;
inline constexpr auto CLIENT_LOCAL_FILES = mwrap_mariadb_connector_c_capture::value_CLIENT_LOCAL_FILES;
inline constexpr auto CLIENT_LONG_FLAG = mwrap_mariadb_connector_c_capture::value_CLIENT_LONG_FLAG;
inline constexpr auto CLIENT_MULTI_RESULTS = mwrap_mariadb_connector_c_capture::value_CLIENT_MULTI_RESULTS;
inline constexpr auto CLIENT_MULTI_STATEMENTS = mwrap_mariadb_connector_c_capture::value_CLIENT_MULTI_STATEMENTS;
inline constexpr auto CLIENT_MYSQL = mwrap_mariadb_connector_c_capture::value_CLIENT_MYSQL;
inline constexpr auto CLIENT_NO_SCHEMA = mwrap_mariadb_connector_c_capture::value_CLIENT_NO_SCHEMA;
inline constexpr auto CLIENT_ODBC = mwrap_mariadb_connector_c_capture::value_CLIENT_ODBC;
inline constexpr auto CLIENT_PLUGIN_AUTH = mwrap_mariadb_connector_c_capture::value_CLIENT_PLUGIN_AUTH;
inline constexpr auto CLIENT_PLUGIN_AUTH_LENENC_CLIENT_DATA = mwrap_mariadb_connector_c_capture::value_CLIENT_PLUGIN_AUTH_LENENC_CLIENT_DATA;
inline constexpr auto CLIENT_PROGRESS = mwrap_mariadb_connector_c_capture::value_CLIENT_PROGRESS;
inline constexpr auto CLIENT_PROGRESS_OBSOLETE = mwrap_mariadb_connector_c_capture::value_CLIENT_PROGRESS_OBSOLETE;
inline constexpr auto CLIENT_PROTOCOL_41 = mwrap_mariadb_connector_c_capture::value_CLIENT_PROTOCOL_41;
inline constexpr auto CLIENT_PS_MULTI_RESULTS = mwrap_mariadb_connector_c_capture::value_CLIENT_PS_MULTI_RESULTS;
inline constexpr auto CLIENT_REMEMBER_OPTIONS = mwrap_mariadb_connector_c_capture::value_CLIENT_REMEMBER_OPTIONS;
inline constexpr auto CLIENT_RESERVED = mwrap_mariadb_connector_c_capture::value_CLIENT_RESERVED;
inline constexpr auto CLIENT_SECURE_CONNECTION = mwrap_mariadb_connector_c_capture::value_CLIENT_SECURE_CONNECTION;
inline constexpr auto CLIENT_SESSION_TRACKING = mwrap_mariadb_connector_c_capture::value_CLIENT_SESSION_TRACKING;
inline constexpr auto CLIENT_SSL = mwrap_mariadb_connector_c_capture::value_CLIENT_SSL;
inline constexpr auto CLIENT_SSL_VERIFY_SERVER_CERT = mwrap_mariadb_connector_c_capture::value_CLIENT_SSL_VERIFY_SERVER_CERT;
inline constexpr auto CLIENT_SSL_VERIFY_SERVER_CERT_OBSOLETE = mwrap_mariadb_connector_c_capture::value_CLIENT_SSL_VERIFY_SERVER_CERT_OBSOLETE;
inline constexpr auto CLIENT_SUPPORTED_FLAGS = mwrap_mariadb_connector_c_capture::value_CLIENT_SUPPORTED_FLAGS;
inline constexpr auto CLIENT_TRANSACTIONS = mwrap_mariadb_connector_c_capture::value_CLIENT_TRANSACTIONS;
inline constexpr auto CLIENT_ZSTD_COMPRESSION = mwrap_mariadb_connector_c_capture::value_CLIENT_ZSTD_COMPRESSION;
inline constexpr auto COMPLETE_ROWS_F = mwrap_mariadb_connector_c_capture::value_COMPLETE_ROWS_F;
inline constexpr auto COMP_HEADER_SIZE = mwrap_mariadb_connector_c_capture::value_COMP_HEADER_SIZE;
inline constexpr auto CR_ALREADY_CONNECTED = mwrap_mariadb_connector_c_capture::value_CR_ALREADY_CONNECTED;
inline constexpr auto CR_ASYNC_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_CR_ASYNC_NOT_SUPPORTED;
inline constexpr auto CR_AUTH_PLUGIN_CANNOT_LOAD = mwrap_mariadb_connector_c_capture::value_CR_AUTH_PLUGIN_CANNOT_LOAD;
inline constexpr auto CR_AUTH_PLUGIN_ERR = mwrap_mariadb_connector_c_capture::value_CR_AUTH_PLUGIN_ERR;
inline constexpr auto CR_BIND_ADDR_FAILED = mwrap_mariadb_connector_c_capture::value_CR_BIND_ADDR_FAILED;
inline constexpr auto CR_BINLOG_ERROR = mwrap_mariadb_connector_c_capture::value_CR_BINLOG_ERROR;
inline constexpr auto CR_BINLOG_INVALID_FILE = mwrap_mariadb_connector_c_capture::value_CR_BINLOG_INVALID_FILE;
inline constexpr auto CR_BINLOG_SEMI_SYNC_ERROR = mwrap_mariadb_connector_c_capture::value_CR_BINLOG_SEMI_SYNC_ERROR;
inline constexpr auto CR_BULK_WITHOUT_PARAMETERS = mwrap_mariadb_connector_c_capture::value_CR_BULK_WITHOUT_PARAMETERS;
inline constexpr auto CR_CANT_READ_CHARSET = mwrap_mariadb_connector_c_capture::value_CR_CANT_READ_CHARSET;
inline constexpr auto CR_COMMANDS_OUT_OF_SYNC = mwrap_mariadb_connector_c_capture::value_CR_COMMANDS_OUT_OF_SYNC;
inline constexpr auto CR_CONNECTION_ERROR = mwrap_mariadb_connector_c_capture::value_CR_CONNECTION_ERROR;
inline constexpr auto CR_CONNSTR_PARSE_ERROR = mwrap_mariadb_connector_c_capture::value_CR_CONNSTR_PARSE_ERROR;
inline constexpr auto CR_CONN_HOST_ERROR = mwrap_mariadb_connector_c_capture::value_CR_CONN_HOST_ERROR;
inline constexpr auto CR_CONN_UNKNOWN_PROTOCOL = mwrap_mariadb_connector_c_capture::value_CR_CONN_UNKNOWN_PROTOCOL;
inline constexpr auto CR_DUPLICATE_CONNECTION_ATTR = mwrap_mariadb_connector_c_capture::value_CR_DUPLICATE_CONNECTION_ATTR;
inline constexpr auto CR_ERR_BINLOG_UNCOMPRESS = mwrap_mariadb_connector_c_capture::value_CR_ERR_BINLOG_UNCOMPRESS;
inline constexpr auto CR_ERR_CHECKSUM_VERIFICATION_ERROR = mwrap_mariadb_connector_c_capture::value_CR_ERR_CHECKSUM_VERIFICATION_ERROR;
inline constexpr auto CR_ERR_LOAD_PLUGIN = mwrap_mariadb_connector_c_capture::value_CR_ERR_LOAD_PLUGIN;
inline constexpr auto CR_ERR_MISSING_ERROR_INFO = mwrap_mariadb_connector_c_capture::value_CR_ERR_MISSING_ERROR_INFO;
inline constexpr auto CR_ERR_NET_READ = mwrap_mariadb_connector_c_capture::value_CR_ERR_NET_READ;
inline constexpr auto CR_ERR_NET_UNCOMPRESS = mwrap_mariadb_connector_c_capture::value_CR_ERR_NET_UNCOMPRESS;
inline constexpr auto CR_ERR_NET_WRITE = mwrap_mariadb_connector_c_capture::value_CR_ERR_NET_WRITE;
inline constexpr auto CR_ERR_STMT_PARAM_CALLBACK = mwrap_mariadb_connector_c_capture::value_CR_ERR_STMT_PARAM_CALLBACK;
inline constexpr auto CR_ERR_TOO_MUCH_COLUMNS = mwrap_mariadb_connector_c_capture::value_CR_ERR_TOO_MUCH_COLUMNS;
inline constexpr auto CR_ERR_UNSUPPORTED_BINLOG_FORMAT = mwrap_mariadb_connector_c_capture::value_CR_ERR_UNSUPPORTED_BINLOG_FORMAT;
inline constexpr auto CR_EVENT_CREATE_FAILED = mwrap_mariadb_connector_c_capture::value_CR_EVENT_CREATE_FAILED;
inline constexpr auto CR_FILE_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_CR_FILE_NOT_FOUND;
inline constexpr auto CR_FILE_READ = mwrap_mariadb_connector_c_capture::value_CR_FILE_READ;
inline constexpr auto CR_FUNCTION_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_CR_FUNCTION_NOT_SUPPORTED;
inline constexpr auto CR_INVALID_BUFFER_USE = mwrap_mariadb_connector_c_capture::value_CR_INVALID_BUFFER_USE;
inline constexpr auto CR_INVALID_CLIENT_FLAG = mwrap_mariadb_connector_c_capture::value_CR_INVALID_CLIENT_FLAG;
inline constexpr auto CR_INVALID_PARAMETER = mwrap_mariadb_connector_c_capture::value_CR_INVALID_PARAMETER;
inline constexpr auto CR_INVALID_PARAMETER_NO = mwrap_mariadb_connector_c_capture::value_CR_INVALID_PARAMETER_NO;
inline constexpr auto CR_INVALID_STMT = mwrap_mariadb_connector_c_capture::value_CR_INVALID_STMT;
inline constexpr auto CR_IPSOCK_ERROR = mwrap_mariadb_connector_c_capture::value_CR_IPSOCK_ERROR;
inline constexpr auto CR_LOCALHOST_CONNECTION = mwrap_mariadb_connector_c_capture::value_CR_LOCALHOST_CONNECTION;
inline constexpr auto CR_MALFORMED_PACKET = mwrap_mariadb_connector_c_capture::value_CR_MALFORMED_PACKET;
inline constexpr auto CR_MARIADB_LAST_ERROR = mwrap_mariadb_connector_c_capture::value_CR_MARIADB_LAST_ERROR;
inline constexpr auto CR_MAX_ERROR = mwrap_mariadb_connector_c_capture::value_CR_MAX_ERROR;
inline constexpr auto CR_MIN_ERROR = mwrap_mariadb_connector_c_capture::value_CR_MIN_ERROR;
inline constexpr auto CR_MYSQL_LAST_ERROR = mwrap_mariadb_connector_c_capture::value_CR_MYSQL_LAST_ERROR;
inline constexpr auto CR_NAMEDPIPEOPEN_ERROR = mwrap_mariadb_connector_c_capture::value_CR_NAMEDPIPEOPEN_ERROR;
inline constexpr auto CR_NAMEDPIPESETSTATE_ERROR = mwrap_mariadb_connector_c_capture::value_CR_NAMEDPIPESETSTATE_ERROR;
inline constexpr auto CR_NAMEDPIPEWAIT_ERROR = mwrap_mariadb_connector_c_capture::value_CR_NAMEDPIPEWAIT_ERROR;
inline constexpr auto CR_NAMEDPIPE_CONNECTION = mwrap_mariadb_connector_c_capture::value_CR_NAMEDPIPE_CONNECTION;
inline constexpr auto CR_NET_PACKET_TOO_LARGE = mwrap_mariadb_connector_c_capture::value_CR_NET_PACKET_TOO_LARGE;
inline constexpr auto CR_NEW_STMT_METADATA = mwrap_mariadb_connector_c_capture::value_CR_NEW_STMT_METADATA;
inline constexpr auto CR_NOT_IMPLEMENTED = mwrap_mariadb_connector_c_capture::value_CR_NOT_IMPLEMENTED;
inline constexpr auto CR_NO_DATA = mwrap_mariadb_connector_c_capture::value_CR_NO_DATA;
inline constexpr auto CR_NO_PREPARE_STMT = mwrap_mariadb_connector_c_capture::value_CR_NO_PREPARE_STMT;
inline constexpr auto CR_NO_STMT_METADATA = mwrap_mariadb_connector_c_capture::value_CR_NO_STMT_METADATA;
inline constexpr auto CR_OUT_OF_MEMORY = mwrap_mariadb_connector_c_capture::value_CR_OUT_OF_MEMORY;
inline constexpr auto CR_PARAMS_NOT_BOUND = mwrap_mariadb_connector_c_capture::value_CR_PARAMS_NOT_BOUND;
inline constexpr auto CR_PLUGIN_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_CR_PLUGIN_NOT_ALLOWED;
inline constexpr auto CR_SECURE_AUTH = mwrap_mariadb_connector_c_capture::value_CR_SECURE_AUTH;
inline constexpr auto CR_SERVER_GONE_ERROR = mwrap_mariadb_connector_c_capture::value_CR_SERVER_GONE_ERROR;
inline constexpr auto CR_SERVER_HANDSHAKE_ERR = mwrap_mariadb_connector_c_capture::value_CR_SERVER_HANDSHAKE_ERR;
inline constexpr auto CR_SERVER_LOST = mwrap_mariadb_connector_c_capture::value_CR_SERVER_LOST;
inline constexpr auto CR_SERVER_LOST_EXTENDED = mwrap_mariadb_connector_c_capture::value_CR_SERVER_LOST_EXTENDED;
inline constexpr auto CR_SHARED_MEMORY_CONNECTION = mwrap_mariadb_connector_c_capture::value_CR_SHARED_MEMORY_CONNECTION;
inline constexpr auto CR_SHARED_MEMORY_CONNECT_ERROR = mwrap_mariadb_connector_c_capture::value_CR_SHARED_MEMORY_CONNECT_ERROR;
inline constexpr auto CR_SOCKET_CREATE_ERROR = mwrap_mariadb_connector_c_capture::value_CR_SOCKET_CREATE_ERROR;
inline constexpr auto CR_SSL_CONNECTION_ERROR = mwrap_mariadb_connector_c_capture::value_CR_SSL_CONNECTION_ERROR;
inline constexpr auto CR_STMT_CLOSED = mwrap_mariadb_connector_c_capture::value_CR_STMT_CLOSED;
inline constexpr auto CR_STMT_NO_RESULT = mwrap_mariadb_connector_c_capture::value_CR_STMT_NO_RESULT;
inline constexpr auto CR_TCP_CONNECTION = mwrap_mariadb_connector_c_capture::value_CR_TCP_CONNECTION;
inline constexpr auto CR_UNKNOWN_BINLOG_EVENT = mwrap_mariadb_connector_c_capture::value_CR_UNKNOWN_BINLOG_EVENT;
inline constexpr auto CR_UNKNOWN_ERROR = mwrap_mariadb_connector_c_capture::value_CR_UNKNOWN_ERROR;
inline constexpr auto CR_UNKNOWN_HOST = mwrap_mariadb_connector_c_capture::value_CR_UNKNOWN_HOST;
inline constexpr auto CR_UNSUPPORTED_PARAM_TYPE = mwrap_mariadb_connector_c_capture::value_CR_UNSUPPORTED_PARAM_TYPE;
inline constexpr auto CR_VERSION_ERROR = mwrap_mariadb_connector_c_capture::value_CR_VERSION_ERROR;
inline constexpr auto CR_VERSION_MISMATCH = mwrap_mariadb_connector_c_capture::value_CR_VERSION_MISMATCH;
inline constexpr auto CR_WRONG_HOST_INFO = mwrap_mariadb_connector_c_capture::value_CR_WRONG_HOST_INFO;
inline constexpr auto ENUM_FLAG = mwrap_mariadb_connector_c_capture::value_ENUM_FLAG;
inline constexpr auto ER_ABORTING_CONNECTION = mwrap_mariadb_connector_c_capture::value_ER_ABORTING_CONNECTION;
inline constexpr auto ER_ACCESS_DENIED_CHANGE_USER_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ACCESS_DENIED_CHANGE_USER_ERROR;
inline constexpr auto ER_ACCESS_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ACCESS_DENIED_ERROR;
inline constexpr auto ER_ACCESS_DENIED_NO_PASSWORD_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ACCESS_DENIED_NO_PASSWORD_ERROR;
inline constexpr auto ER_ACCOUNT_HAS_BEEN_LOCKED = mwrap_mariadb_connector_c_capture::value_ER_ACCOUNT_HAS_BEEN_LOCKED;
inline constexpr auto ER_ADD_PARTITION_NO_NEW_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_ADD_PARTITION_NO_NEW_PARTITION;
inline constexpr auto ER_ADD_PARTITION_SUBPART_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ADD_PARTITION_SUBPART_ERROR;
inline constexpr auto ER_ADMIN_WRONG_MRG_TABLE = mwrap_mariadb_connector_c_capture::value_ER_ADMIN_WRONG_MRG_TABLE;
inline constexpr auto ER_AGGREGATE_ORDER_FOR_UNION = mwrap_mariadb_connector_c_capture::value_ER_AGGREGATE_ORDER_FOR_UNION;
inline constexpr auto ER_AGGREGATE_ORDER_NON_AGG_QUERY = mwrap_mariadb_connector_c_capture::value_ER_AGGREGATE_ORDER_NON_AGG_QUERY;
inline constexpr auto ER_ALTER_FILEGROUP_FAILED = mwrap_mariadb_connector_c_capture::value_ER_ALTER_FILEGROUP_FAILED;
inline constexpr auto ER_ALTER_INFO = mwrap_mariadb_connector_c_capture::value_ER_ALTER_INFO;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_AUTOINC = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_AUTOINC;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_CHANGE_FTS = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_CHANGE_FTS;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COLUMN_TYPE = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COLUMN_TYPE;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COPY = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_COPY;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_CHECK = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_CHECK;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_RENAME = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FK_RENAME;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FTS = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_FTS;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_GIS = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_GIS;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_HIDDEN_FTS = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_HIDDEN_FTS;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_IGNORE = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_IGNORE;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOPK = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOPK;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOT_NULL = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_NOT_NULL;
inline constexpr auto ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_NOT_SUPPORTED_REASON_PARTITION;
inline constexpr auto ER_ALTER_OPERATION_TABLE_OPTIONS_NEED_REBUILD = mwrap_mariadb_connector_c_capture::value_ER_ALTER_OPERATION_TABLE_OPTIONS_NEED_REBUILD;
inline constexpr auto ER_AMBIGUOUS_FIELD_TERM = mwrap_mariadb_connector_c_capture::value_ER_AMBIGUOUS_FIELD_TERM;
inline constexpr auto ER_ARGUMENT_NOT_CONSTANT = mwrap_mariadb_connector_c_capture::value_ER_ARGUMENT_NOT_CONSTANT;
inline constexpr auto ER_ARGUMENT_OUT_OF_RANGE = mwrap_mariadb_connector_c_capture::value_ER_ARGUMENT_OUT_OF_RANGE;
inline constexpr auto ER_AUTOINC_READ_FAILED = mwrap_mariadb_connector_c_capture::value_ER_AUTOINC_READ_FAILED;
inline constexpr auto ER_AUTO_CONVERT = mwrap_mariadb_connector_c_capture::value_ER_AUTO_CONVERT;
inline constexpr auto ER_AUTO_INCREMENT_CONFLICT = mwrap_mariadb_connector_c_capture::value_ER_AUTO_INCREMENT_CONFLICT;
inline constexpr auto ER_AUTO_POSITION_REQUIRES_GTID_MODE_ON = mwrap_mariadb_connector_c_capture::value_ER_AUTO_POSITION_REQUIRES_GTID_MODE_ON;
inline constexpr auto ER_BACKUP_LOCK_IS_ACTIVE = mwrap_mariadb_connector_c_capture::value_ER_BACKUP_LOCK_IS_ACTIVE;
inline constexpr auto ER_BACKUP_NOT_RUNNING = mwrap_mariadb_connector_c_capture::value_ER_BACKUP_NOT_RUNNING;
inline constexpr auto ER_BACKUP_STAGE_FAILED = mwrap_mariadb_connector_c_capture::value_ER_BACKUP_STAGE_FAILED;
inline constexpr auto ER_BACKUP_UNKNOWN_STAGE = mwrap_mariadb_connector_c_capture::value_ER_BACKUP_UNKNOWN_STAGE;
inline constexpr auto ER_BACKUP_WRONG_STAGE = mwrap_mariadb_connector_c_capture::value_ER_BACKUP_WRONG_STAGE;
inline constexpr auto ER_BAD_BASE64_DATA = mwrap_mariadb_connector_c_capture::value_ER_BAD_BASE64_DATA;
inline constexpr auto ER_BAD_COMBINATION_OF_WINDOW_FRAME_BOUND_SPECS = mwrap_mariadb_connector_c_capture::value_ER_BAD_COMBINATION_OF_WINDOW_FRAME_BOUND_SPECS;
inline constexpr auto ER_BAD_DATA = mwrap_mariadb_connector_c_capture::value_ER_BAD_DATA;
inline constexpr auto ER_BAD_DB_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BAD_DB_ERROR;
inline constexpr auto ER_BAD_FIELD_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BAD_FIELD_ERROR;
inline constexpr auto ER_BAD_FT_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_BAD_FT_COLUMN;
inline constexpr auto ER_BAD_HOST_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BAD_HOST_ERROR;
inline constexpr auto ER_BAD_LOG_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_BAD_LOG_STATEMENT;
inline constexpr auto ER_BAD_NULL_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BAD_NULL_ERROR;
inline constexpr auto ER_BAD_OPTION_VALUE = mwrap_mariadb_connector_c_capture::value_ER_BAD_OPTION_VALUE;
inline constexpr auto ER_BAD_SLAVE = mwrap_mariadb_connector_c_capture::value_ER_BAD_SLAVE;
inline constexpr auto ER_BAD_SLAVE_AUTO_POSITION = mwrap_mariadb_connector_c_capture::value_ER_BAD_SLAVE_AUTO_POSITION;
inline constexpr auto ER_BAD_SLAVE_UNTIL_COND = mwrap_mariadb_connector_c_capture::value_ER_BAD_SLAVE_UNTIL_COND;
inline constexpr auto ER_BAD_TABLE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BAD_TABLE_ERROR;
inline constexpr auto ER_BASE64_DECODE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BASE64_DECODE_ERROR;
inline constexpr auto ER_BINLOG_CACHE_SIZE_GREATER_THAN_MAX = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_CACHE_SIZE_GREATER_THAN_MAX;
inline constexpr auto ER_BINLOG_CANT_DELETE_GTID_DOMAIN = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_CANT_DELETE_GTID_DOMAIN;
inline constexpr auto ER_BINLOG_CREATE_ROUTINE_NEED_SUPER = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_CREATE_ROUTINE_NEED_SUPER;
inline constexpr auto ER_BINLOG_LOGGING_IMPOSSIBLE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_LOGGING_IMPOSSIBLE;
inline constexpr auto ER_BINLOG_LOGICAL_CORRUPTION = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_LOGICAL_CORRUPTION;
inline constexpr auto ER_BINLOG_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE;
inline constexpr auto ER_BINLOG_MUST_BE_EMPTY = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_MUST_BE_EMPTY;
inline constexpr auto ER_BINLOG_NON_SUPPORTED_BULK = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_NON_SUPPORTED_BULK;
inline constexpr auto ER_BINLOG_PURGE_EMFILE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_PURGE_EMFILE;
inline constexpr auto ER_BINLOG_PURGE_FATAL_ERR = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_PURGE_FATAL_ERR;
inline constexpr auto ER_BINLOG_PURGE_PROHIBITED = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_PURGE_PROHIBITED;
inline constexpr auto ER_BINLOG_READ_EVENT_CHECKSUM_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_READ_EVENT_CHECKSUM_FAILURE;
inline constexpr auto ER_BINLOG_ROW_ENGINE_AND_STMT_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_ENGINE_AND_STMT_ENGINE;
inline constexpr auto ER_BINLOG_ROW_INJECTION_AND_STMT_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_INJECTION_AND_STMT_ENGINE;
inline constexpr auto ER_BINLOG_ROW_INJECTION_AND_STMT_MODE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_INJECTION_AND_STMT_MODE;
inline constexpr auto ER_BINLOG_ROW_LOGGING_FAILED = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_LOGGING_FAILED;
inline constexpr auto ER_BINLOG_ROW_MODE_AND_STMT_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_MODE_AND_STMT_ENGINE;
inline constexpr auto ER_BINLOG_ROW_RBR_TO_SBR = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_RBR_TO_SBR;
inline constexpr auto ER_BINLOG_ROW_WRONG_TABLE_DEF = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_ROW_WRONG_TABLE_DEF;
inline constexpr auto ER_BINLOG_STMT_CACHE_SIZE_GREATER_THAN_MAX = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_STMT_CACHE_SIZE_GREATER_THAN_MAX;
inline constexpr auto ER_BINLOG_STMT_MODE_AND_NO_REPL_TABLES = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_STMT_MODE_AND_NO_REPL_TABLES;
inline constexpr auto ER_BINLOG_STMT_MODE_AND_ROW_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_STMT_MODE_AND_ROW_ENGINE;
inline constexpr auto ER_BINLOG_UNCOMPRESS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNCOMPRESS_ERROR;
inline constexpr auto ER_BINLOG_UNSAFE_AND_STMT_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_AND_STMT_ENGINE;
inline constexpr auto ER_BINLOG_UNSAFE_AUTOINC_COLUMNS = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_AUTOINC_COLUMNS;
inline constexpr auto ER_BINLOG_UNSAFE_AUTOINC_NOT_FIRST = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_AUTOINC_NOT_FIRST;
inline constexpr auto ER_BINLOG_UNSAFE_CREATE_IGNORE_SELECT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_CREATE_IGNORE_SELECT;
inline constexpr auto ER_BINLOG_UNSAFE_CREATE_REPLACE_SELECT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_CREATE_REPLACE_SELECT;
inline constexpr auto ER_BINLOG_UNSAFE_CREATE_SELECT_AUTOINC = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_CREATE_SELECT_AUTOINC;
inline constexpr auto ER_BINLOG_UNSAFE_FULLTEXT_PLUGIN = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_FULLTEXT_PLUGIN;
inline constexpr auto ER_BINLOG_UNSAFE_INSERT_DELAYED = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_INSERT_DELAYED;
inline constexpr auto ER_BINLOG_UNSAFE_INSERT_IGNORE_SELECT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_INSERT_IGNORE_SELECT;
inline constexpr auto ER_BINLOG_UNSAFE_INSERT_SELECT_UPDATE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_INSERT_SELECT_UPDATE;
inline constexpr auto ER_BINLOG_UNSAFE_INSERT_TWO_KEYS = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_INSERT_TWO_KEYS;
inline constexpr auto ER_BINLOG_UNSAFE_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_LIMIT;
inline constexpr auto ER_BINLOG_UNSAFE_MIXED_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_MIXED_STATEMENT;
inline constexpr auto ER_BINLOG_UNSAFE_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_MULTIPLE_ENGINES_AND_SELF_LOGGING_ENGINE;
inline constexpr auto ER_BINLOG_UNSAFE_NONTRANS_AFTER_TRANS = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_NONTRANS_AFTER_TRANS;
inline constexpr auto ER_BINLOG_UNSAFE_REPLACE_SELECT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_REPLACE_SELECT;
inline constexpr auto ER_BINLOG_UNSAFE_ROUTINE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_ROUTINE;
inline constexpr auto ER_BINLOG_UNSAFE_SKIP_LOCKED = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_SKIP_LOCKED;
inline constexpr auto ER_BINLOG_UNSAFE_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_STATEMENT;
inline constexpr auto ER_BINLOG_UNSAFE_SYSTEM_FUNCTION = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_SYSTEM_FUNCTION;
inline constexpr auto ER_BINLOG_UNSAFE_SYSTEM_TABLE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_SYSTEM_TABLE;
inline constexpr auto ER_BINLOG_UNSAFE_SYSTEM_VARIABLE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_SYSTEM_VARIABLE;
inline constexpr auto ER_BINLOG_UNSAFE_UDF = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_UDF;
inline constexpr auto ER_BINLOG_UNSAFE_UPDATE_IGNORE = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_UPDATE_IGNORE;
inline constexpr auto ER_BINLOG_UNSAFE_WRITE_AUTOINC_SELECT = mwrap_mariadb_connector_c_capture::value_ER_BINLOG_UNSAFE_WRITE_AUTOINC_SELECT;
inline constexpr auto ER_BLOBS_AND_NO_TERMINATED = mwrap_mariadb_connector_c_capture::value_ER_BLOBS_AND_NO_TERMINATED;
inline constexpr auto ER_BLOB_FIELD_IN_PART_FUNC_ERROR = mwrap_mariadb_connector_c_capture::value_ER_BLOB_FIELD_IN_PART_FUNC_ERROR;
inline constexpr auto ER_BLOB_KEY_WITHOUT_LENGTH = mwrap_mariadb_connector_c_capture::value_ER_BLOB_KEY_WITHOUT_LENGTH;
inline constexpr auto ER_BLOB_USED_AS_KEY = mwrap_mariadb_connector_c_capture::value_ER_BLOB_USED_AS_KEY;
inline constexpr auto ER_BOOST_GEOMETRY_CENTROID_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_BOOST_GEOMETRY_CENTROID_EXCEPTION;
inline constexpr auto ER_BOOST_GEOMETRY_EMPTY_INPUT_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_BOOST_GEOMETRY_EMPTY_INPUT_EXCEPTION;
inline constexpr auto ER_BOOST_GEOMETRY_OVERLAY_INVALID_INPUT_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_BOOST_GEOMETRY_OVERLAY_INVALID_INPUT_EXCEPTION;
inline constexpr auto ER_BOOST_GEOMETRY_SELF_INTERSECTION_POINT_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_BOOST_GEOMETRY_SELF_INTERSECTION_POINT_EXCEPTION;
inline constexpr auto ER_BOOST_GEOMETRY_TURN_INFO_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_BOOST_GEOMETRY_TURN_INFO_EXCEPTION;
inline constexpr auto ER_BOOST_GEOMETRY_UNKNOWN_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_BOOST_GEOMETRY_UNKNOWN_EXCEPTION;
inline constexpr auto ER_CALCULATING_DEFAULT_VALUE = mwrap_mariadb_connector_c_capture::value_ER_CALCULATING_DEFAULT_VALUE;
inline constexpr auto ER_CANNOT_ADD_FOREIGN = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_ADD_FOREIGN;
inline constexpr auto ER_CANNOT_CONVERT_CHARACTER = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_CONVERT_CHARACTER;
inline constexpr auto ER_CANNOT_DISCARD_TEMPORARY_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_DISCARD_TEMPORARY_TABLE;
inline constexpr auto ER_CANNOT_GRANT_ROLE = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_GRANT_ROLE;
inline constexpr auto ER_CANNOT_LOAD_FROM_TABLE_V2 = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_LOAD_FROM_TABLE_V2;
inline constexpr auto ER_CANNOT_LOAD_SLAVE_GTID_STATE = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_LOAD_SLAVE_GTID_STATE;
inline constexpr auto ER_CANNOT_REVOKE_ROLE = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_REVOKE_ROLE;
inline constexpr auto ER_CANNOT_UPDATE_GTID_STATE = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_UPDATE_GTID_STATE;
inline constexpr auto ER_CANNOT_USER = mwrap_mariadb_connector_c_capture::value_ER_CANNOT_USER;
inline constexpr auto ER_CANT_ACTIVATE_LOG = mwrap_mariadb_connector_c_capture::value_ER_CANT_ACTIVATE_LOG;
inline constexpr auto ER_CANT_AGGREGATE_2COLLATIONS = mwrap_mariadb_connector_c_capture::value_ER_CANT_AGGREGATE_2COLLATIONS;
inline constexpr auto ER_CANT_AGGREGATE_3COLLATIONS = mwrap_mariadb_connector_c_capture::value_ER_CANT_AGGREGATE_3COLLATIONS;
inline constexpr auto ER_CANT_AGGREGATE_NCOLLATIONS = mwrap_mariadb_connector_c_capture::value_ER_CANT_AGGREGATE_NCOLLATIONS;
inline constexpr auto ER_CANT_CHANGE_GTID_NEXT_IN_TRANSACTION_WHEN_GTID_NEXT_LIST_IS_NULL = mwrap_mariadb_connector_c_capture::value_ER_CANT_CHANGE_GTID_NEXT_IN_TRANSACTION_WHEN_GTID_NEXT_LIST_IS_NULL;
inline constexpr auto ER_CANT_CHANGE_TX_CHARACTERISTICS = mwrap_mariadb_connector_c_capture::value_ER_CANT_CHANGE_TX_CHARACTERISTICS;
inline constexpr auto ER_CANT_CREATE_DB = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_DB;
inline constexpr auto ER_CANT_CREATE_FEDERATED_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_FEDERATED_TABLE;
inline constexpr auto ER_CANT_CREATE_FILE = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_FILE;
inline constexpr auto ER_CANT_CREATE_GEOMETRY_OBJECT = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_GEOMETRY_OBJECT;
inline constexpr auto ER_CANT_CREATE_HANDLER_FILE = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_HANDLER_FILE;
inline constexpr auto ER_CANT_CREATE_SROUTINE = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_SROUTINE;
inline constexpr auto ER_CANT_CREATE_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_TABLE;
inline constexpr auto ER_CANT_CREATE_THREAD = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_THREAD;
inline constexpr auto ER_CANT_CREATE_USER_WITH_GRANT = mwrap_mariadb_connector_c_capture::value_ER_CANT_CREATE_USER_WITH_GRANT;
inline constexpr auto ER_CANT_DELETE_FILE = mwrap_mariadb_connector_c_capture::value_ER_CANT_DELETE_FILE;
inline constexpr auto ER_CANT_DO_IMPLICIT_COMMIT_IN_TRX_WHEN_GTID_NEXT_IS_SET = mwrap_mariadb_connector_c_capture::value_ER_CANT_DO_IMPLICIT_COMMIT_IN_TRX_WHEN_GTID_NEXT_IS_SET;
inline constexpr auto ER_CANT_DO_THIS_DURING_AN_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_CANT_DO_THIS_DURING_AN_TRANSACTION;
inline constexpr auto ER_CANT_DROP_FIELD_OR_KEY = mwrap_mariadb_connector_c_capture::value_ER_CANT_DROP_FIELD_OR_KEY;
inline constexpr auto ER_CANT_EXECUTE_IN_READ_ONLY_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_CANT_EXECUTE_IN_READ_ONLY_TRANSACTION;
inline constexpr auto ER_CANT_FIND_DL_ENTRY = mwrap_mariadb_connector_c_capture::value_ER_CANT_FIND_DL_ENTRY;
inline constexpr auto ER_CANT_FIND_SYSTEM_REC = mwrap_mariadb_connector_c_capture::value_ER_CANT_FIND_SYSTEM_REC;
inline constexpr auto ER_CANT_FIND_UDF = mwrap_mariadb_connector_c_capture::value_ER_CANT_FIND_UDF;
inline constexpr auto ER_CANT_GET_STAT = mwrap_mariadb_connector_c_capture::value_ER_CANT_GET_STAT;
inline constexpr auto ER_CANT_GET_WD = mwrap_mariadb_connector_c_capture::value_ER_CANT_GET_WD;
inline constexpr auto ER_CANT_INITIALIZE_UDF = mwrap_mariadb_connector_c_capture::value_ER_CANT_INITIALIZE_UDF;
inline constexpr auto ER_CANT_LOCK = mwrap_mariadb_connector_c_capture::value_ER_CANT_LOCK;
inline constexpr auto ER_CANT_LOCK_LOG_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANT_LOCK_LOG_TABLE;
inline constexpr auto ER_CANT_OPEN_FILE = mwrap_mariadb_connector_c_capture::value_ER_CANT_OPEN_FILE;
inline constexpr auto ER_CANT_OPEN_LIBRARY = mwrap_mariadb_connector_c_capture::value_ER_CANT_OPEN_LIBRARY;
inline constexpr auto ER_CANT_READ_DIR = mwrap_mariadb_connector_c_capture::value_ER_CANT_READ_DIR;
inline constexpr auto ER_CANT_REMOVE_ALL_FIELDS = mwrap_mariadb_connector_c_capture::value_ER_CANT_REMOVE_ALL_FIELDS;
inline constexpr auto ER_CANT_RENAME_LOG_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANT_RENAME_LOG_TABLE;
inline constexpr auto ER_CANT_REOPEN_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANT_REOPEN_TABLE;
inline constexpr auto ER_CANT_SET_GTID_NEXT_LIST_TO_NON_NULL_WHEN_GTID_MODE_IS_OFF = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_NEXT_LIST_TO_NON_NULL_WHEN_GTID_MODE_IS_OFF;
inline constexpr auto ER_CANT_SET_GTID_NEXT_TO_ANONYMOUS_WHEN_GTID_MODE_IS_ON = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_NEXT_TO_ANONYMOUS_WHEN_GTID_MODE_IS_ON;
inline constexpr auto ER_CANT_SET_GTID_NEXT_TO_GTID_WHEN_GTID_MODE_IS_OFF = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_NEXT_TO_GTID_WHEN_GTID_MODE_IS_OFF;
inline constexpr auto ER_CANT_SET_GTID_NEXT_WHEN_OWNING_GTID = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_NEXT_WHEN_OWNING_GTID;
inline constexpr auto ER_CANT_SET_GTID_PURGED_WHEN_GTID_EXECUTED_IS_NOT_EMPTY = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_PURGED_WHEN_GTID_EXECUTED_IS_NOT_EMPTY;
inline constexpr auto ER_CANT_SET_GTID_PURGED_WHEN_GTID_MODE_IS_OFF = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_PURGED_WHEN_GTID_MODE_IS_OFF;
inline constexpr auto ER_CANT_SET_GTID_PURGED_WHEN_OWNED_GTIDS_IS_NOT_EMPTY = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_GTID_PURGED_WHEN_OWNED_GTIDS_IS_NOT_EMPTY;
inline constexpr auto ER_CANT_SET_WD = mwrap_mariadb_connector_c_capture::value_ER_CANT_SET_WD;
inline constexpr auto ER_CANT_START_STOP_SLAVE = mwrap_mariadb_connector_c_capture::value_ER_CANT_START_STOP_SLAVE;
inline constexpr auto ER_CANT_UPDATE_TABLE_IN_CREATE_TABLE_SELECT = mwrap_mariadb_connector_c_capture::value_ER_CANT_UPDATE_TABLE_IN_CREATE_TABLE_SELECT;
inline constexpr auto ER_CANT_UPDATE_USED_TABLE_IN_SF_OR_TRG = mwrap_mariadb_connector_c_capture::value_ER_CANT_UPDATE_USED_TABLE_IN_SF_OR_TRG;
inline constexpr auto ER_CANT_UPDATE_WITH_READLOCK = mwrap_mariadb_connector_c_capture::value_ER_CANT_UPDATE_WITH_READLOCK;
inline constexpr auto ER_CANT_USE_OPTION_HERE = mwrap_mariadb_connector_c_capture::value_ER_CANT_USE_OPTION_HERE;
inline constexpr auto ER_CANT_WRITE_LOCK_LOG_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CANT_WRITE_LOCK_LOG_TABLE;
inline constexpr auto ER_CF_DIFFERENT = mwrap_mariadb_connector_c_capture::value_ER_CF_DIFFERENT;
inline constexpr auto ER_CHANGE_MASTER_PASSWORD_LENGTH = mwrap_mariadb_connector_c_capture::value_ER_CHANGE_MASTER_PASSWORD_LENGTH;
inline constexpr auto ER_CHANGE_RPL_INFO_REPOSITORY_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_CHANGE_RPL_INFO_REPOSITORY_FAILURE;
inline constexpr auto ER_CHANGE_SLAVE_PARALLEL_THREADS_ACTIVE = mwrap_mariadb_connector_c_capture::value_ER_CHANGE_SLAVE_PARALLEL_THREADS_ACTIVE;
inline constexpr auto ER_CHECKREAD = mwrap_mariadb_connector_c_capture::value_ER_CHECKREAD;
inline constexpr auto ER_CHECK_NOT_IMPLEMENTED = mwrap_mariadb_connector_c_capture::value_ER_CHECK_NOT_IMPLEMENTED;
inline constexpr auto ER_CHECK_NO_SUCH_TABLE = mwrap_mariadb_connector_c_capture::value_ER_CHECK_NO_SUCH_TABLE;
inline constexpr auto ER_COALESCE_ONLY_ON_HASH_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_COALESCE_ONLY_ON_HASH_PARTITION;
inline constexpr auto ER_COALESCE_PARTITION_NO_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_COALESCE_PARTITION_NO_PARTITION;
inline constexpr auto ER_COLLATION_CHARSET_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_COLLATION_CHARSET_MISMATCH;
inline constexpr auto ER_COLUMNACCESS_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_COLUMNACCESS_DENIED_ERROR;
inline constexpr auto ER_COL_COUNT_DOESNT_MATCH_CORRUPTED_V2 = mwrap_mariadb_connector_c_capture::value_ER_COL_COUNT_DOESNT_MATCH_CORRUPTED_V2;
inline constexpr auto ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE = mwrap_mariadb_connector_c_capture::value_ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE;
inline constexpr auto ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE_V2 = mwrap_mariadb_connector_c_capture::value_ER_COL_COUNT_DOESNT_MATCH_PLEASE_UPDATE_V2;
inline constexpr auto ER_COMMIT_NOT_ALLOWED_IN_SF_OR_TRG = mwrap_mariadb_connector_c_capture::value_ER_COMMIT_NOT_ALLOWED_IN_SF_OR_TRG;
inline constexpr auto ER_COMPRESSED_COLUMN_USED_AS_KEY = mwrap_mariadb_connector_c_capture::value_ER_COMPRESSED_COLUMN_USED_AS_KEY;
inline constexpr auto ER_COND_ITEM_TOO_LONG = mwrap_mariadb_connector_c_capture::value_ER_COND_ITEM_TOO_LONG;
inline constexpr auto ER_CONFLICTING_DECLARATIONS = mwrap_mariadb_connector_c_capture::value_ER_CONFLICTING_DECLARATIONS;
inline constexpr auto ER_CONFLICTING_FOR_SYSTEM_TIME = mwrap_mariadb_connector_c_capture::value_ER_CONFLICTING_FOR_SYSTEM_TIME;
inline constexpr auto ER_CONFLICT_FN_PARSE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_CONFLICT_FN_PARSE_ERROR;
inline constexpr auto ER_CONNECTION_ALREADY_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_CONNECTION_ALREADY_EXISTS;
inline constexpr auto ER_CONNECTION_KILLED = mwrap_mariadb_connector_c_capture::value_ER_CONNECTION_KILLED;
inline constexpr auto ER_CONNECT_TO_FOREIGN_DATA_SOURCE = mwrap_mariadb_connector_c_capture::value_ER_CONNECT_TO_FOREIGN_DATA_SOURCE;
inline constexpr auto ER_CONNECT_TO_MASTER = mwrap_mariadb_connector_c_capture::value_ER_CONNECT_TO_MASTER;
inline constexpr auto ER_CONSECUTIVE_REORG_PARTITIONS = mwrap_mariadb_connector_c_capture::value_ER_CONSECUTIVE_REORG_PARTITIONS;
inline constexpr auto ER_CONSTRAINT_FAILED = mwrap_mariadb_connector_c_capture::value_ER_CONSTRAINT_FAILED;
inline constexpr auto ER_CON_COUNT_ERROR = mwrap_mariadb_connector_c_capture::value_ER_CON_COUNT_ERROR;
inline constexpr auto ER_CORRUPT_HELP_DB = mwrap_mariadb_connector_c_capture::value_ER_CORRUPT_HELP_DB;
inline constexpr auto ER_CRASHED_ON_REPAIR = mwrap_mariadb_connector_c_capture::value_ER_CRASHED_ON_REPAIR;
inline constexpr auto ER_CRASHED_ON_USAGE = mwrap_mariadb_connector_c_capture::value_ER_CRASHED_ON_USAGE;
inline constexpr auto ER_CREATE_DB_WITH_READ_LOCK = mwrap_mariadb_connector_c_capture::value_ER_CREATE_DB_WITH_READ_LOCK;
inline constexpr auto ER_CREATE_FILEGROUP_FAILED = mwrap_mariadb_connector_c_capture::value_ER_CREATE_FILEGROUP_FAILED;
inline constexpr auto ER_CUT_VALUE_GROUP_CONCAT = mwrap_mariadb_connector_c_capture::value_ER_CUT_VALUE_GROUP_CONCAT;
inline constexpr auto ER_CYCLIC_REFERENCE = mwrap_mariadb_connector_c_capture::value_ER_CYCLIC_REFERENCE;
inline constexpr auto ER_DATABASE_NAME = mwrap_mariadb_connector_c_capture::value_ER_DATABASE_NAME;
inline constexpr auto ER_DATA_OUT_OF_RANGE = mwrap_mariadb_connector_c_capture::value_ER_DATA_OUT_OF_RANGE;
inline constexpr auto ER_DATA_OVERFLOW = mwrap_mariadb_connector_c_capture::value_ER_DATA_OVERFLOW;
inline constexpr auto ER_DATA_TOO_LONG = mwrap_mariadb_connector_c_capture::value_ER_DATA_TOO_LONG;
inline constexpr auto ER_DATA_TRUNCATED = mwrap_mariadb_connector_c_capture::value_ER_DATA_TRUNCATED;
inline constexpr auto ER_DATA_WAS_COMMITED_UNDER_ROLLBACK = mwrap_mariadb_connector_c_capture::value_ER_DATA_WAS_COMMITED_UNDER_ROLLBACK;
inline constexpr auto ER_DATETIME_FUNCTION_OVERFLOW = mwrap_mariadb_connector_c_capture::value_ER_DATETIME_FUNCTION_OVERFLOW;
inline constexpr auto ER_DA_INVALID_CONDITION_NUMBER = mwrap_mariadb_connector_c_capture::value_ER_DA_INVALID_CONDITION_NUMBER;
inline constexpr auto ER_DBACCESS_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_DBACCESS_DENIED_ERROR;
inline constexpr auto ER_DB_CREATE_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_DB_CREATE_EXISTS;
inline constexpr auto ER_DB_DROP_DELETE = mwrap_mariadb_connector_c_capture::value_ER_DB_DROP_DELETE;
inline constexpr auto ER_DB_DROP_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_DB_DROP_EXISTS;
inline constexpr auto ER_DB_DROP_RMDIR = mwrap_mariadb_connector_c_capture::value_ER_DB_DROP_RMDIR;
inline constexpr auto ER_DDL_LOG_ERROR = mwrap_mariadb_connector_c_capture::value_ER_DDL_LOG_ERROR;
inline constexpr auto ER_DEBUG_SYNC_HIT_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_DEBUG_SYNC_HIT_LIMIT;
inline constexpr auto ER_DEBUG_SYNC_TIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_DEBUG_SYNC_TIMEOUT;
inline constexpr auto ER_DELAYED_CANT_CHANGE_LOCK = mwrap_mariadb_connector_c_capture::value_ER_DELAYED_CANT_CHANGE_LOCK;
inline constexpr auto ER_DELAYED_INSERT_TABLE_LOCKED = mwrap_mariadb_connector_c_capture::value_ER_DELAYED_INSERT_TABLE_LOCKED;
inline constexpr auto ER_DELAYED_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_DELAYED_NOT_SUPPORTED;
inline constexpr auto ER_DERIVED_MUST_HAVE_ALIAS = mwrap_mariadb_connector_c_capture::value_ER_DERIVED_MUST_HAVE_ALIAS;
inline constexpr auto ER_DIFF_GROUPS_PROC = mwrap_mariadb_connector_c_capture::value_ER_DIFF_GROUPS_PROC;
inline constexpr auto ER_DISK_FULL = mwrap_mariadb_connector_c_capture::value_ER_DISK_FULL;
inline constexpr auto ER_DIVISION_BY_ZERO = mwrap_mariadb_connector_c_capture::value_ER_DIVISION_BY_ZERO;
inline constexpr auto ER_DONT_SUPPORT_SLAVE_PRESERVE_COMMIT_ORDER = mwrap_mariadb_connector_c_capture::value_ER_DONT_SUPPORT_SLAVE_PRESERVE_COMMIT_ORDER;
inline constexpr auto ER_DROP_DB_WITH_READ_LOCK = mwrap_mariadb_connector_c_capture::value_ER_DROP_DB_WITH_READ_LOCK;
inline constexpr auto ER_DROP_FILEGROUP_FAILED = mwrap_mariadb_connector_c_capture::value_ER_DROP_FILEGROUP_FAILED;
inline constexpr auto ER_DROP_INDEX_FK = mwrap_mariadb_connector_c_capture::value_ER_DROP_INDEX_FK;
inline constexpr auto ER_DROP_LAST_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_DROP_LAST_PARTITION;
inline constexpr auto ER_DROP_USER = mwrap_mariadb_connector_c_capture::value_ER_DROP_USER;
inline constexpr auto ER_DROP_VERSIONING_SYSTEM_TIME_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_DROP_VERSIONING_SYSTEM_TIME_PARTITION;
inline constexpr auto ER_DUPLICATED_VALUE_IN_TYPE = mwrap_mariadb_connector_c_capture::value_ER_DUPLICATED_VALUE_IN_TYPE;
inline constexpr auto ER_DUPLICATE_GTID_DOMAIN = mwrap_mariadb_connector_c_capture::value_ER_DUPLICATE_GTID_DOMAIN;
inline constexpr auto ER_DUP_ARGUMENT = mwrap_mariadb_connector_c_capture::value_ER_DUP_ARGUMENT;
inline constexpr auto ER_DUP_CONSTRAINT_NAME = mwrap_mariadb_connector_c_capture::value_ER_DUP_CONSTRAINT_NAME;
inline constexpr auto ER_DUP_ENTRY = mwrap_mariadb_connector_c_capture::value_ER_DUP_ENTRY;
inline constexpr auto ER_DUP_ENTRY_AUTOINCREMENT_CASE = mwrap_mariadb_connector_c_capture::value_ER_DUP_ENTRY_AUTOINCREMENT_CASE;
inline constexpr auto ER_DUP_ENTRY_WITH_KEY_NAME = mwrap_mariadb_connector_c_capture::value_ER_DUP_ENTRY_WITH_KEY_NAME;
inline constexpr auto ER_DUP_FIELDNAME = mwrap_mariadb_connector_c_capture::value_ER_DUP_FIELDNAME;
inline constexpr auto ER_DUP_INDEX = mwrap_mariadb_connector_c_capture::value_ER_DUP_INDEX;
inline constexpr auto ER_DUP_KEY = mwrap_mariadb_connector_c_capture::value_ER_DUP_KEY;
inline constexpr auto ER_DUP_KEYNAME = mwrap_mariadb_connector_c_capture::value_ER_DUP_KEYNAME;
inline constexpr auto ER_DUP_LIST_ENTRY = mwrap_mariadb_connector_c_capture::value_ER_DUP_LIST_ENTRY;
inline constexpr auto ER_DUP_QUERY_NAME = mwrap_mariadb_connector_c_capture::value_ER_DUP_QUERY_NAME;
inline constexpr auto ER_DUP_SIGNAL_SET = mwrap_mariadb_connector_c_capture::value_ER_DUP_SIGNAL_SET;
inline constexpr auto ER_DUP_UNIQUE = mwrap_mariadb_connector_c_capture::value_ER_DUP_UNIQUE;
inline constexpr auto ER_DUP_UNKNOWN_IN_INDEX = mwrap_mariadb_connector_c_capture::value_ER_DUP_UNKNOWN_IN_INDEX;
inline constexpr auto ER_DUP_WINDOW_NAME = mwrap_mariadb_connector_c_capture::value_ER_DUP_WINDOW_NAME;
inline constexpr auto ER_DYN_COL_DATA = mwrap_mariadb_connector_c_capture::value_ER_DYN_COL_DATA;
inline constexpr auto ER_DYN_COL_IMPLEMENTATION_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_DYN_COL_IMPLEMENTATION_LIMIT;
inline constexpr auto ER_DYN_COL_WRONG_CHARSET = mwrap_mariadb_connector_c_capture::value_ER_DYN_COL_WRONG_CHARSET;
inline constexpr auto ER_DYN_COL_WRONG_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_DYN_COL_WRONG_FORMAT;
inline constexpr auto ER_EMPTY_QUERY = mwrap_mariadb_connector_c_capture::value_ER_EMPTY_QUERY;
inline constexpr auto ER_EMPTY_ROW_IN_TVC = mwrap_mariadb_connector_c_capture::value_ER_EMPTY_ROW_IN_TVC;
inline constexpr auto ER_END_IDENTIFIER_DOES_NOT_MATCH = mwrap_mariadb_connector_c_capture::value_ER_END_IDENTIFIER_DOES_NOT_MATCH;
inline constexpr auto ER_ENGINE_OUT_OF_MEMORY = mwrap_mariadb_connector_c_capture::value_ER_ENGINE_OUT_OF_MEMORY;
inline constexpr auto ER_ERROR_DURING_CHECKPOINT = mwrap_mariadb_connector_c_capture::value_ER_ERROR_DURING_CHECKPOINT;
inline constexpr auto ER_ERROR_DURING_COMMIT = mwrap_mariadb_connector_c_capture::value_ER_ERROR_DURING_COMMIT;
inline constexpr auto ER_ERROR_DURING_FLUSH_LOGS = mwrap_mariadb_connector_c_capture::value_ER_ERROR_DURING_FLUSH_LOGS;
inline constexpr auto ER_ERROR_DURING_ROLLBACK = mwrap_mariadb_connector_c_capture::value_ER_ERROR_DURING_ROLLBACK;
inline constexpr auto ER_ERROR_EVALUATING_EXPRESSION = mwrap_mariadb_connector_c_capture::value_ER_ERROR_EVALUATING_EXPRESSION;
inline constexpr auto ER_ERROR_FIRST = mwrap_mariadb_connector_c_capture::value_ER_ERROR_FIRST;
inline constexpr auto ER_ERROR_FIRST_SECTION_2 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_FIRST_SECTION_2;
inline constexpr auto ER_ERROR_FIRST_SECTION_3 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_FIRST_SECTION_3;
inline constexpr auto ER_ERROR_FIRST_SECTION_4 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_FIRST_SECTION_4;
inline constexpr auto ER_ERROR_FIRST_SECTION_5 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_FIRST_SECTION_5;
inline constexpr auto ER_ERROR_IN_TRIGGER_BODY = mwrap_mariadb_connector_c_capture::value_ER_ERROR_IN_TRIGGER_BODY;
inline constexpr auto ER_ERROR_IN_UNKNOWN_TRIGGER_BODY = mwrap_mariadb_connector_c_capture::value_ER_ERROR_IN_UNKNOWN_TRIGGER_BODY;
inline constexpr auto ER_ERROR_LAST = mwrap_mariadb_connector_c_capture::value_ER_ERROR_LAST;
inline constexpr auto ER_ERROR_LAST_SECTION_1 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_LAST_SECTION_1;
inline constexpr auto ER_ERROR_LAST_SECTION_2 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_LAST_SECTION_2;
inline constexpr auto ER_ERROR_LAST_SECTION_3 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_LAST_SECTION_3;
inline constexpr auto ER_ERROR_LAST_SECTION_4 = mwrap_mariadb_connector_c_capture::value_ER_ERROR_LAST_SECTION_4;
inline constexpr auto ER_ERROR_ON_CLOSE = mwrap_mariadb_connector_c_capture::value_ER_ERROR_ON_CLOSE;
inline constexpr auto ER_ERROR_ON_MASTER = mwrap_mariadb_connector_c_capture::value_ER_ERROR_ON_MASTER;
inline constexpr auto ER_ERROR_ON_READ = mwrap_mariadb_connector_c_capture::value_ER_ERROR_ON_READ;
inline constexpr auto ER_ERROR_ON_RENAME = mwrap_mariadb_connector_c_capture::value_ER_ERROR_ON_RENAME;
inline constexpr auto ER_ERROR_ON_WRITE = mwrap_mariadb_connector_c_capture::value_ER_ERROR_ON_WRITE;
inline constexpr auto ER_ERROR_WHEN_EXECUTING_COMMAND = mwrap_mariadb_connector_c_capture::value_ER_ERROR_WHEN_EXECUTING_COMMAND;
inline constexpr auto ER_EVENTS_DB_ERROR = mwrap_mariadb_connector_c_capture::value_ER_EVENTS_DB_ERROR;
inline constexpr auto ER_EVENT_ALREADY_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_EVENT_ALREADY_EXISTS;
inline constexpr auto ER_EVENT_CANNOT_ALTER_IN_THE_PAST = mwrap_mariadb_connector_c_capture::value_ER_EVENT_CANNOT_ALTER_IN_THE_PAST;
inline constexpr auto ER_EVENT_CANNOT_CREATE_IN_THE_PAST = mwrap_mariadb_connector_c_capture::value_ER_EVENT_CANNOT_CREATE_IN_THE_PAST;
inline constexpr auto ER_EVENT_CANNOT_DELETE = mwrap_mariadb_connector_c_capture::value_ER_EVENT_CANNOT_DELETE;
inline constexpr auto ER_EVENT_CANT_ALTER = mwrap_mariadb_connector_c_capture::value_ER_EVENT_CANT_ALTER;
inline constexpr auto ER_EVENT_COMPILE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_EVENT_COMPILE_ERROR;
inline constexpr auto ER_EVENT_DATA_TOO_LONG = mwrap_mariadb_connector_c_capture::value_ER_EVENT_DATA_TOO_LONG;
inline constexpr auto ER_EVENT_DOES_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_EVENT_DOES_NOT_EXIST;
inline constexpr auto ER_EVENT_DROP_FAILED = mwrap_mariadb_connector_c_capture::value_ER_EVENT_DROP_FAILED;
inline constexpr auto ER_EVENT_ENDS_BEFORE_STARTS = mwrap_mariadb_connector_c_capture::value_ER_EVENT_ENDS_BEFORE_STARTS;
inline constexpr auto ER_EVENT_EXEC_TIME_IN_THE_PAST = mwrap_mariadb_connector_c_capture::value_ER_EVENT_EXEC_TIME_IN_THE_PAST;
inline constexpr auto ER_EVENT_INTERVAL_NOT_POSITIVE_OR_TOO_BIG = mwrap_mariadb_connector_c_capture::value_ER_EVENT_INTERVAL_NOT_POSITIVE_OR_TOO_BIG;
inline constexpr auto ER_EVENT_INVALID_CREATION_CTX = mwrap_mariadb_connector_c_capture::value_ER_EVENT_INVALID_CREATION_CTX;
inline constexpr auto ER_EVENT_MODIFY_QUEUE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_EVENT_MODIFY_QUEUE_ERROR;
inline constexpr auto ER_EVENT_NEITHER_M_EXPR_NOR_M_AT = mwrap_mariadb_connector_c_capture::value_ER_EVENT_NEITHER_M_EXPR_NOR_M_AT;
inline constexpr auto ER_EVENT_OPEN_TABLE_FAILED = mwrap_mariadb_connector_c_capture::value_ER_EVENT_OPEN_TABLE_FAILED;
inline constexpr auto ER_EVENT_RECURSION_FORBIDDEN = mwrap_mariadb_connector_c_capture::value_ER_EVENT_RECURSION_FORBIDDEN;
inline constexpr auto ER_EVENT_SAME_NAME = mwrap_mariadb_connector_c_capture::value_ER_EVENT_SAME_NAME;
inline constexpr auto ER_EVENT_SET_VAR_ERROR = mwrap_mariadb_connector_c_capture::value_ER_EVENT_SET_VAR_ERROR;
inline constexpr auto ER_EVENT_STORE_FAILED = mwrap_mariadb_connector_c_capture::value_ER_EVENT_STORE_FAILED;
inline constexpr auto ER_EXCEPTIONS_WRITE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_EXCEPTIONS_WRITE_ERROR;
inline constexpr auto ER_EXEC_STMT_WITH_OPEN_CURSOR = mwrap_mariadb_connector_c_capture::value_ER_EXEC_STMT_WITH_OPEN_CURSOR;
inline constexpr auto ER_EXPLAIN_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_EXPLAIN_NOT_SUPPORTED;
inline constexpr auto ER_EXPRESSION_IS_TOO_BIG = mwrap_mariadb_connector_c_capture::value_ER_EXPRESSION_IS_TOO_BIG;
inline constexpr auto ER_EXPRESSION_REFERS_TO_UNINIT_FIELD = mwrap_mariadb_connector_c_capture::value_ER_EXPRESSION_REFERS_TO_UNINIT_FIELD;
inline constexpr auto ER_FAILED_GTID_STATE_INIT = mwrap_mariadb_connector_c_capture::value_ER_FAILED_GTID_STATE_INIT;
inline constexpr auto ER_FAILED_READ_FROM_PAR_FILE = mwrap_mariadb_connector_c_capture::value_ER_FAILED_READ_FROM_PAR_FILE;
inline constexpr auto ER_FAILED_ROUTINE_BREAK_BINLOG = mwrap_mariadb_connector_c_capture::value_ER_FAILED_ROUTINE_BREAK_BINLOG;
inline constexpr auto ER_FEATURE_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_FEATURE_DISABLED;
inline constexpr auto ER_FEATURE_NOT_SUPPORTED_WITH_PARTITIONING = mwrap_mariadb_connector_c_capture::value_ER_FEATURE_NOT_SUPPORTED_WITH_PARTITIONING;
inline constexpr auto ER_FIELD_NOT_FOUND_PART_ERROR = mwrap_mariadb_connector_c_capture::value_ER_FIELD_NOT_FOUND_PART_ERROR;
inline constexpr auto ER_FIELD_REFERENCE_IN_TVC = mwrap_mariadb_connector_c_capture::value_ER_FIELD_REFERENCE_IN_TVC;
inline constexpr auto ER_FIELD_SPECIFIED_TWICE = mwrap_mariadb_connector_c_capture::value_ER_FIELD_SPECIFIED_TWICE;
inline constexpr auto ER_FIELD_TYPE_NOT_ALLOWED_AS_PARTITION_FIELD = mwrap_mariadb_connector_c_capture::value_ER_FIELD_TYPE_NOT_ALLOWED_AS_PARTITION_FIELD;
inline constexpr auto ER_FILEGROUP_OPTION_ONLY_ONCE = mwrap_mariadb_connector_c_capture::value_ER_FILEGROUP_OPTION_ONLY_ONCE;
inline constexpr auto ER_FILE_CORRUPT = mwrap_mariadb_connector_c_capture::value_ER_FILE_CORRUPT;
inline constexpr auto ER_FILE_EXISTS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_FILE_EXISTS_ERROR;
inline constexpr auto ER_FILE_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_FILE_NOT_FOUND;
inline constexpr auto ER_FILE_USED = mwrap_mariadb_connector_c_capture::value_ER_FILE_USED;
inline constexpr auto ER_FILSORT_ABORT = mwrap_mariadb_connector_c_capture::value_ER_FILSORT_ABORT;
inline constexpr auto ER_FK_CANNOT_DELETE_PARENT = mwrap_mariadb_connector_c_capture::value_ER_FK_CANNOT_DELETE_PARENT;
inline constexpr auto ER_FK_CANNOT_OPEN_PARENT = mwrap_mariadb_connector_c_capture::value_ER_FK_CANNOT_OPEN_PARENT;
inline constexpr auto ER_FK_COLUMN_CANNOT_CHANGE = mwrap_mariadb_connector_c_capture::value_ER_FK_COLUMN_CANNOT_CHANGE;
inline constexpr auto ER_FK_COLUMN_CANNOT_CHANGE_CHILD = mwrap_mariadb_connector_c_capture::value_ER_FK_COLUMN_CANNOT_CHANGE_CHILD;
inline constexpr auto ER_FK_COLUMN_CANNOT_DROP = mwrap_mariadb_connector_c_capture::value_ER_FK_COLUMN_CANNOT_DROP;
inline constexpr auto ER_FK_COLUMN_CANNOT_DROP_CHILD = mwrap_mariadb_connector_c_capture::value_ER_FK_COLUMN_CANNOT_DROP_CHILD;
inline constexpr auto ER_FK_COLUMN_NOT_NULL = mwrap_mariadb_connector_c_capture::value_ER_FK_COLUMN_NOT_NULL;
inline constexpr auto ER_FK_DEPTH_EXCEEDED = mwrap_mariadb_connector_c_capture::value_ER_FK_DEPTH_EXCEEDED;
inline constexpr auto ER_FK_FAIL_ADD_SYSTEM = mwrap_mariadb_connector_c_capture::value_ER_FK_FAIL_ADD_SYSTEM;
inline constexpr auto ER_FK_INCORRECT_OPTION = mwrap_mariadb_connector_c_capture::value_ER_FK_INCORRECT_OPTION;
inline constexpr auto ER_FK_NO_INDEX_CHILD = mwrap_mariadb_connector_c_capture::value_ER_FK_NO_INDEX_CHILD;
inline constexpr auto ER_FK_NO_INDEX_PARENT = mwrap_mariadb_connector_c_capture::value_ER_FK_NO_INDEX_PARENT;
inline constexpr auto ER_FLASHBACK_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_FLASHBACK_NOT_SUPPORTED;
inline constexpr auto ER_FLUSH_MASTER_BINLOG_CLOSED = mwrap_mariadb_connector_c_capture::value_ER_FLUSH_MASTER_BINLOG_CLOSED;
inline constexpr auto ER_FORBID_SCHEMA_CHANGE = mwrap_mariadb_connector_c_capture::value_ER_FORBID_SCHEMA_CHANGE;
inline constexpr auto ER_FORCING_CLOSE = mwrap_mariadb_connector_c_capture::value_ER_FORCING_CLOSE;
inline constexpr auto ER_FOREIGN_DATA_SOURCE_DOESNT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_DATA_SOURCE_DOESNT_EXIST;
inline constexpr auto ER_FOREIGN_DATA_STRING_INVALID = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_DATA_STRING_INVALID;
inline constexpr auto ER_FOREIGN_DATA_STRING_INVALID_CANT_CREATE = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_DATA_STRING_INVALID_CANT_CREATE;
inline constexpr auto ER_FOREIGN_DUPLICATE_KEY_WITHOUT_CHILD_INFO = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_DUPLICATE_KEY_WITHOUT_CHILD_INFO;
inline constexpr auto ER_FOREIGN_DUPLICATE_KEY_WITH_CHILD_INFO = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_DUPLICATE_KEY_WITH_CHILD_INFO;
inline constexpr auto ER_FOREIGN_SERVER_DOESNT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_SERVER_DOESNT_EXIST;
inline constexpr auto ER_FOREIGN_SERVER_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_FOREIGN_SERVER_EXISTS;
inline constexpr auto ER_FORM_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_FORM_NOT_FOUND;
inline constexpr auto ER_FOUND_GTID_EVENT_WHEN_GTID_MODE_IS_OFF = mwrap_mariadb_connector_c_capture::value_ER_FOUND_GTID_EVENT_WHEN_GTID_MODE_IS_OFF;
inline constexpr auto ER_FPARSER_BAD_HEADER = mwrap_mariadb_connector_c_capture::value_ER_FPARSER_BAD_HEADER;
inline constexpr auto ER_FPARSER_EOF_IN_COMMENT = mwrap_mariadb_connector_c_capture::value_ER_FPARSER_EOF_IN_COMMENT;
inline constexpr auto ER_FPARSER_EOF_IN_UNKNOWN_PARAMETER = mwrap_mariadb_connector_c_capture::value_ER_FPARSER_EOF_IN_UNKNOWN_PARAMETER;
inline constexpr auto ER_FPARSER_ERROR_IN_PARAMETER = mwrap_mariadb_connector_c_capture::value_ER_FPARSER_ERROR_IN_PARAMETER;
inline constexpr auto ER_FPARSER_TOO_BIG_FILE = mwrap_mariadb_connector_c_capture::value_ER_FPARSER_TOO_BIG_FILE;
inline constexpr auto ER_FRAME_EXCLUSION_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_FRAME_EXCLUSION_NOT_SUPPORTED;
inline constexpr auto ER_FRM_UNKNOWN_TYPE = mwrap_mariadb_connector_c_capture::value_ER_FRM_UNKNOWN_TYPE;
inline constexpr auto ER_FSEEK_FAIL = mwrap_mariadb_connector_c_capture::value_ER_FSEEK_FAIL;
inline constexpr auto ER_FT_MATCHING_KEY_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_FT_MATCHING_KEY_NOT_FOUND;
inline constexpr auto ER_FULLTEXT_NOT_SUPPORTED_WITH_PARTITIONING = mwrap_mariadb_connector_c_capture::value_ER_FULLTEXT_NOT_SUPPORTED_WITH_PARTITIONING;
inline constexpr auto ER_FUNCTION_NOT_DEFINED = mwrap_mariadb_connector_c_capture::value_ER_FUNCTION_NOT_DEFINED;
inline constexpr auto ER_FUNC_INEXISTENT_NAME_COLLISION = mwrap_mariadb_connector_c_capture::value_ER_FUNC_INEXISTENT_NAME_COLLISION;
inline constexpr auto ER_GALERA_REPLICATION_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_GALERA_REPLICATION_NOT_SUPPORTED;
inline constexpr auto ER_GENERATED_COLUMN_FUNCTION_IS_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_GENERATED_COLUMN_FUNCTION_IS_NOT_ALLOWED;
inline constexpr auto ER_GEOJSON_EMPTY_COORDINATES = mwrap_mariadb_connector_c_capture::value_ER_GEOJSON_EMPTY_COORDINATES;
inline constexpr auto ER_GEOJSON_INCORRECT = mwrap_mariadb_connector_c_capture::value_ER_GEOJSON_INCORRECT;
inline constexpr auto ER_GEOJSON_NOT_CLOSED = mwrap_mariadb_connector_c_capture::value_ER_GEOJSON_NOT_CLOSED;
inline constexpr auto ER_GEOJSON_TOO_FEW_POINTS = mwrap_mariadb_connector_c_capture::value_ER_GEOJSON_TOO_FEW_POINTS;
inline constexpr auto ER_GET_ERRMSG = mwrap_mariadb_connector_c_capture::value_ER_GET_ERRMSG;
inline constexpr auto ER_GET_ERRNO = mwrap_mariadb_connector_c_capture::value_ER_GET_ERRNO;
inline constexpr auto ER_GET_STACKED_DA_WITHOUT_ACTIVE_HANDLER = mwrap_mariadb_connector_c_capture::value_ER_GET_STACKED_DA_WITHOUT_ACTIVE_HANDLER;
inline constexpr auto ER_GET_TEMPORARY_ERRMSG = mwrap_mariadb_connector_c_capture::value_ER_GET_TEMPORARY_ERRMSG;
inline constexpr auto ER_GIS_DATA_WRONG_ENDIANESS = mwrap_mariadb_connector_c_capture::value_ER_GIS_DATA_WRONG_ENDIANESS;
inline constexpr auto ER_GIS_DIFFERENT_SRIDS = mwrap_mariadb_connector_c_capture::value_ER_GIS_DIFFERENT_SRIDS;
inline constexpr auto ER_GIS_INVALID_DATA = mwrap_mariadb_connector_c_capture::value_ER_GIS_INVALID_DATA;
inline constexpr auto ER_GIS_UNKNOWN_ERROR = mwrap_mariadb_connector_c_capture::value_ER_GIS_UNKNOWN_ERROR;
inline constexpr auto ER_GIS_UNKNOWN_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_GIS_UNKNOWN_EXCEPTION;
inline constexpr auto ER_GIS_UNSUPPORTED_ARGUMENT = mwrap_mariadb_connector_c_capture::value_ER_GIS_UNSUPPORTED_ARGUMENT;
inline constexpr auto ER_GLOBAL_VARIABLE = mwrap_mariadb_connector_c_capture::value_ER_GLOBAL_VARIABLE;
inline constexpr auto ER_GNO_EXHAUSTED = mwrap_mariadb_connector_c_capture::value_ER_GNO_EXHAUSTED;
inline constexpr auto ER_GOT_SIGNAL = mwrap_mariadb_connector_c_capture::value_ER_GOT_SIGNAL;
inline constexpr auto ER_GRANT_PLUGIN_USER_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_GRANT_PLUGIN_USER_EXISTS;
inline constexpr auto ER_GRANT_WRONG_HOST_OR_USER = mwrap_mariadb_connector_c_capture::value_ER_GRANT_WRONG_HOST_OR_USER;
inline constexpr auto ER_GTID_EXECUTED_WAS_CHANGED = mwrap_mariadb_connector_c_capture::value_ER_GTID_EXECUTED_WAS_CHANGED;
inline constexpr auto ER_GTID_MODE_2_OR_3_REQUIRES_ENFORCE_GTID_CONSISTENCY_ON = mwrap_mariadb_connector_c_capture::value_ER_GTID_MODE_2_OR_3_REQUIRES_ENFORCE_GTID_CONSISTENCY_ON;
inline constexpr auto ER_GTID_MODE_CAN_ONLY_CHANGE_ONE_STEP_AT_A_TIME = mwrap_mariadb_connector_c_capture::value_ER_GTID_MODE_CAN_ONLY_CHANGE_ONE_STEP_AT_A_TIME;
inline constexpr auto ER_GTID_MODE_REQUIRES_BINLOG = mwrap_mariadb_connector_c_capture::value_ER_GTID_MODE_REQUIRES_BINLOG;
inline constexpr auto ER_GTID_NEXT_CANT_BE_AUTOMATIC_IF_GTID_NEXT_LIST_IS_NON_NULL = mwrap_mariadb_connector_c_capture::value_ER_GTID_NEXT_CANT_BE_AUTOMATIC_IF_GTID_NEXT_LIST_IS_NON_NULL;
inline constexpr auto ER_GTID_NEXT_IS_NOT_IN_GTID_NEXT_LIST = mwrap_mariadb_connector_c_capture::value_ER_GTID_NEXT_IS_NOT_IN_GTID_NEXT_LIST;
inline constexpr auto ER_GTID_NEXT_TYPE_UNDEFINED_GROUP = mwrap_mariadb_connector_c_capture::value_ER_GTID_NEXT_TYPE_UNDEFINED_GROUP;
inline constexpr auto ER_GTID_OPEN_TABLE_FAILED = mwrap_mariadb_connector_c_capture::value_ER_GTID_OPEN_TABLE_FAILED;
inline constexpr auto ER_GTID_POSITION_NOT_FOUND_IN_BINLOG = mwrap_mariadb_connector_c_capture::value_ER_GTID_POSITION_NOT_FOUND_IN_BINLOG;
inline constexpr auto ER_GTID_POSITION_NOT_FOUND_IN_BINLOG2 = mwrap_mariadb_connector_c_capture::value_ER_GTID_POSITION_NOT_FOUND_IN_BINLOG2;
inline constexpr auto ER_GTID_PURGED_WAS_CHANGED = mwrap_mariadb_connector_c_capture::value_ER_GTID_PURGED_WAS_CHANGED;
inline constexpr auto ER_GTID_START_FROM_BINLOG_HOLE = mwrap_mariadb_connector_c_capture::value_ER_GTID_START_FROM_BINLOG_HOLE;
inline constexpr auto ER_GTID_STRICT_OUT_OF_ORDER = mwrap_mariadb_connector_c_capture::value_ER_GTID_STRICT_OUT_OF_ORDER;
inline constexpr auto ER_GTID_UNSAFE_CREATE_DROP_TEMPORARY_TABLE_IN_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_GTID_UNSAFE_CREATE_DROP_TEMPORARY_TABLE_IN_TRANSACTION;
inline constexpr auto ER_GTID_UNSAFE_CREATE_SELECT = mwrap_mariadb_connector_c_capture::value_ER_GTID_UNSAFE_CREATE_SELECT;
inline constexpr auto ER_GTID_UNSAFE_NON_TRANSACTIONAL_TABLE = mwrap_mariadb_connector_c_capture::value_ER_GTID_UNSAFE_NON_TRANSACTIONAL_TABLE;
inline constexpr auto ER_HANDSHAKE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_HANDSHAKE_ERROR;
inline constexpr auto ER_HASHCHK = mwrap_mariadb_connector_c_capture::value_ER_HASHCHK;
inline constexpr auto ER_HOSTNAME = mwrap_mariadb_connector_c_capture::value_ER_HOSTNAME;
inline constexpr auto ER_HOST_IS_BLOCKED = mwrap_mariadb_connector_c_capture::value_ER_HOST_IS_BLOCKED;
inline constexpr auto ER_HOST_NOT_PRIVILEGED = mwrap_mariadb_connector_c_capture::value_ER_HOST_NOT_PRIVILEGED;
inline constexpr auto ER_IDENT_CAUSES_TOO_LONG_PATH = mwrap_mariadb_connector_c_capture::value_ER_IDENT_CAUSES_TOO_LONG_PATH;
inline constexpr auto ER_ILLEGAL_GRANT_FOR_TABLE = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_GRANT_FOR_TABLE;
inline constexpr auto ER_ILLEGAL_HA = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_HA;
inline constexpr auto ER_ILLEGAL_HA_CREATE_OPTION = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_HA_CREATE_OPTION;
inline constexpr auto ER_ILLEGAL_PARAMETER_DATA_TYPES2_FOR_OPERATION = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_PARAMETER_DATA_TYPES2_FOR_OPERATION;
inline constexpr auto ER_ILLEGAL_PARAMETER_DATA_TYPE_FOR_OPERATION = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_PARAMETER_DATA_TYPE_FOR_OPERATION;
inline constexpr auto ER_ILLEGAL_REFERENCE = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_REFERENCE;
inline constexpr auto ER_ILLEGAL_SUBQUERY_OPTIMIZER_SWITCHES = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_SUBQUERY_OPTIMIZER_SWITCHES;
inline constexpr auto ER_ILLEGAL_VALUE_FOR_TYPE = mwrap_mariadb_connector_c_capture::value_ER_ILLEGAL_VALUE_FOR_TYPE;
inline constexpr auto ER_INCONSISTENT_ERROR = mwrap_mariadb_connector_c_capture::value_ER_INCONSISTENT_ERROR;
inline constexpr auto ER_INCONSISTENT_PARTITION_INFO_ERROR = mwrap_mariadb_connector_c_capture::value_ER_INCONSISTENT_PARTITION_INFO_ERROR;
inline constexpr auto ER_INCONSISTENT_SLAVE_TEMP_TABLE = mwrap_mariadb_connector_c_capture::value_ER_INCONSISTENT_SLAVE_TEMP_TABLE;
inline constexpr auto ER_INCONSISTENT_TYPE_OF_FUNCTIONS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_INCONSISTENT_TYPE_OF_FUNCTIONS_ERROR;
inline constexpr auto ER_INCORRECT_GLOBAL_LOCAL_VAR = mwrap_mariadb_connector_c_capture::value_ER_INCORRECT_GLOBAL_LOCAL_VAR;
inline constexpr auto ER_INCORRECT_GTID_STATE = mwrap_mariadb_connector_c_capture::value_ER_INCORRECT_GTID_STATE;
inline constexpr auto ER_INDEX_COLUMN_TOO_LONG = mwrap_mariadb_connector_c_capture::value_ER_INDEX_COLUMN_TOO_LONG;
inline constexpr auto ER_INDEX_CORRUPT = mwrap_mariadb_connector_c_capture::value_ER_INDEX_CORRUPT;
inline constexpr auto ER_INDEX_FILE_FULL = mwrap_mariadb_connector_c_capture::value_ER_INDEX_FILE_FULL;
inline constexpr auto ER_INDEX_REBUILD = mwrap_mariadb_connector_c_capture::value_ER_INDEX_REBUILD;
inline constexpr auto ER_INNODB_FT_AUX_NOT_HEX_ID = mwrap_mariadb_connector_c_capture::value_ER_INNODB_FT_AUX_NOT_HEX_ID;
inline constexpr auto ER_INNODB_FT_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_INNODB_FT_LIMIT;
inline constexpr auto ER_INNODB_FT_WRONG_DOCID_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_INNODB_FT_WRONG_DOCID_COLUMN;
inline constexpr auto ER_INNODB_FT_WRONG_DOCID_INDEX = mwrap_mariadb_connector_c_capture::value_ER_INNODB_FT_WRONG_DOCID_INDEX;
inline constexpr auto ER_INNODB_IMPORT_ERROR = mwrap_mariadb_connector_c_capture::value_ER_INNODB_IMPORT_ERROR;
inline constexpr auto ER_INNODB_INDEX_CORRUPT = mwrap_mariadb_connector_c_capture::value_ER_INNODB_INDEX_CORRUPT;
inline constexpr auto ER_INNODB_NO_FT_TEMP_TABLE = mwrap_mariadb_connector_c_capture::value_ER_INNODB_NO_FT_TEMP_TABLE;
inline constexpr auto ER_INNODB_NO_FT_USES_PARSER = mwrap_mariadb_connector_c_capture::value_ER_INNODB_NO_FT_USES_PARSER;
inline constexpr auto ER_INNODB_ONLINE_LOG_TOO_BIG = mwrap_mariadb_connector_c_capture::value_ER_INNODB_ONLINE_LOG_TOO_BIG;
inline constexpr auto ER_INNODB_READ_ONLY = mwrap_mariadb_connector_c_capture::value_ER_INNODB_READ_ONLY;
inline constexpr auto ER_INNODB_UNDO_LOG_FULL = mwrap_mariadb_connector_c_capture::value_ER_INNODB_UNDO_LOG_FULL;
inline constexpr auto ER_INSECURE_CHANGE_MASTER = mwrap_mariadb_connector_c_capture::value_ER_INSECURE_CHANGE_MASTER;
inline constexpr auto ER_INSECURE_PLAIN_TEXT = mwrap_mariadb_connector_c_capture::value_ER_INSECURE_PLAIN_TEXT;
inline constexpr auto ER_INSERT_INFO = mwrap_mariadb_connector_c_capture::value_ER_INSERT_INFO;
inline constexpr auto ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_DIRECT = mwrap_mariadb_connector_c_capture::value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_DIRECT;
inline constexpr auto ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_BINLOG_FORMAT;
inline constexpr auto ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO = mwrap_mariadb_connector_c_capture::value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO;
inline constexpr auto ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SKIP_REPLICATION = mwrap_mariadb_connector_c_capture::value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SKIP_REPLICATION;
inline constexpr auto ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SQL_LOG_BIN = mwrap_mariadb_connector_c_capture::value_ER_INSIDE_TRANSACTION_PREVENTS_SWITCH_SQL_LOG_BIN;
inline constexpr auto ER_INTERNAL_ERROR = mwrap_mariadb_connector_c_capture::value_ER_INTERNAL_ERROR;
inline constexpr auto ER_INVALID_AGGREGATE_FUNCTION = mwrap_mariadb_connector_c_capture::value_ER_INVALID_AGGREGATE_FUNCTION;
inline constexpr auto ER_INVALID_ARGUMENT_FOR_LOGARITHM = mwrap_mariadb_connector_c_capture::value_ER_INVALID_ARGUMENT_FOR_LOGARITHM;
inline constexpr auto ER_INVALID_CHARACTER_STRING = mwrap_mariadb_connector_c_capture::value_ER_INVALID_CHARACTER_STRING;
inline constexpr auto ER_INVALID_CURRENT_USER = mwrap_mariadb_connector_c_capture::value_ER_INVALID_CURRENT_USER;
inline constexpr auto ER_INVALID_DEFAULT = mwrap_mariadb_connector_c_capture::value_ER_INVALID_DEFAULT;
inline constexpr auto ER_INVALID_DEFAULT_PARAM = mwrap_mariadb_connector_c_capture::value_ER_INVALID_DEFAULT_PARAM;
inline constexpr auto ER_INVALID_DEFAULT_VALUE_FOR_FIELD = mwrap_mariadb_connector_c_capture::value_ER_INVALID_DEFAULT_VALUE_FOR_FIELD;
inline constexpr auto ER_INVALID_FIELD_SIZE = mwrap_mariadb_connector_c_capture::value_ER_INVALID_FIELD_SIZE;
inline constexpr auto ER_INVALID_GROUP_FUNC_USE = mwrap_mariadb_connector_c_capture::value_ER_INVALID_GROUP_FUNC_USE;
inline constexpr auto ER_INVALID_NTILE_ARGUMENT = mwrap_mariadb_connector_c_capture::value_ER_INVALID_NTILE_ARGUMENT;
inline constexpr auto ER_INVALID_ON_UPDATE = mwrap_mariadb_connector_c_capture::value_ER_INVALID_ON_UPDATE;
inline constexpr auto ER_INVALID_ROLE = mwrap_mariadb_connector_c_capture::value_ER_INVALID_ROLE;
inline constexpr auto ER_INVALID_USE_OF_NULL = mwrap_mariadb_connector_c_capture::value_ER_INVALID_USE_OF_NULL;
inline constexpr auto ER_INVALID_VALUE_TO_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_INVALID_VALUE_TO_LIMIT;
inline constexpr auto ER_INVALID_YEAR_COLUMN_LENGTH = mwrap_mariadb_connector_c_capture::value_ER_INVALID_YEAR_COLUMN_LENGTH;
inline constexpr auto ER_INVISIBLE_NOT_NULL_WITHOUT_DEFAULT = mwrap_mariadb_connector_c_capture::value_ER_INVISIBLE_NOT_NULL_WITHOUT_DEFAULT;
inline constexpr auto ER_IO_ERR_LOG_INDEX_READ = mwrap_mariadb_connector_c_capture::value_ER_IO_ERR_LOG_INDEX_READ;
inline constexpr auto ER_IO_READ_ERROR = mwrap_mariadb_connector_c_capture::value_ER_IO_READ_ERROR;
inline constexpr auto ER_IO_WRITE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_IO_WRITE_ERROR;
inline constexpr auto ER_IPSOCK_ERROR = mwrap_mariadb_connector_c_capture::value_ER_IPSOCK_ERROR;
inline constexpr auto ER_ISOLATION_LEVEL_WITH_CONSISTENT_SNAPSHOT = mwrap_mariadb_connector_c_capture::value_ER_ISOLATION_LEVEL_WITH_CONSISTENT_SNAPSHOT;
inline constexpr auto ER_ISOLATION_MODE_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_ISOLATION_MODE_NOT_SUPPORTED;
inline constexpr auto ER_IT_IS_A_VIEW = mwrap_mariadb_connector_c_capture::value_ER_IT_IS_A_VIEW;
inline constexpr auto ER_JSON_BAD_CHR = mwrap_mariadb_connector_c_capture::value_ER_JSON_BAD_CHR;
inline constexpr auto ER_JSON_DEPTH = mwrap_mariadb_connector_c_capture::value_ER_JSON_DEPTH;
inline constexpr auto ER_JSON_EOS = mwrap_mariadb_connector_c_capture::value_ER_JSON_EOS;
inline constexpr auto ER_JSON_ESCAPING = mwrap_mariadb_connector_c_capture::value_ER_JSON_ESCAPING;
inline constexpr auto ER_JSON_HISTOGRAM_PARSE_FAILED = mwrap_mariadb_connector_c_capture::value_ER_JSON_HISTOGRAM_PARSE_FAILED;
inline constexpr auto ER_JSON_NOT_JSON_CHR = mwrap_mariadb_connector_c_capture::value_ER_JSON_NOT_JSON_CHR;
inline constexpr auto ER_JSON_ONE_OR_ALL = mwrap_mariadb_connector_c_capture::value_ER_JSON_ONE_OR_ALL;
inline constexpr auto ER_JSON_PATH_ARRAY = mwrap_mariadb_connector_c_capture::value_ER_JSON_PATH_ARRAY;
inline constexpr auto ER_JSON_PATH_DEPTH = mwrap_mariadb_connector_c_capture::value_ER_JSON_PATH_DEPTH;
inline constexpr auto ER_JSON_PATH_EMPTY = mwrap_mariadb_connector_c_capture::value_ER_JSON_PATH_EMPTY;
inline constexpr auto ER_JSON_PATH_EOS = mwrap_mariadb_connector_c_capture::value_ER_JSON_PATH_EOS;
inline constexpr auto ER_JSON_PATH_NO_WILDCARD = mwrap_mariadb_connector_c_capture::value_ER_JSON_PATH_NO_WILDCARD;
inline constexpr auto ER_JSON_PATH_SYNTAX = mwrap_mariadb_connector_c_capture::value_ER_JSON_PATH_SYNTAX;
inline constexpr auto ER_JSON_SYNTAX = mwrap_mariadb_connector_c_capture::value_ER_JSON_SYNTAX;
inline constexpr auto ER_JSON_TABLE_ALIAS_REQUIRED = mwrap_mariadb_connector_c_capture::value_ER_JSON_TABLE_ALIAS_REQUIRED;
inline constexpr auto ER_JSON_TABLE_ERROR_ON_FIELD = mwrap_mariadb_connector_c_capture::value_ER_JSON_TABLE_ERROR_ON_FIELD;
inline constexpr auto ER_JSON_TABLE_MULTIPLE_MATCHES = mwrap_mariadb_connector_c_capture::value_ER_JSON_TABLE_MULTIPLE_MATCHES;
inline constexpr auto ER_JSON_TABLE_SCALAR_EXPECTED = mwrap_mariadb_connector_c_capture::value_ER_JSON_TABLE_SCALAR_EXPECTED;
inline constexpr auto ER_KEYS_OUT_OF_ORDER = mwrap_mariadb_connector_c_capture::value_ER_KEYS_OUT_OF_ORDER;
inline constexpr auto ER_KEY_BASED_ON_GENERATED_VIRTUAL_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_KEY_BASED_ON_GENERATED_VIRTUAL_COLUMN;
inline constexpr auto ER_KEY_CANT_HAVE_WITHOUT_OVERLAPS = mwrap_mariadb_connector_c_capture::value_ER_KEY_CANT_HAVE_WITHOUT_OVERLAPS;
inline constexpr auto ER_KEY_COLUMN_DOES_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_KEY_COLUMN_DOES_NOT_EXIST;
inline constexpr auto ER_KEY_CONTAINS_PERIOD_FIELDS = mwrap_mariadb_connector_c_capture::value_ER_KEY_CONTAINS_PERIOD_FIELDS;
inline constexpr auto ER_KEY_CREATE_DURING_ALTER = mwrap_mariadb_connector_c_capture::value_ER_KEY_CREATE_DURING_ALTER;
inline constexpr auto ER_KEY_DOESNT_SUPPORT = mwrap_mariadb_connector_c_capture::value_ER_KEY_DOESNT_SUPPORT;
inline constexpr auto ER_KEY_DOES_NOT_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_KEY_DOES_NOT_EXISTS;
inline constexpr auto ER_KEY_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_KEY_NOT_FOUND;
inline constexpr auto ER_KEY_PART_0 = mwrap_mariadb_connector_c_capture::value_ER_KEY_PART_0;
inline constexpr auto ER_KEY_REF_DO_NOT_MATCH_TABLE_REF = mwrap_mariadb_connector_c_capture::value_ER_KEY_REF_DO_NOT_MATCH_TABLE_REF;
inline constexpr auto ER_KILL_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_KILL_DENIED_ERROR;
inline constexpr auto ER_KILL_QUERY_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_KILL_QUERY_DENIED_ERROR;
inline constexpr auto ER_LAST_MYSQL_ERROR_MESSAGE = mwrap_mariadb_connector_c_capture::value_ER_LAST_MYSQL_ERROR_MESSAGE;
inline constexpr auto ER_LIMITED_PART_RANGE = mwrap_mariadb_connector_c_capture::value_ER_LIMITED_PART_RANGE;
inline constexpr auto ER_LIST_OF_FIELDS_ONLY_IN_HASH_ERROR = mwrap_mariadb_connector_c_capture::value_ER_LIST_OF_FIELDS_ONLY_IN_HASH_ERROR;
inline constexpr auto ER_LOAD_DATA_INVALID_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_LOAD_DATA_INVALID_COLUMN;
inline constexpr auto ER_LOAD_FROM_FIXED_SIZE_ROWS_TO_VAR = mwrap_mariadb_connector_c_capture::value_ER_LOAD_FROM_FIXED_SIZE_ROWS_TO_VAR;
inline constexpr auto ER_LOAD_INFILE_CAPABILITY_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_LOAD_INFILE_CAPABILITY_DISABLED;
inline constexpr auto ER_LOAD_INFO = mwrap_mariadb_connector_c_capture::value_ER_LOAD_INFO;
inline constexpr auto ER_LOCAL_VARIABLE = mwrap_mariadb_connector_c_capture::value_ER_LOCAL_VARIABLE;
inline constexpr auto ER_LOCK_ABORTED = mwrap_mariadb_connector_c_capture::value_ER_LOCK_ABORTED;
inline constexpr auto ER_LOCK_DEADLOCK = mwrap_mariadb_connector_c_capture::value_ER_LOCK_DEADLOCK;
inline constexpr auto ER_LOCK_OR_ACTIVE_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_LOCK_OR_ACTIVE_TRANSACTION;
inline constexpr auto ER_LOCK_TABLE_FULL = mwrap_mariadb_connector_c_capture::value_ER_LOCK_TABLE_FULL;
inline constexpr auto ER_LOCK_WAIT_TIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_LOCK_WAIT_TIMEOUT;
inline constexpr auto ER_LOGGING_PROHIBIT_CHANGING_OF = mwrap_mariadb_connector_c_capture::value_ER_LOGGING_PROHIBIT_CHANGING_OF;
inline constexpr auto ER_LOG_IN_USE = mwrap_mariadb_connector_c_capture::value_ER_LOG_IN_USE;
inline constexpr auto ER_LOG_PURGE_NO_FILE = mwrap_mariadb_connector_c_capture::value_ER_LOG_PURGE_NO_FILE;
inline constexpr auto ER_LOG_PURGE_UNKNOWN_ERR = mwrap_mariadb_connector_c_capture::value_ER_LOG_PURGE_UNKNOWN_ERR;
inline constexpr auto ER_MALFORMED_DEFINER = mwrap_mariadb_connector_c_capture::value_ER_MALFORMED_DEFINER;
inline constexpr auto ER_MALFORMED_GTID_SET_ENCODING = mwrap_mariadb_connector_c_capture::value_ER_MALFORMED_GTID_SET_ENCODING;
inline constexpr auto ER_MALFORMED_GTID_SET_SPECIFICATION = mwrap_mariadb_connector_c_capture::value_ER_MALFORMED_GTID_SET_SPECIFICATION;
inline constexpr auto ER_MALFORMED_GTID_SPECIFICATION = mwrap_mariadb_connector_c_capture::value_ER_MALFORMED_GTID_SPECIFICATION;
inline constexpr auto ER_MALFORMED_PACKET = mwrap_mariadb_connector_c_capture::value_ER_MALFORMED_PACKET;
inline constexpr auto ER_MASTER = mwrap_mariadb_connector_c_capture::value_ER_MASTER;
inline constexpr auto ER_MASTER_DELAY_VALUE_OUT_OF_RANGE = mwrap_mariadb_connector_c_capture::value_ER_MASTER_DELAY_VALUE_OUT_OF_RANGE;
inline constexpr auto ER_MASTER_FATAL_ERROR_READING_BINLOG = mwrap_mariadb_connector_c_capture::value_ER_MASTER_FATAL_ERROR_READING_BINLOG;
inline constexpr auto ER_MASTER_GTID_POS_CONFLICTS_WITH_BINLOG = mwrap_mariadb_connector_c_capture::value_ER_MASTER_GTID_POS_CONFLICTS_WITH_BINLOG;
inline constexpr auto ER_MASTER_GTID_POS_MISSING_DOMAIN = mwrap_mariadb_connector_c_capture::value_ER_MASTER_GTID_POS_MISSING_DOMAIN;
inline constexpr auto ER_MASTER_HAS_PURGED_REQUIRED_GTIDS = mwrap_mariadb_connector_c_capture::value_ER_MASTER_HAS_PURGED_REQUIRED_GTIDS;
inline constexpr auto ER_MASTER_INFO = mwrap_mariadb_connector_c_capture::value_ER_MASTER_INFO;
inline constexpr auto ER_MASTER_LOG_PREFIX = mwrap_mariadb_connector_c_capture::value_ER_MASTER_LOG_PREFIX;
inline constexpr auto ER_MASTER_NET_READ = mwrap_mariadb_connector_c_capture::value_ER_MASTER_NET_READ;
inline constexpr auto ER_MASTER_NET_WRITE = mwrap_mariadb_connector_c_capture::value_ER_MASTER_NET_WRITE;
inline constexpr auto ER_MAXVALUE_IN_VALUES_IN = mwrap_mariadb_connector_c_capture::value_ER_MAXVALUE_IN_VALUES_IN;
inline constexpr auto ER_MAX_PREPARED_STMT_COUNT_REACHED = mwrap_mariadb_connector_c_capture::value_ER_MAX_PREPARED_STMT_COUNT_REACHED;
inline constexpr auto ER_MESSAGE_AND_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_MESSAGE_AND_STATEMENT;
inline constexpr auto ER_METADATA_INCONSISTENCY = mwrap_mariadb_connector_c_capture::value_ER_METADATA_INCONSISTENCY;
inline constexpr auto ER_MISSING = mwrap_mariadb_connector_c_capture::value_ER_MISSING;
inline constexpr auto ER_MISSING_HA_CREATE_OPTION = mwrap_mariadb_connector_c_capture::value_ER_MISSING_HA_CREATE_OPTION;
inline constexpr auto ER_MISSING_SKIP_SLAVE = mwrap_mariadb_connector_c_capture::value_ER_MISSING_SKIP_SLAVE;
inline constexpr auto ER_MIXING_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_MIXING_NOT_ALLOWED;
inline constexpr auto ER_MIX_HANDLER_ERROR = mwrap_mariadb_connector_c_capture::value_ER_MIX_HANDLER_ERROR;
inline constexpr auto ER_MIX_OF_GROUP_FUNC_AND_FIELDS = mwrap_mariadb_connector_c_capture::value_ER_MIX_OF_GROUP_FUNC_AND_FIELDS;
inline constexpr auto ER_MORE_THAN_ONE_PERIOD = mwrap_mariadb_connector_c_capture::value_ER_MORE_THAN_ONE_PERIOD;
inline constexpr auto ER_MTS_CANT_PARALLEL = mwrap_mariadb_connector_c_capture::value_ER_MTS_CANT_PARALLEL;
inline constexpr auto ER_MTS_CHANGE_MASTER_CANT_RUN_WITH_GAPS = mwrap_mariadb_connector_c_capture::value_ER_MTS_CHANGE_MASTER_CANT_RUN_WITH_GAPS;
inline constexpr auto ER_MTS_EVENT_BIGGER_PENDING_JOBS_SIZE_MAX = mwrap_mariadb_connector_c_capture::value_ER_MTS_EVENT_BIGGER_PENDING_JOBS_SIZE_MAX;
inline constexpr auto ER_MTS_FEATURE_IS_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_MTS_FEATURE_IS_NOT_SUPPORTED;
inline constexpr auto ER_MTS_INCONSISTENT_DATA = mwrap_mariadb_connector_c_capture::value_ER_MTS_INCONSISTENT_DATA;
inline constexpr auto ER_MTS_RECOVERY_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_MTS_RECOVERY_FAILURE;
inline constexpr auto ER_MTS_RESET_WORKERS = mwrap_mariadb_connector_c_capture::value_ER_MTS_RESET_WORKERS;
inline constexpr auto ER_MTS_UPDATED_DBS_GREATER_MAX = mwrap_mariadb_connector_c_capture::value_ER_MTS_UPDATED_DBS_GREATER_MAX;
inline constexpr auto ER_MULTIPLE_DEF_CONST_IN_LIST_PART_ERROR = mwrap_mariadb_connector_c_capture::value_ER_MULTIPLE_DEF_CONST_IN_LIST_PART_ERROR;
inline constexpr auto ER_MULTIPLE_PRI_KEY = mwrap_mariadb_connector_c_capture::value_ER_MULTIPLE_PRI_KEY;
inline constexpr auto ER_MULTI_UPDATE_KEY_CONFLICT = mwrap_mariadb_connector_c_capture::value_ER_MULTI_UPDATE_KEY_CONFLICT;
inline constexpr auto ER_MUST_CHANGE_PASSWORD = mwrap_mariadb_connector_c_capture::value_ER_MUST_CHANGE_PASSWORD;
inline constexpr auto ER_MUST_CHANGE_PASSWORD_LOGIN = mwrap_mariadb_connector_c_capture::value_ER_MUST_CHANGE_PASSWORD_LOGIN;
inline constexpr auto ER_MYROCKS_CANT_NOPAD_COLLATION = mwrap_mariadb_connector_c_capture::value_ER_MYROCKS_CANT_NOPAD_COLLATION;
inline constexpr auto ER_M_BIGGER_THAN_D = mwrap_mariadb_connector_c_capture::value_ER_M_BIGGER_THAN_D;
inline constexpr auto ER_NAME_BECOMES_EMPTY = mwrap_mariadb_connector_c_capture::value_ER_NAME_BECOMES_EMPTY;
inline constexpr auto ER_NATIVE_FCT_NAME_COLLISION = mwrap_mariadb_connector_c_capture::value_ER_NATIVE_FCT_NAME_COLLISION;
inline constexpr auto ER_NEED_REPREPARE = mwrap_mariadb_connector_c_capture::value_ER_NEED_REPREPARE;
inline constexpr auto ER_NETWORK_READ_EVENT_CHECKSUM_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_NETWORK_READ_EVENT_CHECKSUM_FAILURE;
inline constexpr auto ER_NET_ERROR_ON_WRITE = mwrap_mariadb_connector_c_capture::value_ER_NET_ERROR_ON_WRITE;
inline constexpr auto ER_NET_FCNTL_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NET_FCNTL_ERROR;
inline constexpr auto ER_NET_OK_PACKET_TOO_LARGE = mwrap_mariadb_connector_c_capture::value_ER_NET_OK_PACKET_TOO_LARGE;
inline constexpr auto ER_NET_PACKETS_OUT_OF_ORDER = mwrap_mariadb_connector_c_capture::value_ER_NET_PACKETS_OUT_OF_ORDER;
inline constexpr auto ER_NET_PACKET_TOO_LARGE = mwrap_mariadb_connector_c_capture::value_ER_NET_PACKET_TOO_LARGE;
inline constexpr auto ER_NET_READ_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NET_READ_ERROR;
inline constexpr auto ER_NET_READ_ERROR_FROM_PIPE = mwrap_mariadb_connector_c_capture::value_ER_NET_READ_ERROR_FROM_PIPE;
inline constexpr auto ER_NET_READ_INTERRUPTED = mwrap_mariadb_connector_c_capture::value_ER_NET_READ_INTERRUPTED;
inline constexpr auto ER_NET_UNCOMPRESS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NET_UNCOMPRESS_ERROR;
inline constexpr auto ER_NET_WRITE_INTERRUPTED = mwrap_mariadb_connector_c_capture::value_ER_NET_WRITE_INTERRUPTED;
inline constexpr auto ER_NEW_ABORTING_CONNECTION = mwrap_mariadb_connector_c_capture::value_ER_NEW_ABORTING_CONNECTION;
inline constexpr auto ER_NISAMCHK = mwrap_mariadb_connector_c_capture::value_ER_NISAMCHK;
inline constexpr auto ER_NO = mwrap_mariadb_connector_c_capture::value_ER_NO;
inline constexpr auto ER_NONEXISTING_GRANT = mwrap_mariadb_connector_c_capture::value_ER_NONEXISTING_GRANT;
inline constexpr auto ER_NONEXISTING_PROC_GRANT = mwrap_mariadb_connector_c_capture::value_ER_NONEXISTING_PROC_GRANT;
inline constexpr auto ER_NONEXISTING_TABLE_GRANT = mwrap_mariadb_connector_c_capture::value_ER_NONEXISTING_TABLE_GRANT;
inline constexpr auto ER_NONUNIQ_TABLE = mwrap_mariadb_connector_c_capture::value_ER_NONUNIQ_TABLE;
inline constexpr auto ER_NONUPDATEABLE_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_NONUPDATEABLE_COLUMN;
inline constexpr auto ER_NON_GROUPING_FIELD_USED = mwrap_mariadb_connector_c_capture::value_ER_NON_GROUPING_FIELD_USED;
inline constexpr auto ER_NON_INSERTABLE_TABLE = mwrap_mariadb_connector_c_capture::value_ER_NON_INSERTABLE_TABLE;
inline constexpr auto ER_NON_RO_SELECT_DISABLE_TIMER = mwrap_mariadb_connector_c_capture::value_ER_NON_RO_SELECT_DISABLE_TIMER;
inline constexpr auto ER_NON_UNIQ_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NON_UNIQ_ERROR;
inline constexpr auto ER_NON_UPDATABLE_TABLE = mwrap_mariadb_connector_c_capture::value_ER_NON_UPDATABLE_TABLE;
inline constexpr auto ER_NORMAL_SHUTDOWN = mwrap_mariadb_connector_c_capture::value_ER_NORMAL_SHUTDOWN;
inline constexpr auto ER_NOT_AGGREGATE_FUNCTION = mwrap_mariadb_connector_c_capture::value_ER_NOT_AGGREGATE_FUNCTION;
inline constexpr auto ER_NOT_ALLOWED_COMMAND = mwrap_mariadb_connector_c_capture::value_ER_NOT_ALLOWED_COMMAND;
inline constexpr auto ER_NOT_ALLOWED_IN_THIS_CONTEXT = mwrap_mariadb_connector_c_capture::value_ER_NOT_ALLOWED_IN_THIS_CONTEXT;
inline constexpr auto ER_NOT_ALLOWED_WINDOW_FRAME = mwrap_mariadb_connector_c_capture::value_ER_NOT_ALLOWED_WINDOW_FRAME;
inline constexpr auto ER_NOT_CONSTANT_EXPRESSION = mwrap_mariadb_connector_c_capture::value_ER_NOT_CONSTANT_EXPRESSION;
inline constexpr auto ER_NOT_FORM_FILE = mwrap_mariadb_connector_c_capture::value_ER_NOT_FORM_FILE;
inline constexpr auto ER_NOT_KEYFILE = mwrap_mariadb_connector_c_capture::value_ER_NOT_KEYFILE;
inline constexpr auto ER_NOT_SEQUENCE = mwrap_mariadb_connector_c_capture::value_ER_NOT_SEQUENCE;
inline constexpr auto ER_NOT_SEQUENCE2 = mwrap_mariadb_connector_c_capture::value_ER_NOT_SEQUENCE2;
inline constexpr auto ER_NOT_STANDARD_COMPLIANT_RECURSIVE = mwrap_mariadb_connector_c_capture::value_ER_NOT_STANDARD_COMPLIANT_RECURSIVE;
inline constexpr auto ER_NOT_SUPPORTED_AUTH_MODE = mwrap_mariadb_connector_c_capture::value_ER_NOT_SUPPORTED_AUTH_MODE;
inline constexpr auto ER_NOT_SUPPORTED_YET = mwrap_mariadb_connector_c_capture::value_ER_NOT_SUPPORTED_YET;
inline constexpr auto ER_NOT_VALID_PASSWORD = mwrap_mariadb_connector_c_capture::value_ER_NOT_VALID_PASSWORD;
inline constexpr auto ER_NO_AUTOINCREMENT_WITH_UNIQUE = mwrap_mariadb_connector_c_capture::value_ER_NO_AUTOINCREMENT_WITH_UNIQUE;
inline constexpr auto ER_NO_BINARY_LOGGING = mwrap_mariadb_connector_c_capture::value_ER_NO_BINARY_LOGGING;
inline constexpr auto ER_NO_BINLOG_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NO_BINLOG_ERROR;
inline constexpr auto ER_NO_DB_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NO_DB_ERROR;
inline constexpr auto ER_NO_DEFAULT = mwrap_mariadb_connector_c_capture::value_ER_NO_DEFAULT;
inline constexpr auto ER_NO_DEFAULT_FOR_FIELD = mwrap_mariadb_connector_c_capture::value_ER_NO_DEFAULT_FOR_FIELD;
inline constexpr auto ER_NO_DEFAULT_FOR_VIEW_FIELD = mwrap_mariadb_connector_c_capture::value_ER_NO_DEFAULT_FOR_VIEW_FIELD;
inline constexpr auto ER_NO_EIS_FOR_FIELD = mwrap_mariadb_connector_c_capture::value_ER_NO_EIS_FOR_FIELD;
inline constexpr auto ER_NO_FILE_MAPPING = mwrap_mariadb_connector_c_capture::value_ER_NO_FILE_MAPPING;
inline constexpr auto ER_NO_FORMAT_DESCRIPTION_EVENT_BEFORE_BINLOG_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_NO_FORMAT_DESCRIPTION_EVENT_BEFORE_BINLOG_STATEMENT;
inline constexpr auto ER_NO_FT_MATERIALIZED_SUBQUERY = mwrap_mariadb_connector_c_capture::value_ER_NO_FT_MATERIALIZED_SUBQUERY;
inline constexpr auto ER_NO_GROUP_FOR_PROC = mwrap_mariadb_connector_c_capture::value_ER_NO_GROUP_FOR_PROC;
inline constexpr auto ER_NO_ORDER_LIST_IN_WINDOW_SPEC = mwrap_mariadb_connector_c_capture::value_ER_NO_ORDER_LIST_IN_WINDOW_SPEC;
inline constexpr auto ER_NO_PARTITION_FOR_GIVEN_VALUE = mwrap_mariadb_connector_c_capture::value_ER_NO_PARTITION_FOR_GIVEN_VALUE;
inline constexpr auto ER_NO_PARTITION_FOR_GIVEN_VALUE_SILENT = mwrap_mariadb_connector_c_capture::value_ER_NO_PARTITION_FOR_GIVEN_VALUE_SILENT;
inline constexpr auto ER_NO_PARTS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_NO_PARTS_ERROR;
inline constexpr auto ER_NO_PERMISSION_TO_CREATE_USER = mwrap_mariadb_connector_c_capture::value_ER_NO_PERMISSION_TO_CREATE_USER;
inline constexpr auto ER_NO_RAID_COMPILED = mwrap_mariadb_connector_c_capture::value_ER_NO_RAID_COMPILED;
inline constexpr auto ER_NO_REFERENCED_ROW = mwrap_mariadb_connector_c_capture::value_ER_NO_REFERENCED_ROW;
inline constexpr auto ER_NO_REFERENCED_ROW_2 = mwrap_mariadb_connector_c_capture::value_ER_NO_REFERENCED_ROW_2;
inline constexpr auto ER_NO_SECURE_TRANSPORTS_CONFIGURED = mwrap_mariadb_connector_c_capture::value_ER_NO_SECURE_TRANSPORTS_CONFIGURED;
inline constexpr auto ER_NO_SUCH_INDEX = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_INDEX;
inline constexpr auto ER_NO_SUCH_KEY_VALUE = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_KEY_VALUE;
inline constexpr auto ER_NO_SUCH_QUERY = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_QUERY;
inline constexpr auto ER_NO_SUCH_TABLE = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_TABLE;
inline constexpr auto ER_NO_SUCH_TABLE_IN_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_TABLE_IN_ENGINE;
inline constexpr auto ER_NO_SUCH_THREAD = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_THREAD;
inline constexpr auto ER_NO_SUCH_USER = mwrap_mariadb_connector_c_capture::value_ER_NO_SUCH_USER;
inline constexpr auto ER_NO_TABLES_USED = mwrap_mariadb_connector_c_capture::value_ER_NO_TABLES_USED;
inline constexpr auto ER_NO_TRIGGERS_ON_SYSTEM_SCHEMA = mwrap_mariadb_connector_c_capture::value_ER_NO_TRIGGERS_ON_SYSTEM_SCHEMA;
inline constexpr auto ER_NO_UNIQUE_LOGFILE = mwrap_mariadb_connector_c_capture::value_ER_NO_UNIQUE_LOGFILE;
inline constexpr auto ER_NULL_COLUMN_IN_INDEX = mwrap_mariadb_connector_c_capture::value_ER_NULL_COLUMN_IN_INDEX;
inline constexpr auto ER_NULL_IN_VALUES_LESS_THAN = mwrap_mariadb_connector_c_capture::value_ER_NULL_IN_VALUES_LESS_THAN;
inline constexpr auto ER_OLD_FILE_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_OLD_FILE_FORMAT;
inline constexpr auto ER_OLD_KEYFILE = mwrap_mariadb_connector_c_capture::value_ER_OLD_KEYFILE;
inline constexpr auto ER_ONLY_FD_AND_RBR_EVENTS_ALLOWED_IN_BINLOG_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_ONLY_FD_AND_RBR_EVENTS_ALLOWED_IN_BINLOG_STATEMENT;
inline constexpr auto ER_ONLY_INTEGERS_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_ONLY_INTEGERS_ALLOWED;
inline constexpr auto ER_ONLY_ON_RANGE_LIST_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_ONLY_ON_RANGE_LIST_PARTITION;
inline constexpr auto ER_ON_DUPLICATE_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_ON_DUPLICATE_DISABLED;
inline constexpr auto ER_OPEN_AS_READONLY = mwrap_mariadb_connector_c_capture::value_ER_OPEN_AS_READONLY;
inline constexpr auto ER_OPERAND_COLUMNS = mwrap_mariadb_connector_c_capture::value_ER_OPERAND_COLUMNS;
inline constexpr auto ER_OPTION_PREVENTS_STATEMENT = mwrap_mariadb_connector_c_capture::value_ER_OPTION_PREVENTS_STATEMENT;
inline constexpr auto ER_ORDER_LIST_IN_REFERENCING_WINDOW_SPEC = mwrap_mariadb_connector_c_capture::value_ER_ORDER_LIST_IN_REFERENCING_WINDOW_SPEC;
inline constexpr auto ER_ORDER_WITH_PROC = mwrap_mariadb_connector_c_capture::value_ER_ORDER_WITH_PROC;
inline constexpr auto ER_OUTOFMEMORY = mwrap_mariadb_connector_c_capture::value_ER_OUTOFMEMORY;
inline constexpr auto ER_OUT_OF_RESOURCES = mwrap_mariadb_connector_c_capture::value_ER_OUT_OF_RESOURCES;
inline constexpr auto ER_OUT_OF_SORTMEMORY = mwrap_mariadb_connector_c_capture::value_ER_OUT_OF_SORTMEMORY;
inline constexpr auto ER_OVERLAPPING_KEYS = mwrap_mariadb_connector_c_capture::value_ER_OVERLAPPING_KEYS;
inline constexpr auto ER_PACKAGE_ROUTINE_FORWARD_DECLARATION_NOT_DEFINED = mwrap_mariadb_connector_c_capture::value_ER_PACKAGE_ROUTINE_FORWARD_DECLARATION_NOT_DEFINED;
inline constexpr auto ER_PACKAGE_ROUTINE_IN_SPEC_NOT_DEFINED_IN_BODY = mwrap_mariadb_connector_c_capture::value_ER_PACKAGE_ROUTINE_IN_SPEC_NOT_DEFINED_IN_BODY;
inline constexpr auto ER_PARSE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARSE_ERROR;
inline constexpr auto ER_PARTITIONS_MUST_BE_DEFINED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITIONS_MUST_BE_DEFINED_ERROR;
inline constexpr auto ER_PARTITION_CLAUSE_ON_NONPARTITIONED = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_CLAUSE_ON_NONPARTITIONED;
inline constexpr auto ER_PARTITION_COLUMN_LIST_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_COLUMN_LIST_ERROR;
inline constexpr auto ER_PARTITION_CONST_DOMAIN_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_CONST_DOMAIN_ERROR;
inline constexpr auto ER_PARTITION_CONVERT_SUBPARTITIONED = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_CONVERT_SUBPARTITIONED;
inline constexpr auto ER_PARTITION_DEFAULT_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_DEFAULT_ERROR;
inline constexpr auto ER_PARTITION_DOES_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_DOES_NOT_EXIST;
inline constexpr auto ER_PARTITION_ENTRY_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_ENTRY_ERROR;
inline constexpr auto ER_PARTITION_EXCHANGE_DIFFERENT_OPTION = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_EXCHANGE_DIFFERENT_OPTION;
inline constexpr auto ER_PARTITION_EXCHANGE_FOREIGN_KEY = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_EXCHANGE_FOREIGN_KEY;
inline constexpr auto ER_PARTITION_EXCHANGE_PART_TABLE = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_EXCHANGE_PART_TABLE;
inline constexpr auto ER_PARTITION_EXCHANGE_TEMP_TABLE = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_EXCHANGE_TEMP_TABLE;
inline constexpr auto ER_PARTITION_FIELDS_TOO_LONG = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_FIELDS_TOO_LONG;
inline constexpr auto ER_PARTITION_FUNCTION_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_FUNCTION_FAILURE;
inline constexpr auto ER_PARTITION_FUNCTION_IS_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_FUNCTION_IS_NOT_ALLOWED;
inline constexpr auto ER_PARTITION_FUNC_NOT_ALLOWED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_FUNC_NOT_ALLOWED_ERROR;
inline constexpr auto ER_PARTITION_INSTEAD_OF_SUBPARTITION = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_INSTEAD_OF_SUBPARTITION;
inline constexpr auto ER_PARTITION_LIST_IN_REFERENCING_WINDOW_SPEC = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_LIST_IN_REFERENCING_WINDOW_SPEC;
inline constexpr auto ER_PARTITION_MAXVALUE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_MAXVALUE_ERROR;
inline constexpr auto ER_PARTITION_MERGE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_MERGE_ERROR;
inline constexpr auto ER_PARTITION_MGMT_ON_NONPARTITIONED = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_MGMT_ON_NONPARTITIONED;
inline constexpr auto ER_PARTITION_NAME = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_NAME;
inline constexpr auto ER_PARTITION_NOT_DEFINED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_NOT_DEFINED_ERROR;
inline constexpr auto ER_PARTITION_NO_TEMPORARY = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_NO_TEMPORARY;
inline constexpr auto ER_PARTITION_REQUIRES_VALUES_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_REQUIRES_VALUES_ERROR;
inline constexpr auto ER_PARTITION_SUBPARTITION_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_SUBPARTITION_ERROR;
inline constexpr auto ER_PARTITION_SUBPART_MIX_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_SUBPART_MIX_ERROR;
inline constexpr auto ER_PARTITION_WRONG_NO_PART_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_WRONG_NO_PART_ERROR;
inline constexpr auto ER_PARTITION_WRONG_NO_SUBPART_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_WRONG_NO_SUBPART_ERROR;
inline constexpr auto ER_PARTITION_WRONG_TYPE = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_WRONG_TYPE;
inline constexpr auto ER_PARTITION_WRONG_VALUES_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PARTITION_WRONG_VALUES_ERROR;
inline constexpr auto ER_PART_STARTS_BEYOND_INTERVAL = mwrap_mariadb_connector_c_capture::value_ER_PART_STARTS_BEYOND_INTERVAL;
inline constexpr auto ER_PART_STATE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PART_STATE_ERROR;
inline constexpr auto ER_PART_WRONG_VALUE = mwrap_mariadb_connector_c_capture::value_ER_PART_WRONG_VALUE;
inline constexpr auto ER_PASSWD_LENGTH = mwrap_mariadb_connector_c_capture::value_ER_PASSWD_LENGTH;
inline constexpr auto ER_PASSWORD_ANONYMOUS_USER = mwrap_mariadb_connector_c_capture::value_ER_PASSWORD_ANONYMOUS_USER;
inline constexpr auto ER_PASSWORD_EXPIRE_ANONYMOUS_USER = mwrap_mariadb_connector_c_capture::value_ER_PASSWORD_EXPIRE_ANONYMOUS_USER;
inline constexpr auto ER_PASSWORD_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_PASSWORD_FORMAT;
inline constexpr auto ER_PASSWORD_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_PASSWORD_NOT_ALLOWED;
inline constexpr auto ER_PASSWORD_NO_MATCH = mwrap_mariadb_connector_c_capture::value_ER_PASSWORD_NO_MATCH;
inline constexpr auto ER_PATH_LENGTH = mwrap_mariadb_connector_c_capture::value_ER_PATH_LENGTH;
inline constexpr auto ER_PERIOD_COLUMNS_UPDATED = mwrap_mariadb_connector_c_capture::value_ER_PERIOD_COLUMNS_UPDATED;
inline constexpr auto ER_PERIOD_CONSTRAINT_DROP = mwrap_mariadb_connector_c_capture::value_ER_PERIOD_CONSTRAINT_DROP;
inline constexpr auto ER_PERIOD_FIELD_WRONG_ATTRIBUTES = mwrap_mariadb_connector_c_capture::value_ER_PERIOD_FIELD_WRONG_ATTRIBUTES;
inline constexpr auto ER_PERIOD_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_PERIOD_NOT_FOUND;
inline constexpr auto ER_PERIOD_TEMPORARY_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_PERIOD_TEMPORARY_NOT_ALLOWED;
inline constexpr auto ER_PERIOD_TYPES_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_PERIOD_TYPES_MISMATCH;
inline constexpr auto ER_PER_INDEX_CF_DEPRECATED = mwrap_mariadb_connector_c_capture::value_ER_PER_INDEX_CF_DEPRECATED;
inline constexpr auto ER_PK_INDEX_CANT_BE_IGNORED = mwrap_mariadb_connector_c_capture::value_ER_PK_INDEX_CANT_BE_IGNORED;
inline constexpr auto ER_PLUGIN_DELETE_BUILTIN = mwrap_mariadb_connector_c_capture::value_ER_PLUGIN_DELETE_BUILTIN;
inline constexpr auto ER_PLUGIN_INSTALLED = mwrap_mariadb_connector_c_capture::value_ER_PLUGIN_INSTALLED;
inline constexpr auto ER_PLUGIN_IS_NOT_LOADED = mwrap_mariadb_connector_c_capture::value_ER_PLUGIN_IS_NOT_LOADED;
inline constexpr auto ER_PLUGIN_IS_PERMANENT = mwrap_mariadb_connector_c_capture::value_ER_PLUGIN_IS_PERMANENT;
inline constexpr auto ER_PRIMARY_CANT_HAVE_NULL = mwrap_mariadb_connector_c_capture::value_ER_PRIMARY_CANT_HAVE_NULL;
inline constexpr auto ER_PRIMARY_KEY_BASED_ON_GENERATED_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_PRIMARY_KEY_BASED_ON_GENERATED_COLUMN;
inline constexpr auto ER_PRIOR_COMMIT_FAILED = mwrap_mariadb_connector_c_capture::value_ER_PRIOR_COMMIT_FAILED;
inline constexpr auto ER_PROCACCESS_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_PROCACCESS_DENIED_ERROR;
inline constexpr auto ER_PROC_AUTO_GRANT_FAIL = mwrap_mariadb_connector_c_capture::value_ER_PROC_AUTO_GRANT_FAIL;
inline constexpr auto ER_PROC_AUTO_REVOKE_FAIL = mwrap_mariadb_connector_c_capture::value_ER_PROC_AUTO_REVOKE_FAIL;
inline constexpr auto ER_PROVIDER_NOT_LOADED = mwrap_mariadb_connector_c_capture::value_ER_PROVIDER_NOT_LOADED;
inline constexpr auto ER_PS_MANY_PARAM = mwrap_mariadb_connector_c_capture::value_ER_PS_MANY_PARAM;
inline constexpr auto ER_PS_NO_RECURSION = mwrap_mariadb_connector_c_capture::value_ER_PS_NO_RECURSION;
inline constexpr auto ER_QUERY_CACHE_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_QUERY_CACHE_DISABLED;
inline constexpr auto ER_QUERY_CACHE_IS_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_QUERY_CACHE_IS_DISABLED;
inline constexpr auto ER_QUERY_CACHE_IS_GLOBALY_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_QUERY_CACHE_IS_GLOBALY_DISABLED;
inline constexpr auto ER_QUERY_EXCEEDED_ROWS_EXAMINED_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_QUERY_EXCEEDED_ROWS_EXAMINED_LIMIT;
inline constexpr auto ER_QUERY_INTERRUPTED = mwrap_mariadb_connector_c_capture::value_ER_QUERY_INTERRUPTED;
inline constexpr auto ER_QUERY_ON_FOREIGN_DATA_SOURCE = mwrap_mariadb_connector_c_capture::value_ER_QUERY_ON_FOREIGN_DATA_SOURCE;
inline constexpr auto ER_QUERY_ON_MASTER = mwrap_mariadb_connector_c_capture::value_ER_QUERY_ON_MASTER;
inline constexpr auto ER_QUERY_TIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_QUERY_TIMEOUT;
inline constexpr auto ER_RANGE_FRAME_NEEDS_SIMPLE_ORDERBY = mwrap_mariadb_connector_c_capture::value_ER_RANGE_FRAME_NEEDS_SIMPLE_ORDERBY;
inline constexpr auto ER_RANGE_NOT_INCREASING_ERROR = mwrap_mariadb_connector_c_capture::value_ER_RANGE_NOT_INCREASING_ERROR;
inline constexpr auto ER_RBR_NOT_AVAILABLE = mwrap_mariadb_connector_c_capture::value_ER_RBR_NOT_AVAILABLE;
inline constexpr auto ER_RDB_STATUS_GENERAL = mwrap_mariadb_connector_c_capture::value_ER_RDB_STATUS_GENERAL;
inline constexpr auto ER_RDB_STATUS_MSG = mwrap_mariadb_connector_c_capture::value_ER_RDB_STATUS_MSG;
inline constexpr auto ER_RDB_TTL_COL_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_RDB_TTL_COL_FORMAT;
inline constexpr auto ER_RDB_TTL_DURATION_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_RDB_TTL_DURATION_FORMAT;
inline constexpr auto ER_RDB_TTL_UNSUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_RDB_TTL_UNSUPPORTED;
inline constexpr auto ER_READ_ONLY_MODE = mwrap_mariadb_connector_c_capture::value_ER_READ_ONLY_MODE;
inline constexpr auto ER_READ_ONLY_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_READ_ONLY_TRANSACTION;
inline constexpr auto ER_RECORD_FILE_FULL = mwrap_mariadb_connector_c_capture::value_ER_RECORD_FILE_FULL;
inline constexpr auto ER_RECURSIVE_WITHOUT_ANCHORS = mwrap_mariadb_connector_c_capture::value_ER_RECURSIVE_WITHOUT_ANCHORS;
inline constexpr auto ER_REFERENCED_TRG_DOES_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_REFERENCED_TRG_DOES_NOT_EXIST;
inline constexpr auto ER_REFERENCED_TRG_DOES_NOT_EXIST_MYSQL = mwrap_mariadb_connector_c_capture::value_ER_REFERENCED_TRG_DOES_NOT_EXIST_MYSQL;
inline constexpr auto ER_REF_TO_RECURSIVE_WITH_TABLE_IN_DERIVED = mwrap_mariadb_connector_c_capture::value_ER_REF_TO_RECURSIVE_WITH_TABLE_IN_DERIVED;
inline constexpr auto ER_REGEXP_ERROR = mwrap_mariadb_connector_c_capture::value_ER_REGEXP_ERROR;
inline constexpr auto ER_RELAY_LOG_FAIL = mwrap_mariadb_connector_c_capture::value_ER_RELAY_LOG_FAIL;
inline constexpr auto ER_RELAY_LOG_INIT = mwrap_mariadb_connector_c_capture::value_ER_RELAY_LOG_INIT;
inline constexpr auto ER_REMOVED_ORPHAN_TRIGGER = mwrap_mariadb_connector_c_capture::value_ER_REMOVED_ORPHAN_TRIGGER;
inline constexpr auto ER_REMOVED_SPACES = mwrap_mariadb_connector_c_capture::value_ER_REMOVED_SPACES;
inline constexpr auto ER_RENAMED_NAME = mwrap_mariadb_connector_c_capture::value_ER_RENAMED_NAME;
inline constexpr auto ER_REORG_HASH_ONLY_ON_SAME_NO = mwrap_mariadb_connector_c_capture::value_ER_REORG_HASH_ONLY_ON_SAME_NO;
inline constexpr auto ER_REORG_NO_PARAM_ERROR = mwrap_mariadb_connector_c_capture::value_ER_REORG_NO_PARAM_ERROR;
inline constexpr auto ER_REORG_OUTSIDE_RANGE = mwrap_mariadb_connector_c_capture::value_ER_REORG_OUTSIDE_RANGE;
inline constexpr auto ER_REORG_PARTITION_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_REORG_PARTITION_NOT_EXIST;
inline constexpr auto ER_REPLACE_INACCESSIBLE_ROWS = mwrap_mariadb_connector_c_capture::value_ER_REPLACE_INACCESSIBLE_ROWS;
inline constexpr auto ER_REQUIRES_PRIMARY_KEY = mwrap_mariadb_connector_c_capture::value_ER_REQUIRES_PRIMARY_KEY;
inline constexpr auto ER_REQUIRE_ROW_BINLOG_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_REQUIRE_ROW_BINLOG_FORMAT;
inline constexpr auto ER_RESERVED_SYNTAX = mwrap_mariadb_connector_c_capture::value_ER_RESERVED_SYNTAX;
inline constexpr auto ER_RESIGNAL_WITHOUT_ACTIVE_HANDLER = mwrap_mariadb_connector_c_capture::value_ER_RESIGNAL_WITHOUT_ACTIVE_HANDLER;
inline constexpr auto ER_REVOKE_GRANTS = mwrap_mariadb_connector_c_capture::value_ER_REVOKE_GRANTS;
inline constexpr auto ER_ROLE_CREATE_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_ROLE_CREATE_EXISTS;
inline constexpr auto ER_ROLE_DROP_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_ROLE_DROP_EXISTS;
inline constexpr auto ER_ROLLBACK_ONLY = mwrap_mariadb_connector_c_capture::value_ER_ROLLBACK_ONLY;
inline constexpr auto ER_ROLLBACK_TO_SAVEPOINT = mwrap_mariadb_connector_c_capture::value_ER_ROLLBACK_TO_SAVEPOINT;
inline constexpr auto ER_ROW_DOES_NOT_MATCH_GIVEN_PARTITION_SET = mwrap_mariadb_connector_c_capture::value_ER_ROW_DOES_NOT_MATCH_GIVEN_PARTITION_SET;
inline constexpr auto ER_ROW_DOES_NOT_MATCH_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_ROW_DOES_NOT_MATCH_PARTITION;
inline constexpr auto ER_ROW_IN_WRONG_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_ROW_IN_WRONG_PARTITION;
inline constexpr auto ER_ROW_IS_REFERENCED = mwrap_mariadb_connector_c_capture::value_ER_ROW_IS_REFERENCED;
inline constexpr auto ER_ROW_IS_REFERENCED_2 = mwrap_mariadb_connector_c_capture::value_ER_ROW_IS_REFERENCED_2;
inline constexpr auto ER_ROW_SINGLE_PARTITION_FIELD_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ROW_SINGLE_PARTITION_FIELD_ERROR;
inline constexpr auto ER_ROW_VARIABLE_DOES_NOT_HAVE_FIELD = mwrap_mariadb_connector_c_capture::value_ER_ROW_VARIABLE_DOES_NOT_HAVE_FIELD;
inline constexpr auto ER_SAME_NAME_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_SAME_NAME_PARTITION;
inline constexpr auto ER_SAME_NAME_PARTITION_FIELD = mwrap_mariadb_connector_c_capture::value_ER_SAME_NAME_PARTITION_FIELD;
inline constexpr auto ER_SELECT_REDUCED = mwrap_mariadb_connector_c_capture::value_ER_SELECT_REDUCED;
inline constexpr auto ER_SEQUENCE_ACCESS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SEQUENCE_ACCESS_ERROR;
inline constexpr auto ER_SEQUENCE_BINLOG_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_SEQUENCE_BINLOG_FORMAT;
inline constexpr auto ER_SEQUENCE_INVALID_DATA = mwrap_mariadb_connector_c_capture::value_ER_SEQUENCE_INVALID_DATA;
inline constexpr auto ER_SEQUENCE_INVALID_TABLE_STRUCTURE = mwrap_mariadb_connector_c_capture::value_ER_SEQUENCE_INVALID_TABLE_STRUCTURE;
inline constexpr auto ER_SEQUENCE_RUN_OUT = mwrap_mariadb_connector_c_capture::value_ER_SEQUENCE_RUN_OUT;
inline constexpr auto ER_SERVER_IS_IN_SECURE_AUTH_MODE = mwrap_mariadb_connector_c_capture::value_ER_SERVER_IS_IN_SECURE_AUTH_MODE;
inline constexpr auto ER_SERVER_OFFLINE_MODE = mwrap_mariadb_connector_c_capture::value_ER_SERVER_OFFLINE_MODE;
inline constexpr auto ER_SERVER_SHUTDOWN = mwrap_mariadb_connector_c_capture::value_ER_SERVER_SHUTDOWN;
inline constexpr auto ER_SET_CONSTANTS_ONLY = mwrap_mariadb_connector_c_capture::value_ER_SET_CONSTANTS_ONLY;
inline constexpr auto ER_SET_PASSWORD_AUTH_PLUGIN = mwrap_mariadb_connector_c_capture::value_ER_SET_PASSWORD_AUTH_PLUGIN;
inline constexpr auto ER_SET_STATEMENT_CANNOT_INVOKE_FUNCTION = mwrap_mariadb_connector_c_capture::value_ER_SET_STATEMENT_CANNOT_INVOKE_FUNCTION;
inline constexpr auto ER_SET_STATEMENT_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_SET_STATEMENT_NOT_SUPPORTED;
inline constexpr auto ER_SF_OUT_INOUT_ARG_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_SF_OUT_INOUT_ARG_NOT_ALLOWED;
inline constexpr auto ER_SHUTDOWN_COMPLETE = mwrap_mariadb_connector_c_capture::value_ER_SHUTDOWN_COMPLETE;
inline constexpr auto ER_SIGNAL_BAD_CONDITION_TYPE = mwrap_mariadb_connector_c_capture::value_ER_SIGNAL_BAD_CONDITION_TYPE;
inline constexpr auto ER_SIGNAL_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_SIGNAL_EXCEPTION;
inline constexpr auto ER_SIGNAL_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_SIGNAL_NOT_FOUND;
inline constexpr auto ER_SIGNAL_WARN = mwrap_mariadb_connector_c_capture::value_ER_SIGNAL_WARN;
inline constexpr auto ER_SIZE_OVERFLOW_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SIZE_OVERFLOW_ERROR;
inline constexpr auto ER_SKIPPING_LOGGED_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_SKIPPING_LOGGED_TRANSACTION;
inline constexpr auto ER_SK_POPULATE_DURING_ALTER = mwrap_mariadb_connector_c_capture::value_ER_SK_POPULATE_DURING_ALTER;
inline constexpr auto ER_SLAVE_CANT_CREATE_CONVERSION = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_CANT_CREATE_CONVERSION;
inline constexpr auto ER_SLAVE_CHANNEL_IO_THREAD_MUST_STOP = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_CHANNEL_IO_THREAD_MUST_STOP;
inline constexpr auto ER_SLAVE_CONFIGURATION = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_CONFIGURATION;
inline constexpr auto ER_SLAVE_CONVERSION_FAILED = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_CONVERSION_FAILED;
inline constexpr auto ER_SLAVE_CORRUPT_EVENT = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_CORRUPT_EVENT;
inline constexpr auto ER_SLAVE_CREATE_EVENT_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_CREATE_EVENT_FAILURE;
inline constexpr auto ER_SLAVE_FATAL_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_FATAL_ERROR;
inline constexpr auto ER_SLAVE_HEARTBEAT_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_HEARTBEAT_FAILURE;
inline constexpr auto ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE;
inline constexpr auto ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MAX = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MAX;
inline constexpr auto ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MIN = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_HEARTBEAT_VALUE_OUT_OF_RANGE_MIN;
inline constexpr auto ER_SLAVE_IGNORED_SHARED_TABLE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_IGNORED_SHARED_TABLE;
inline constexpr auto ER_SLAVE_IGNORED_SSL_PARAMS = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_IGNORED_SSL_PARAMS;
inline constexpr auto ER_SLAVE_IGNORED_TABLE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_IGNORED_TABLE;
inline constexpr auto ER_SLAVE_IGNORE_SERVER_IDS = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_IGNORE_SERVER_IDS;
inline constexpr auto ER_SLAVE_INCIDENT = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_INCIDENT;
inline constexpr auto ER_SLAVE_MASTER_COM_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_MASTER_COM_FAILURE;
inline constexpr auto ER_SLAVE_MI_INIT_REPOSITORY = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_MI_INIT_REPOSITORY;
inline constexpr auto ER_SLAVE_MUST_STOP = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_MUST_STOP;
inline constexpr auto ER_SLAVE_NOT_RUNNING = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_NOT_RUNNING;
inline constexpr auto ER_SLAVE_RELAY_LOG_READ_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_RELAY_LOG_READ_FAILURE;
inline constexpr auto ER_SLAVE_RELAY_LOG_WRITE_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_RELAY_LOG_WRITE_FAILURE;
inline constexpr auto ER_SLAVE_RLI_INIT_REPOSITORY = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_RLI_INIT_REPOSITORY;
inline constexpr auto ER_SLAVE_SAME_ID = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_SAME_ID;
inline constexpr auto ER_SLAVE_SILENT_RETRY_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_SILENT_RETRY_TRANSACTION;
inline constexpr auto ER_SLAVE_SKIP_NOT_IN_GTID = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_SKIP_NOT_IN_GTID;
inline constexpr auto ER_SLAVE_SQL_THREAD_MUST_STOP = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_SQL_THREAD_MUST_STOP;
inline constexpr auto ER_SLAVE_STARTED = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_STARTED;
inline constexpr auto ER_SLAVE_STOPPED = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_STOPPED;
inline constexpr auto ER_SLAVE_THREAD = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_THREAD;
inline constexpr auto ER_SLAVE_UNEXPECTED_MASTER_SWITCH = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_UNEXPECTED_MASTER_SWITCH;
inline constexpr auto ER_SLAVE_WAS_NOT_RUNNING = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_WAS_NOT_RUNNING;
inline constexpr auto ER_SLAVE_WAS_RUNNING = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_WAS_RUNNING;
inline constexpr auto ER_SLAVE_WORKER_STOPPED_PREVIOUS_THD_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SLAVE_WORKER_STOPPED_PREVIOUS_THD_ERROR;
inline constexpr auto ER_SPATIAL_CANT_HAVE_NULL = mwrap_mariadb_connector_c_capture::value_ER_SPATIAL_CANT_HAVE_NULL;
inline constexpr auto ER_SPATIAL_MUST_HAVE_GEOM_COL = mwrap_mariadb_connector_c_capture::value_ER_SPATIAL_MUST_HAVE_GEOM_COL;
inline constexpr auto ER_SPECIFIC_ACCESS_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SPECIFIC_ACCESS_DENIED_ERROR;
inline constexpr auto ER_SP_ALREADY_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_SP_ALREADY_EXISTS;
inline constexpr auto ER_SP_BADRETURN = mwrap_mariadb_connector_c_capture::value_ER_SP_BADRETURN;
inline constexpr auto ER_SP_BADSELECT = mwrap_mariadb_connector_c_capture::value_ER_SP_BADSELECT;
inline constexpr auto ER_SP_BADSTATEMENT = mwrap_mariadb_connector_c_capture::value_ER_SP_BADSTATEMENT;
inline constexpr auto ER_SP_BAD_CURSOR_QUERY = mwrap_mariadb_connector_c_capture::value_ER_SP_BAD_CURSOR_QUERY;
inline constexpr auto ER_SP_BAD_CURSOR_SELECT = mwrap_mariadb_connector_c_capture::value_ER_SP_BAD_CURSOR_SELECT;
inline constexpr auto ER_SP_BAD_SQLSTATE = mwrap_mariadb_connector_c_capture::value_ER_SP_BAD_SQLSTATE;
inline constexpr auto ER_SP_BAD_VAR_SHADOW = mwrap_mariadb_connector_c_capture::value_ER_SP_BAD_VAR_SHADOW;
inline constexpr auto ER_SP_CANT_ALTER = mwrap_mariadb_connector_c_capture::value_ER_SP_CANT_ALTER;
inline constexpr auto ER_SP_CANT_SET_AUTOCOMMIT = mwrap_mariadb_connector_c_capture::value_ER_SP_CANT_SET_AUTOCOMMIT;
inline constexpr auto ER_SP_CASE_NOT_FOUND = mwrap_mariadb_connector_c_capture::value_ER_SP_CASE_NOT_FOUND;
inline constexpr auto ER_SP_COND_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_SP_COND_MISMATCH;
inline constexpr auto ER_SP_CURSOR_AFTER_HANDLER = mwrap_mariadb_connector_c_capture::value_ER_SP_CURSOR_AFTER_HANDLER;
inline constexpr auto ER_SP_CURSOR_ALREADY_OPEN = mwrap_mariadb_connector_c_capture::value_ER_SP_CURSOR_ALREADY_OPEN;
inline constexpr auto ER_SP_CURSOR_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_SP_CURSOR_MISMATCH;
inline constexpr auto ER_SP_CURSOR_NOT_OPEN = mwrap_mariadb_connector_c_capture::value_ER_SP_CURSOR_NOT_OPEN;
inline constexpr auto ER_SP_DOES_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_SP_DOES_NOT_EXIST;
inline constexpr auto ER_SP_DROP_FAILED = mwrap_mariadb_connector_c_capture::value_ER_SP_DROP_FAILED;
inline constexpr auto ER_SP_DUP_COND = mwrap_mariadb_connector_c_capture::value_ER_SP_DUP_COND;
inline constexpr auto ER_SP_DUP_CURS = mwrap_mariadb_connector_c_capture::value_ER_SP_DUP_CURS;
inline constexpr auto ER_SP_DUP_HANDLER = mwrap_mariadb_connector_c_capture::value_ER_SP_DUP_HANDLER;
inline constexpr auto ER_SP_DUP_PARAM = mwrap_mariadb_connector_c_capture::value_ER_SP_DUP_PARAM;
inline constexpr auto ER_SP_DUP_VAR = mwrap_mariadb_connector_c_capture::value_ER_SP_DUP_VAR;
inline constexpr auto ER_SP_FETCH_NO_DATA = mwrap_mariadb_connector_c_capture::value_ER_SP_FETCH_NO_DATA;
inline constexpr auto ER_SP_GOTO_IN_HNDLR = mwrap_mariadb_connector_c_capture::value_ER_SP_GOTO_IN_HNDLR;
inline constexpr auto ER_SP_LABEL_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_SP_LABEL_MISMATCH;
inline constexpr auto ER_SP_LABEL_REDEFINE = mwrap_mariadb_connector_c_capture::value_ER_SP_LABEL_REDEFINE;
inline constexpr auto ER_SP_LILABEL_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_SP_LILABEL_MISMATCH;
inline constexpr auto ER_SP_NORETURN = mwrap_mariadb_connector_c_capture::value_ER_SP_NORETURN;
inline constexpr auto ER_SP_NORETURNEND = mwrap_mariadb_connector_c_capture::value_ER_SP_NORETURNEND;
inline constexpr auto ER_SP_NOT_VAR_ARG = mwrap_mariadb_connector_c_capture::value_ER_SP_NOT_VAR_ARG;
inline constexpr auto ER_SP_NO_AGGREGATE = mwrap_mariadb_connector_c_capture::value_ER_SP_NO_AGGREGATE;
inline constexpr auto ER_SP_NO_DROP_SP = mwrap_mariadb_connector_c_capture::value_ER_SP_NO_DROP_SP;
inline constexpr auto ER_SP_NO_RECURSION = mwrap_mariadb_connector_c_capture::value_ER_SP_NO_RECURSION;
inline constexpr auto ER_SP_NO_RECURSIVE_CREATE = mwrap_mariadb_connector_c_capture::value_ER_SP_NO_RECURSIVE_CREATE;
inline constexpr auto ER_SP_NO_RETSET = mwrap_mariadb_connector_c_capture::value_ER_SP_NO_RETSET;
inline constexpr auto ER_SP_PROC_TABLE_CORRUPT = mwrap_mariadb_connector_c_capture::value_ER_SP_PROC_TABLE_CORRUPT;
inline constexpr auto ER_SP_RECURSION_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_SP_RECURSION_LIMIT;
inline constexpr auto ER_SP_STACK_TRACE = mwrap_mariadb_connector_c_capture::value_ER_SP_STACK_TRACE;
inline constexpr auto ER_SP_STORE_FAILED = mwrap_mariadb_connector_c_capture::value_ER_SP_STORE_FAILED;
inline constexpr auto ER_SP_SUBSELECT_NYI = mwrap_mariadb_connector_c_capture::value_ER_SP_SUBSELECT_NYI;
inline constexpr auto ER_SP_UNDECLARED_VAR = mwrap_mariadb_connector_c_capture::value_ER_SP_UNDECLARED_VAR;
inline constexpr auto ER_SP_UNINIT_VAR = mwrap_mariadb_connector_c_capture::value_ER_SP_UNINIT_VAR;
inline constexpr auto ER_SP_VARCOND_AFTER_CURSHNDLR = mwrap_mariadb_connector_c_capture::value_ER_SP_VARCOND_AFTER_CURSHNDLR;
inline constexpr auto ER_SP_WRONG_NAME = mwrap_mariadb_connector_c_capture::value_ER_SP_WRONG_NAME;
inline constexpr auto ER_SP_WRONG_NO_OF_ARGS = mwrap_mariadb_connector_c_capture::value_ER_SP_WRONG_NO_OF_ARGS;
inline constexpr auto ER_SP_WRONG_NO_OF_FETCH_ARGS = mwrap_mariadb_connector_c_capture::value_ER_SP_WRONG_NO_OF_FETCH_ARGS;
inline constexpr auto ER_SQLTHREAD_WITH_SECURE_SLAVE = mwrap_mariadb_connector_c_capture::value_ER_SQLTHREAD_WITH_SECURE_SLAVE;
inline constexpr auto ER_SQL_DISCOVER_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SQL_DISCOVER_ERROR;
inline constexpr auto ER_SQL_MODE_NO_EFFECT = mwrap_mariadb_connector_c_capture::value_ER_SQL_MODE_NO_EFFECT;
inline constexpr auto ER_SQL_SLAVE_SKIP_COUNTER_NOT_SETTABLE_IN_GTID_MODE = mwrap_mariadb_connector_c_capture::value_ER_SQL_SLAVE_SKIP_COUNTER_NOT_SETTABLE_IN_GTID_MODE;
inline constexpr auto ER_SR_INVALID_CREATION_CTX = mwrap_mariadb_connector_c_capture::value_ER_SR_INVALID_CREATION_CTX;
inline constexpr auto ER_STACK_OVERRUN = mwrap_mariadb_connector_c_capture::value_ER_STACK_OVERRUN;
inline constexpr auto ER_STACK_OVERRUN_NEED_MORE = mwrap_mariadb_connector_c_capture::value_ER_STACK_OVERRUN_NEED_MORE;
inline constexpr auto ER_STARTUP = mwrap_mariadb_connector_c_capture::value_ER_STARTUP;
inline constexpr auto ER_STATEMENT_TIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_STATEMENT_TIMEOUT;
inline constexpr auto ER_STD_BAD_ALLOC_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_BAD_ALLOC_ERROR;
inline constexpr auto ER_STD_DOMAIN_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_DOMAIN_ERROR;
inline constexpr auto ER_STD_INVALID_ARGUMENT = mwrap_mariadb_connector_c_capture::value_ER_STD_INVALID_ARGUMENT;
inline constexpr auto ER_STD_LENGTH_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_LENGTH_ERROR;
inline constexpr auto ER_STD_LOGIC_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_LOGIC_ERROR;
inline constexpr auto ER_STD_OUT_OF_RANGE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_OUT_OF_RANGE_ERROR;
inline constexpr auto ER_STD_OVERFLOW_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_OVERFLOW_ERROR;
inline constexpr auto ER_STD_RANGE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_RANGE_ERROR;
inline constexpr auto ER_STD_RUNTIME_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_RUNTIME_ERROR;
inline constexpr auto ER_STD_UNDERFLOW_ERROR = mwrap_mariadb_connector_c_capture::value_ER_STD_UNDERFLOW_ERROR;
inline constexpr auto ER_STD_UNKNOWN_EXCEPTION = mwrap_mariadb_connector_c_capture::value_ER_STD_UNKNOWN_EXCEPTION;
inline constexpr auto ER_STMT_CACHE_FULL = mwrap_mariadb_connector_c_capture::value_ER_STMT_CACHE_FULL;
inline constexpr auto ER_STMT_HAS_NO_OPEN_CURSOR = mwrap_mariadb_connector_c_capture::value_ER_STMT_HAS_NO_OPEN_CURSOR;
inline constexpr auto ER_STMT_NOT_ALLOWED_IN_SF_OR_TRG = mwrap_mariadb_connector_c_capture::value_ER_STMT_NOT_ALLOWED_IN_SF_OR_TRG;
inline constexpr auto ER_STOP_SLAVE_IO_THREAD_TIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_STOP_SLAVE_IO_THREAD_TIMEOUT;
inline constexpr auto ER_STOP_SLAVE_SQL_THREAD_TIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_STOP_SLAVE_SQL_THREAD_TIMEOUT;
inline constexpr auto ER_STORAGE_ENGINE_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_STORAGE_ENGINE_DISABLED;
inline constexpr auto ER_STORAGE_ENGINE_NOT_LOADED = mwrap_mariadb_connector_c_capture::value_ER_STORAGE_ENGINE_NOT_LOADED;
inline constexpr auto ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_DIRECT = mwrap_mariadb_connector_c_capture::value_ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_DIRECT;
inline constexpr auto ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_STORED_FUNCTION_PREVENTS_SWITCH_BINLOG_FORMAT;
inline constexpr auto ER_STORED_FUNCTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO = mwrap_mariadb_connector_c_capture::value_ER_STORED_FUNCTION_PREVENTS_SWITCH_GTID_DOMAIN_ID_SEQ_NO;
inline constexpr auto ER_STORED_FUNCTION_PREVENTS_SWITCH_SKIP_REPLICATION = mwrap_mariadb_connector_c_capture::value_ER_STORED_FUNCTION_PREVENTS_SWITCH_SKIP_REPLICATION;
inline constexpr auto ER_STORED_FUNCTION_PREVENTS_SWITCH_SQL_LOG_BIN = mwrap_mariadb_connector_c_capture::value_ER_STORED_FUNCTION_PREVENTS_SWITCH_SQL_LOG_BIN;
inline constexpr auto ER_SUBPARTITION_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SUBPARTITION_ERROR;
inline constexpr auto ER_SUBPARTITION_NAME = mwrap_mariadb_connector_c_capture::value_ER_SUBPARTITION_NAME;
inline constexpr auto ER_SUBQUERIES_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_SUBQUERIES_NOT_SUPPORTED;
inline constexpr auto ER_SUBQUERY_NO_1_ROW = mwrap_mariadb_connector_c_capture::value_ER_SUBQUERY_NO_1_ROW;
inline constexpr auto ER_SUM_FUNC_WITH_WINDOW_FUNC_AS_ARG = mwrap_mariadb_connector_c_capture::value_ER_SUM_FUNC_WITH_WINDOW_FUNC_AS_ARG;
inline constexpr auto ER_SYNTAX_ERROR = mwrap_mariadb_connector_c_capture::value_ER_SYNTAX_ERROR;
inline constexpr auto ER_TABLEACCESS_DENIED_ERROR = mwrap_mariadb_connector_c_capture::value_ER_TABLEACCESS_DENIED_ERROR;
inline constexpr auto ER_TABLENAME_NOT_ALLOWED_HERE = mwrap_mariadb_connector_c_capture::value_ER_TABLENAME_NOT_ALLOWED_HERE;
inline constexpr auto ER_TABLESPACE_AUTO_EXTEND_ERROR = mwrap_mariadb_connector_c_capture::value_ER_TABLESPACE_AUTO_EXTEND_ERROR;
inline constexpr auto ER_TABLESPACE_DISCARDED = mwrap_mariadb_connector_c_capture::value_ER_TABLESPACE_DISCARDED;
inline constexpr auto ER_TABLESPACE_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_TABLESPACE_EXISTS;
inline constexpr auto ER_TABLESPACE_MISSING = mwrap_mariadb_connector_c_capture::value_ER_TABLESPACE_MISSING;
inline constexpr auto ER_TABLES_DIFFERENT_METADATA = mwrap_mariadb_connector_c_capture::value_ER_TABLES_DIFFERENT_METADATA;
inline constexpr auto ER_TABLE_CANT_HANDLE_AUTO_INCREMENT = mwrap_mariadb_connector_c_capture::value_ER_TABLE_CANT_HANDLE_AUTO_INCREMENT;
inline constexpr auto ER_TABLE_CANT_HANDLE_BLOB = mwrap_mariadb_connector_c_capture::value_ER_TABLE_CANT_HANDLE_BLOB;
inline constexpr auto ER_TABLE_CANT_HANDLE_FT = mwrap_mariadb_connector_c_capture::value_ER_TABLE_CANT_HANDLE_FT;
inline constexpr auto ER_TABLE_CANT_HANDLE_SPKEYS = mwrap_mariadb_connector_c_capture::value_ER_TABLE_CANT_HANDLE_SPKEYS;
inline constexpr auto ER_TABLE_CORRUPT = mwrap_mariadb_connector_c_capture::value_ER_TABLE_CORRUPT;
inline constexpr auto ER_TABLE_DEFINITION_TOO_BIG = mwrap_mariadb_connector_c_capture::value_ER_TABLE_DEFINITION_TOO_BIG;
inline constexpr auto ER_TABLE_DEF_CHANGED = mwrap_mariadb_connector_c_capture::value_ER_TABLE_DEF_CHANGED;
inline constexpr auto ER_TABLE_EXISTS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_TABLE_EXISTS_ERROR;
inline constexpr auto ER_TABLE_HAS_NO_FT = mwrap_mariadb_connector_c_capture::value_ER_TABLE_HAS_NO_FT;
inline constexpr auto ER_TABLE_IN_SYSTEM_TABLESPACE = mwrap_mariadb_connector_c_capture::value_ER_TABLE_IN_SYSTEM_TABLESPACE;
inline constexpr auto ER_TABLE_MUST_HAVE_COLUMNS = mwrap_mariadb_connector_c_capture::value_ER_TABLE_MUST_HAVE_COLUMNS;
inline constexpr auto ER_TABLE_NAME = mwrap_mariadb_connector_c_capture::value_ER_TABLE_NAME;
inline constexpr auto ER_TABLE_NEEDS_REBUILD = mwrap_mariadb_connector_c_capture::value_ER_TABLE_NEEDS_REBUILD;
inline constexpr auto ER_TABLE_NEEDS_UPGRADE = mwrap_mariadb_connector_c_capture::value_ER_TABLE_NEEDS_UPGRADE;
inline constexpr auto ER_TABLE_NOT_LOCKED = mwrap_mariadb_connector_c_capture::value_ER_TABLE_NOT_LOCKED;
inline constexpr auto ER_TABLE_NOT_LOCKED_FOR_WRITE = mwrap_mariadb_connector_c_capture::value_ER_TABLE_NOT_LOCKED_FOR_WRITE;
inline constexpr auto ER_TABLE_SCHEMA_MISMATCH = mwrap_mariadb_connector_c_capture::value_ER_TABLE_SCHEMA_MISMATCH;
inline constexpr auto ER_TARGET_NOT_EXPLAINABLE = mwrap_mariadb_connector_c_capture::value_ER_TARGET_NOT_EXPLAINABLE;
inline constexpr auto ER_TEMPORARY_NAME = mwrap_mariadb_connector_c_capture::value_ER_TEMPORARY_NAME;
inline constexpr auto ER_TEMP_FILE_WRITE_FAILURE = mwrap_mariadb_connector_c_capture::value_ER_TEMP_FILE_WRITE_FAILURE;
inline constexpr auto ER_TEMP_TABLE_PREVENTS_SWITCH_OUT_OF_RBR = mwrap_mariadb_connector_c_capture::value_ER_TEMP_TABLE_PREVENTS_SWITCH_OUT_OF_RBR;
inline constexpr auto ER_TEXTFILE_NOT_READABLE = mwrap_mariadb_connector_c_capture::value_ER_TEXTFILE_NOT_READABLE;
inline constexpr auto ER_TOO_BIG_DISPLAYWIDTH = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_DISPLAYWIDTH;
inline constexpr auto ER_TOO_BIG_FIELDLENGTH = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_FIELDLENGTH;
inline constexpr auto ER_TOO_BIG_FOR_UNCOMPRESS = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_FOR_UNCOMPRESS;
inline constexpr auto ER_TOO_BIG_PRECISION = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_PRECISION;
inline constexpr auto ER_TOO_BIG_ROWSIZE = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_ROWSIZE;
inline constexpr auto ER_TOO_BIG_SCALE = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_SCALE;
inline constexpr auto ER_TOO_BIG_SELECT = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_SELECT;
inline constexpr auto ER_TOO_BIG_SET = mwrap_mariadb_connector_c_capture::value_ER_TOO_BIG_SET;
inline constexpr auto ER_TOO_HIGH_LEVEL_OF_NESTING_FOR_SELECT = mwrap_mariadb_connector_c_capture::value_ER_TOO_HIGH_LEVEL_OF_NESTING_FOR_SELECT;
inline constexpr auto ER_TOO_LONG_BODY = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_BODY;
inline constexpr auto ER_TOO_LONG_DATABASE_COMMENT = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_DATABASE_COMMENT;
inline constexpr auto ER_TOO_LONG_FIELD_COMMENT = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_FIELD_COMMENT;
inline constexpr auto ER_TOO_LONG_IDENT = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_IDENT;
inline constexpr auto ER_TOO_LONG_INDEX_COMMENT = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_INDEX_COMMENT;
inline constexpr auto ER_TOO_LONG_KEY = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_KEY;
inline constexpr auto ER_TOO_LONG_KEYPART = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_KEYPART;
inline constexpr auto ER_TOO_LONG_STRING = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_STRING;
inline constexpr auto ER_TOO_LONG_TABLE_COMMENT = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_TABLE_COMMENT;
inline constexpr auto ER_TOO_LONG_TABLE_PARTITION_COMMENT = mwrap_mariadb_connector_c_capture::value_ER_TOO_LONG_TABLE_PARTITION_COMMENT;
inline constexpr auto ER_TOO_MANY_CONCURRENT_TRXS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_CONCURRENT_TRXS;
inline constexpr auto ER_TOO_MANY_DEFINITIONS_IN_WITH_CLAUSE = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_DEFINITIONS_IN_WITH_CLAUSE;
inline constexpr auto ER_TOO_MANY_DELAYED_THREADS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_DELAYED_THREADS;
inline constexpr auto ER_TOO_MANY_FIELDS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_FIELDS;
inline constexpr auto ER_TOO_MANY_KEYS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_KEYS;
inline constexpr auto ER_TOO_MANY_KEY_PARTS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_KEY_PARTS;
inline constexpr auto ER_TOO_MANY_PARTITIONS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_PARTITIONS_ERROR;
inline constexpr auto ER_TOO_MANY_PARTITION_FUNC_FIELDS_ERROR = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_PARTITION_FUNC_FIELDS_ERROR;
inline constexpr auto ER_TOO_MANY_ROWS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_ROWS;
inline constexpr auto ER_TOO_MANY_TABLES = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_TABLES;
inline constexpr auto ER_TOO_MANY_USER_CONNECTIONS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_USER_CONNECTIONS;
inline constexpr auto ER_TOO_MANY_VALUES_ERROR = mwrap_mariadb_connector_c_capture::value_ER_TOO_MANY_VALUES_ERROR;
inline constexpr auto ER_TOO_MUCH_AUTO_TIMESTAMP_COLS = mwrap_mariadb_connector_c_capture::value_ER_TOO_MUCH_AUTO_TIMESTAMP_COLS;
inline constexpr auto ER_TRANS_CACHE_FULL = mwrap_mariadb_connector_c_capture::value_ER_TRANS_CACHE_FULL;
inline constexpr auto ER_TRG_ALREADY_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_TRG_ALREADY_EXISTS;
inline constexpr auto ER_TRG_CANT_CHANGE_ROW = mwrap_mariadb_connector_c_capture::value_ER_TRG_CANT_CHANGE_ROW;
inline constexpr auto ER_TRG_CANT_OPEN_TABLE = mwrap_mariadb_connector_c_capture::value_ER_TRG_CANT_OPEN_TABLE;
inline constexpr auto ER_TRG_CORRUPTED_FILE = mwrap_mariadb_connector_c_capture::value_ER_TRG_CORRUPTED_FILE;
inline constexpr auto ER_TRG_DOES_NOT_EXIST = mwrap_mariadb_connector_c_capture::value_ER_TRG_DOES_NOT_EXIST;
inline constexpr auto ER_TRG_INVALID_CREATION_CTX = mwrap_mariadb_connector_c_capture::value_ER_TRG_INVALID_CREATION_CTX;
inline constexpr auto ER_TRG_IN_WRONG_SCHEMA = mwrap_mariadb_connector_c_capture::value_ER_TRG_IN_WRONG_SCHEMA;
inline constexpr auto ER_TRG_NO_CREATION_CTX = mwrap_mariadb_connector_c_capture::value_ER_TRG_NO_CREATION_CTX;
inline constexpr auto ER_TRG_NO_DEFINER = mwrap_mariadb_connector_c_capture::value_ER_TRG_NO_DEFINER;
inline constexpr auto ER_TRG_NO_SUCH_ROW_IN_TRG = mwrap_mariadb_connector_c_capture::value_ER_TRG_NO_SUCH_ROW_IN_TRG;
inline constexpr auto ER_TRG_ON_VIEW_OR_TEMP_TABLE = mwrap_mariadb_connector_c_capture::value_ER_TRG_ON_VIEW_OR_TEMP_TABLE;
inline constexpr auto ER_TRUNCATED_WRONG_VALUE = mwrap_mariadb_connector_c_capture::value_ER_TRUNCATED_WRONG_VALUE;
inline constexpr auto ER_TRUNCATED_WRONG_VALUE_FOR_FIELD = mwrap_mariadb_connector_c_capture::value_ER_TRUNCATED_WRONG_VALUE_FOR_FIELD;
inline constexpr auto ER_TRUNCATE_ILLEGAL_FK = mwrap_mariadb_connector_c_capture::value_ER_TRUNCATE_ILLEGAL_FK;
inline constexpr auto ER_UDF_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_UDF_EXISTS;
inline constexpr auto ER_UDF_NO_PATHS = mwrap_mariadb_connector_c_capture::value_ER_UDF_NO_PATHS;
inline constexpr auto ER_UNACCEPTABLE_MUTUAL_RECURSION = mwrap_mariadb_connector_c_capture::value_ER_UNACCEPTABLE_MUTUAL_RECURSION;
inline constexpr auto ER_UNDO_RECORD_TOO_BIG = mwrap_mariadb_connector_c_capture::value_ER_UNDO_RECORD_TOO_BIG;
inline constexpr auto ER_UNEXPECTED_EOF = mwrap_mariadb_connector_c_capture::value_ER_UNEXPECTED_EOF;
inline constexpr auto ER_UNION_TABLES_IN_DIFFERENT_DIR = mwrap_mariadb_connector_c_capture::value_ER_UNION_TABLES_IN_DIFFERENT_DIR;
inline constexpr auto ER_UNIQUE_KEY_NEED_ALL_FIELDS_IN_PF = mwrap_mariadb_connector_c_capture::value_ER_UNIQUE_KEY_NEED_ALL_FIELDS_IN_PF;
inline constexpr auto ER_UNKNOWN_ALTER_ALGORITHM = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_ALTER_ALGORITHM;
inline constexpr auto ER_UNKNOWN_ALTER_LOCK = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_ALTER_LOCK;
inline constexpr auto ER_UNKNOWN_CHARACTER_SET = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_CHARACTER_SET;
inline constexpr auto ER_UNKNOWN_COLLATION = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_COLLATION;
inline constexpr auto ER_UNKNOWN_COMPRESSION_METHOD = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_COMPRESSION_METHOD;
inline constexpr auto ER_UNKNOWN_COM_ERROR = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_COM_ERROR;
inline constexpr auto ER_UNKNOWN_DATA_TYPE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_DATA_TYPE;
inline constexpr auto ER_UNKNOWN_ERROR = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_ERROR;
inline constexpr auto ER_UNKNOWN_ERROR_CODE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_ERROR_CODE;
inline constexpr auto ER_UNKNOWN_EXPLAIN_FORMAT = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_EXPLAIN_FORMAT;
inline constexpr auto ER_UNKNOWN_KEY_CACHE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_KEY_CACHE;
inline constexpr auto ER_UNKNOWN_LOCALE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_LOCALE;
inline constexpr auto ER_UNKNOWN_OPERATOR = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_OPERATOR;
inline constexpr auto ER_UNKNOWN_OPTION = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_OPTION;
inline constexpr auto ER_UNKNOWN_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_PARTITION;
inline constexpr auto ER_UNKNOWN_PROCEDURE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_PROCEDURE;
inline constexpr auto ER_UNKNOWN_SEQUENCES = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_SEQUENCES;
inline constexpr auto ER_UNKNOWN_STMT_HANDLER = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_STMT_HANDLER;
inline constexpr auto ER_UNKNOWN_STORAGE_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_STORAGE_ENGINE;
inline constexpr auto ER_UNKNOWN_STRUCTURED_VARIABLE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_STRUCTURED_VARIABLE;
inline constexpr auto ER_UNKNOWN_SYSTEM_VARIABLE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_SYSTEM_VARIABLE;
inline constexpr auto ER_UNKNOWN_TABLE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_TABLE;
inline constexpr auto ER_UNKNOWN_TARGET_BINLOG = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_TARGET_BINLOG;
inline constexpr auto ER_UNKNOWN_TIME_ZONE = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_TIME_ZONE;
inline constexpr auto ER_UNKNOWN_VIEW = mwrap_mariadb_connector_c_capture::value_ER_UNKNOWN_VIEW;
inline constexpr auto ER_UNSUPORTED_LOG_ENGINE = mwrap_mariadb_connector_c_capture::value_ER_UNSUPORTED_LOG_ENGINE;
inline constexpr auto ER_UNSUPPORTED_ACTION_ON_GENERATED_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_UNSUPPORTED_ACTION_ON_GENERATED_COLUMN;
inline constexpr auto ER_UNSUPPORTED_COLLATION = mwrap_mariadb_connector_c_capture::value_ER_UNSUPPORTED_COLLATION;
inline constexpr auto ER_UNSUPPORTED_COMPRESSED_TABLE = mwrap_mariadb_connector_c_capture::value_ER_UNSUPPORTED_COMPRESSED_TABLE;
inline constexpr auto ER_UNSUPPORTED_ENGINE_FOR_GENERATED_COLUMNS = mwrap_mariadb_connector_c_capture::value_ER_UNSUPPORTED_ENGINE_FOR_GENERATED_COLUMNS;
inline constexpr auto ER_UNSUPPORTED_EXTENSION = mwrap_mariadb_connector_c_capture::value_ER_UNSUPPORTED_EXTENSION;
inline constexpr auto ER_UNSUPPORTED_PS = mwrap_mariadb_connector_c_capture::value_ER_UNSUPPORTED_PS;
inline constexpr auto ER_UNTIL_COND_IGNORED = mwrap_mariadb_connector_c_capture::value_ER_UNTIL_COND_IGNORED;
inline constexpr auto ER_UNTIL_REQUIRES_USING_GTID = mwrap_mariadb_connector_c_capture::value_ER_UNTIL_REQUIRES_USING_GTID;
inline constexpr auto ER_UNUSED_10 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_10;
inline constexpr auto ER_UNUSED_11 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_11;
inline constexpr auto ER_UNUSED_12 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_12;
inline constexpr auto ER_UNUSED_13 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_13;
inline constexpr auto ER_UNUSED_14 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_14;
inline constexpr auto ER_UNUSED_15 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_15;
inline constexpr auto ER_UNUSED_16 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_16;
inline constexpr auto ER_UNUSED_17 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_17;
inline constexpr auto ER_UNUSED_18 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_18;
inline constexpr auto ER_UNUSED_19 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_19;
inline constexpr auto ER_UNUSED_2 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_2;
inline constexpr auto ER_UNUSED_20 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_20;
inline constexpr auto ER_UNUSED_21 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_21;
inline constexpr auto ER_UNUSED_22 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_22;
inline constexpr auto ER_UNUSED_23 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_23;
inline constexpr auto ER_UNUSED_24 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_24;
inline constexpr auto ER_UNUSED_25 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_25;
inline constexpr auto ER_UNUSED_26 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_26;
inline constexpr auto ER_UNUSED_27 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_27;
inline constexpr auto ER_UNUSED_28 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_28;
inline constexpr auto ER_UNUSED_3 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_3;
inline constexpr auto ER_UNUSED_4 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_4;
inline constexpr auto ER_UNUSED_5 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_5;
inline constexpr auto ER_UNUSED_6 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_6;
inline constexpr auto ER_UNUSED_7 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_7;
inline constexpr auto ER_UNUSED_8 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_8;
inline constexpr auto ER_UNUSED_9 = mwrap_mariadb_connector_c_capture::value_ER_UNUSED_9;
inline constexpr auto ER_UPDATED_COLUMN_ONLY_ONCE = mwrap_mariadb_connector_c_capture::value_ER_UPDATED_COLUMN_ONLY_ONCE;
inline constexpr auto ER_UPDATES_WITH_CONSISTENT_SNAPSHOT = mwrap_mariadb_connector_c_capture::value_ER_UPDATES_WITH_CONSISTENT_SNAPSHOT;
inline constexpr auto ER_UPDATE_INFO = mwrap_mariadb_connector_c_capture::value_ER_UPDATE_INFO;
inline constexpr auto ER_UPDATE_INFO_WITH_SYSTEM_VERSIONING = mwrap_mariadb_connector_c_capture::value_ER_UPDATE_INFO_WITH_SYSTEM_VERSIONING;
inline constexpr auto ER_UPDATE_LOG_DEPRECATED_IGNORED = mwrap_mariadb_connector_c_capture::value_ER_UPDATE_LOG_DEPRECATED_IGNORED;
inline constexpr auto ER_UPDATE_LOG_DEPRECATED_TRANSLATED = mwrap_mariadb_connector_c_capture::value_ER_UPDATE_LOG_DEPRECATED_TRANSLATED;
inline constexpr auto ER_UPDATE_TABLE_USED = mwrap_mariadb_connector_c_capture::value_ER_UPDATE_TABLE_USED;
inline constexpr auto ER_UPDATE_WITHOUT_KEY_IN_SAFE_MODE = mwrap_mariadb_connector_c_capture::value_ER_UPDATE_WITHOUT_KEY_IN_SAFE_MODE;
inline constexpr auto ER_USERNAME = mwrap_mariadb_connector_c_capture::value_ER_USERNAME;
inline constexpr auto ER_USER_CREATE_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_USER_CREATE_EXISTS;
inline constexpr auto ER_USER_DROP_EXISTS = mwrap_mariadb_connector_c_capture::value_ER_USER_DROP_EXISTS;
inline constexpr auto ER_USER_IS_BLOCKED = mwrap_mariadb_connector_c_capture::value_ER_USER_IS_BLOCKED;
inline constexpr auto ER_USER_LIMIT_REACHED = mwrap_mariadb_connector_c_capture::value_ER_USER_LIMIT_REACHED;
inline constexpr auto ER_USER_LOCK_DEADLOCK = mwrap_mariadb_connector_c_capture::value_ER_USER_LOCK_DEADLOCK;
inline constexpr auto ER_USER_LOCK_WRONG_NAME = mwrap_mariadb_connector_c_capture::value_ER_USER_LOCK_WRONG_NAME;
inline constexpr auto ER_VALUES_IS_NOT_INT_TYPE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_VALUES_IS_NOT_INT_TYPE_ERROR;
inline constexpr auto ER_VALUE_TOO_LONG = mwrap_mariadb_connector_c_capture::value_ER_VALUE_TOO_LONG;
inline constexpr auto ER_VARIABLE_IS_NOT_STRUCT = mwrap_mariadb_connector_c_capture::value_ER_VARIABLE_IS_NOT_STRUCT;
inline constexpr auto ER_VARIABLE_IS_READONLY = mwrap_mariadb_connector_c_capture::value_ER_VARIABLE_IS_READONLY;
inline constexpr auto ER_VARIABLE_NOT_SETTABLE_IN_SF_OR_TRIGGER = mwrap_mariadb_connector_c_capture::value_ER_VARIABLE_NOT_SETTABLE_IN_SF_OR_TRIGGER;
inline constexpr auto ER_VARIABLE_NOT_SETTABLE_IN_SP = mwrap_mariadb_connector_c_capture::value_ER_VARIABLE_NOT_SETTABLE_IN_SP;
inline constexpr auto ER_VARIABLE_NOT_SETTABLE_IN_TRANSACTION = mwrap_mariadb_connector_c_capture::value_ER_VARIABLE_NOT_SETTABLE_IN_TRANSACTION;
inline constexpr auto ER_VAR_CANT_BE_READ = mwrap_mariadb_connector_c_capture::value_ER_VAR_CANT_BE_READ;
inline constexpr auto ER_VERS_ALREADY_VERSIONED = mwrap_mariadb_connector_c_capture::value_ER_VERS_ALREADY_VERSIONED;
inline constexpr auto ER_VERS_ALTER_ENGINE_PROHIBITED = mwrap_mariadb_connector_c_capture::value_ER_VERS_ALTER_ENGINE_PROHIBITED;
inline constexpr auto ER_VERS_ALTER_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_VERS_ALTER_NOT_ALLOWED;
inline constexpr auto ER_VERS_ALTER_SYSTEM_FIELD = mwrap_mariadb_connector_c_capture::value_ER_VERS_ALTER_SYSTEM_FIELD;
inline constexpr auto ER_VERS_DB_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_VERS_DB_NOT_SUPPORTED;
inline constexpr auto ER_VERS_DROP_PARTITION_INTERVAL = mwrap_mariadb_connector_c_capture::value_ER_VERS_DROP_PARTITION_INTERVAL;
inline constexpr auto ER_VERS_DUPLICATE_ROW_START_END = mwrap_mariadb_connector_c_capture::value_ER_VERS_DUPLICATE_ROW_START_END;
inline constexpr auto ER_VERS_ENGINE_UNSUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_VERS_ENGINE_UNSUPPORTED;
inline constexpr auto ER_VERS_FIELD_WRONG_TYPE = mwrap_mariadb_connector_c_capture::value_ER_VERS_FIELD_WRONG_TYPE;
inline constexpr auto ER_VERS_NOT_ALLOWED = mwrap_mariadb_connector_c_capture::value_ER_VERS_NOT_ALLOWED;
inline constexpr auto ER_VERS_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_VERS_NOT_SUPPORTED;
inline constexpr auto ER_VERS_NOT_VERSIONED = mwrap_mariadb_connector_c_capture::value_ER_VERS_NOT_VERSIONED;
inline constexpr auto ER_VERS_NO_TRX_ID = mwrap_mariadb_connector_c_capture::value_ER_VERS_NO_TRX_ID;
inline constexpr auto ER_VERS_PERIOD_COLUMNS = mwrap_mariadb_connector_c_capture::value_ER_VERS_PERIOD_COLUMNS;
inline constexpr auto ER_VERS_QUERY_IN_PARTITION = mwrap_mariadb_connector_c_capture::value_ER_VERS_QUERY_IN_PARTITION;
inline constexpr auto ER_VERS_RANGE_PROHIBITED = mwrap_mariadb_connector_c_capture::value_ER_VERS_RANGE_PROHIBITED;
inline constexpr auto ER_VERS_TABLE_MUST_HAVE_COLUMNS = mwrap_mariadb_connector_c_capture::value_ER_VERS_TABLE_MUST_HAVE_COLUMNS;
inline constexpr auto ER_VERS_TRT_IS_DISABLED = mwrap_mariadb_connector_c_capture::value_ER_VERS_TRT_IS_DISABLED;
inline constexpr auto ER_VERS_TRX_PART_HISTORIC_ROW_NOT_SUPPORTED = mwrap_mariadb_connector_c_capture::value_ER_VERS_TRX_PART_HISTORIC_ROW_NOT_SUPPORTED;
inline constexpr auto ER_VERS_WRONG_PARTS = mwrap_mariadb_connector_c_capture::value_ER_VERS_WRONG_PARTS;
inline constexpr auto ER_VIEW_CHECKSUM = mwrap_mariadb_connector_c_capture::value_ER_VIEW_CHECKSUM;
inline constexpr auto ER_VIEW_CHECK_FAILED = mwrap_mariadb_connector_c_capture::value_ER_VIEW_CHECK_FAILED;
inline constexpr auto ER_VIEW_DELETE_MERGE_VIEW = mwrap_mariadb_connector_c_capture::value_ER_VIEW_DELETE_MERGE_VIEW;
inline constexpr auto ER_VIEW_FRM_NO_USER = mwrap_mariadb_connector_c_capture::value_ER_VIEW_FRM_NO_USER;
inline constexpr auto ER_VIEW_INVALID = mwrap_mariadb_connector_c_capture::value_ER_VIEW_INVALID;
inline constexpr auto ER_VIEW_INVALID_CREATION_CTX = mwrap_mariadb_connector_c_capture::value_ER_VIEW_INVALID_CREATION_CTX;
inline constexpr auto ER_VIEW_MULTIUPDATE = mwrap_mariadb_connector_c_capture::value_ER_VIEW_MULTIUPDATE;
inline constexpr auto ER_VIEW_NONUPD_CHECK = mwrap_mariadb_connector_c_capture::value_ER_VIEW_NONUPD_CHECK;
inline constexpr auto ER_VIEW_NO_CREATION_CTX = mwrap_mariadb_connector_c_capture::value_ER_VIEW_NO_CREATION_CTX;
inline constexpr auto ER_VIEW_NO_EXPLAIN = mwrap_mariadb_connector_c_capture::value_ER_VIEW_NO_EXPLAIN;
inline constexpr auto ER_VIEW_NO_INSERT_FIELD_LIST = mwrap_mariadb_connector_c_capture::value_ER_VIEW_NO_INSERT_FIELD_LIST;
inline constexpr auto ER_VIEW_ORDERBY_IGNORED = mwrap_mariadb_connector_c_capture::value_ER_VIEW_ORDERBY_IGNORED;
inline constexpr auto ER_VIEW_OTHER_USER = mwrap_mariadb_connector_c_capture::value_ER_VIEW_OTHER_USER;
inline constexpr auto ER_VIEW_PREVENT_UPDATE = mwrap_mariadb_connector_c_capture::value_ER_VIEW_PREVENT_UPDATE;
inline constexpr auto ER_VIEW_RECURSIVE = mwrap_mariadb_connector_c_capture::value_ER_VIEW_RECURSIVE;
inline constexpr auto ER_VIEW_SELECT_CLAUSE = mwrap_mariadb_connector_c_capture::value_ER_VIEW_SELECT_CLAUSE;
inline constexpr auto ER_VIEW_SELECT_DERIVED = mwrap_mariadb_connector_c_capture::value_ER_VIEW_SELECT_DERIVED;
inline constexpr auto ER_VIEW_SELECT_TMPTABLE = mwrap_mariadb_connector_c_capture::value_ER_VIEW_SELECT_TMPTABLE;
inline constexpr auto ER_VIEW_SELECT_VARIABLE = mwrap_mariadb_connector_c_capture::value_ER_VIEW_SELECT_VARIABLE;
inline constexpr auto ER_VIEW_WRONG_LIST = mwrap_mariadb_connector_c_capture::value_ER_VIEW_WRONG_LIST;
inline constexpr auto ER_WARNING_NON_DEFAULT_VALUE_FOR_GENERATED_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_WARNING_NON_DEFAULT_VALUE_FOR_GENERATED_COLUMN;
inline constexpr auto ER_WARNING_NOT_COMPLETE_ROLLBACK = mwrap_mariadb_connector_c_capture::value_ER_WARNING_NOT_COMPLETE_ROLLBACK;
inline constexpr auto ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_CREATED_TEMP_TABLE = mwrap_mariadb_connector_c_capture::value_ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_CREATED_TEMP_TABLE;
inline constexpr auto ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_DROPPED_TEMP_TABLE = mwrap_mariadb_connector_c_capture::value_ER_WARNING_NOT_COMPLETE_ROLLBACK_WITH_DROPPED_TEMP_TABLE;
inline constexpr auto ER_WARN_AGGFUNC_DEPENDENCE = mwrap_mariadb_connector_c_capture::value_ER_WARN_AGGFUNC_DEPENDENCE;
inline constexpr auto ER_WARN_ALLOWED_PACKET_OVERFLOWED = mwrap_mariadb_connector_c_capture::value_ER_WARN_ALLOWED_PACKET_OVERFLOWED;
inline constexpr auto ER_WARN_CANT_DROP_DEFAULT_KEYCACHE = mwrap_mariadb_connector_c_capture::value_ER_WARN_CANT_DROP_DEFAULT_KEYCACHE;
inline constexpr auto ER_WARN_DATA_OUT_OF_RANGE = mwrap_mariadb_connector_c_capture::value_ER_WARN_DATA_OUT_OF_RANGE;
inline constexpr auto ER_WARN_DEPRECATED_SYNTAX = mwrap_mariadb_connector_c_capture::value_ER_WARN_DEPRECATED_SYNTAX;
inline constexpr auto ER_WARN_DEPRECATED_SYNTAX_NO_REPLACEMENT = mwrap_mariadb_connector_c_capture::value_ER_WARN_DEPRECATED_SYNTAX_NO_REPLACEMENT;
inline constexpr auto ER_WARN_DEPRECATED_SYNTAX_WITH_VER = mwrap_mariadb_connector_c_capture::value_ER_WARN_DEPRECATED_SYNTAX_WITH_VER;
inline constexpr auto ER_WARN_ENGINE_TRANSACTION_ROLLBACK = mwrap_mariadb_connector_c_capture::value_ER_WARN_ENGINE_TRANSACTION_ROLLBACK;
inline constexpr auto ER_WARN_FIELD_RESOLVED = mwrap_mariadb_connector_c_capture::value_ER_WARN_FIELD_RESOLVED;
inline constexpr auto ER_WARN_HISTORY_ROW_START_TIME = mwrap_mariadb_connector_c_capture::value_ER_WARN_HISTORY_ROW_START_TIME;
inline constexpr auto ER_WARN_HOSTNAME_WONT_WORK = mwrap_mariadb_connector_c_capture::value_ER_WARN_HOSTNAME_WONT_WORK;
inline constexpr auto ER_WARN_INDEX_NOT_APPLICABLE = mwrap_mariadb_connector_c_capture::value_ER_WARN_INDEX_NOT_APPLICABLE;
inline constexpr auto ER_WARN_INVALID_TIMESTAMP = mwrap_mariadb_connector_c_capture::value_ER_WARN_INVALID_TIMESTAMP;
inline constexpr auto ER_WARN_I_S_SKIPPED_TABLE = mwrap_mariadb_connector_c_capture::value_ER_WARN_I_S_SKIPPED_TABLE;
inline constexpr auto ER_WARN_LEGACY_SYNTAX_CONVERTED = mwrap_mariadb_connector_c_capture::value_ER_WARN_LEGACY_SYNTAX_CONVERTED;
inline constexpr auto ER_WARN_NULL_TO_NOTNULL = mwrap_mariadb_connector_c_capture::value_ER_WARN_NULL_TO_NOTNULL;
inline constexpr auto ER_WARN_ONLY_MASTER_LOG_FILE_NO_POS = mwrap_mariadb_connector_c_capture::value_ER_WARN_ONLY_MASTER_LOG_FILE_NO_POS;
inline constexpr auto ER_WARN_OPEN_TEMP_TABLES_MUST_BE_ZERO = mwrap_mariadb_connector_c_capture::value_ER_WARN_OPEN_TEMP_TABLES_MUST_BE_ZERO;
inline constexpr auto ER_WARN_PURGE_LOG_IN_USE = mwrap_mariadb_connector_c_capture::value_ER_WARN_PURGE_LOG_IN_USE;
inline constexpr auto ER_WARN_PURGE_LOG_IS_ACTIVE = mwrap_mariadb_connector_c_capture::value_ER_WARN_PURGE_LOG_IS_ACTIVE;
inline constexpr auto ER_WARN_QC_RESIZE = mwrap_mariadb_connector_c_capture::value_ER_WARN_QC_RESIZE;
inline constexpr auto ER_WARN_TOO_FEW_RECORDS = mwrap_mariadb_connector_c_capture::value_ER_WARN_TOO_FEW_RECORDS;
inline constexpr auto ER_WARN_TOO_MANY_RECORDS = mwrap_mariadb_connector_c_capture::value_ER_WARN_TOO_MANY_RECORDS;
inline constexpr auto ER_WARN_TRIGGER_DOESNT_HAVE_CREATED = mwrap_mariadb_connector_c_capture::value_ER_WARN_TRIGGER_DOESNT_HAVE_CREATED;
inline constexpr auto ER_WARN_USING_OTHER_HANDLER = mwrap_mariadb_connector_c_capture::value_ER_WARN_USING_OTHER_HANDLER;
inline constexpr auto ER_WARN_VIEW_MERGE = mwrap_mariadb_connector_c_capture::value_ER_WARN_VIEW_MERGE;
inline constexpr auto ER_WARN_VIEW_WITHOUT_KEY = mwrap_mariadb_connector_c_capture::value_ER_WARN_VIEW_WITHOUT_KEY;
inline constexpr auto ER_WINDOW_FRAME_IN_REFERENCED_WINDOW_SPEC = mwrap_mariadb_connector_c_capture::value_ER_WINDOW_FRAME_IN_REFERENCED_WINDOW_SPEC;
inline constexpr auto ER_WINDOW_FUNCTION_DONT_HAVE_FRAME = mwrap_mariadb_connector_c_capture::value_ER_WINDOW_FUNCTION_DONT_HAVE_FRAME;
inline constexpr auto ER_WINDOW_FUNCTION_IN_WINDOW_SPEC = mwrap_mariadb_connector_c_capture::value_ER_WINDOW_FUNCTION_IN_WINDOW_SPEC;
inline constexpr auto ER_WITH_COL_WRONG_LIST = mwrap_mariadb_connector_c_capture::value_ER_WITH_COL_WRONG_LIST;
inline constexpr auto ER_WITH_TIES_NEEDS_ORDER = mwrap_mariadb_connector_c_capture::value_ER_WITH_TIES_NEEDS_ORDER;
inline constexpr auto ER_WRONG_ARGUMENTS = mwrap_mariadb_connector_c_capture::value_ER_WRONG_ARGUMENTS;
inline constexpr auto ER_WRONG_AUTO_KEY = mwrap_mariadb_connector_c_capture::value_ER_WRONG_AUTO_KEY;
inline constexpr auto ER_WRONG_COLUMN_NAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_COLUMN_NAME;
inline constexpr auto ER_WRONG_DB_NAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_DB_NAME;
inline constexpr auto ER_WRONG_EXPR_IN_PARTITION_FUNC_ERROR = mwrap_mariadb_connector_c_capture::value_ER_WRONG_EXPR_IN_PARTITION_FUNC_ERROR;
inline constexpr auto ER_WRONG_FIELD_SPEC = mwrap_mariadb_connector_c_capture::value_ER_WRONG_FIELD_SPEC;
inline constexpr auto ER_WRONG_FIELD_TERMINATORS = mwrap_mariadb_connector_c_capture::value_ER_WRONG_FIELD_TERMINATORS;
inline constexpr auto ER_WRONG_FIELD_WITH_GROUP = mwrap_mariadb_connector_c_capture::value_ER_WRONG_FIELD_WITH_GROUP;
inline constexpr auto ER_WRONG_FK_DEF = mwrap_mariadb_connector_c_capture::value_ER_WRONG_FK_DEF;
inline constexpr auto ER_WRONG_FK_OPTION_FOR_GENERATED_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_WRONG_FK_OPTION_FOR_GENERATED_COLUMN;
inline constexpr auto ER_WRONG_GROUP_FIELD = mwrap_mariadb_connector_c_capture::value_ER_WRONG_GROUP_FIELD;
inline constexpr auto ER_WRONG_INSERT_INTO_SEQUENCE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_INSERT_INTO_SEQUENCE;
inline constexpr auto ER_WRONG_KEY_COLUMN = mwrap_mariadb_connector_c_capture::value_ER_WRONG_KEY_COLUMN;
inline constexpr auto ER_WRONG_LOCK_OF_SYSTEM_TABLE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_LOCK_OF_SYSTEM_TABLE;
inline constexpr auto ER_WRONG_MAGIC = mwrap_mariadb_connector_c_capture::value_ER_WRONG_MAGIC;
inline constexpr auto ER_WRONG_MRG_TABLE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_MRG_TABLE;
inline constexpr auto ER_WRONG_NAME_FOR_CATALOG = mwrap_mariadb_connector_c_capture::value_ER_WRONG_NAME_FOR_CATALOG;
inline constexpr auto ER_WRONG_NAME_FOR_INDEX = mwrap_mariadb_connector_c_capture::value_ER_WRONG_NAME_FOR_INDEX;
inline constexpr auto ER_WRONG_NATIVE_TABLE_STRUCTURE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_NATIVE_TABLE_STRUCTURE;
inline constexpr auto ER_WRONG_NUMBER_OF_COLUMNS_IN_SELECT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_NUMBER_OF_COLUMNS_IN_SELECT;
inline constexpr auto ER_WRONG_NUMBER_OF_VALUES_IN_TVC = mwrap_mariadb_connector_c_capture::value_ER_WRONG_NUMBER_OF_VALUES_IN_TVC;
inline constexpr auto ER_WRONG_OBJECT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_OBJECT;
inline constexpr auto ER_WRONG_OUTER_JOIN = mwrap_mariadb_connector_c_capture::value_ER_WRONG_OUTER_JOIN;
inline constexpr auto ER_WRONG_PARAMCOUNT_TO_CURSOR = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARAMCOUNT_TO_CURSOR;
inline constexpr auto ER_WRONG_PARAMCOUNT_TO_NATIVE_FCT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARAMCOUNT_TO_NATIVE_FCT;
inline constexpr auto ER_WRONG_PARAMCOUNT_TO_PROCEDURE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARAMCOUNT_TO_PROCEDURE;
inline constexpr auto ER_WRONG_PARAMETERS_TO_NATIVE_FCT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARAMETERS_TO_NATIVE_FCT;
inline constexpr auto ER_WRONG_PARAMETERS_TO_PROCEDURE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARAMETERS_TO_PROCEDURE;
inline constexpr auto ER_WRONG_PARAMETERS_TO_STORED_FCT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARAMETERS_TO_STORED_FCT;
inline constexpr auto ER_WRONG_PARTITION_NAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PARTITION_NAME;
inline constexpr auto ER_WRONG_PERFSCHEMA_USAGE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PERFSCHEMA_USAGE;
inline constexpr auto ER_WRONG_PLACEMENT_OF_WINDOW_FUNCTION = mwrap_mariadb_connector_c_capture::value_ER_WRONG_PLACEMENT_OF_WINDOW_FUNCTION;
inline constexpr auto ER_WRONG_SIZE_NUMBER = mwrap_mariadb_connector_c_capture::value_ER_WRONG_SIZE_NUMBER;
inline constexpr auto ER_WRONG_SPVAR_TYPE_IN_LIMIT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_SPVAR_TYPE_IN_LIMIT;
inline constexpr auto ER_WRONG_STRING_LENGTH = mwrap_mariadb_connector_c_capture::value_ER_WRONG_STRING_LENGTH;
inline constexpr auto ER_WRONG_SUB_KEY = mwrap_mariadb_connector_c_capture::value_ER_WRONG_SUB_KEY;
inline constexpr auto ER_WRONG_SUM_SELECT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_SUM_SELECT;
inline constexpr auto ER_WRONG_TABLE_NAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TABLE_NAME;
inline constexpr auto ER_WRONG_TYPE_COLUMN_VALUE_ERROR = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TYPE_COLUMN_VALUE_ERROR;
inline constexpr auto ER_WRONG_TYPE_FOR_PERCENTILE_FUNC = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TYPE_FOR_PERCENTILE_FUNC;
inline constexpr auto ER_WRONG_TYPE_FOR_RANGE_FRAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TYPE_FOR_RANGE_FRAME;
inline constexpr auto ER_WRONG_TYPE_FOR_ROWS_FRAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TYPE_FOR_ROWS_FRAME;
inline constexpr auto ER_WRONG_TYPE_FOR_VAR = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TYPE_FOR_VAR;
inline constexpr auto ER_WRONG_TYPE_OF_ARGUMENT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_TYPE_OF_ARGUMENT;
inline constexpr auto ER_WRONG_USAGE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_USAGE;
inline constexpr auto ER_WRONG_VALUE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_VALUE;
inline constexpr auto ER_WRONG_VALUE_COUNT = mwrap_mariadb_connector_c_capture::value_ER_WRONG_VALUE_COUNT;
inline constexpr auto ER_WRONG_VALUE_COUNT_ON_ROW = mwrap_mariadb_connector_c_capture::value_ER_WRONG_VALUE_COUNT_ON_ROW;
inline constexpr auto ER_WRONG_VALUE_FOR_TYPE = mwrap_mariadb_connector_c_capture::value_ER_WRONG_VALUE_FOR_TYPE;
inline constexpr auto ER_WRONG_VALUE_FOR_VAR = mwrap_mariadb_connector_c_capture::value_ER_WRONG_VALUE_FOR_VAR;
inline constexpr auto ER_WRONG_WINDOW_SPEC_NAME = mwrap_mariadb_connector_c_capture::value_ER_WRONG_WINDOW_SPEC_NAME;
inline constexpr auto ER_WSAS_FAILED = mwrap_mariadb_connector_c_capture::value_ER_WSAS_FAILED;
inline constexpr auto ER_XAER_DUPID = mwrap_mariadb_connector_c_capture::value_ER_XAER_DUPID;
inline constexpr auto ER_XAER_INVAL = mwrap_mariadb_connector_c_capture::value_ER_XAER_INVAL;
inline constexpr auto ER_XAER_NOTA = mwrap_mariadb_connector_c_capture::value_ER_XAER_NOTA;
inline constexpr auto ER_XAER_OUTSIDE = mwrap_mariadb_connector_c_capture::value_ER_XAER_OUTSIDE;
inline constexpr auto ER_XAER_RMERR = mwrap_mariadb_connector_c_capture::value_ER_XAER_RMERR;
inline constexpr auto ER_XAER_RMFAIL = mwrap_mariadb_connector_c_capture::value_ER_XAER_RMFAIL;
inline constexpr auto ER_XA_RBDEADLOCK = mwrap_mariadb_connector_c_capture::value_ER_XA_RBDEADLOCK;
inline constexpr auto ER_XA_RBROLLBACK = mwrap_mariadb_connector_c_capture::value_ER_XA_RBROLLBACK;
inline constexpr auto ER_XA_RBTIMEOUT = mwrap_mariadb_connector_c_capture::value_ER_XA_RBTIMEOUT;
inline constexpr auto ER_YES = mwrap_mariadb_connector_c_capture::value_ER_YES;
inline constexpr auto ER_ZLIB_Z_BUF_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ZLIB_Z_BUF_ERROR;
inline constexpr auto ER_ZLIB_Z_DATA_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ZLIB_Z_DATA_ERROR;
inline constexpr auto ER_ZLIB_Z_MEM_ERROR = mwrap_mariadb_connector_c_capture::value_ER_ZLIB_Z_MEM_ERROR;
inline constexpr auto EVENT_HEADER_OFS = mwrap_mariadb_connector_c_capture::value_EVENT_HEADER_OFS;
inline constexpr auto FIELD_TYPE_BIT = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_BIT;
inline constexpr auto FIELD_TYPE_BLOB = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_BLOB;
inline constexpr auto FIELD_TYPE_CHAR = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_CHAR;
inline constexpr auto FIELD_TYPE_DATE = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_DATE;
inline constexpr auto FIELD_TYPE_DATETIME = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_DATETIME;
inline constexpr auto FIELD_TYPE_DECIMAL = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_DECIMAL;
inline constexpr auto FIELD_TYPE_DOUBLE = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_DOUBLE;
inline constexpr auto FIELD_TYPE_ENUM = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_ENUM;
inline constexpr auto FIELD_TYPE_FLOAT = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_FLOAT;
inline constexpr auto FIELD_TYPE_GEOMETRY = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_GEOMETRY;
inline constexpr auto FIELD_TYPE_INT24 = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_INT24;
inline constexpr auto FIELD_TYPE_INTERVAL = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_INTERVAL;
inline constexpr auto FIELD_TYPE_LONG = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_LONG;
inline constexpr auto FIELD_TYPE_LONGLONG = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_LONGLONG;
inline constexpr auto FIELD_TYPE_LONG_BLOB = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_LONG_BLOB;
inline constexpr auto FIELD_TYPE_MEDIUM_BLOB = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_MEDIUM_BLOB;
inline constexpr auto FIELD_TYPE_NEWDATE = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_NEWDATE;
inline constexpr auto FIELD_TYPE_NEWDECIMAL = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_NEWDECIMAL;
inline constexpr auto FIELD_TYPE_NULL = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_NULL;
inline constexpr auto FIELD_TYPE_SET = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_SET;
inline constexpr auto FIELD_TYPE_SHORT = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_SHORT;
inline constexpr auto FIELD_TYPE_STRING = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_STRING;
inline constexpr auto FIELD_TYPE_TIME = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_TIME;
inline constexpr auto FIELD_TYPE_TIMESTAMP = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_TIMESTAMP;
inline constexpr auto FIELD_TYPE_TINY = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_TINY;
inline constexpr auto FIELD_TYPE_TINY_BLOB = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_TINY_BLOB;
inline constexpr auto FIELD_TYPE_VAR_STRING = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_VAR_STRING;
inline constexpr auto FIELD_TYPE_YEAR = mwrap_mariadb_connector_c_capture::value_FIELD_TYPE_YEAR;
inline constexpr int FL_ALLOW_PARALLEL = 0x08;
inline constexpr auto FL_COMPLETED_XA = mwrap_mariadb_connector_c_capture::value_FL_COMPLETED_XA;
inline constexpr auto FL_DDL = mwrap_mariadb_connector_c_capture::value_FL_DDL;
inline constexpr auto FL_GROUP_COMMIT_ID = mwrap_mariadb_connector_c_capture::value_FL_GROUP_COMMIT_ID;
inline constexpr auto FL_PREPARED_XA = mwrap_mariadb_connector_c_capture::value_FL_PREPARED_XA;
inline constexpr auto FL_STANDALONE = mwrap_mariadb_connector_c_capture::value_FL_STANDALONE;
inline constexpr auto FL_STMT_END = mwrap_mariadb_connector_c_capture::value_FL_STMT_END;
inline constexpr auto FL_TRANSACTIONAL = mwrap_mariadb_connector_c_capture::value_FL_TRANSACTIONAL;
inline constexpr auto FL_WAITED = mwrap_mariadb_connector_c_capture::value_FL_WAITED;
inline constexpr auto GROUP_FLAG = mwrap_mariadb_connector_c_capture::value_GROUP_FLAG;
inline constexpr auto HOSTNAME_LENGTH = mwrap_mariadb_connector_c_capture::value_HOSTNAME_LENGTH;
inline constexpr auto LIST_PROCESS_HOST_LEN = mwrap_mariadb_connector_c_capture::value_LIST_PROCESS_HOST_LEN;
inline constexpr auto LOCAL_HOST = mwrap_mariadb_connector_c_capture::value_LOCAL_HOST;
inline constexpr auto LOCAL_HOST_NAMEDPIPE = mwrap_mariadb_connector_c_capture::value_LOCAL_HOST_NAMEDPIPE;
inline constexpr auto LOCAL_INFILE_ERROR_LEN = mwrap_mariadb_connector_c_capture::value_LOCAL_INFILE_ERROR_LEN;
inline constexpr auto LOG_EVENT_ARTIFICIAL_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_ARTIFICIAL_F;
inline constexpr auto LOG_EVENT_BINLOG_IN_USE_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_BINLOG_IN_USE_F;
inline constexpr auto LOG_EVENT_FORCED_ROTATE_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_FORCED_ROTATE_F;
inline constexpr auto LOG_EVENT_IGNORABLE_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_IGNORABLE_F;
inline constexpr auto LOG_EVENT_MTS_ISOLATE_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_MTS_ISOLATE_F;
inline constexpr auto LOG_EVENT_NO_FILTER_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_NO_FILTER_F;
inline constexpr auto LOG_EVENT_RELAY_LOG_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_RELAY_LOG_F;
inline constexpr auto LOG_EVENT_SKIP_REPLICATION_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_SKIP_REPLICATION_F;
inline constexpr auto LOG_EVENT_SUPPRESS_USE_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_SUPPRESS_USE_F;
inline constexpr auto LOG_EVENT_THREAD_SPECIFIC_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_THREAD_SPECIFIC_F;
inline constexpr auto LOG_EVENT_UPDATE_TABLE_MAP_F = mwrap_mariadb_connector_c_capture::value_LOG_EVENT_UPDATE_TABLE_MAP_F;
inline constexpr auto MADB_AUTODETECT_CHARSET_NAME = mwrap_mariadb_connector_c_capture::value_MADB_AUTODETECT_CHARSET_NAME;
inline constexpr auto MADB_BIND_DUMMY = mwrap_mariadb_connector_c_capture::value_MADB_BIND_DUMMY;
inline constexpr auto MADB_DEFAULT_CHARSET_NAME = mwrap_mariadb_connector_c_capture::value_MADB_DEFAULT_CHARSET_NAME;
inline constexpr auto MADB_DEFAULT_COLLATION_NAME = mwrap_mariadb_connector_c_capture::value_MADB_DEFAULT_COLLATION_NAME;
inline constexpr auto MARIADB_BASE_VERSION = mwrap_mariadb_connector_c_capture::value_MARIADB_BASE_VERSION;
inline constexpr auto MARIADB_CLIENT_BULK_UNIT_RESULTS = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_BULK_UNIT_RESULTS;
inline constexpr auto MARIADB_CLIENT_CACHE_METADATA = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_CACHE_METADATA;
inline constexpr auto MARIADB_CLIENT_EXTENDED_METADATA = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_EXTENDED_METADATA;
inline constexpr auto MARIADB_CLIENT_FLAGS = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_FLAGS;
inline constexpr auto MARIADB_CLIENT_PROGRESS = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_PROGRESS;
inline constexpr auto MARIADB_CLIENT_RESERVED_1 = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_RESERVED_1;
inline constexpr auto MARIADB_CLIENT_STMT_BULK_OPERATIONS = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_STMT_BULK_OPERATIONS;
inline constexpr auto MARIADB_CLIENT_SUPPORTED_FLAGS = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_SUPPORTED_FLAGS;
inline constexpr auto MARIADB_CLIENT_VERSION_STR = mwrap_mariadb_connector_c_capture::value_MARIADB_CLIENT_VERSION_STR;
inline constexpr auto MARIADB_CONNECTION_NAMEDPIPE = mwrap_mariadb_connector_c_capture::value_MARIADB_CONNECTION_NAMEDPIPE;
inline constexpr auto MARIADB_CONNECTION_SHAREDMEM = mwrap_mariadb_connector_c_capture::value_MARIADB_CONNECTION_SHAREDMEM;
inline constexpr auto MARIADB_CONNECTION_TCP = mwrap_mariadb_connector_c_capture::value_MARIADB_CONNECTION_TCP;
inline constexpr auto MARIADB_CONNECTION_UNIXSOCKET = mwrap_mariadb_connector_c_capture::value_MARIADB_CONNECTION_UNIXSOCKET;
inline constexpr auto MARIADB_FIELD_ATTR_LAST = mwrap_mariadb_connector_c_capture::value_MARIADB_FIELD_ATTR_LAST;
inline constexpr auto MARIADB_INVALID_SOCKET = mwrap_mariadb_connector_c_capture::value_MARIADB_INVALID_SOCKET;
inline constexpr auto MARIADB_MACHINE_TYPE = mwrap_mariadb_connector_c_capture::value_MARIADB_MACHINE_TYPE;
inline constexpr auto MARIADB_PACKAGE_VERSION = mwrap_mariadb_connector_c_capture::value_MARIADB_PACKAGE_VERSION;
inline constexpr auto MARIADB_PACKAGE_VERSION_ID = mwrap_mariadb_connector_c_capture::value_MARIADB_PACKAGE_VERSION_ID;
inline constexpr auto MARIADB_PLUGINDIR = mwrap_mariadb_connector_c_capture::value_MARIADB_PLUGINDIR;
inline constexpr auto MARIADB_PORT = mwrap_mariadb_connector_c_capture::value_MARIADB_PORT;
inline constexpr auto MARIADB_RPL_BINLOG_DUMP_NON_BLOCK = mwrap_mariadb_connector_c_capture::value_MARIADB_RPL_BINLOG_DUMP_NON_BLOCK;
inline constexpr auto MARIADB_RPL_BINLOG_SEND_ANNOTATE_ROWS = mwrap_mariadb_connector_c_capture::value_MARIADB_RPL_BINLOG_SEND_ANNOTATE_ROWS;
inline constexpr auto MARIADB_RPL_IGNORE_HEARTBEAT = mwrap_mariadb_connector_c_capture::value_MARIADB_RPL_IGNORE_HEARTBEAT;
inline constexpr auto MARIADB_RPL_REQUIRED_VERSION = mwrap_mariadb_connector_c_capture::value_MARIADB_RPL_REQUIRED_VERSION;
inline constexpr auto MARIADB_RPL_VERSION = mwrap_mariadb_connector_c_capture::value_MARIADB_RPL_VERSION;
inline constexpr auto MARIADB_SYSTEM_TYPE = mwrap_mariadb_connector_c_capture::value_MARIADB_SYSTEM_TYPE;
inline constexpr auto MARIADB_TLS_VERIFY_ERROR = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_ERROR;
inline constexpr auto MARIADB_TLS_VERIFY_FINGERPRINT = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_FINGERPRINT;
inline constexpr auto MARIADB_TLS_VERIFY_HOST = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_HOST;
inline constexpr auto MARIADB_TLS_VERIFY_OK = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_OK;
inline constexpr auto MARIADB_TLS_VERIFY_PERIOD = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_PERIOD;
inline constexpr auto MARIADB_TLS_VERIFY_REVOKED = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_REVOKED;
inline constexpr auto MARIADB_TLS_VERIFY_TRUST = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_TRUST;
inline constexpr auto MARIADB_TLS_VERIFY_UNKNOWN = mwrap_mariadb_connector_c_capture::value_MARIADB_TLS_VERIFY_UNKNOWN;
inline constexpr auto MARIADB_UNIX_ADDR = mwrap_mariadb_connector_c_capture::value_MARIADB_UNIX_ADDR;
inline constexpr auto MARIADB_VERSION_ID = mwrap_mariadb_connector_c_capture::value_MARIADB_VERSION_ID;
inline constexpr auto MAX_BIGINT_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_BIGINT_WIDTH;
inline constexpr auto MAX_BLOB_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_BLOB_WIDTH;
inline constexpr auto MAX_CHAR_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_CHAR_WIDTH;
inline constexpr auto MAX_INT_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_INT_WIDTH;
inline constexpr auto MAX_MEDIUMINT_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_MEDIUMINT_WIDTH;
inline constexpr auto MAX_SMALLINT_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_SMALLINT_WIDTH;
inline constexpr auto MAX_TINYINT_WIDTH = mwrap_mariadb_connector_c_capture::value_MAX_TINYINT_WIDTH;
inline constexpr auto MODE_ANSI = mwrap_mariadb_connector_c_capture::value_MODE_ANSI;
inline constexpr auto MODE_ANSI_QUOTES = mwrap_mariadb_connector_c_capture::value_MODE_ANSI_QUOTES;
inline constexpr auto MODE_DB2 = mwrap_mariadb_connector_c_capture::value_MODE_DB2;
inline constexpr auto MODE_ERROR_FOR_DIVISION_BY_ZERO = mwrap_mariadb_connector_c_capture::value_MODE_ERROR_FOR_DIVISION_BY_ZERO;
inline constexpr auto MODE_HIGH_NOT_PRECEDENCE = mwrap_mariadb_connector_c_capture::value_MODE_HIGH_NOT_PRECEDENCE;
inline constexpr auto MODE_IGNORE_SPACE = mwrap_mariadb_connector_c_capture::value_MODE_IGNORE_SPACE;
inline constexpr auto MODE_INVALID_DATES = mwrap_mariadb_connector_c_capture::value_MODE_INVALID_DATES;
inline constexpr auto MODE_MAXDB = mwrap_mariadb_connector_c_capture::value_MODE_MAXDB;
inline constexpr auto MODE_MSSQL = mwrap_mariadb_connector_c_capture::value_MODE_MSSQL;
inline constexpr auto MODE_MYSQL323 = mwrap_mariadb_connector_c_capture::value_MODE_MYSQL323;
inline constexpr auto MODE_MYSQL40 = mwrap_mariadb_connector_c_capture::value_MODE_MYSQL40;
inline constexpr auto MODE_NOT_USED = mwrap_mariadb_connector_c_capture::value_MODE_NOT_USED;
inline constexpr auto MODE_NO_AUTO_CREATE_USER = mwrap_mariadb_connector_c_capture::value_MODE_NO_AUTO_CREATE_USER;
inline constexpr auto MODE_NO_AUTO_VALUE_ON_ZERO = mwrap_mariadb_connector_c_capture::value_MODE_NO_AUTO_VALUE_ON_ZERO;
inline constexpr auto MODE_NO_BACKSLASH_ESCAPES = mwrap_mariadb_connector_c_capture::value_MODE_NO_BACKSLASH_ESCAPES;
inline constexpr auto MODE_NO_DIR_IN_CREATE = mwrap_mariadb_connector_c_capture::value_MODE_NO_DIR_IN_CREATE;
inline constexpr auto MODE_NO_ENGINE_SUBSTITUTION = mwrap_mariadb_connector_c_capture::value_MODE_NO_ENGINE_SUBSTITUTION;
inline constexpr auto MODE_NO_FIELD_OPTIONS = mwrap_mariadb_connector_c_capture::value_MODE_NO_FIELD_OPTIONS;
inline constexpr auto MODE_NO_KEY_OPTIONS = mwrap_mariadb_connector_c_capture::value_MODE_NO_KEY_OPTIONS;
inline constexpr auto MODE_NO_TABLE_OPTIONS = mwrap_mariadb_connector_c_capture::value_MODE_NO_TABLE_OPTIONS;
inline constexpr auto MODE_NO_UNSIGNED_SUBTRACTION = mwrap_mariadb_connector_c_capture::value_MODE_NO_UNSIGNED_SUBTRACTION;
inline constexpr auto MODE_NO_ZERO_DATE = mwrap_mariadb_connector_c_capture::value_MODE_NO_ZERO_DATE;
inline constexpr auto MODE_NO_ZERO_IN_DATE = mwrap_mariadb_connector_c_capture::value_MODE_NO_ZERO_IN_DATE;
inline constexpr auto MODE_ONLY_FULL_GROUP_BY = mwrap_mariadb_connector_c_capture::value_MODE_ONLY_FULL_GROUP_BY;
inline constexpr auto MODE_ORACLE = mwrap_mariadb_connector_c_capture::value_MODE_ORACLE;
inline constexpr auto MODE_PAD_CHAR_TO_FULL_LENGTH = mwrap_mariadb_connector_c_capture::value_MODE_PAD_CHAR_TO_FULL_LENGTH;
inline constexpr auto MODE_PIPES_AS_CONCAT = mwrap_mariadb_connector_c_capture::value_MODE_PIPES_AS_CONCAT;
inline constexpr auto MODE_POSTGRESQL = mwrap_mariadb_connector_c_capture::value_MODE_POSTGRESQL;
inline constexpr auto MODE_REAL_AS_FLOAT = mwrap_mariadb_connector_c_capture::value_MODE_REAL_AS_FLOAT;
inline constexpr auto MODE_STRICT_ALL_TABLES = mwrap_mariadb_connector_c_capture::value_MODE_STRICT_ALL_TABLES;
inline constexpr auto MODE_STRICT_TRANS_TABLES = mwrap_mariadb_connector_c_capture::value_MODE_STRICT_TRANS_TABLES;
inline constexpr auto MODE_TRADITIONAL = mwrap_mariadb_connector_c_capture::value_MODE_TRADITIONAL;
inline constexpr auto MULTIPLE_KEY_FLAG = mwrap_mariadb_connector_c_capture::value_MULTIPLE_KEY_FLAG;
inline constexpr auto MWRAP_MARIADB_MACHINE = mwrap_mariadb_connector_c_capture::value_MWRAP_MARIADB_MACHINE;
inline constexpr auto MWRAP_MARIADB_SYSTEM = mwrap_mariadb_connector_c_capture::value_MWRAP_MARIADB_SYSTEM;
inline constexpr auto MYSQL50_TABLE_NAME_PREFIX = mwrap_mariadb_connector_c_capture::value_MYSQL50_TABLE_NAME_PREFIX;
inline constexpr auto MYSQL50_TABLE_NAME_PREFIX_LENGTH = mwrap_mariadb_connector_c_capture::value_MYSQL50_TABLE_NAME_PREFIX_LENGTH;
inline constexpr auto MYSQL_AUTODETECT_CHARSET_NAME = mwrap_mariadb_connector_c_capture::value_MYSQL_AUTODETECT_CHARSET_NAME;
inline constexpr auto MYSQL_CHARSET = mwrap_mariadb_connector_c_capture::value_MYSQL_CHARSET;
inline constexpr auto MYSQL_CONFIG_NAME = mwrap_mariadb_connector_c_capture::value_MYSQL_CONFIG_NAME;
inline constexpr auto MYSQL_COUNT_ERROR = mwrap_mariadb_connector_c_capture::value_MYSQL_COUNT_ERROR;
inline constexpr auto MYSQL_DATA_MALFORMED = mwrap_mariadb_connector_c_capture::value_MYSQL_DATA_MALFORMED;
inline constexpr auto MYSQL_DATA_TRUNCATED = mwrap_mariadb_connector_c_capture::value_MYSQL_DATA_TRUNCATED;
inline constexpr auto MYSQL_DEFAULT_PREFETCH_ROWS = mwrap_mariadb_connector_c_capture::value_MYSQL_DEFAULT_PREFETCH_ROWS;
inline constexpr auto MYSQL_ERRMSG_SIZE = mwrap_mariadb_connector_c_capture::value_MYSQL_ERRMSG_SIZE;
inline constexpr auto MYSQL_NO_DATA = mwrap_mariadb_connector_c_capture::value_MYSQL_NO_DATA;
inline constexpr auto MYSQL_PORT = mwrap_mariadb_connector_c_capture::value_MYSQL_PORT;
inline constexpr auto MYSQL_PS_SKIP_RESULT_STR = mwrap_mariadb_connector_c_capture::value_MYSQL_PS_SKIP_RESULT_STR;
inline constexpr auto MYSQL_PS_SKIP_RESULT_W_LEN = mwrap_mariadb_connector_c_capture::value_MYSQL_PS_SKIP_RESULT_W_LEN;
inline constexpr auto MYSQL_SERVER_VERSION = mwrap_mariadb_connector_c_capture::value_MYSQL_SERVER_VERSION;
inline constexpr auto MYSQL_UNIX_ADDR = mwrap_mariadb_connector_c_capture::value_MYSQL_UNIX_ADDR;
inline constexpr auto MYSQL_VERSION_ID = mwrap_mariadb_connector_c_capture::value_MYSQL_VERSION_ID;
inline constexpr auto MYSQL_WAIT_EXCEPT = mwrap_mariadb_connector_c_capture::value_MYSQL_WAIT_EXCEPT;
inline constexpr auto MYSQL_WAIT_READ = mwrap_mariadb_connector_c_capture::value_MYSQL_WAIT_READ;
inline constexpr auto MYSQL_WAIT_TIMEOUT = mwrap_mariadb_connector_c_capture::value_MYSQL_WAIT_TIMEOUT;
inline constexpr auto MYSQL_WAIT_WRITE = mwrap_mariadb_connector_c_capture::value_MYSQL_WAIT_WRITE;
inline constexpr auto MY_CS_NAME_SIZE = mwrap_mariadb_connector_c_capture::value_MY_CS_NAME_SIZE;
inline constexpr auto NAME_CHAR_LEN = mwrap_mariadb_connector_c_capture::value_NAME_CHAR_LEN;
inline constexpr auto NAME_LEN = mwrap_mariadb_connector_c_capture::value_NAME_LEN;
inline constexpr auto NET_HEADER_SIZE = mwrap_mariadb_connector_c_capture::value_NET_HEADER_SIZE;
inline constexpr auto NET_READ_TIMEOUT = mwrap_mariadb_connector_c_capture::value_NET_READ_TIMEOUT;
inline constexpr auto NET_WAIT_TIMEOUT = mwrap_mariadb_connector_c_capture::value_NET_WAIT_TIMEOUT;
inline constexpr auto NET_WRITE_TIMEOUT = mwrap_mariadb_connector_c_capture::value_NET_WRITE_TIMEOUT;
inline constexpr auto NOT_NULL_FLAG = mwrap_mariadb_connector_c_capture::value_NOT_NULL_FLAG;
inline constexpr auto NO_CHECK_CONSTRAINT_CHECKS_F = mwrap_mariadb_connector_c_capture::value_NO_CHECK_CONSTRAINT_CHECKS_F;
inline constexpr auto NO_DEFAULT_VALUE_FLAG = mwrap_mariadb_connector_c_capture::value_NO_DEFAULT_VALUE_FLAG;
inline constexpr auto NO_FOREIGN_KEY_CHECKS_F = mwrap_mariadb_connector_c_capture::value_NO_FOREIGN_KEY_CHECKS_F;
inline constexpr auto NULL_LENGTH = mwrap_mariadb_connector_c_capture::value_NULL_LENGTH;
inline constexpr auto NUM_FLAG = mwrap_mariadb_connector_c_capture::value_NUM_FLAG;
inline constexpr auto ON_UPDATE_NOW_FLAG = mwrap_mariadb_connector_c_capture::value_ON_UPDATE_NOW_FLAG;
inline constexpr auto OPTION_AUTO_IS_NULL = mwrap_mariadb_connector_c_capture::value_OPTION_AUTO_IS_NULL;
inline constexpr auto OPTION_NOT_AUTOCOMMIT = mwrap_mariadb_connector_c_capture::value_OPTION_NOT_AUTOCOMMIT;
inline constexpr auto OPTION_NO_FOREIGN_KEY_CHECKS = mwrap_mariadb_connector_c_capture::value_OPTION_NO_FOREIGN_KEY_CHECKS;
inline constexpr auto OPTION_RELAXED_UNIQUE_CHECKS = mwrap_mariadb_connector_c_capture::value_OPTION_RELAXED_UNIQUE_CHECKS;
inline constexpr auto PART_KEY_FLAG = mwrap_mariadb_connector_c_capture::value_PART_KEY_FLAG;
inline constexpr auto PRI_KEY_FLAG = mwrap_mariadb_connector_c_capture::value_PRI_KEY_FLAG;
inline constexpr auto PROTOCOL_VERSION = mwrap_mariadb_connector_c_capture::value_PROTOCOL_VERSION;
inline constexpr auto REFRESH_FAST = mwrap_mariadb_connector_c_capture::value_REFRESH_FAST;
inline constexpr auto REFRESH_GRANT = mwrap_mariadb_connector_c_capture::value_REFRESH_GRANT;
inline constexpr auto REFRESH_HOSTS = mwrap_mariadb_connector_c_capture::value_REFRESH_HOSTS;
inline constexpr auto REFRESH_LOG = mwrap_mariadb_connector_c_capture::value_REFRESH_LOG;
inline constexpr auto REFRESH_MASTER = mwrap_mariadb_connector_c_capture::value_REFRESH_MASTER;
inline constexpr auto REFRESH_READ_LOCK = mwrap_mariadb_connector_c_capture::value_REFRESH_READ_LOCK;
inline constexpr auto REFRESH_SLAVE = mwrap_mariadb_connector_c_capture::value_REFRESH_SLAVE;
inline constexpr auto REFRESH_STATUS = mwrap_mariadb_connector_c_capture::value_REFRESH_STATUS;
inline constexpr auto REFRESH_TABLES = mwrap_mariadb_connector_c_capture::value_REFRESH_TABLES;
inline constexpr auto REFRESH_THREADS = mwrap_mariadb_connector_c_capture::value_REFRESH_THREADS;
inline constexpr auto RELAXED_UNIQUE_KEY_CHECKS_F = mwrap_mariadb_connector_c_capture::value_RELAXED_UNIQUE_KEY_CHECKS_F;
inline const unsigned char* const RPL_BINLOG_MAGIC =
    reinterpret_cast<const unsigned char*>("\xfe\x62\x69\x6e");
inline constexpr auto RPL_BINLOG_MAGIC_SIZE = mwrap_mariadb_connector_c_capture::value_RPL_BINLOG_MAGIC_SIZE;
inline constexpr auto SAFE_NAME_LEN = mwrap_mariadb_connector_c_capture::value_SAFE_NAME_LEN;
inline constexpr auto SCRAMBLE_LENGTH = mwrap_mariadb_connector_c_capture::value_SCRAMBLE_LENGTH;
inline constexpr auto SCRAMBLE_LENGTH_323 = mwrap_mariadb_connector_c_capture::value_SCRAMBLE_LENGTH_323;
inline constexpr auto SEC_PART_DIGITS = mwrap_mariadb_connector_c_capture::value_SEC_PART_DIGITS;
inline constexpr auto SEMI_SYNC_ACK_REQ = mwrap_mariadb_connector_c_capture::value_SEMI_SYNC_ACK_REQ;
inline constexpr auto SEMI_SYNC_INDICATOR = mwrap_mariadb_connector_c_capture::value_SEMI_SYNC_INDICATOR;
inline constexpr auto SERVER_MORE_RESULTS_EXIST = mwrap_mariadb_connector_c_capture::value_SERVER_MORE_RESULTS_EXIST;
inline constexpr auto SERVER_PS_OUT_PARAMS = mwrap_mariadb_connector_c_capture::value_SERVER_PS_OUT_PARAMS;
inline constexpr auto SERVER_QUERY_NO_GOOD_INDEX_USED = mwrap_mariadb_connector_c_capture::value_SERVER_QUERY_NO_GOOD_INDEX_USED;
inline constexpr auto SERVER_QUERY_NO_INDEX_USED = mwrap_mariadb_connector_c_capture::value_SERVER_QUERY_NO_INDEX_USED;
inline constexpr auto SERVER_QUERY_WAS_SLOW = mwrap_mariadb_connector_c_capture::value_SERVER_QUERY_WAS_SLOW;
inline constexpr auto SERVER_SESSION_STATE_CHANGED = mwrap_mariadb_connector_c_capture::value_SERVER_SESSION_STATE_CHANGED;
inline constexpr auto SERVER_STATUS_ANSI_QUOTES = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_ANSI_QUOTES;
inline constexpr auto SERVER_STATUS_AUTOCOMMIT = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_AUTOCOMMIT;
inline constexpr auto SERVER_STATUS_CURSOR_EXISTS = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_CURSOR_EXISTS;
inline constexpr auto SERVER_STATUS_DB_DROPPED = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_DB_DROPPED;
inline constexpr auto SERVER_STATUS_IN_TRANS = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_IN_TRANS;
inline constexpr auto SERVER_STATUS_IN_TRANS_READONLY = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_IN_TRANS_READONLY;
inline constexpr auto SERVER_STATUS_LAST_ROW_SENT = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_LAST_ROW_SENT;
inline constexpr auto SERVER_STATUS_METADATA_CHANGED = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_METADATA_CHANGED;
inline constexpr auto SERVER_STATUS_NO_BACKSLASH_ESCAPES = mwrap_mariadb_connector_c_capture::value_SERVER_STATUS_NO_BACKSLASH_ESCAPES;
inline constexpr auto SERVER_VERSION_LENGTH = mwrap_mariadb_connector_c_capture::value_SERVER_VERSION_LENGTH;
inline constexpr auto SESSION_TRACK_BEGIN = mwrap_mariadb_connector_c_capture::value_SESSION_TRACK_BEGIN;
inline constexpr auto SESSION_TRACK_END = mwrap_mariadb_connector_c_capture::value_SESSION_TRACK_END;
inline constexpr auto SESSION_TRACK_TRANSACTION_TYPE = mwrap_mariadb_connector_c_capture::value_SESSION_TRACK_TRANSACTION_TYPE;
inline constexpr auto SESSION_TRACK_TYPES = mwrap_mariadb_connector_c_capture::value_SESSION_TRACK_TYPES;
inline constexpr auto SET_FLAG = mwrap_mariadb_connector_c_capture::value_SET_FLAG;
inline constexpr auto SQLSTATE_LENGTH = mwrap_mariadb_connector_c_capture::value_SQLSTATE_LENGTH;
inline constexpr auto STMT_BULK_FLAG_CLIENT_SEND_TYPES = mwrap_mariadb_connector_c_capture::value_STMT_BULK_FLAG_CLIENT_SEND_TYPES;
inline constexpr auto STMT_BULK_FLAG_SEND_UNIT_RESULTS = mwrap_mariadb_connector_c_capture::value_STMT_BULK_FLAG_SEND_UNIT_RESULTS;
inline constexpr auto STMT_END_F = mwrap_mariadb_connector_c_capture::value_STMT_END_F;
inline constexpr auto STMT_ID_LENGTH = mwrap_mariadb_connector_c_capture::value_STMT_ID_LENGTH;
inline constexpr auto SYSTEM_MB_MAX_CHAR_LENGTH = mwrap_mariadb_connector_c_capture::value_SYSTEM_MB_MAX_CHAR_LENGTH;
inline constexpr auto TIMESTAMP_FLAG = mwrap_mariadb_connector_c_capture::value_TIMESTAMP_FLAG;
inline constexpr auto UNIQUE_FLAG = mwrap_mariadb_connector_c_capture::value_UNIQUE_FLAG;
inline constexpr auto UNIQUE_KEY_FLAG = mwrap_mariadb_connector_c_capture::value_UNIQUE_KEY_FLAG;
inline constexpr auto UNSIGNED_FLAG = mwrap_mariadb_connector_c_capture::value_UNSIGNED_FLAG;
inline constexpr auto USERNAME_CHAR_LENGTH = mwrap_mariadb_connector_c_capture::value_USERNAME_CHAR_LENGTH;
inline constexpr auto USERNAME_LENGTH = mwrap_mariadb_connector_c_capture::value_USERNAME_LENGTH;
inline constexpr auto WARN_COND_ITEM_TRUNCATED = mwrap_mariadb_connector_c_capture::value_WARN_COND_ITEM_TRUNCATED;
inline constexpr auto WARN_DATA_TRUNCATED = mwrap_mariadb_connector_c_capture::value_WARN_DATA_TRUNCATED;
inline constexpr auto WARN_INNODB_PARTITION_OPTION_IGNORED = mwrap_mariadb_connector_c_capture::value_WARN_INNODB_PARTITION_OPTION_IGNORED;
inline constexpr auto WARN_NON_ASCII_SEPARATOR_NOT_IMPLEMENTED = mwrap_mariadb_connector_c_capture::value_WARN_NON_ASCII_SEPARATOR_NOT_IMPLEMENTED;
inline constexpr auto WARN_NO_MASTER_INFO = mwrap_mariadb_connector_c_capture::value_WARN_NO_MASTER_INFO;
inline constexpr auto WARN_ON_BLOCKHOLE_IN_RBR = mwrap_mariadb_connector_c_capture::value_WARN_ON_BLOCKHOLE_IN_RBR;
inline constexpr auto WARN_OPTION_BELOW_LIMIT = mwrap_mariadb_connector_c_capture::value_WARN_OPTION_BELOW_LIMIT;
inline constexpr auto WARN_OPTION_IGNORED = mwrap_mariadb_connector_c_capture::value_WARN_OPTION_IGNORED;
inline constexpr auto WARN_PLUGIN_BUSY = mwrap_mariadb_connector_c_capture::value_WARN_PLUGIN_BUSY;
inline constexpr auto WARN_SFORMAT_ERROR = mwrap_mariadb_connector_c_capture::value_WARN_SFORMAT_ERROR;
inline constexpr auto WARN_VERS_PARAMETERS = mwrap_mariadb_connector_c_capture::value_WARN_VERS_PARAMETERS;
inline constexpr auto WARN_VERS_PART_FULL = mwrap_mariadb_connector_c_capture::value_WARN_VERS_PART_FULL;
inline constexpr auto WARN_VERS_PART_NON_HISTORICAL = mwrap_mariadb_connector_c_capture::value_WARN_VERS_PART_NON_HISTORICAL;
inline constexpr auto ZEROFILL_FLAG = mwrap_mariadb_connector_c_capture::value_ZEROFILL_FLAG;
inline constexpr auto mysql_library_end = mwrap_mariadb_connector_c_capture::value_mysql_library_end;
inline constexpr auto mysql_library_init = mwrap_mariadb_connector_c_capture::value_mysql_library_init;
inline constexpr auto native_password_plugin_name = mwrap_mariadb_connector_c_capture::value_native_password_plugin_name;
inline constexpr auto old_password_plugin_name = mwrap_mariadb_connector_c_capture::value_old_password_plugin_name;
inline constexpr auto packet_error = mwrap_mariadb_connector_c_capture::value_packet_error;
inline const char* const& unknown_sqlstate = ::SQLSTATE_UNKNOWN;

// The expression macros, as functions. ER and CER index the message tables as the header does.
constexpr bool IS_PRI_KEY(unsigned int flags) { return flags & PRI_KEY_FLAG; }
constexpr bool IS_NOT_NULL(unsigned int flags) { return flags & NOT_NULL_FLAG; }
constexpr bool IS_BLOB(unsigned int flags) { return flags & BLOB_FLAG; }
constexpr bool IS_NUM(enum enum_field_types t) {
    return (t <= ::MYSQL_TYPE_INT24 && t != ::MYSQL_TYPE_TIMESTAMP) || t == ::MYSQL_TYPE_YEAR || t == ::MYSQL_TYPE_NEWDECIMAL;
}
inline bool IS_NUM_FIELD(const MYSQL_FIELD* f) { return f->flags & NUM_FLAG; }
inline bool INTERNAL_NUM_FIELD(const MYSQL_FIELD* f) {
    return (f->type <= ::MYSQL_TYPE_INT24 && (f->type != ::MYSQL_TYPE_TIMESTAMP || f->length == 14 || f->length == 8)) ||
           f->type == ::MYSQL_TYPE_YEAR || f->type == ::MYSQL_TYPE_NEWDECIMAL || f->type == ::MYSQL_TYPE_DECIMAL;
}
constexpr bool IS_MYSQL_ERROR(int code) { return code > CR_MIN_ERROR && code <= CR_MYSQL_LAST_ERROR; }
constexpr bool IS_MARIADB_ERROR(int code) { return code > CER_MIN_ERROR && code <= CR_MARIADB_LAST_ERROR; }
inline const char* ER(int code) {
    return IS_MYSQL_ERROR(code)     ? ::client_errors[code - CR_MIN_ERROR]
           : IS_MARIADB_ERROR(code) ? ::mariadb_client_errors[code - CER_MIN_ERROR]
                                    : "Unknown or undefined error code";
}
inline const char* CER(int code) { return ER(code); }
inline int mysql_reload(MYSQL* mysql) { return ::mysql_refresh(mysql, REFRESH_GRANT); }
inline MYSQL* mariadb_connect(MYSQL* handle, const char* connection_string) {
    return ::mysql_real_connect(handle, connection_string, nullptr, nullptr, nullptr, 0, nullptr, 0);
}

// Statement macros, as functions.
inline void CLEAR_CLIENT_STMT_ERROR(MYSQL_STMT* stmt) {
    stmt->last_errno = 0;
    std::strcpy(stmt->sqlstate, "00000");
    stmt->last_error[0] = 0;
}
inline void SET_CLIENT_ERROR(MYSQL* mysql, unsigned int code, const char* sqlstate, const char* message) {
    mysql->net.last_errno = code;
    std::strncpy(mysql->net.sqlstate, sqlstate, SQLSTATE_LENGTH);
    mysql->net.sqlstate[SQLSTATE_LENGTH] = 0;
    std::strncpy(mysql->net.last_error, message ? message : ER(static_cast<int>(code)), MYSQL_ERRMSG_SIZE - 1);
    mysql->net.last_error[MYSQL_ERRMSG_SIZE - 1] = 0;
}
inline void set_mariadb_error(MYSQL* mysql, unsigned int code, const char* sqlstate) {
    SET_CLIENT_ERROR(mysql, code, sqlstate, nullptr);
}
inline bool IS_MARIADB_EXTENDED_SERVER(const MYSQL* mysql) { return !(mysql->server_capabilities & CLIENT_MYSQL); }
inline void net_new_transaction(NET* net) { net->pkt_nr = 0; }
inline MARIADB_RPL* mariadb_rpl_init(MYSQL* mysql) { return ::mariadb_rpl_init_ex(mysql, MARIADB_RPL_VERSION); }
inline void rpl_clear_error(MARIADB_RPL* rpl) { rpl->error_no = rpl->error_msg[0] = 0; }
inline void list_push(LIST*& list, void* data) { list = ::list_cons(data, list); }
inline LIST* list_rest(const LIST* list) { return list->next; }
inline bool IS_ROW_EVENT(const MARIADB_RPL_EVENT* event) {
    const auto t = event->event_type;
    return t == ::WRITE_ROWS_COMPRESSED_EVENT_V1 || t == ::UPDATE_ROWS_COMPRESSED_EVENT_V1 ||
           t == ::DELETE_ROWS_COMPRESSED_EVENT_V1 || t == ::WRITE_ROWS_EVENT_V1 || t == ::UPDATE_ROWS_EVENT_V1 ||
           t == ::DELETE_ROWS_EVENT_V1 || t == ::WRITE_ROWS_EVENT || t == ::UPDATE_ROWS_EVENT || t == ::DELETE_ROWS_EVENT;
}
constexpr bool IS_ROW_VERSION2(int t) {
    return t == ::WRITE_ROWS_EVENT || t == ::UPDATE_ROWS_EVENT || t == ::DELETE_ROWS_EVENT ||
           t == ::WRITE_ROWS_COMPRESSED_EVENT || t == ::UPDATE_ROWS_COMPRESSED_EVENT || t == ::DELETE_ROWS_COMPRESSED_EVENT;
}

// The readers of the binary log's big-endian integers, with the header's result types.
namespace detail {
constexpr std::uint64_t big_endian(const unsigned char* bytes, int size) {
    std::uint64_t value = 0;
    for (int i = 0; i < size; ++i) value = value << 8 | bytes[i];
    return value;
}
}  // namespace detail
constexpr std::uint8_t myisam_uint1korr(const unsigned char* b) { return b[0]; }
constexpr std::int8_t myisam_sint1korr(const unsigned char* b) { return static_cast<std::int8_t>(b[0]); }
constexpr std::uint16_t myisam_uint2korr(const unsigned char* b) { return static_cast<std::uint16_t>(detail::big_endian(b, 2)); }
constexpr std::int16_t myisam_sint2korr(const unsigned char* b) { return static_cast<std::int16_t>(detail::big_endian(b, 2)); }
constexpr std::uint32_t myisam_uint3korr(const unsigned char* b) { return static_cast<std::uint32_t>(detail::big_endian(b, 3)); }
constexpr std::int32_t myisam_sint3korr(const unsigned char* b) { return static_cast<std::int32_t>(detail::big_endian(b, 3)); }
constexpr std::uint32_t myisam_uint4korr(const unsigned char* b) { return static_cast<std::uint32_t>(detail::big_endian(b, 4)); }
constexpr std::int32_t myisam_sint4korr(const unsigned char* b) { return static_cast<std::int32_t>(detail::big_endian(b, 4)); }
constexpr std::uint64_t mi_uint5korr(const unsigned char* b) { return detail::big_endian(b, 5); }
}  // namespace mcpplibs::mwrap::mariadb_connector_c::macros
