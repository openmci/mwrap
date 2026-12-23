// mcpplibs.mwrap.unixodbc.macros — the constants, types and computing macros of the unixODBC headers
// under their original names in mcpplibs::mwrap::unixodbc::macros (a named module cannot export a macro).
module;
#include <sql.h>
#include <sqlext.h>
#include <sqltypes.h>
#include <sqlucode.h>
#include <sqlspi.h>
#include <odbcinst.h>
#include <odbcinstext.h>
#include <uodbc_stats.h>

namespace mwrap_unixodbc_capture {
using type_BOOL = BOOL;
inline constexpr auto value_INI_MAX_LINE = (INI_MAX_LINE);
inline constexpr auto value_INI_MAX_OBJECT_NAME = (INI_MAX_OBJECT_NAME);
inline constexpr auto value_INI_MAX_PROPERTY_NAME = (INI_MAX_PROPERTY_NAME);
inline constexpr auto value_INI_MAX_PROPERTY_VALUE = (INI_MAX_PROPERTY_VALUE);
inline constexpr auto value_ODBCINSTPLUGIN = (ODBCINSTPLUGIN);
inline constexpr auto value_ODBCINST_ERROR = (ODBCINST_ERROR);
inline constexpr auto value_ODBCINST_PROMPTTYPE_COMBOBOX = (ODBCINST_PROMPTTYPE_COMBOBOX);
inline constexpr auto value_ODBCINST_PROMPTTYPE_FILENAME = (ODBCINST_PROMPTTYPE_FILENAME);
inline constexpr auto value_ODBCINST_PROMPTTYPE_HIDDEN = (ODBCINST_PROMPTTYPE_HIDDEN);
inline constexpr auto value_ODBCINST_PROMPTTYPE_LABEL = (ODBCINST_PROMPTTYPE_LABEL);
inline constexpr auto value_ODBCINST_PROMPTTYPE_LISTBOX = (ODBCINST_PROMPTTYPE_LISTBOX);
inline constexpr auto value_ODBCINST_PROMPTTYPE_TEXTEDIT = (ODBCINST_PROMPTTYPE_TEXTEDIT);
inline constexpr auto value_ODBCINST_PROMPTTYPE_TEXTEDIT_PASSWORD = (ODBCINST_PROMPTTYPE_TEXTEDIT_PASSWORD);
inline constexpr auto value_ODBCINST_SUCCESS = (ODBCINST_SUCCESS);
inline constexpr auto value_ODBCINST_WARNING = (ODBCINST_WARNING);
using type_ODBCINT64 = ODBCINT64;
inline constexpr auto value_ODBCINT64_TYPE = (ODBCINT64_TYPE);
inline constexpr auto value_ODBCVER = (ODBCVER);
inline constexpr auto value_ODBC_ADD_DSN = (ODBC_ADD_DSN);
inline constexpr auto value_ODBC_ADD_SYS_DSN = (ODBC_ADD_SYS_DSN);
inline constexpr auto value_ODBC_BOTH_DSN = (ODBC_BOTH_DSN);
inline constexpr auto value_ODBC_CONFIG_DRIVER = (ODBC_CONFIG_DRIVER);
inline constexpr auto value_ODBC_CONFIG_DRIVER_MAX = (ODBC_CONFIG_DRIVER_MAX);
inline constexpr auto value_ODBC_CONFIG_DSN = (ODBC_CONFIG_DSN);
inline constexpr auto value_ODBC_CONFIG_SYS_DSN = (ODBC_CONFIG_SYS_DSN);
inline constexpr auto value_ODBC_ERROR_COMPONENT_NOT_FOUND = (ODBC_ERROR_COMPONENT_NOT_FOUND);
inline constexpr auto value_ODBC_ERROR_CREATE_DSN_FAILED = (ODBC_ERROR_CREATE_DSN_FAILED);
inline constexpr auto value_ODBC_ERROR_GENERAL_ERR = (ODBC_ERROR_GENERAL_ERR);
inline constexpr auto value_ODBC_ERROR_INVALID_BUFF_LEN = (ODBC_ERROR_INVALID_BUFF_LEN);
inline constexpr auto value_ODBC_ERROR_INVALID_DSN = (ODBC_ERROR_INVALID_DSN);
inline constexpr auto value_ODBC_ERROR_INVALID_HWND = (ODBC_ERROR_INVALID_HWND);
inline constexpr auto value_ODBC_ERROR_INVALID_INF = (ODBC_ERROR_INVALID_INF);
inline constexpr auto value_ODBC_ERROR_INVALID_KEYWORD_VALUE = (ODBC_ERROR_INVALID_KEYWORD_VALUE);
inline constexpr auto value_ODBC_ERROR_INVALID_LOG_FILE = (ODBC_ERROR_INVALID_LOG_FILE);
inline constexpr auto value_ODBC_ERROR_INVALID_NAME = (ODBC_ERROR_INVALID_NAME);
inline constexpr auto value_ODBC_ERROR_INVALID_PARAM_SEQUENCE = (ODBC_ERROR_INVALID_PARAM_SEQUENCE);
inline constexpr auto value_ODBC_ERROR_INVALID_PATH = (ODBC_ERROR_INVALID_PATH);
inline constexpr auto value_ODBC_ERROR_INVALID_REQUEST_TYPE = (ODBC_ERROR_INVALID_REQUEST_TYPE);
inline constexpr auto value_ODBC_ERROR_INVALID_STR = (ODBC_ERROR_INVALID_STR);
inline constexpr auto value_ODBC_ERROR_LOAD_LIB_FAILED = (ODBC_ERROR_LOAD_LIB_FAILED);
inline constexpr auto value_ODBC_ERROR_OUTPUT_STRING_TRUNCATED = (ODBC_ERROR_OUTPUT_STRING_TRUNCATED);
inline constexpr auto value_ODBC_ERROR_OUT_OF_MEM = (ODBC_ERROR_OUT_OF_MEM);
inline constexpr auto value_ODBC_ERROR_REMOVE_DSN_FAILED = (ODBC_ERROR_REMOVE_DSN_FAILED);
inline constexpr auto value_ODBC_ERROR_REQUEST_FAILED = (ODBC_ERROR_REQUEST_FAILED);
inline constexpr auto value_ODBC_ERROR_USAGE_UPDATE_FAILED = (ODBC_ERROR_USAGE_UPDATE_FAILED);
inline constexpr auto value_ODBC_ERROR_USER_CANCELED = (ODBC_ERROR_USER_CANCELED);
inline constexpr auto value_ODBC_ERROR_WRITING_SYSINFO_FAILED = (ODBC_ERROR_WRITING_SYSINFO_FAILED);
inline constexpr auto value_ODBC_INSTALL_COMPLETE = (ODBC_INSTALL_COMPLETE);
inline constexpr auto value_ODBC_INSTALL_DRIVER = (ODBC_INSTALL_DRIVER);
inline constexpr auto value_ODBC_INSTALL_INQUIRY = (ODBC_INSTALL_INQUIRY);
inline constexpr auto value_ODBC_REMOVE_DEFAULT_DSN = (ODBC_REMOVE_DEFAULT_DSN);
inline constexpr auto value_ODBC_REMOVE_DRIVER = (ODBC_REMOVE_DRIVER);
inline constexpr auto value_ODBC_REMOVE_DSN = (ODBC_REMOVE_DSN);
inline constexpr auto value_ODBC_REMOVE_SYS_DSN = (ODBC_REMOVE_SYS_DSN);
inline constexpr auto value_ODBC_SYSTEM_DSN = (ODBC_SYSTEM_DSN);
inline constexpr auto value_ODBC_USER_DSN = (ODBC_USER_DSN);
inline constexpr auto value_ODBC_VS_FLAG_RETCODE = (ODBC_VS_FLAG_RETCODE);
inline constexpr auto value_ODBC_VS_FLAG_STOP = (ODBC_VS_FLAG_STOP);
inline constexpr auto value_ODBC_VS_FLAG_UNICODE_ARG = (ODBC_VS_FLAG_UNICODE_ARG);
inline constexpr auto value_ODBC_VS_FLAG_UNICODE_COR = (ODBC_VS_FLAG_UNICODE_COR);
inline constexpr auto value_SQLColumns_BUFFER_LENGTH = (SQLColumns_BUFFER_LENGTH);
inline constexpr auto value_SQLColumns_CHAR_OCTET_LENGTH = (SQLColumns_CHAR_OCTET_LENGTH);
inline constexpr auto value_SQLColumns_COLUMN_DEF = (SQLColumns_COLUMN_DEF);
inline constexpr auto value_SQLColumns_COLUMN_NAME = (SQLColumns_COLUMN_NAME);
inline constexpr auto value_SQLColumns_COLUMN_SIZE = (SQLColumns_COLUMN_SIZE);
inline constexpr auto value_SQLColumns_DATA_TYPE = (SQLColumns_DATA_TYPE);
inline constexpr auto value_SQLColumns_DECIMAL_DIGITS = (SQLColumns_DECIMAL_DIGITS);
inline constexpr auto value_SQLColumns_IS_NULLABLE = (SQLColumns_IS_NULLABLE);
inline constexpr auto value_SQLColumns_NULLABLE = (SQLColumns_NULLABLE);
inline constexpr auto value_SQLColumns_NUM_PREC_RADIX = (SQLColumns_NUM_PREC_RADIX);
inline constexpr auto value_SQLColumns_ORDINAL_POSITION = (SQLColumns_ORDINAL_POSITION);
inline constexpr auto value_SQLColumns_REMARKS = (SQLColumns_REMARKS);
inline constexpr auto value_SQLColumns_SQL_DATA_TYPE = (SQLColumns_SQL_DATA_TYPE);
inline constexpr auto value_SQLColumns_SQL_DATETIME_SUB = (SQLColumns_SQL_DATETIME_SUB);
inline constexpr auto value_SQLColumns_TABLE_CAT = (SQLColumns_TABLE_CAT);
inline constexpr auto value_SQLColumns_TABLE_NAME = (SQLColumns_TABLE_NAME);
inline constexpr auto value_SQLColumns_TABLE_SCHEM = (SQLColumns_TABLE_SCHEM);
inline constexpr auto value_SQLColumns_TYPE_NAME = (SQLColumns_TYPE_NAME);
inline constexpr auto value_SQLTables_REMARKS = (SQLTables_REMARKS);
inline constexpr auto value_SQLTables_TABLE_CATALOG = (SQLTables_TABLE_CATALOG);
inline constexpr auto value_SQLTables_TABLE_NAME = (SQLTables_TABLE_NAME);
inline constexpr auto value_SQLTables_TABLE_SCHEM = (SQLTables_TABLE_SCHEM);
inline constexpr auto value_SQLTables_TABLE_TYPE = (SQLTables_TABLE_TYPE);
inline constexpr auto value_SQL_AA_FALSE = (SQL_AA_FALSE);
inline constexpr auto value_SQL_AA_TRUE = (SQL_AA_TRUE);
inline constexpr auto value_SQL_ACCESSIBLE_PROCEDURES = (SQL_ACCESSIBLE_PROCEDURES);
inline constexpr auto value_SQL_ACCESSIBLE_TABLES = (SQL_ACCESSIBLE_TABLES);
inline constexpr auto value_SQL_ACCESS_MODE = (SQL_ACCESS_MODE);
inline constexpr auto value_SQL_ACTIVE_CONNECTIONS = (SQL_ACTIVE_CONNECTIONS);
inline constexpr auto value_SQL_ACTIVE_ENVIRONMENTS = (SQL_ACTIVE_ENVIRONMENTS);
inline constexpr auto value_SQL_ACTIVE_STATEMENTS = (SQL_ACTIVE_STATEMENTS);
inline constexpr auto value_SQL_ADD = (SQL_ADD);
inline constexpr auto value_SQL_AD_ADD_CONSTRAINT_DEFERRABLE = (SQL_AD_ADD_CONSTRAINT_DEFERRABLE);
inline constexpr auto value_SQL_AD_ADD_CONSTRAINT_INITIALLY_DEFERRED = (SQL_AD_ADD_CONSTRAINT_INITIALLY_DEFERRED);
inline constexpr auto value_SQL_AD_ADD_CONSTRAINT_INITIALLY_IMMEDIATE = (SQL_AD_ADD_CONSTRAINT_INITIALLY_IMMEDIATE);
inline constexpr auto value_SQL_AD_ADD_CONSTRAINT_NON_DEFERRABLE = (SQL_AD_ADD_CONSTRAINT_NON_DEFERRABLE);
inline constexpr auto value_SQL_AD_ADD_DOMAIN_CONSTRAINT = (SQL_AD_ADD_DOMAIN_CONSTRAINT);
inline constexpr auto value_SQL_AD_ADD_DOMAIN_DEFAULT = (SQL_AD_ADD_DOMAIN_DEFAULT);
inline constexpr auto value_SQL_AD_CONSTRAINT_NAME_DEFINITION = (SQL_AD_CONSTRAINT_NAME_DEFINITION);
inline constexpr auto value_SQL_AD_DROP_DOMAIN_CONSTRAINT = (SQL_AD_DROP_DOMAIN_CONSTRAINT);
inline constexpr auto value_SQL_AD_DROP_DOMAIN_DEFAULT = (SQL_AD_DROP_DOMAIN_DEFAULT);
inline constexpr auto value_SQL_AF_ALL = (SQL_AF_ALL);
inline constexpr auto value_SQL_AF_AVG = (SQL_AF_AVG);
inline constexpr auto value_SQL_AF_COUNT = (SQL_AF_COUNT);
inline constexpr auto value_SQL_AF_DISTINCT = (SQL_AF_DISTINCT);
inline constexpr auto value_SQL_AF_MAX = (SQL_AF_MAX);
inline constexpr auto value_SQL_AF_MIN = (SQL_AF_MIN);
inline constexpr auto value_SQL_AF_SUM = (SQL_AF_SUM);
inline constexpr auto value_SQL_AGGREGATE_FUNCTIONS = (SQL_AGGREGATE_FUNCTIONS);
inline constexpr auto value_SQL_ALL_CATALOGS = (SQL_ALL_CATALOGS);
inline constexpr auto value_SQL_ALL_EXCEPT_LIKE = (SQL_ALL_EXCEPT_LIKE);
inline constexpr auto value_SQL_ALL_SCHEMAS = (SQL_ALL_SCHEMAS);
inline constexpr auto value_SQL_ALL_TABLE_TYPES = (SQL_ALL_TABLE_TYPES);
inline constexpr auto value_SQL_ALL_TYPES = (SQL_ALL_TYPES);
inline constexpr auto value_SQL_ALTER_DOMAIN = (SQL_ALTER_DOMAIN);
inline constexpr auto value_SQL_ALTER_TABLE = (SQL_ALTER_TABLE);
inline constexpr auto value_SQL_AM_CONNECTION = (SQL_AM_CONNECTION);
inline constexpr auto value_SQL_AM_NONE = (SQL_AM_NONE);
inline constexpr auto value_SQL_AM_STATEMENT = (SQL_AM_STATEMENT);
inline constexpr auto value_SQL_APD_TYPE = (SQL_APD_TYPE);
inline constexpr auto value_SQL_API_ALL_FUNCTIONS = (SQL_API_ALL_FUNCTIONS);
inline constexpr auto value_SQL_API_LOADBYORDINAL = (SQL_API_LOADBYORDINAL);
inline constexpr auto value_SQL_API_ODBC3_ALL_FUNCTIONS = (SQL_API_ODBC3_ALL_FUNCTIONS);
inline constexpr auto value_SQL_API_ODBC3_ALL_FUNCTIONS_SIZE = (SQL_API_ODBC3_ALL_FUNCTIONS_SIZE);
inline constexpr auto value_SQL_API_SQLALLOCCONNECT = (SQL_API_SQLALLOCCONNECT);
inline constexpr auto value_SQL_API_SQLALLOCENV = (SQL_API_SQLALLOCENV);
inline constexpr auto value_SQL_API_SQLALLOCHANDLE = (SQL_API_SQLALLOCHANDLE);
inline constexpr auto value_SQL_API_SQLALLOCHANDLESTD = (SQL_API_SQLALLOCHANDLESTD);
inline constexpr auto value_SQL_API_SQLALLOCSTMT = (SQL_API_SQLALLOCSTMT);
inline constexpr auto value_SQL_API_SQLBINDCOL = (SQL_API_SQLBINDCOL);
inline constexpr auto value_SQL_API_SQLBINDPARAM = (SQL_API_SQLBINDPARAM);
inline constexpr auto value_SQL_API_SQLBINDPARAMETER = (SQL_API_SQLBINDPARAMETER);
inline constexpr auto value_SQL_API_SQLBROWSECONNECT = (SQL_API_SQLBROWSECONNECT);
inline constexpr auto value_SQL_API_SQLBULKOPERATIONS = (SQL_API_SQLBULKOPERATIONS);
inline constexpr auto value_SQL_API_SQLCANCEL = (SQL_API_SQLCANCEL);
inline constexpr auto value_SQL_API_SQLCANCELHANDLE = (SQL_API_SQLCANCELHANDLE);
inline constexpr auto value_SQL_API_SQLCLOSECURSOR = (SQL_API_SQLCLOSECURSOR);
inline constexpr auto value_SQL_API_SQLCOLATTRIBUTE = (SQL_API_SQLCOLATTRIBUTE);
inline constexpr auto value_SQL_API_SQLCOLATTRIBUTES = (SQL_API_SQLCOLATTRIBUTES);
inline constexpr auto value_SQL_API_SQLCOLUMNPRIVILEGES = (SQL_API_SQLCOLUMNPRIVILEGES);
inline constexpr auto value_SQL_API_SQLCOLUMNS = (SQL_API_SQLCOLUMNS);
inline constexpr auto value_SQL_API_SQLCONNECT = (SQL_API_SQLCONNECT);
inline constexpr auto value_SQL_API_SQLCOPYDESC = (SQL_API_SQLCOPYDESC);
inline constexpr auto value_SQL_API_SQLDATASOURCES = (SQL_API_SQLDATASOURCES);
inline constexpr auto value_SQL_API_SQLDESCRIBECOL = (SQL_API_SQLDESCRIBECOL);
inline constexpr auto value_SQL_API_SQLDESCRIBEPARAM = (SQL_API_SQLDESCRIBEPARAM);
inline constexpr auto value_SQL_API_SQLDISCONNECT = (SQL_API_SQLDISCONNECT);
inline constexpr auto value_SQL_API_SQLDRIVERCONNECT = (SQL_API_SQLDRIVERCONNECT);
inline constexpr auto value_SQL_API_SQLDRIVERS = (SQL_API_SQLDRIVERS);
inline constexpr auto value_SQL_API_SQLENDTRAN = (SQL_API_SQLENDTRAN);
inline constexpr auto value_SQL_API_SQLERROR = (SQL_API_SQLERROR);
inline constexpr auto value_SQL_API_SQLEXECDIRECT = (SQL_API_SQLEXECDIRECT);
inline constexpr auto value_SQL_API_SQLEXECUTE = (SQL_API_SQLEXECUTE);
inline constexpr auto value_SQL_API_SQLEXTENDEDFETCH = (SQL_API_SQLEXTENDEDFETCH);
inline constexpr auto value_SQL_API_SQLFETCH = (SQL_API_SQLFETCH);
inline constexpr auto value_SQL_API_SQLFETCHSCROLL = (SQL_API_SQLFETCHSCROLL);
inline constexpr auto value_SQL_API_SQLFOREIGNKEYS = (SQL_API_SQLFOREIGNKEYS);
inline constexpr auto value_SQL_API_SQLFREECONNECT = (SQL_API_SQLFREECONNECT);
inline constexpr auto value_SQL_API_SQLFREEENV = (SQL_API_SQLFREEENV);
inline constexpr auto value_SQL_API_SQLFREEHANDLE = (SQL_API_SQLFREEHANDLE);
inline constexpr auto value_SQL_API_SQLFREESTMT = (SQL_API_SQLFREESTMT);
inline constexpr auto value_SQL_API_SQLGETCONNECTATTR = (SQL_API_SQLGETCONNECTATTR);
inline constexpr auto value_SQL_API_SQLGETCONNECTOPTION = (SQL_API_SQLGETCONNECTOPTION);
inline constexpr auto value_SQL_API_SQLGETCURSORNAME = (SQL_API_SQLGETCURSORNAME);
inline constexpr auto value_SQL_API_SQLGETDATA = (SQL_API_SQLGETDATA);
inline constexpr auto value_SQL_API_SQLGETDESCFIELD = (SQL_API_SQLGETDESCFIELD);
inline constexpr auto value_SQL_API_SQLGETDESCREC = (SQL_API_SQLGETDESCREC);
inline constexpr auto value_SQL_API_SQLGETDIAGFIELD = (SQL_API_SQLGETDIAGFIELD);
inline constexpr auto value_SQL_API_SQLGETDIAGREC = (SQL_API_SQLGETDIAGREC);
inline constexpr auto value_SQL_API_SQLGETENVATTR = (SQL_API_SQLGETENVATTR);
inline constexpr auto value_SQL_API_SQLGETFUNCTIONS = (SQL_API_SQLGETFUNCTIONS);
inline constexpr auto value_SQL_API_SQLGETINFO = (SQL_API_SQLGETINFO);
inline constexpr auto value_SQL_API_SQLGETSTMTATTR = (SQL_API_SQLGETSTMTATTR);
inline constexpr auto value_SQL_API_SQLGETSTMTOPTION = (SQL_API_SQLGETSTMTOPTION);
inline constexpr auto value_SQL_API_SQLGETTYPEINFO = (SQL_API_SQLGETTYPEINFO);
inline constexpr auto value_SQL_API_SQLMORERESULTS = (SQL_API_SQLMORERESULTS);
inline constexpr auto value_SQL_API_SQLNATIVESQL = (SQL_API_SQLNATIVESQL);
inline constexpr auto value_SQL_API_SQLNUMPARAMS = (SQL_API_SQLNUMPARAMS);
inline constexpr auto value_SQL_API_SQLNUMRESULTCOLS = (SQL_API_SQLNUMRESULTCOLS);
inline constexpr auto value_SQL_API_SQLPARAMDATA = (SQL_API_SQLPARAMDATA);
inline constexpr auto value_SQL_API_SQLPARAMOPTIONS = (SQL_API_SQLPARAMOPTIONS);
inline constexpr auto value_SQL_API_SQLPREPARE = (SQL_API_SQLPREPARE);
inline constexpr auto value_SQL_API_SQLPRIMARYKEYS = (SQL_API_SQLPRIMARYKEYS);
inline constexpr auto value_SQL_API_SQLPROCEDURECOLUMNS = (SQL_API_SQLPROCEDURECOLUMNS);
inline constexpr auto value_SQL_API_SQLPROCEDURES = (SQL_API_SQLPROCEDURES);
inline constexpr auto value_SQL_API_SQLPUTDATA = (SQL_API_SQLPUTDATA);
inline constexpr auto value_SQL_API_SQLROWCOUNT = (SQL_API_SQLROWCOUNT);
inline constexpr auto value_SQL_API_SQLSETCONNECTATTR = (SQL_API_SQLSETCONNECTATTR);
inline constexpr auto value_SQL_API_SQLSETCONNECTOPTION = (SQL_API_SQLSETCONNECTOPTION);
inline constexpr auto value_SQL_API_SQLSETCURSORNAME = (SQL_API_SQLSETCURSORNAME);
inline constexpr auto value_SQL_API_SQLSETDESCFIELD = (SQL_API_SQLSETDESCFIELD);
inline constexpr auto value_SQL_API_SQLSETDESCREC = (SQL_API_SQLSETDESCREC);
inline constexpr auto value_SQL_API_SQLSETENVATTR = (SQL_API_SQLSETENVATTR);
inline constexpr auto value_SQL_API_SQLSETPARAM = (SQL_API_SQLSETPARAM);
inline constexpr auto value_SQL_API_SQLSETPOS = (SQL_API_SQLSETPOS);
inline constexpr auto value_SQL_API_SQLSETSCROLLOPTIONS = (SQL_API_SQLSETSCROLLOPTIONS);
inline constexpr auto value_SQL_API_SQLSETSTMTATTR = (SQL_API_SQLSETSTMTATTR);
inline constexpr auto value_SQL_API_SQLSETSTMTOPTION = (SQL_API_SQLSETSTMTOPTION);
inline constexpr auto value_SQL_API_SQLSPECIALCOLUMNS = (SQL_API_SQLSPECIALCOLUMNS);
inline constexpr auto value_SQL_API_SQLSTATISTICS = (SQL_API_SQLSTATISTICS);
inline constexpr auto value_SQL_API_SQLTABLEPRIVILEGES = (SQL_API_SQLTABLEPRIVILEGES);
inline constexpr auto value_SQL_API_SQLTABLES = (SQL_API_SQLTABLES);
inline constexpr auto value_SQL_API_SQLTRANSACT = (SQL_API_SQLTRANSACT);
inline constexpr auto value_SQL_ARD_TYPE = (SQL_ARD_TYPE);
inline constexpr auto value_SQL_ASYNC_DBC_CAPABLE = (SQL_ASYNC_DBC_CAPABLE);
inline constexpr auto value_SQL_ASYNC_DBC_ENABLE_DEFAULT = (SQL_ASYNC_DBC_ENABLE_DEFAULT);
inline constexpr auto value_SQL_ASYNC_DBC_ENABLE_OFF = (SQL_ASYNC_DBC_ENABLE_OFF);
inline constexpr auto value_SQL_ASYNC_DBC_ENABLE_ON = (SQL_ASYNC_DBC_ENABLE_ON);
inline constexpr auto value_SQL_ASYNC_DBC_FUNCTIONS = (SQL_ASYNC_DBC_FUNCTIONS);
inline constexpr auto value_SQL_ASYNC_DBC_NOT_CAPABLE = (SQL_ASYNC_DBC_NOT_CAPABLE);
inline constexpr auto value_SQL_ASYNC_ENABLE = (SQL_ASYNC_ENABLE);
inline constexpr auto value_SQL_ASYNC_ENABLE_DEFAULT = (SQL_ASYNC_ENABLE_DEFAULT);
inline constexpr auto value_SQL_ASYNC_ENABLE_OFF = (SQL_ASYNC_ENABLE_OFF);
inline constexpr auto value_SQL_ASYNC_ENABLE_ON = (SQL_ASYNC_ENABLE_ON);
inline constexpr auto value_SQL_ASYNC_MODE = (SQL_ASYNC_MODE);
inline constexpr auto value_SQL_ASYNC_NOTIFICATION = (SQL_ASYNC_NOTIFICATION);
inline constexpr auto value_SQL_ASYNC_NOTIFICATION_CAPABLE = (SQL_ASYNC_NOTIFICATION_CAPABLE);
inline constexpr auto value_SQL_ASYNC_NOTIFICATION_NOT_CAPABLE = (SQL_ASYNC_NOTIFICATION_NOT_CAPABLE);
inline constexpr auto value_SQL_ATTR_ACCESS_MODE = (SQL_ATTR_ACCESS_MODE);
inline constexpr auto value_SQL_ATTR_ANSI_APP = (SQL_ATTR_ANSI_APP);
inline constexpr auto value_SQL_ATTR_APP_PARAM_DESC = (SQL_ATTR_APP_PARAM_DESC);
inline constexpr auto value_SQL_ATTR_APP_ROW_DESC = (SQL_ATTR_APP_ROW_DESC);
inline constexpr auto value_SQL_ATTR_ASYNC_DBC_FUNCTIONS_ENABLE = (SQL_ATTR_ASYNC_DBC_FUNCTIONS_ENABLE);
inline constexpr auto value_SQL_ATTR_ASYNC_DBC_NOTIFICATION_CALLBACK = (SQL_ATTR_ASYNC_DBC_NOTIFICATION_CALLBACK);
inline constexpr auto value_SQL_ATTR_ASYNC_DBC_NOTIFICATION_CONTEXT = (SQL_ATTR_ASYNC_DBC_NOTIFICATION_CONTEXT);
inline constexpr auto value_SQL_ATTR_ASYNC_ENABLE = (SQL_ATTR_ASYNC_ENABLE);
inline constexpr auto value_SQL_ATTR_ASYNC_STMT_EVENT = (SQL_ATTR_ASYNC_STMT_EVENT);
inline constexpr auto value_SQL_ATTR_ASYNC_STMT_NOTIFICATION_CALLBACK = (SQL_ATTR_ASYNC_STMT_NOTIFICATION_CALLBACK);
inline constexpr auto value_SQL_ATTR_ASYNC_STMT_NOTIFICATION_CONTEXT = (SQL_ATTR_ASYNC_STMT_NOTIFICATION_CONTEXT);
inline constexpr auto value_SQL_ATTR_AUTOCOMMIT = (SQL_ATTR_AUTOCOMMIT);
inline constexpr auto value_SQL_ATTR_AUTO_IPD = (SQL_ATTR_AUTO_IPD);
inline constexpr auto value_SQL_ATTR_CONCURRENCY = (SQL_ATTR_CONCURRENCY);
inline constexpr auto value_SQL_ATTR_CONNECTION_DEAD = (SQL_ATTR_CONNECTION_DEAD);
inline constexpr auto value_SQL_ATTR_CONNECTION_POOLING = (SQL_ATTR_CONNECTION_POOLING);
inline constexpr auto value_SQL_ATTR_CONNECTION_TIMEOUT = (SQL_ATTR_CONNECTION_TIMEOUT);
inline constexpr auto value_SQL_ATTR_CP_MATCH = (SQL_ATTR_CP_MATCH);
inline constexpr auto value_SQL_ATTR_CURRENT_CATALOG = (SQL_ATTR_CURRENT_CATALOG);
inline constexpr auto value_SQL_ATTR_CURSOR_SCROLLABLE = (SQL_ATTR_CURSOR_SCROLLABLE);
inline constexpr auto value_SQL_ATTR_CURSOR_SENSITIVITY = (SQL_ATTR_CURSOR_SENSITIVITY);
inline constexpr auto value_SQL_ATTR_CURSOR_TYPE = (SQL_ATTR_CURSOR_TYPE);
inline constexpr auto value_SQL_ATTR_DBC_INFO_TOKEN = (SQL_ATTR_DBC_INFO_TOKEN);
inline constexpr auto value_SQL_ATTR_DISCONNECT_BEHAVIOR = (SQL_ATTR_DISCONNECT_BEHAVIOR);
inline constexpr auto value_SQL_ATTR_DRIVER_THREADING = (SQL_ATTR_DRIVER_THREADING);
inline constexpr auto value_SQL_ATTR_ENABLE_AUTO_IPD = (SQL_ATTR_ENABLE_AUTO_IPD);
inline constexpr auto value_SQL_ATTR_ENLIST_IN_DTC = (SQL_ATTR_ENLIST_IN_DTC);
inline constexpr auto value_SQL_ATTR_ENLIST_IN_XA = (SQL_ATTR_ENLIST_IN_XA);
inline constexpr auto value_SQL_ATTR_FETCH_BOOKMARK_PTR = (SQL_ATTR_FETCH_BOOKMARK_PTR);
inline constexpr auto value_SQL_ATTR_IMP_PARAM_DESC = (SQL_ATTR_IMP_PARAM_DESC);
inline constexpr auto value_SQL_ATTR_IMP_ROW_DESC = (SQL_ATTR_IMP_ROW_DESC);
inline constexpr auto value_SQL_ATTR_KEYSET_SIZE = (SQL_ATTR_KEYSET_SIZE);
inline constexpr auto value_SQL_ATTR_LOGIN_TIMEOUT = (SQL_ATTR_LOGIN_TIMEOUT);
inline constexpr auto value_SQL_ATTR_MAX_LENGTH = (SQL_ATTR_MAX_LENGTH);
inline constexpr auto value_SQL_ATTR_MAX_ROWS = (SQL_ATTR_MAX_ROWS);
inline constexpr auto value_SQL_ATTR_METADATA_ID = (SQL_ATTR_METADATA_ID);
inline constexpr auto value_SQL_ATTR_NOSCAN = (SQL_ATTR_NOSCAN);
inline constexpr auto value_SQL_ATTR_ODBC_CURSORS = (SQL_ATTR_ODBC_CURSORS);
inline constexpr auto value_SQL_ATTR_ODBC_VERSION = (SQL_ATTR_ODBC_VERSION);
inline constexpr auto value_SQL_ATTR_OUTPUT_NTS = (SQL_ATTR_OUTPUT_NTS);
inline constexpr auto value_SQL_ATTR_PACKET_SIZE = (SQL_ATTR_PACKET_SIZE);
inline constexpr auto value_SQL_ATTR_PARAMSET_SIZE = (SQL_ATTR_PARAMSET_SIZE);
inline constexpr auto value_SQL_ATTR_PARAMS_PROCESSED_PTR = (SQL_ATTR_PARAMS_PROCESSED_PTR);
inline constexpr auto value_SQL_ATTR_PARAM_BIND_OFFSET_PTR = (SQL_ATTR_PARAM_BIND_OFFSET_PTR);
inline constexpr auto value_SQL_ATTR_PARAM_BIND_TYPE = (SQL_ATTR_PARAM_BIND_TYPE);
inline constexpr auto value_SQL_ATTR_PARAM_OPERATION_PTR = (SQL_ATTR_PARAM_OPERATION_PTR);
inline constexpr auto value_SQL_ATTR_PARAM_STATUS_PTR = (SQL_ATTR_PARAM_STATUS_PTR);
inline constexpr auto value_SQL_ATTR_QUERY_TIMEOUT = (SQL_ATTR_QUERY_TIMEOUT);
inline constexpr auto value_SQL_ATTR_QUIET_MODE = (SQL_ATTR_QUIET_MODE);
inline constexpr auto value_SQL_ATTR_READONLY = (SQL_ATTR_READONLY);
inline constexpr auto value_SQL_ATTR_READWRITE_UNKNOWN = (SQL_ATTR_READWRITE_UNKNOWN);
inline constexpr auto value_SQL_ATTR_RESET_CONNECTION = (SQL_ATTR_RESET_CONNECTION);
inline constexpr auto value_SQL_ATTR_RETRIEVE_DATA = (SQL_ATTR_RETRIEVE_DATA);
inline constexpr auto value_SQL_ATTR_ROWS_FETCHED_PTR = (SQL_ATTR_ROWS_FETCHED_PTR);
inline constexpr auto value_SQL_ATTR_ROW_ARRAY_SIZE = (SQL_ATTR_ROW_ARRAY_SIZE);
inline constexpr auto value_SQL_ATTR_ROW_BIND_OFFSET_PTR = (SQL_ATTR_ROW_BIND_OFFSET_PTR);
inline constexpr auto value_SQL_ATTR_ROW_BIND_TYPE = (SQL_ATTR_ROW_BIND_TYPE);
inline constexpr auto value_SQL_ATTR_ROW_NUMBER = (SQL_ATTR_ROW_NUMBER);
inline constexpr auto value_SQL_ATTR_ROW_OPERATION_PTR = (SQL_ATTR_ROW_OPERATION_PTR);
inline constexpr auto value_SQL_ATTR_ROW_STATUS_PTR = (SQL_ATTR_ROW_STATUS_PTR);
inline constexpr auto value_SQL_ATTR_SIMULATE_CURSOR = (SQL_ATTR_SIMULATE_CURSOR);
inline constexpr auto value_SQL_ATTR_TRACE = (SQL_ATTR_TRACE);
inline constexpr auto value_SQL_ATTR_TRACEFILE = (SQL_ATTR_TRACEFILE);
inline constexpr auto value_SQL_ATTR_TRANSLATE_LIB = (SQL_ATTR_TRANSLATE_LIB);
inline constexpr auto value_SQL_ATTR_TRANSLATE_OPTION = (SQL_ATTR_TRANSLATE_OPTION);
inline constexpr auto value_SQL_ATTR_TXN_ISOLATION = (SQL_ATTR_TXN_ISOLATION);
inline constexpr auto value_SQL_ATTR_UNIXODBC_ENVATTR = (SQL_ATTR_UNIXODBC_ENVATTR);
inline constexpr auto value_SQL_ATTR_UNIXODBC_SYSPATH = (SQL_ATTR_UNIXODBC_SYSPATH);
inline constexpr auto value_SQL_ATTR_UNIXODBC_VERSION = (SQL_ATTR_UNIXODBC_VERSION);
inline constexpr auto value_SQL_ATTR_USE_BOOKMARKS = (SQL_ATTR_USE_BOOKMARKS);
inline constexpr auto value_SQL_ATTR_WRITE = (SQL_ATTR_WRITE);
inline constexpr auto value_SQL_AT_ADD_COLUMN = (SQL_AT_ADD_COLUMN);
inline constexpr auto value_SQL_AT_ADD_COLUMN_COLLATION = (SQL_AT_ADD_COLUMN_COLLATION);
inline constexpr auto value_SQL_AT_ADD_COLUMN_DEFAULT = (SQL_AT_ADD_COLUMN_DEFAULT);
inline constexpr auto value_SQL_AT_ADD_COLUMN_SINGLE = (SQL_AT_ADD_COLUMN_SINGLE);
inline constexpr auto value_SQL_AT_ADD_CONSTRAINT = (SQL_AT_ADD_CONSTRAINT);
inline constexpr auto value_SQL_AT_ADD_TABLE_CONSTRAINT = (SQL_AT_ADD_TABLE_CONSTRAINT);
inline constexpr auto value_SQL_AT_CONSTRAINT_DEFERRABLE = (SQL_AT_CONSTRAINT_DEFERRABLE);
inline constexpr auto value_SQL_AT_CONSTRAINT_INITIALLY_DEFERRED = (SQL_AT_CONSTRAINT_INITIALLY_DEFERRED);
inline constexpr auto value_SQL_AT_CONSTRAINT_INITIALLY_IMMEDIATE = (SQL_AT_CONSTRAINT_INITIALLY_IMMEDIATE);
inline constexpr auto value_SQL_AT_CONSTRAINT_NAME_DEFINITION = (SQL_AT_CONSTRAINT_NAME_DEFINITION);
inline constexpr auto value_SQL_AT_CONSTRAINT_NON_DEFERRABLE = (SQL_AT_CONSTRAINT_NON_DEFERRABLE);
inline constexpr auto value_SQL_AT_DROP_COLUMN = (SQL_AT_DROP_COLUMN);
inline constexpr auto value_SQL_AT_DROP_COLUMN_CASCADE = (SQL_AT_DROP_COLUMN_CASCADE);
inline constexpr auto value_SQL_AT_DROP_COLUMN_DEFAULT = (SQL_AT_DROP_COLUMN_DEFAULT);
inline constexpr auto value_SQL_AT_DROP_COLUMN_RESTRICT = (SQL_AT_DROP_COLUMN_RESTRICT);
inline constexpr auto value_SQL_AT_DROP_TABLE_CONSTRAINT_CASCADE = (SQL_AT_DROP_TABLE_CONSTRAINT_CASCADE);
inline constexpr auto value_SQL_AT_DROP_TABLE_CONSTRAINT_RESTRICT = (SQL_AT_DROP_TABLE_CONSTRAINT_RESTRICT);
inline constexpr auto value_SQL_AT_SET_COLUMN_DEFAULT = (SQL_AT_SET_COLUMN_DEFAULT);
inline constexpr auto value_SQL_AUTOCOMMIT = (SQL_AUTOCOMMIT);
inline constexpr auto value_SQL_AUTOCOMMIT_DEFAULT = (SQL_AUTOCOMMIT_DEFAULT);
inline constexpr auto value_SQL_AUTOCOMMIT_OFF = (SQL_AUTOCOMMIT_OFF);
inline constexpr auto value_SQL_AUTOCOMMIT_ON = (SQL_AUTOCOMMIT_ON);
inline constexpr auto value_SQL_BATCH_ROW_COUNT = (SQL_BATCH_ROW_COUNT);
inline constexpr auto value_SQL_BATCH_SUPPORT = (SQL_BATCH_SUPPORT);
inline constexpr auto value_SQL_BEST_ROWID = (SQL_BEST_ROWID);
inline constexpr auto value_SQL_BIGINT = (SQL_BIGINT);
inline constexpr auto value_SQL_BINARY = (SQL_BINARY);
inline constexpr auto value_SQL_BIND_BY_COLUMN = (SQL_BIND_BY_COLUMN);
inline constexpr auto value_SQL_BIND_TYPE = (SQL_BIND_TYPE);
inline constexpr auto value_SQL_BIND_TYPE_DEFAULT = (SQL_BIND_TYPE_DEFAULT);
inline constexpr auto value_SQL_BIT = (SQL_BIT);
inline constexpr auto value_SQL_BOOKMARK_PERSISTENCE = (SQL_BOOKMARK_PERSISTENCE);
inline constexpr auto value_SQL_BP_CLOSE = (SQL_BP_CLOSE);
inline constexpr auto value_SQL_BP_DELETE = (SQL_BP_DELETE);
inline constexpr auto value_SQL_BP_DROP = (SQL_BP_DROP);
inline constexpr auto value_SQL_BP_OTHER_HSTMT = (SQL_BP_OTHER_HSTMT);
inline constexpr auto value_SQL_BP_SCROLL = (SQL_BP_SCROLL);
inline constexpr auto value_SQL_BP_TRANSACTION = (SQL_BP_TRANSACTION);
inline constexpr auto value_SQL_BP_UPDATE = (SQL_BP_UPDATE);
inline constexpr auto value_SQL_BRC_EXPLICIT = (SQL_BRC_EXPLICIT);
inline constexpr auto value_SQL_BRC_PROCEDURES = (SQL_BRC_PROCEDURES);
inline constexpr auto value_SQL_BRC_ROLLED_UP = (SQL_BRC_ROLLED_UP);
inline constexpr auto value_SQL_BS_ROW_COUNT_EXPLICIT = (SQL_BS_ROW_COUNT_EXPLICIT);
inline constexpr auto value_SQL_BS_ROW_COUNT_PROC = (SQL_BS_ROW_COUNT_PROC);
inline constexpr auto value_SQL_BS_SELECT_EXPLICIT = (SQL_BS_SELECT_EXPLICIT);
inline constexpr auto value_SQL_BS_SELECT_PROC = (SQL_BS_SELECT_PROC);
inline constexpr auto value_SQL_CA1_ABSOLUTE = (SQL_CA1_ABSOLUTE);
inline constexpr auto value_SQL_CA1_BOOKMARK = (SQL_CA1_BOOKMARK);
inline constexpr auto value_SQL_CA1_BULK_ADD = (SQL_CA1_BULK_ADD);
inline constexpr auto value_SQL_CA1_BULK_DELETE_BY_BOOKMARK = (SQL_CA1_BULK_DELETE_BY_BOOKMARK);
inline constexpr auto value_SQL_CA1_BULK_FETCH_BY_BOOKMARK = (SQL_CA1_BULK_FETCH_BY_BOOKMARK);
inline constexpr auto value_SQL_CA1_BULK_UPDATE_BY_BOOKMARK = (SQL_CA1_BULK_UPDATE_BY_BOOKMARK);
inline constexpr auto value_SQL_CA1_LOCK_EXCLUSIVE = (SQL_CA1_LOCK_EXCLUSIVE);
inline constexpr auto value_SQL_CA1_LOCK_NO_CHANGE = (SQL_CA1_LOCK_NO_CHANGE);
inline constexpr auto value_SQL_CA1_LOCK_UNLOCK = (SQL_CA1_LOCK_UNLOCK);
inline constexpr auto value_SQL_CA1_NEXT = (SQL_CA1_NEXT);
inline constexpr auto value_SQL_CA1_POSITIONED_DELETE = (SQL_CA1_POSITIONED_DELETE);
inline constexpr auto value_SQL_CA1_POSITIONED_UPDATE = (SQL_CA1_POSITIONED_UPDATE);
inline constexpr auto value_SQL_CA1_POS_DELETE = (SQL_CA1_POS_DELETE);
inline constexpr auto value_SQL_CA1_POS_POSITION = (SQL_CA1_POS_POSITION);
inline constexpr auto value_SQL_CA1_POS_REFRESH = (SQL_CA1_POS_REFRESH);
inline constexpr auto value_SQL_CA1_POS_UPDATE = (SQL_CA1_POS_UPDATE);
inline constexpr auto value_SQL_CA1_RELATIVE = (SQL_CA1_RELATIVE);
inline constexpr auto value_SQL_CA1_SELECT_FOR_UPDATE = (SQL_CA1_SELECT_FOR_UPDATE);
inline constexpr auto value_SQL_CA2_CRC_APPROXIMATE = (SQL_CA2_CRC_APPROXIMATE);
inline constexpr auto value_SQL_CA2_CRC_EXACT = (SQL_CA2_CRC_EXACT);
inline constexpr auto value_SQL_CA2_LOCK_CONCURRENCY = (SQL_CA2_LOCK_CONCURRENCY);
inline constexpr auto value_SQL_CA2_MAX_ROWS_AFFECTS_ALL = (SQL_CA2_MAX_ROWS_AFFECTS_ALL);
inline constexpr auto value_SQL_CA2_MAX_ROWS_CATALOG = (SQL_CA2_MAX_ROWS_CATALOG);
inline constexpr auto value_SQL_CA2_MAX_ROWS_DELETE = (SQL_CA2_MAX_ROWS_DELETE);
inline constexpr auto value_SQL_CA2_MAX_ROWS_INSERT = (SQL_CA2_MAX_ROWS_INSERT);
inline constexpr auto value_SQL_CA2_MAX_ROWS_SELECT = (SQL_CA2_MAX_ROWS_SELECT);
inline constexpr auto value_SQL_CA2_MAX_ROWS_UPDATE = (SQL_CA2_MAX_ROWS_UPDATE);
inline constexpr auto value_SQL_CA2_OPT_ROWVER_CONCURRENCY = (SQL_CA2_OPT_ROWVER_CONCURRENCY);
inline constexpr auto value_SQL_CA2_OPT_VALUES_CONCURRENCY = (SQL_CA2_OPT_VALUES_CONCURRENCY);
inline constexpr auto value_SQL_CA2_READ_ONLY_CONCURRENCY = (SQL_CA2_READ_ONLY_CONCURRENCY);
inline constexpr auto value_SQL_CA2_SENSITIVITY_ADDITIONS = (SQL_CA2_SENSITIVITY_ADDITIONS);
inline constexpr auto value_SQL_CA2_SENSITIVITY_DELETIONS = (SQL_CA2_SENSITIVITY_DELETIONS);
inline constexpr auto value_SQL_CA2_SENSITIVITY_UPDATES = (SQL_CA2_SENSITIVITY_UPDATES);
inline constexpr auto value_SQL_CA2_SIMULATE_NON_UNIQUE = (SQL_CA2_SIMULATE_NON_UNIQUE);
inline constexpr auto value_SQL_CA2_SIMULATE_TRY_UNIQUE = (SQL_CA2_SIMULATE_TRY_UNIQUE);
inline constexpr auto value_SQL_CA2_SIMULATE_UNIQUE = (SQL_CA2_SIMULATE_UNIQUE);
inline constexpr auto value_SQL_CASCADE = (SQL_CASCADE);
inline constexpr auto value_SQL_CATALOG_LOCATION = (SQL_CATALOG_LOCATION);
inline constexpr auto value_SQL_CATALOG_NAME = (SQL_CATALOG_NAME);
inline constexpr auto value_SQL_CATALOG_NAME_SEPARATOR = (SQL_CATALOG_NAME_SEPARATOR);
inline constexpr auto value_SQL_CATALOG_TERM = (SQL_CATALOG_TERM);
inline constexpr auto value_SQL_CATALOG_USAGE = (SQL_CATALOG_USAGE);
inline constexpr auto value_SQL_CA_CONSTRAINT_DEFERRABLE = (SQL_CA_CONSTRAINT_DEFERRABLE);
inline constexpr auto value_SQL_CA_CONSTRAINT_INITIALLY_DEFERRED = (SQL_CA_CONSTRAINT_INITIALLY_DEFERRED);
inline constexpr auto value_SQL_CA_CONSTRAINT_INITIALLY_IMMEDIATE = (SQL_CA_CONSTRAINT_INITIALLY_IMMEDIATE);
inline constexpr auto value_SQL_CA_CONSTRAINT_NON_DEFERRABLE = (SQL_CA_CONSTRAINT_NON_DEFERRABLE);
inline constexpr auto value_SQL_CA_CREATE_ASSERTION = (SQL_CA_CREATE_ASSERTION);
inline constexpr auto value_SQL_CB_CLOSE = (SQL_CB_CLOSE);
inline constexpr auto value_SQL_CB_DELETE = (SQL_CB_DELETE);
inline constexpr auto value_SQL_CB_NON_NULL = (SQL_CB_NON_NULL);
inline constexpr auto value_SQL_CB_NULL = (SQL_CB_NULL);
inline constexpr auto value_SQL_CB_PRESERVE = (SQL_CB_PRESERVE);
inline constexpr auto value_SQL_CCOL_CREATE_COLLATION = (SQL_CCOL_CREATE_COLLATION);
inline constexpr auto value_SQL_CCS_COLLATE_CLAUSE = (SQL_CCS_COLLATE_CLAUSE);
inline constexpr auto value_SQL_CCS_CREATE_CHARACTER_SET = (SQL_CCS_CREATE_CHARACTER_SET);
inline constexpr auto value_SQL_CCS_LIMITED_COLLATION = (SQL_CCS_LIMITED_COLLATION);
inline constexpr auto value_SQL_CC_CLOSE = (SQL_CC_CLOSE);
inline constexpr auto value_SQL_CC_DELETE = (SQL_CC_DELETE);
inline constexpr auto value_SQL_CC_PRESERVE = (SQL_CC_PRESERVE);
inline constexpr auto value_SQL_CDO_COLLATION = (SQL_CDO_COLLATION);
inline constexpr auto value_SQL_CDO_CONSTRAINT = (SQL_CDO_CONSTRAINT);
inline constexpr auto value_SQL_CDO_CONSTRAINT_DEFERRABLE = (SQL_CDO_CONSTRAINT_DEFERRABLE);
inline constexpr auto value_SQL_CDO_CONSTRAINT_INITIALLY_DEFERRED = (SQL_CDO_CONSTRAINT_INITIALLY_DEFERRED);
inline constexpr auto value_SQL_CDO_CONSTRAINT_INITIALLY_IMMEDIATE = (SQL_CDO_CONSTRAINT_INITIALLY_IMMEDIATE);
inline constexpr auto value_SQL_CDO_CONSTRAINT_NAME_DEFINITION = (SQL_CDO_CONSTRAINT_NAME_DEFINITION);
inline constexpr auto value_SQL_CDO_CONSTRAINT_NON_DEFERRABLE = (SQL_CDO_CONSTRAINT_NON_DEFERRABLE);
inline constexpr auto value_SQL_CDO_CREATE_DOMAIN = (SQL_CDO_CREATE_DOMAIN);
inline constexpr auto value_SQL_CDO_DEFAULT = (SQL_CDO_DEFAULT);
inline constexpr auto value_SQL_CD_FALSE = (SQL_CD_FALSE);
inline constexpr auto value_SQL_CD_TRUE = (SQL_CD_TRUE);
inline constexpr auto value_SQL_CHAR = (SQL_CHAR);
inline constexpr auto value_SQL_CLOSE = (SQL_CLOSE);
inline constexpr auto value_SQL_CL_END = (SQL_CL_END);
inline constexpr auto value_SQL_CL_START = (SQL_CL_START);
inline constexpr auto value_SQL_CN_ANY = (SQL_CN_ANY);
inline constexpr auto value_SQL_CN_DIFFERENT = (SQL_CN_DIFFERENT);
inline constexpr auto value_SQL_CN_NONE = (SQL_CN_NONE);
inline constexpr auto value_SQL_CODE_DATE = (SQL_CODE_DATE);
inline constexpr auto value_SQL_CODE_DAY = (SQL_CODE_DAY);
inline constexpr auto value_SQL_CODE_DAY_TO_HOUR = (SQL_CODE_DAY_TO_HOUR);
inline constexpr auto value_SQL_CODE_DAY_TO_MINUTE = (SQL_CODE_DAY_TO_MINUTE);
inline constexpr auto value_SQL_CODE_DAY_TO_SECOND = (SQL_CODE_DAY_TO_SECOND);
inline constexpr auto value_SQL_CODE_HOUR = (SQL_CODE_HOUR);
inline constexpr auto value_SQL_CODE_HOUR_TO_MINUTE = (SQL_CODE_HOUR_TO_MINUTE);
inline constexpr auto value_SQL_CODE_HOUR_TO_SECOND = (SQL_CODE_HOUR_TO_SECOND);
inline constexpr auto value_SQL_CODE_MINUTE = (SQL_CODE_MINUTE);
inline constexpr auto value_SQL_CODE_MINUTE_TO_SECOND = (SQL_CODE_MINUTE_TO_SECOND);
inline constexpr auto value_SQL_CODE_MONTH = (SQL_CODE_MONTH);
inline constexpr auto value_SQL_CODE_SECOND = (SQL_CODE_SECOND);
inline constexpr auto value_SQL_CODE_TIME = (SQL_CODE_TIME);
inline constexpr auto value_SQL_CODE_TIMESTAMP = (SQL_CODE_TIMESTAMP);
inline constexpr auto value_SQL_CODE_YEAR = (SQL_CODE_YEAR);
inline constexpr auto value_SQL_CODE_YEAR_TO_MONTH = (SQL_CODE_YEAR_TO_MONTH);
inline constexpr auto value_SQL_COLATT_OPT_MAX = (SQL_COLATT_OPT_MAX);
inline constexpr auto value_SQL_COLATT_OPT_MIN = (SQL_COLATT_OPT_MIN);
inline constexpr auto value_SQL_COLLATION_SEQ = (SQL_COLLATION_SEQ);
inline constexpr auto value_SQL_COLUMN_ALIAS = (SQL_COLUMN_ALIAS);
inline constexpr auto value_SQL_COLUMN_AUTO_INCREMENT = (SQL_COLUMN_AUTO_INCREMENT);
inline constexpr auto value_SQL_COLUMN_CASE_SENSITIVE = (SQL_COLUMN_CASE_SENSITIVE);
inline constexpr auto value_SQL_COLUMN_COUNT = (SQL_COLUMN_COUNT);
inline constexpr auto value_SQL_COLUMN_DISPLAY_SIZE = (SQL_COLUMN_DISPLAY_SIZE);
inline constexpr auto value_SQL_COLUMN_IGNORE = (SQL_COLUMN_IGNORE);
inline constexpr auto value_SQL_COLUMN_LABEL = (SQL_COLUMN_LABEL);
inline constexpr auto value_SQL_COLUMN_LENGTH = (SQL_COLUMN_LENGTH);
inline constexpr auto value_SQL_COLUMN_MONEY = (SQL_COLUMN_MONEY);
inline constexpr auto value_SQL_COLUMN_NAME = (SQL_COLUMN_NAME);
inline constexpr auto value_SQL_COLUMN_NULLABLE = (SQL_COLUMN_NULLABLE);
inline constexpr auto value_SQL_COLUMN_NUMBER_UNKNOWN = (SQL_COLUMN_NUMBER_UNKNOWN);
inline constexpr auto value_SQL_COLUMN_OWNER_NAME = (SQL_COLUMN_OWNER_NAME);
inline constexpr auto value_SQL_COLUMN_PRECISION = (SQL_COLUMN_PRECISION);
inline constexpr auto value_SQL_COLUMN_QUALIFIER_NAME = (SQL_COLUMN_QUALIFIER_NAME);
inline constexpr auto value_SQL_COLUMN_SCALE = (SQL_COLUMN_SCALE);
inline constexpr auto value_SQL_COLUMN_SEARCHABLE = (SQL_COLUMN_SEARCHABLE);
inline constexpr auto value_SQL_COLUMN_TABLE_NAME = (SQL_COLUMN_TABLE_NAME);
inline constexpr auto value_SQL_COLUMN_TYPE = (SQL_COLUMN_TYPE);
inline constexpr auto value_SQL_COLUMN_TYPE_NAME = (SQL_COLUMN_TYPE_NAME);
inline constexpr auto value_SQL_COLUMN_UNSIGNED = (SQL_COLUMN_UNSIGNED);
inline constexpr auto value_SQL_COLUMN_UPDATABLE = (SQL_COLUMN_UPDATABLE);
inline constexpr auto value_SQL_COL_PRED_BASIC = (SQL_COL_PRED_BASIC);
inline constexpr auto value_SQL_COL_PRED_CHAR = (SQL_COL_PRED_CHAR);
inline constexpr auto value_SQL_COMMIT = (SQL_COMMIT);
inline constexpr auto value_SQL_CONCAT_NULL_BEHAVIOR = (SQL_CONCAT_NULL_BEHAVIOR);
inline constexpr auto value_SQL_CONCURRENCY = (SQL_CONCURRENCY);
inline constexpr auto value_SQL_CONCUR_DEFAULT = (SQL_CONCUR_DEFAULT);
inline constexpr auto value_SQL_CONCUR_LOCK = (SQL_CONCUR_LOCK);
inline constexpr auto value_SQL_CONCUR_READ_ONLY = (SQL_CONCUR_READ_ONLY);
inline constexpr auto value_SQL_CONCUR_ROWVER = (SQL_CONCUR_ROWVER);
inline constexpr auto value_SQL_CONCUR_TIMESTAMP = (SQL_CONCUR_TIMESTAMP);
inline constexpr auto value_SQL_CONCUR_VALUES = (SQL_CONCUR_VALUES);
inline constexpr auto value_SQL_CONN_POOL_RATING_BEST = (SQL_CONN_POOL_RATING_BEST);
inline constexpr auto value_SQL_CONN_POOL_RATING_GOOD_ENOUGH = (SQL_CONN_POOL_RATING_GOOD_ENOUGH);
inline constexpr auto value_SQL_CONN_POOL_RATING_USELESS = (SQL_CONN_POOL_RATING_USELESS);
inline constexpr auto value_SQL_CONVERT_BIGINT = (SQL_CONVERT_BIGINT);
inline constexpr auto value_SQL_CONVERT_BINARY = (SQL_CONVERT_BINARY);
inline constexpr auto value_SQL_CONVERT_BIT = (SQL_CONVERT_BIT);
inline constexpr auto value_SQL_CONVERT_CHAR = (SQL_CONVERT_CHAR);
inline constexpr auto value_SQL_CONVERT_DATE = (SQL_CONVERT_DATE);
inline constexpr auto value_SQL_CONVERT_DECIMAL = (SQL_CONVERT_DECIMAL);
inline constexpr auto value_SQL_CONVERT_DOUBLE = (SQL_CONVERT_DOUBLE);
inline constexpr auto value_SQL_CONVERT_FLOAT = (SQL_CONVERT_FLOAT);
inline constexpr auto value_SQL_CONVERT_FUNCTIONS = (SQL_CONVERT_FUNCTIONS);
inline constexpr auto value_SQL_CONVERT_GUID = (SQL_CONVERT_GUID);
inline constexpr auto value_SQL_CONVERT_INTEGER = (SQL_CONVERT_INTEGER);
inline constexpr auto value_SQL_CONVERT_INTERVAL_DAY_TIME = (SQL_CONVERT_INTERVAL_DAY_TIME);
inline constexpr auto value_SQL_CONVERT_INTERVAL_YEAR_MONTH = (SQL_CONVERT_INTERVAL_YEAR_MONTH);
inline constexpr auto value_SQL_CONVERT_LONGVARBINARY = (SQL_CONVERT_LONGVARBINARY);
inline constexpr auto value_SQL_CONVERT_LONGVARCHAR = (SQL_CONVERT_LONGVARCHAR);
inline constexpr auto value_SQL_CONVERT_NUMERIC = (SQL_CONVERT_NUMERIC);
inline constexpr auto value_SQL_CONVERT_REAL = (SQL_CONVERT_REAL);
inline constexpr auto value_SQL_CONVERT_SMALLINT = (SQL_CONVERT_SMALLINT);
inline constexpr auto value_SQL_CONVERT_TIME = (SQL_CONVERT_TIME);
inline constexpr auto value_SQL_CONVERT_TIMESTAMP = (SQL_CONVERT_TIMESTAMP);
inline constexpr auto value_SQL_CONVERT_TINYINT = (SQL_CONVERT_TINYINT);
inline constexpr auto value_SQL_CONVERT_VARBINARY = (SQL_CONVERT_VARBINARY);
inline constexpr auto value_SQL_CONVERT_VARCHAR = (SQL_CONVERT_VARCHAR);
inline constexpr auto value_SQL_CONVERT_WCHAR = (SQL_CONVERT_WCHAR);
inline constexpr auto value_SQL_CONVERT_WLONGVARCHAR = (SQL_CONVERT_WLONGVARCHAR);
inline constexpr auto value_SQL_CONVERT_WVARCHAR = (SQL_CONVERT_WVARCHAR);
inline constexpr auto value_SQL_CORRELATION_NAME = (SQL_CORRELATION_NAME);
inline constexpr auto value_SQL_CP_DEFAULT = (SQL_CP_DEFAULT);
inline constexpr auto value_SQL_CP_MATCH_DEFAULT = (SQL_CP_MATCH_DEFAULT);
inline constexpr auto value_SQL_CP_OFF = (SQL_CP_OFF);
inline constexpr auto value_SQL_CP_ONE_PER_DRIVER = (SQL_CP_ONE_PER_DRIVER);
inline constexpr auto value_SQL_CP_ONE_PER_HENV = (SQL_CP_ONE_PER_HENV);
inline constexpr auto value_SQL_CP_RELAXED_MATCH = (SQL_CP_RELAXED_MATCH);
inline constexpr auto value_SQL_CP_STRICT_MATCH = (SQL_CP_STRICT_MATCH);
inline constexpr auto value_SQL_CREATE_ASSERTION = (SQL_CREATE_ASSERTION);
inline constexpr auto value_SQL_CREATE_CHARACTER_SET = (SQL_CREATE_CHARACTER_SET);
inline constexpr auto value_SQL_CREATE_COLLATION = (SQL_CREATE_COLLATION);
inline constexpr auto value_SQL_CREATE_DOMAIN = (SQL_CREATE_DOMAIN);
inline constexpr auto value_SQL_CREATE_SCHEMA = (SQL_CREATE_SCHEMA);
inline constexpr auto value_SQL_CREATE_TABLE = (SQL_CREATE_TABLE);
inline constexpr auto value_SQL_CREATE_TRANSLATION = (SQL_CREATE_TRANSLATION);
inline constexpr auto value_SQL_CREATE_VIEW = (SQL_CREATE_VIEW);
inline constexpr auto value_SQL_CR_CLOSE = (SQL_CR_CLOSE);
inline constexpr auto value_SQL_CR_DELETE = (SQL_CR_DELETE);
inline constexpr auto value_SQL_CR_PRESERVE = (SQL_CR_PRESERVE);
inline constexpr auto value_SQL_CS_AUTHORIZATION = (SQL_CS_AUTHORIZATION);
inline constexpr auto value_SQL_CS_CREATE_SCHEMA = (SQL_CS_CREATE_SCHEMA);
inline constexpr auto value_SQL_CS_DEFAULT_CHARACTER_SET = (SQL_CS_DEFAULT_CHARACTER_SET);
inline constexpr auto value_SQL_CTR_CREATE_TRANSLATION = (SQL_CTR_CREATE_TRANSLATION);
inline constexpr auto value_SQL_CT_COLUMN_COLLATION = (SQL_CT_COLUMN_COLLATION);
inline constexpr auto value_SQL_CT_COLUMN_CONSTRAINT = (SQL_CT_COLUMN_CONSTRAINT);
inline constexpr auto value_SQL_CT_COLUMN_DEFAULT = (SQL_CT_COLUMN_DEFAULT);
inline constexpr auto value_SQL_CT_COMMIT_DELETE = (SQL_CT_COMMIT_DELETE);
inline constexpr auto value_SQL_CT_COMMIT_PRESERVE = (SQL_CT_COMMIT_PRESERVE);
inline constexpr auto value_SQL_CT_CONSTRAINT_DEFERRABLE = (SQL_CT_CONSTRAINT_DEFERRABLE);
inline constexpr auto value_SQL_CT_CONSTRAINT_INITIALLY_DEFERRED = (SQL_CT_CONSTRAINT_INITIALLY_DEFERRED);
inline constexpr auto value_SQL_CT_CONSTRAINT_INITIALLY_IMMEDIATE = (SQL_CT_CONSTRAINT_INITIALLY_IMMEDIATE);
inline constexpr auto value_SQL_CT_CONSTRAINT_NAME_DEFINITION = (SQL_CT_CONSTRAINT_NAME_DEFINITION);
inline constexpr auto value_SQL_CT_CONSTRAINT_NON_DEFERRABLE = (SQL_CT_CONSTRAINT_NON_DEFERRABLE);
inline constexpr auto value_SQL_CT_CREATE_TABLE = (SQL_CT_CREATE_TABLE);
inline constexpr auto value_SQL_CT_GLOBAL_TEMPORARY = (SQL_CT_GLOBAL_TEMPORARY);
inline constexpr auto value_SQL_CT_LOCAL_TEMPORARY = (SQL_CT_LOCAL_TEMPORARY);
inline constexpr auto value_SQL_CT_TABLE_CONSTRAINT = (SQL_CT_TABLE_CONSTRAINT);
inline constexpr auto value_SQL_CURRENT_QUALIFIER = (SQL_CURRENT_QUALIFIER);
inline constexpr auto value_SQL_CURSOR_COMMIT_BEHAVIOR = (SQL_CURSOR_COMMIT_BEHAVIOR);
inline constexpr auto value_SQL_CURSOR_DYNAMIC = (SQL_CURSOR_DYNAMIC);
inline constexpr auto value_SQL_CURSOR_FORWARD_ONLY = (SQL_CURSOR_FORWARD_ONLY);
inline constexpr auto value_SQL_CURSOR_KEYSET_DRIVEN = (SQL_CURSOR_KEYSET_DRIVEN);
inline constexpr auto value_SQL_CURSOR_ROLLBACK_BEHAVIOR = (SQL_CURSOR_ROLLBACK_BEHAVIOR);
inline constexpr auto value_SQL_CURSOR_SENSITIVITY = (SQL_CURSOR_SENSITIVITY);
inline constexpr auto value_SQL_CURSOR_STATIC = (SQL_CURSOR_STATIC);
inline constexpr auto value_SQL_CURSOR_TYPE = (SQL_CURSOR_TYPE);
inline constexpr auto value_SQL_CURSOR_TYPE_DEFAULT = (SQL_CURSOR_TYPE_DEFAULT);
inline constexpr auto value_SQL_CUR_DEFAULT = (SQL_CUR_DEFAULT);
inline constexpr auto value_SQL_CUR_USE_DRIVER = (SQL_CUR_USE_DRIVER);
inline constexpr auto value_SQL_CUR_USE_IF_NEEDED = (SQL_CUR_USE_IF_NEEDED);
inline constexpr auto value_SQL_CUR_USE_ODBC = (SQL_CUR_USE_ODBC);
inline constexpr auto value_SQL_CU_DML_STATEMENTS = (SQL_CU_DML_STATEMENTS);
inline constexpr auto value_SQL_CU_INDEX_DEFINITION = (SQL_CU_INDEX_DEFINITION);
inline constexpr auto value_SQL_CU_PRIVILEGE_DEFINITION = (SQL_CU_PRIVILEGE_DEFINITION);
inline constexpr auto value_SQL_CU_PROCEDURE_INVOCATION = (SQL_CU_PROCEDURE_INVOCATION);
inline constexpr auto value_SQL_CU_TABLE_DEFINITION = (SQL_CU_TABLE_DEFINITION);
inline constexpr auto value_SQL_CVT_BIGINT = (SQL_CVT_BIGINT);
inline constexpr auto value_SQL_CVT_BINARY = (SQL_CVT_BINARY);
inline constexpr auto value_SQL_CVT_BIT = (SQL_CVT_BIT);
inline constexpr auto value_SQL_CVT_CHAR = (SQL_CVT_CHAR);
inline constexpr auto value_SQL_CVT_DATE = (SQL_CVT_DATE);
inline constexpr auto value_SQL_CVT_DECIMAL = (SQL_CVT_DECIMAL);
inline constexpr auto value_SQL_CVT_DOUBLE = (SQL_CVT_DOUBLE);
inline constexpr auto value_SQL_CVT_FLOAT = (SQL_CVT_FLOAT);
inline constexpr auto value_SQL_CVT_GUID = (SQL_CVT_GUID);
inline constexpr auto value_SQL_CVT_INTEGER = (SQL_CVT_INTEGER);
inline constexpr auto value_SQL_CVT_INTERVAL_DAY_TIME = (SQL_CVT_INTERVAL_DAY_TIME);
inline constexpr auto value_SQL_CVT_INTERVAL_YEAR_MONTH = (SQL_CVT_INTERVAL_YEAR_MONTH);
inline constexpr auto value_SQL_CVT_LONGVARBINARY = (SQL_CVT_LONGVARBINARY);
inline constexpr auto value_SQL_CVT_LONGVARCHAR = (SQL_CVT_LONGVARCHAR);
inline constexpr auto value_SQL_CVT_NUMERIC = (SQL_CVT_NUMERIC);
inline constexpr auto value_SQL_CVT_REAL = (SQL_CVT_REAL);
inline constexpr auto value_SQL_CVT_SMALLINT = (SQL_CVT_SMALLINT);
inline constexpr auto value_SQL_CVT_TIME = (SQL_CVT_TIME);
inline constexpr auto value_SQL_CVT_TIMESTAMP = (SQL_CVT_TIMESTAMP);
inline constexpr auto value_SQL_CVT_TINYINT = (SQL_CVT_TINYINT);
inline constexpr auto value_SQL_CVT_VARBINARY = (SQL_CVT_VARBINARY);
inline constexpr auto value_SQL_CVT_VARCHAR = (SQL_CVT_VARCHAR);
inline constexpr auto value_SQL_CVT_WCHAR = (SQL_CVT_WCHAR);
inline constexpr auto value_SQL_CVT_WLONGVARCHAR = (SQL_CVT_WLONGVARCHAR);
inline constexpr auto value_SQL_CVT_WVARCHAR = (SQL_CVT_WVARCHAR);
inline constexpr auto value_SQL_CV_CASCADED = (SQL_CV_CASCADED);
inline constexpr auto value_SQL_CV_CHECK_OPTION = (SQL_CV_CHECK_OPTION);
inline constexpr auto value_SQL_CV_CREATE_VIEW = (SQL_CV_CREATE_VIEW);
inline constexpr auto value_SQL_CV_LOCAL = (SQL_CV_LOCAL);
inline constexpr auto value_SQL_C_BINARY = (SQL_C_BINARY);
inline constexpr auto value_SQL_C_BIT = (SQL_C_BIT);
inline constexpr auto value_SQL_C_BOOKMARK = (SQL_C_BOOKMARK);
inline constexpr auto value_SQL_C_CHAR = (SQL_C_CHAR);
inline constexpr auto value_SQL_C_DATE = (SQL_C_DATE);
inline constexpr auto value_SQL_C_DEFAULT = (SQL_C_DEFAULT);
inline constexpr auto value_SQL_C_DOUBLE = (SQL_C_DOUBLE);
inline constexpr auto value_SQL_C_FLOAT = (SQL_C_FLOAT);
inline constexpr auto value_SQL_C_GUID = (SQL_C_GUID);
inline constexpr auto value_SQL_C_INTERVAL_DAY = (SQL_C_INTERVAL_DAY);
inline constexpr auto value_SQL_C_INTERVAL_DAY_TO_HOUR = (SQL_C_INTERVAL_DAY_TO_HOUR);
inline constexpr auto value_SQL_C_INTERVAL_DAY_TO_MINUTE = (SQL_C_INTERVAL_DAY_TO_MINUTE);
inline constexpr auto value_SQL_C_INTERVAL_DAY_TO_SECOND = (SQL_C_INTERVAL_DAY_TO_SECOND);
inline constexpr auto value_SQL_C_INTERVAL_HOUR = (SQL_C_INTERVAL_HOUR);
inline constexpr auto value_SQL_C_INTERVAL_HOUR_TO_MINUTE = (SQL_C_INTERVAL_HOUR_TO_MINUTE);
inline constexpr auto value_SQL_C_INTERVAL_HOUR_TO_SECOND = (SQL_C_INTERVAL_HOUR_TO_SECOND);
inline constexpr auto value_SQL_C_INTERVAL_MINUTE = (SQL_C_INTERVAL_MINUTE);
inline constexpr auto value_SQL_C_INTERVAL_MINUTE_TO_SECOND = (SQL_C_INTERVAL_MINUTE_TO_SECOND);
inline constexpr auto value_SQL_C_INTERVAL_MONTH = (SQL_C_INTERVAL_MONTH);
inline constexpr auto value_SQL_C_INTERVAL_SECOND = (SQL_C_INTERVAL_SECOND);
inline constexpr auto value_SQL_C_INTERVAL_YEAR = (SQL_C_INTERVAL_YEAR);
inline constexpr auto value_SQL_C_INTERVAL_YEAR_TO_MONTH = (SQL_C_INTERVAL_YEAR_TO_MONTH);
inline constexpr auto value_SQL_C_LONG = (SQL_C_LONG);
inline constexpr auto value_SQL_C_NUMERIC = (SQL_C_NUMERIC);
inline constexpr auto value_SQL_C_SBIGINT = (SQL_C_SBIGINT);
inline constexpr auto value_SQL_C_SHORT = (SQL_C_SHORT);
inline constexpr auto value_SQL_C_SLONG = (SQL_C_SLONG);
inline constexpr auto value_SQL_C_SSHORT = (SQL_C_SSHORT);
inline constexpr auto value_SQL_C_STINYINT = (SQL_C_STINYINT);
inline constexpr auto value_SQL_C_TCHAR = (SQL_C_TCHAR);
inline constexpr auto value_SQL_C_TIME = (SQL_C_TIME);
inline constexpr auto value_SQL_C_TIMESTAMP = (SQL_C_TIMESTAMP);
inline constexpr auto value_SQL_C_TINYINT = (SQL_C_TINYINT);
inline constexpr auto value_SQL_C_TYPE_DATE = (SQL_C_TYPE_DATE);
inline constexpr auto value_SQL_C_TYPE_TIME = (SQL_C_TYPE_TIME);
inline constexpr auto value_SQL_C_TYPE_TIMESTAMP = (SQL_C_TYPE_TIMESTAMP);
inline constexpr auto value_SQL_C_UBIGINT = (SQL_C_UBIGINT);
inline constexpr auto value_SQL_C_ULONG = (SQL_C_ULONG);
inline constexpr auto value_SQL_C_USHORT = (SQL_C_USHORT);
inline constexpr auto value_SQL_C_UTINYINT = (SQL_C_UTINYINT);
inline constexpr auto value_SQL_C_VARBOOKMARK = (SQL_C_VARBOOKMARK);
inline constexpr auto value_SQL_C_WCHAR = (SQL_C_WCHAR);
inline constexpr auto value_SQL_DATABASE_NAME = (SQL_DATABASE_NAME);
inline constexpr auto value_SQL_DATA_AT_EXEC = (SQL_DATA_AT_EXEC);
inline constexpr auto value_SQL_DATA_SOURCE_NAME = (SQL_DATA_SOURCE_NAME);
inline constexpr auto value_SQL_DATA_SOURCE_READ_ONLY = (SQL_DATA_SOURCE_READ_ONLY);
inline constexpr auto value_SQL_DATE = (SQL_DATE);
inline constexpr auto value_SQL_DATETIME = (SQL_DATETIME);
inline constexpr auto value_SQL_DATETIME_LITERALS = (SQL_DATETIME_LITERALS);
inline constexpr auto value_SQL_DATE_LEN = (SQL_DATE_LEN);
inline constexpr auto value_SQL_DA_DROP_ASSERTION = (SQL_DA_DROP_ASSERTION);
inline constexpr auto value_SQL_DBMS_NAME = (SQL_DBMS_NAME);
inline constexpr auto value_SQL_DBMS_VER = (SQL_DBMS_VER);
inline constexpr auto value_SQL_DB_DEFAULT = (SQL_DB_DEFAULT);
inline constexpr auto value_SQL_DB_DISCONNECT = (SQL_DB_DISCONNECT);
inline constexpr auto value_SQL_DB_RETURN_TO_POOL = (SQL_DB_RETURN_TO_POOL);
inline constexpr auto value_SQL_DCS_DROP_CHARACTER_SET = (SQL_DCS_DROP_CHARACTER_SET);
inline constexpr auto value_SQL_DC_DROP_COLLATION = (SQL_DC_DROP_COLLATION);
inline constexpr auto value_SQL_DDL_INDEX = (SQL_DDL_INDEX);
inline constexpr auto value_SQL_DD_CASCADE = (SQL_DD_CASCADE);
inline constexpr auto value_SQL_DD_DROP_DOMAIN = (SQL_DD_DROP_DOMAIN);
inline constexpr auto value_SQL_DD_RESTRICT = (SQL_DD_RESTRICT);
inline constexpr auto value_SQL_DECIMAL = (SQL_DECIMAL);
inline constexpr auto value_SQL_DEFAULT = (SQL_DEFAULT);
inline constexpr auto value_SQL_DEFAULT_PARAM = (SQL_DEFAULT_PARAM);
inline constexpr auto value_SQL_DEFAULT_TXN_ISOLATION = (SQL_DEFAULT_TXN_ISOLATION);
inline constexpr auto value_SQL_DELETE = (SQL_DELETE);
inline constexpr auto value_SQL_DELETE_BY_BOOKMARK = (SQL_DELETE_BY_BOOKMARK);
inline constexpr auto value_SQL_DESCRIBE_PARAMETER = (SQL_DESCRIBE_PARAMETER);
inline constexpr auto value_SQL_DESC_ALLOC_AUTO = (SQL_DESC_ALLOC_AUTO);
inline constexpr auto value_SQL_DESC_ALLOC_TYPE = (SQL_DESC_ALLOC_TYPE);
inline constexpr auto value_SQL_DESC_ALLOC_USER = (SQL_DESC_ALLOC_USER);
inline constexpr auto value_SQL_DESC_ARRAY_SIZE = (SQL_DESC_ARRAY_SIZE);
inline constexpr auto value_SQL_DESC_ARRAY_STATUS_PTR = (SQL_DESC_ARRAY_STATUS_PTR);
inline constexpr auto value_SQL_DESC_AUTO_UNIQUE_VALUE = (SQL_DESC_AUTO_UNIQUE_VALUE);
inline constexpr auto value_SQL_DESC_BASE_COLUMN_NAME = (SQL_DESC_BASE_COLUMN_NAME);
inline constexpr auto value_SQL_DESC_BASE_TABLE_NAME = (SQL_DESC_BASE_TABLE_NAME);
inline constexpr auto value_SQL_DESC_BIND_OFFSET_PTR = (SQL_DESC_BIND_OFFSET_PTR);
inline constexpr auto value_SQL_DESC_BIND_TYPE = (SQL_DESC_BIND_TYPE);
inline constexpr auto value_SQL_DESC_CASE_SENSITIVE = (SQL_DESC_CASE_SENSITIVE);
inline constexpr auto value_SQL_DESC_CATALOG_NAME = (SQL_DESC_CATALOG_NAME);
inline constexpr auto value_SQL_DESC_CONCISE_TYPE = (SQL_DESC_CONCISE_TYPE);
inline constexpr auto value_SQL_DESC_COUNT = (SQL_DESC_COUNT);
inline constexpr auto value_SQL_DESC_DATA_PTR = (SQL_DESC_DATA_PTR);
inline constexpr auto value_SQL_DESC_DATETIME_INTERVAL_CODE = (SQL_DESC_DATETIME_INTERVAL_CODE);
inline constexpr auto value_SQL_DESC_DATETIME_INTERVAL_PRECISION = (SQL_DESC_DATETIME_INTERVAL_PRECISION);
inline constexpr auto value_SQL_DESC_DISPLAY_SIZE = (SQL_DESC_DISPLAY_SIZE);
inline constexpr auto value_SQL_DESC_FIXED_PREC_SCALE = (SQL_DESC_FIXED_PREC_SCALE);
inline constexpr auto value_SQL_DESC_INDICATOR_PTR = (SQL_DESC_INDICATOR_PTR);
inline constexpr auto value_SQL_DESC_LABEL = (SQL_DESC_LABEL);
inline constexpr auto value_SQL_DESC_LENGTH = (SQL_DESC_LENGTH);
inline constexpr auto value_SQL_DESC_LITERAL_PREFIX = (SQL_DESC_LITERAL_PREFIX);
inline constexpr auto value_SQL_DESC_LITERAL_SUFFIX = (SQL_DESC_LITERAL_SUFFIX);
inline constexpr auto value_SQL_DESC_LOCAL_TYPE_NAME = (SQL_DESC_LOCAL_TYPE_NAME);
inline constexpr auto value_SQL_DESC_MAXIMUM_SCALE = (SQL_DESC_MAXIMUM_SCALE);
inline constexpr auto value_SQL_DESC_MINIMUM_SCALE = (SQL_DESC_MINIMUM_SCALE);
inline constexpr auto value_SQL_DESC_NAME = (SQL_DESC_NAME);
inline constexpr auto value_SQL_DESC_NULLABLE = (SQL_DESC_NULLABLE);
inline constexpr auto value_SQL_DESC_NUM_PREC_RADIX = (SQL_DESC_NUM_PREC_RADIX);
inline constexpr auto value_SQL_DESC_OCTET_LENGTH = (SQL_DESC_OCTET_LENGTH);
inline constexpr auto value_SQL_DESC_OCTET_LENGTH_PTR = (SQL_DESC_OCTET_LENGTH_PTR);
inline constexpr auto value_SQL_DESC_PARAMETER_TYPE = (SQL_DESC_PARAMETER_TYPE);
inline constexpr auto value_SQL_DESC_PRECISION = (SQL_DESC_PRECISION);
inline constexpr auto value_SQL_DESC_ROWS_PROCESSED_PTR = (SQL_DESC_ROWS_PROCESSED_PTR);
inline constexpr auto value_SQL_DESC_ROWVER = (SQL_DESC_ROWVER);
inline constexpr auto value_SQL_DESC_SCALE = (SQL_DESC_SCALE);
inline constexpr auto value_SQL_DESC_SCHEMA_NAME = (SQL_DESC_SCHEMA_NAME);
inline constexpr auto value_SQL_DESC_SEARCHABLE = (SQL_DESC_SEARCHABLE);
inline constexpr auto value_SQL_DESC_TABLE_NAME = (SQL_DESC_TABLE_NAME);
inline constexpr auto value_SQL_DESC_TYPE = (SQL_DESC_TYPE);
inline constexpr auto value_SQL_DESC_TYPE_NAME = (SQL_DESC_TYPE_NAME);
inline constexpr auto value_SQL_DESC_UNNAMED = (SQL_DESC_UNNAMED);
inline constexpr auto value_SQL_DESC_UNSIGNED = (SQL_DESC_UNSIGNED);
inline constexpr auto value_SQL_DESC_UPDATABLE = (SQL_DESC_UPDATABLE);
inline constexpr auto value_SQL_DIAG_ALTER_DOMAIN = (SQL_DIAG_ALTER_DOMAIN);
inline constexpr auto value_SQL_DIAG_ALTER_TABLE = (SQL_DIAG_ALTER_TABLE);
inline constexpr auto value_SQL_DIAG_CALL = (SQL_DIAG_CALL);
inline constexpr auto value_SQL_DIAG_CLASS_ORIGIN = (SQL_DIAG_CLASS_ORIGIN);
inline constexpr auto value_SQL_DIAG_COLUMN_NUMBER = (SQL_DIAG_COLUMN_NUMBER);
inline constexpr auto value_SQL_DIAG_CONNECTION_NAME = (SQL_DIAG_CONNECTION_NAME);
inline constexpr auto value_SQL_DIAG_CREATE_ASSERTION = (SQL_DIAG_CREATE_ASSERTION);
inline constexpr auto value_SQL_DIAG_CREATE_CHARACTER_SET = (SQL_DIAG_CREATE_CHARACTER_SET);
inline constexpr auto value_SQL_DIAG_CREATE_COLLATION = (SQL_DIAG_CREATE_COLLATION);
inline constexpr auto value_SQL_DIAG_CREATE_DOMAIN = (SQL_DIAG_CREATE_DOMAIN);
inline constexpr auto value_SQL_DIAG_CREATE_INDEX = (SQL_DIAG_CREATE_INDEX);
inline constexpr auto value_SQL_DIAG_CREATE_SCHEMA = (SQL_DIAG_CREATE_SCHEMA);
inline constexpr auto value_SQL_DIAG_CREATE_TABLE = (SQL_DIAG_CREATE_TABLE);
inline constexpr auto value_SQL_DIAG_CREATE_TRANSLATION = (SQL_DIAG_CREATE_TRANSLATION);
inline constexpr auto value_SQL_DIAG_CREATE_VIEW = (SQL_DIAG_CREATE_VIEW);
inline constexpr auto value_SQL_DIAG_CURSOR_ROW_COUNT = (SQL_DIAG_CURSOR_ROW_COUNT);
inline constexpr auto value_SQL_DIAG_DELETE_WHERE = (SQL_DIAG_DELETE_WHERE);
inline constexpr auto value_SQL_DIAG_DROP_ASSERTION = (SQL_DIAG_DROP_ASSERTION);
inline constexpr auto value_SQL_DIAG_DROP_CHARACTER_SET = (SQL_DIAG_DROP_CHARACTER_SET);
inline constexpr auto value_SQL_DIAG_DROP_COLLATION = (SQL_DIAG_DROP_COLLATION);
inline constexpr auto value_SQL_DIAG_DROP_DOMAIN = (SQL_DIAG_DROP_DOMAIN);
inline constexpr auto value_SQL_DIAG_DROP_INDEX = (SQL_DIAG_DROP_INDEX);
inline constexpr auto value_SQL_DIAG_DROP_SCHEMA = (SQL_DIAG_DROP_SCHEMA);
inline constexpr auto value_SQL_DIAG_DROP_TABLE = (SQL_DIAG_DROP_TABLE);
inline constexpr auto value_SQL_DIAG_DROP_TRANSLATION = (SQL_DIAG_DROP_TRANSLATION);
inline constexpr auto value_SQL_DIAG_DROP_VIEW = (SQL_DIAG_DROP_VIEW);
inline constexpr auto value_SQL_DIAG_DYNAMIC_DELETE_CURSOR = (SQL_DIAG_DYNAMIC_DELETE_CURSOR);
inline constexpr auto value_SQL_DIAG_DYNAMIC_FUNCTION = (SQL_DIAG_DYNAMIC_FUNCTION);
inline constexpr auto value_SQL_DIAG_DYNAMIC_FUNCTION_CODE = (SQL_DIAG_DYNAMIC_FUNCTION_CODE);
inline constexpr auto value_SQL_DIAG_DYNAMIC_UPDATE_CURSOR = (SQL_DIAG_DYNAMIC_UPDATE_CURSOR);
inline constexpr auto value_SQL_DIAG_GRANT = (SQL_DIAG_GRANT);
inline constexpr auto value_SQL_DIAG_INSERT = (SQL_DIAG_INSERT);
inline constexpr auto value_SQL_DIAG_MESSAGE_TEXT = (SQL_DIAG_MESSAGE_TEXT);
inline constexpr auto value_SQL_DIAG_NATIVE = (SQL_DIAG_NATIVE);
inline constexpr auto value_SQL_DIAG_NUMBER = (SQL_DIAG_NUMBER);
inline constexpr auto value_SQL_DIAG_RETURNCODE = (SQL_DIAG_RETURNCODE);
inline constexpr auto value_SQL_DIAG_REVOKE = (SQL_DIAG_REVOKE);
inline constexpr auto value_SQL_DIAG_ROW_COUNT = (SQL_DIAG_ROW_COUNT);
inline constexpr auto value_SQL_DIAG_ROW_NUMBER = (SQL_DIAG_ROW_NUMBER);
inline constexpr auto value_SQL_DIAG_SELECT_CURSOR = (SQL_DIAG_SELECT_CURSOR);
inline constexpr auto value_SQL_DIAG_SERVER_NAME = (SQL_DIAG_SERVER_NAME);
inline constexpr auto value_SQL_DIAG_SQLSTATE = (SQL_DIAG_SQLSTATE);
inline constexpr auto value_SQL_DIAG_SUBCLASS_ORIGIN = (SQL_DIAG_SUBCLASS_ORIGIN);
inline constexpr auto value_SQL_DIAG_UNKNOWN_STATEMENT = (SQL_DIAG_UNKNOWN_STATEMENT);
inline constexpr auto value_SQL_DIAG_UPDATE_WHERE = (SQL_DIAG_UPDATE_WHERE);
inline constexpr auto value_SQL_DI_CREATE_INDEX = (SQL_DI_CREATE_INDEX);
inline constexpr auto value_SQL_DI_DROP_INDEX = (SQL_DI_DROP_INDEX);
inline constexpr auto value_SQL_DL_SQL92_DATE = (SQL_DL_SQL92_DATE);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_DAY = (SQL_DL_SQL92_INTERVAL_DAY);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_DAY_TO_HOUR = (SQL_DL_SQL92_INTERVAL_DAY_TO_HOUR);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_DAY_TO_MINUTE = (SQL_DL_SQL92_INTERVAL_DAY_TO_MINUTE);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_DAY_TO_SECOND = (SQL_DL_SQL92_INTERVAL_DAY_TO_SECOND);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_HOUR = (SQL_DL_SQL92_INTERVAL_HOUR);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_HOUR_TO_MINUTE = (SQL_DL_SQL92_INTERVAL_HOUR_TO_MINUTE);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_HOUR_TO_SECOND = (SQL_DL_SQL92_INTERVAL_HOUR_TO_SECOND);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_MINUTE = (SQL_DL_SQL92_INTERVAL_MINUTE);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_MINUTE_TO_SECOND = (SQL_DL_SQL92_INTERVAL_MINUTE_TO_SECOND);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_MONTH = (SQL_DL_SQL92_INTERVAL_MONTH);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_SECOND = (SQL_DL_SQL92_INTERVAL_SECOND);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_YEAR = (SQL_DL_SQL92_INTERVAL_YEAR);
inline constexpr auto value_SQL_DL_SQL92_INTERVAL_YEAR_TO_MONTH = (SQL_DL_SQL92_INTERVAL_YEAR_TO_MONTH);
inline constexpr auto value_SQL_DL_SQL92_TIME = (SQL_DL_SQL92_TIME);
inline constexpr auto value_SQL_DL_SQL92_TIMESTAMP = (SQL_DL_SQL92_TIMESTAMP);
inline constexpr auto value_SQL_DM_VER = (SQL_DM_VER);
inline constexpr auto value_SQL_DOUBLE = (SQL_DOUBLE);
inline constexpr auto value_SQL_DRIVER_AWARE_POOLING_CAPABLE = (SQL_DRIVER_AWARE_POOLING_CAPABLE);
inline constexpr auto value_SQL_DRIVER_AWARE_POOLING_NOT_CAPABLE = (SQL_DRIVER_AWARE_POOLING_NOT_CAPABLE);
inline constexpr auto value_SQL_DRIVER_AWARE_POOLING_SUPPORTED = (SQL_DRIVER_AWARE_POOLING_SUPPORTED);
inline constexpr auto value_SQL_DRIVER_COMPLETE = (SQL_DRIVER_COMPLETE);
inline constexpr auto value_SQL_DRIVER_COMPLETE_REQUIRED = (SQL_DRIVER_COMPLETE_REQUIRED);
inline constexpr auto value_SQL_DRIVER_CONN_ATTR_BASE = (SQL_DRIVER_CONN_ATTR_BASE);
inline constexpr auto value_SQL_DRIVER_C_TYPE_BASE = (SQL_DRIVER_C_TYPE_BASE);
inline constexpr auto value_SQL_DRIVER_DESC_FIELD_BASE = (SQL_DRIVER_DESC_FIELD_BASE);
inline constexpr auto value_SQL_DRIVER_DIAG_FIELD_BASE = (SQL_DRIVER_DIAG_FIELD_BASE);
inline constexpr auto value_SQL_DRIVER_HDBC = (SQL_DRIVER_HDBC);
inline constexpr auto value_SQL_DRIVER_HDESC = (SQL_DRIVER_HDESC);
inline constexpr auto value_SQL_DRIVER_HENV = (SQL_DRIVER_HENV);
inline constexpr auto value_SQL_DRIVER_HLIB = (SQL_DRIVER_HLIB);
inline constexpr auto value_SQL_DRIVER_HSTMT = (SQL_DRIVER_HSTMT);
inline constexpr auto value_SQL_DRIVER_INFO_TYPE_BASE = (SQL_DRIVER_INFO_TYPE_BASE);
inline constexpr auto value_SQL_DRIVER_NAME = (SQL_DRIVER_NAME);
inline constexpr auto value_SQL_DRIVER_NOPROMPT = (SQL_DRIVER_NOPROMPT);
inline constexpr auto value_SQL_DRIVER_ODBC_VER = (SQL_DRIVER_ODBC_VER);
inline constexpr auto value_SQL_DRIVER_PROMPT = (SQL_DRIVER_PROMPT);
inline constexpr auto value_SQL_DRIVER_SQL_TYPE_BASE = (SQL_DRIVER_SQL_TYPE_BASE);
inline constexpr auto value_SQL_DRIVER_STMT_ATTR_BASE = (SQL_DRIVER_STMT_ATTR_BASE);
inline constexpr auto value_SQL_DRIVER_VER = (SQL_DRIVER_VER);
inline constexpr auto value_SQL_DROP = (SQL_DROP);
inline constexpr auto value_SQL_DROP_ASSERTION = (SQL_DROP_ASSERTION);
inline constexpr auto value_SQL_DROP_CHARACTER_SET = (SQL_DROP_CHARACTER_SET);
inline constexpr auto value_SQL_DROP_COLLATION = (SQL_DROP_COLLATION);
inline constexpr auto value_SQL_DROP_DOMAIN = (SQL_DROP_DOMAIN);
inline constexpr auto value_SQL_DROP_SCHEMA = (SQL_DROP_SCHEMA);
inline constexpr auto value_SQL_DROP_TABLE = (SQL_DROP_TABLE);
inline constexpr auto value_SQL_DROP_TRANSLATION = (SQL_DROP_TRANSLATION);
inline constexpr auto value_SQL_DROP_VIEW = (SQL_DROP_VIEW);
inline constexpr auto value_SQL_DS_CASCADE = (SQL_DS_CASCADE);
inline constexpr auto value_SQL_DS_DROP_SCHEMA = (SQL_DS_DROP_SCHEMA);
inline constexpr auto value_SQL_DS_RESTRICT = (SQL_DS_RESTRICT);
inline constexpr auto value_SQL_DTC_DONE = (SQL_DTC_DONE);
inline constexpr auto value_SQL_DTC_ENLIST_EXPENSIVE = (SQL_DTC_ENLIST_EXPENSIVE);
inline constexpr auto value_SQL_DTC_TRANSITION_COST = (SQL_DTC_TRANSITION_COST);
inline constexpr auto value_SQL_DTC_UNENLIST_EXPENSIVE = (SQL_DTC_UNENLIST_EXPENSIVE);
inline constexpr auto value_SQL_DTR_DROP_TRANSLATION = (SQL_DTR_DROP_TRANSLATION);
inline constexpr auto value_SQL_DT_CASCADE = (SQL_DT_CASCADE);
inline constexpr auto value_SQL_DT_DROP_TABLE = (SQL_DT_DROP_TABLE);
inline constexpr auto value_SQL_DT_RESTRICT = (SQL_DT_RESTRICT);
inline constexpr auto value_SQL_DV_CASCADE = (SQL_DV_CASCADE);
inline constexpr auto value_SQL_DV_DROP_VIEW = (SQL_DV_DROP_VIEW);
inline constexpr auto value_SQL_DV_RESTRICT = (SQL_DV_RESTRICT);
inline constexpr auto value_SQL_DYNAMIC_CURSOR_ATTRIBUTES1 = (SQL_DYNAMIC_CURSOR_ATTRIBUTES1);
inline constexpr auto value_SQL_DYNAMIC_CURSOR_ATTRIBUTES2 = (SQL_DYNAMIC_CURSOR_ATTRIBUTES2);
inline constexpr auto value_SQL_ENSURE = (SQL_ENSURE);
inline constexpr auto value_SQL_ENTIRE_ROWSET = (SQL_ENTIRE_ROWSET);
inline constexpr auto value_SQL_ERROR = (SQL_ERROR);
inline constexpr auto value_SQL_EXPRESSIONS_IN_ORDERBY = (SQL_EXPRESSIONS_IN_ORDERBY);
inline constexpr auto value_SQL_FALSE = (SQL_FALSE);
inline constexpr auto value_SQL_FD_FETCH_ABSOLUTE = (SQL_FD_FETCH_ABSOLUTE);
inline constexpr auto value_SQL_FD_FETCH_BOOKMARK = (SQL_FD_FETCH_BOOKMARK);
inline constexpr auto value_SQL_FD_FETCH_FIRST = (SQL_FD_FETCH_FIRST);
inline constexpr auto value_SQL_FD_FETCH_LAST = (SQL_FD_FETCH_LAST);
inline constexpr auto value_SQL_FD_FETCH_NEXT = (SQL_FD_FETCH_NEXT);
inline constexpr auto value_SQL_FD_FETCH_PREV = (SQL_FD_FETCH_PREV);
inline constexpr auto value_SQL_FD_FETCH_PRIOR = (SQL_FD_FETCH_PRIOR);
inline constexpr auto value_SQL_FD_FETCH_RELATIVE = (SQL_FD_FETCH_RELATIVE);
inline constexpr auto value_SQL_FETCH_ABSOLUTE = (SQL_FETCH_ABSOLUTE);
inline constexpr auto value_SQL_FETCH_BOOKMARK = (SQL_FETCH_BOOKMARK);
inline constexpr auto value_SQL_FETCH_BY_BOOKMARK = (SQL_FETCH_BY_BOOKMARK);
inline constexpr auto value_SQL_FETCH_DIRECTION = (SQL_FETCH_DIRECTION);
inline constexpr auto value_SQL_FETCH_FIRST = (SQL_FETCH_FIRST);
inline constexpr auto value_SQL_FETCH_FIRST_SYSTEM = (SQL_FETCH_FIRST_SYSTEM);
inline constexpr auto value_SQL_FETCH_FIRST_USER = (SQL_FETCH_FIRST_USER);
inline constexpr auto value_SQL_FETCH_LAST = (SQL_FETCH_LAST);
inline constexpr auto value_SQL_FETCH_NEXT = (SQL_FETCH_NEXT);
inline constexpr auto value_SQL_FETCH_PREV = (SQL_FETCH_PREV);
inline constexpr auto value_SQL_FETCH_PRIOR = (SQL_FETCH_PRIOR);
inline constexpr auto value_SQL_FETCH_RELATIVE = (SQL_FETCH_RELATIVE);
inline constexpr auto value_SQL_FILE_CATALOG = (SQL_FILE_CATALOG);
inline constexpr auto value_SQL_FILE_NOT_SUPPORTED = (SQL_FILE_NOT_SUPPORTED);
inline constexpr auto value_SQL_FILE_QUALIFIER = (SQL_FILE_QUALIFIER);
inline constexpr auto value_SQL_FILE_TABLE = (SQL_FILE_TABLE);
inline constexpr auto value_SQL_FILE_USAGE = (SQL_FILE_USAGE);
inline constexpr auto value_SQL_FLOAT = (SQL_FLOAT);
inline constexpr auto value_SQL_FN_CVT_CAST = (SQL_FN_CVT_CAST);
inline constexpr auto value_SQL_FN_CVT_CONVERT = (SQL_FN_CVT_CONVERT);
inline constexpr auto value_SQL_FN_NUM_ABS = (SQL_FN_NUM_ABS);
inline constexpr auto value_SQL_FN_NUM_ACOS = (SQL_FN_NUM_ACOS);
inline constexpr auto value_SQL_FN_NUM_ASIN = (SQL_FN_NUM_ASIN);
inline constexpr auto value_SQL_FN_NUM_ATAN = (SQL_FN_NUM_ATAN);
inline constexpr auto value_SQL_FN_NUM_ATAN2 = (SQL_FN_NUM_ATAN2);
inline constexpr auto value_SQL_FN_NUM_CEILING = (SQL_FN_NUM_CEILING);
inline constexpr auto value_SQL_FN_NUM_COS = (SQL_FN_NUM_COS);
inline constexpr auto value_SQL_FN_NUM_COT = (SQL_FN_NUM_COT);
inline constexpr auto value_SQL_FN_NUM_DEGREES = (SQL_FN_NUM_DEGREES);
inline constexpr auto value_SQL_FN_NUM_EXP = (SQL_FN_NUM_EXP);
inline constexpr auto value_SQL_FN_NUM_FLOOR = (SQL_FN_NUM_FLOOR);
inline constexpr auto value_SQL_FN_NUM_LOG = (SQL_FN_NUM_LOG);
inline constexpr auto value_SQL_FN_NUM_LOG10 = (SQL_FN_NUM_LOG10);
inline constexpr auto value_SQL_FN_NUM_MOD = (SQL_FN_NUM_MOD);
inline constexpr auto value_SQL_FN_NUM_PI = (SQL_FN_NUM_PI);
inline constexpr auto value_SQL_FN_NUM_POWER = (SQL_FN_NUM_POWER);
inline constexpr auto value_SQL_FN_NUM_RADIANS = (SQL_FN_NUM_RADIANS);
inline constexpr auto value_SQL_FN_NUM_RAND = (SQL_FN_NUM_RAND);
inline constexpr auto value_SQL_FN_NUM_ROUND = (SQL_FN_NUM_ROUND);
inline constexpr auto value_SQL_FN_NUM_SIGN = (SQL_FN_NUM_SIGN);
inline constexpr auto value_SQL_FN_NUM_SIN = (SQL_FN_NUM_SIN);
inline constexpr auto value_SQL_FN_NUM_SQRT = (SQL_FN_NUM_SQRT);
inline constexpr auto value_SQL_FN_NUM_TAN = (SQL_FN_NUM_TAN);
inline constexpr auto value_SQL_FN_NUM_TRUNCATE = (SQL_FN_NUM_TRUNCATE);
inline constexpr auto value_SQL_FN_STR_ASCII = (SQL_FN_STR_ASCII);
inline constexpr auto value_SQL_FN_STR_BIT_LENGTH = (SQL_FN_STR_BIT_LENGTH);
inline constexpr auto value_SQL_FN_STR_CHAR = (SQL_FN_STR_CHAR);
inline constexpr auto value_SQL_FN_STR_CHARACTER_LENGTH = (SQL_FN_STR_CHARACTER_LENGTH);
inline constexpr auto value_SQL_FN_STR_CHAR_LENGTH = (SQL_FN_STR_CHAR_LENGTH);
inline constexpr auto value_SQL_FN_STR_CONCAT = (SQL_FN_STR_CONCAT);
inline constexpr auto value_SQL_FN_STR_DIFFERENCE = (SQL_FN_STR_DIFFERENCE);
inline constexpr auto value_SQL_FN_STR_INSERT = (SQL_FN_STR_INSERT);
inline constexpr auto value_SQL_FN_STR_LCASE = (SQL_FN_STR_LCASE);
inline constexpr auto value_SQL_FN_STR_LEFT = (SQL_FN_STR_LEFT);
inline constexpr auto value_SQL_FN_STR_LENGTH = (SQL_FN_STR_LENGTH);
inline constexpr auto value_SQL_FN_STR_LOCATE = (SQL_FN_STR_LOCATE);
inline constexpr auto value_SQL_FN_STR_LOCATE_2 = (SQL_FN_STR_LOCATE_2);
inline constexpr auto value_SQL_FN_STR_LTRIM = (SQL_FN_STR_LTRIM);
inline constexpr auto value_SQL_FN_STR_OCTET_LENGTH = (SQL_FN_STR_OCTET_LENGTH);
inline constexpr auto value_SQL_FN_STR_POSITION = (SQL_FN_STR_POSITION);
inline constexpr auto value_SQL_FN_STR_REPEAT = (SQL_FN_STR_REPEAT);
inline constexpr auto value_SQL_FN_STR_REPLACE = (SQL_FN_STR_REPLACE);
inline constexpr auto value_SQL_FN_STR_RIGHT = (SQL_FN_STR_RIGHT);
inline constexpr auto value_SQL_FN_STR_RTRIM = (SQL_FN_STR_RTRIM);
inline constexpr auto value_SQL_FN_STR_SOUNDEX = (SQL_FN_STR_SOUNDEX);
inline constexpr auto value_SQL_FN_STR_SPACE = (SQL_FN_STR_SPACE);
inline constexpr auto value_SQL_FN_STR_SUBSTRING = (SQL_FN_STR_SUBSTRING);
inline constexpr auto value_SQL_FN_STR_UCASE = (SQL_FN_STR_UCASE);
inline constexpr auto value_SQL_FN_SYS_DBNAME = (SQL_FN_SYS_DBNAME);
inline constexpr auto value_SQL_FN_SYS_IFNULL = (SQL_FN_SYS_IFNULL);
inline constexpr auto value_SQL_FN_SYS_USERNAME = (SQL_FN_SYS_USERNAME);
inline constexpr auto value_SQL_FN_TD_CURDATE = (SQL_FN_TD_CURDATE);
inline constexpr auto value_SQL_FN_TD_CURRENT_DATE = (SQL_FN_TD_CURRENT_DATE);
inline constexpr auto value_SQL_FN_TD_CURRENT_TIME = (SQL_FN_TD_CURRENT_TIME);
inline constexpr auto value_SQL_FN_TD_CURRENT_TIMESTAMP = (SQL_FN_TD_CURRENT_TIMESTAMP);
inline constexpr auto value_SQL_FN_TD_CURTIME = (SQL_FN_TD_CURTIME);
inline constexpr auto value_SQL_FN_TD_DAYNAME = (SQL_FN_TD_DAYNAME);
inline constexpr auto value_SQL_FN_TD_DAYOFMONTH = (SQL_FN_TD_DAYOFMONTH);
inline constexpr auto value_SQL_FN_TD_DAYOFWEEK = (SQL_FN_TD_DAYOFWEEK);
inline constexpr auto value_SQL_FN_TD_DAYOFYEAR = (SQL_FN_TD_DAYOFYEAR);
inline constexpr auto value_SQL_FN_TD_EXTRACT = (SQL_FN_TD_EXTRACT);
inline constexpr auto value_SQL_FN_TD_HOUR = (SQL_FN_TD_HOUR);
inline constexpr auto value_SQL_FN_TD_MINUTE = (SQL_FN_TD_MINUTE);
inline constexpr auto value_SQL_FN_TD_MONTH = (SQL_FN_TD_MONTH);
inline constexpr auto value_SQL_FN_TD_MONTHNAME = (SQL_FN_TD_MONTHNAME);
inline constexpr auto value_SQL_FN_TD_NOW = (SQL_FN_TD_NOW);
inline constexpr auto value_SQL_FN_TD_QUARTER = (SQL_FN_TD_QUARTER);
inline constexpr auto value_SQL_FN_TD_SECOND = (SQL_FN_TD_SECOND);
inline constexpr auto value_SQL_FN_TD_TIMESTAMPADD = (SQL_FN_TD_TIMESTAMPADD);
inline constexpr auto value_SQL_FN_TD_TIMESTAMPDIFF = (SQL_FN_TD_TIMESTAMPDIFF);
inline constexpr auto value_SQL_FN_TD_WEEK = (SQL_FN_TD_WEEK);
inline constexpr auto value_SQL_FN_TD_YEAR = (SQL_FN_TD_YEAR);
inline constexpr auto value_SQL_FN_TSI_DAY = (SQL_FN_TSI_DAY);
inline constexpr auto value_SQL_FN_TSI_FRAC_SECOND = (SQL_FN_TSI_FRAC_SECOND);
inline constexpr auto value_SQL_FN_TSI_HOUR = (SQL_FN_TSI_HOUR);
inline constexpr auto value_SQL_FN_TSI_MINUTE = (SQL_FN_TSI_MINUTE);
inline constexpr auto value_SQL_FN_TSI_MONTH = (SQL_FN_TSI_MONTH);
inline constexpr auto value_SQL_FN_TSI_QUARTER = (SQL_FN_TSI_QUARTER);
inline constexpr auto value_SQL_FN_TSI_SECOND = (SQL_FN_TSI_SECOND);
inline constexpr auto value_SQL_FN_TSI_WEEK = (SQL_FN_TSI_WEEK);
inline constexpr auto value_SQL_FN_TSI_YEAR = (SQL_FN_TSI_YEAR);
inline constexpr auto value_SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES1 = (SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES1);
inline constexpr auto value_SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES2 = (SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES2);
inline constexpr auto value_SQL_GB_COLLATE = (SQL_GB_COLLATE);
inline constexpr auto value_SQL_GB_GROUP_BY_CONTAINS_SELECT = (SQL_GB_GROUP_BY_CONTAINS_SELECT);
inline constexpr auto value_SQL_GB_GROUP_BY_EQUALS_SELECT = (SQL_GB_GROUP_BY_EQUALS_SELECT);
inline constexpr auto value_SQL_GB_NOT_SUPPORTED = (SQL_GB_NOT_SUPPORTED);
inline constexpr auto value_SQL_GB_NO_RELATION = (SQL_GB_NO_RELATION);
inline constexpr auto value_SQL_GD_ANY_COLUMN = (SQL_GD_ANY_COLUMN);
inline constexpr auto value_SQL_GD_ANY_ORDER = (SQL_GD_ANY_ORDER);
inline constexpr auto value_SQL_GD_BLOCK = (SQL_GD_BLOCK);
inline constexpr auto value_SQL_GD_BOUND = (SQL_GD_BOUND);
inline constexpr auto value_SQL_GD_OUTPUT_PARAMS = (SQL_GD_OUTPUT_PARAMS);
inline constexpr auto value_SQL_GETDATA_EXTENSIONS = (SQL_GETDATA_EXTENSIONS);
inline constexpr auto value_SQL_GET_BOOKMARK = (SQL_GET_BOOKMARK);
inline constexpr auto value_SQL_GROUP_BY = (SQL_GROUP_BY);
inline constexpr auto value_SQL_GUID = (SQL_GUID);
inline constexpr auto value_SQL_HANDLE_DBC = (SQL_HANDLE_DBC);
inline constexpr auto value_SQL_HANDLE_DBC_INFO_TOKEN = (SQL_HANDLE_DBC_INFO_TOKEN);
inline constexpr auto value_SQL_HANDLE_DESC = (SQL_HANDLE_DESC);
inline constexpr auto value_SQL_HANDLE_ENV = (SQL_HANDLE_ENV);
inline constexpr auto value_SQL_HANDLE_SENV = (SQL_HANDLE_SENV);
inline constexpr auto value_SQL_HANDLE_STMT = (SQL_HANDLE_STMT);
inline constexpr auto value_SQL_IC_LOWER = (SQL_IC_LOWER);
inline constexpr auto value_SQL_IC_MIXED = (SQL_IC_MIXED);
inline constexpr auto value_SQL_IC_SENSITIVE = (SQL_IC_SENSITIVE);
inline constexpr auto value_SQL_IC_UPPER = (SQL_IC_UPPER);
inline constexpr auto value_SQL_IDENTIFIER_CASE = (SQL_IDENTIFIER_CASE);
inline constexpr auto value_SQL_IDENTIFIER_QUOTE_CHAR = (SQL_IDENTIFIER_QUOTE_CHAR);
inline constexpr auto value_SQL_IGNORE = (SQL_IGNORE);
inline constexpr auto value_SQL_IK_ALL = (SQL_IK_ALL);
inline constexpr auto value_SQL_IK_ASC = (SQL_IK_ASC);
inline constexpr auto value_SQL_IK_DESC = (SQL_IK_DESC);
inline constexpr auto value_SQL_IK_NONE = (SQL_IK_NONE);
inline constexpr auto value_SQL_INDEX_ALL = (SQL_INDEX_ALL);
inline constexpr auto value_SQL_INDEX_CLUSTERED = (SQL_INDEX_CLUSTERED);
inline constexpr auto value_SQL_INDEX_HASHED = (SQL_INDEX_HASHED);
inline constexpr auto value_SQL_INDEX_KEYWORDS = (SQL_INDEX_KEYWORDS);
inline constexpr auto value_SQL_INDEX_OTHER = (SQL_INDEX_OTHER);
inline constexpr auto value_SQL_INDEX_UNIQUE = (SQL_INDEX_UNIQUE);
inline constexpr auto value_SQL_INFO_FIRST = (SQL_INFO_FIRST);
inline constexpr auto value_SQL_INFO_SCHEMA_VIEWS = (SQL_INFO_SCHEMA_VIEWS);
inline constexpr auto value_SQL_INITIALLY_DEFERRED = (SQL_INITIALLY_DEFERRED);
inline constexpr auto value_SQL_INITIALLY_IMMEDIATE = (SQL_INITIALLY_IMMEDIATE);
inline constexpr auto value_SQL_INSENSITIVE = (SQL_INSENSITIVE);
inline constexpr auto value_SQL_INSERT_STATEMENT = (SQL_INSERT_STATEMENT);
inline constexpr auto value_SQL_INTEGER = (SQL_INTEGER);
inline constexpr auto value_SQL_INTEGRITY = (SQL_INTEGRITY);
inline constexpr auto value_SQL_INTERVAL = (SQL_INTERVAL);
inline constexpr auto value_SQL_INTERVAL_DAY = (SQL_INTERVAL_DAY);
inline constexpr auto value_SQL_INTERVAL_DAY_TO_HOUR = (SQL_INTERVAL_DAY_TO_HOUR);
inline constexpr auto value_SQL_INTERVAL_DAY_TO_MINUTE = (SQL_INTERVAL_DAY_TO_MINUTE);
inline constexpr auto value_SQL_INTERVAL_DAY_TO_SECOND = (SQL_INTERVAL_DAY_TO_SECOND);
inline constexpr auto value_SQL_INTERVAL_HOUR = (SQL_INTERVAL_HOUR);
inline constexpr auto value_SQL_INTERVAL_HOUR_TO_MINUTE = (SQL_INTERVAL_HOUR_TO_MINUTE);
inline constexpr auto value_SQL_INTERVAL_HOUR_TO_SECOND = (SQL_INTERVAL_HOUR_TO_SECOND);
inline constexpr auto value_SQL_INTERVAL_MINUTE = (SQL_INTERVAL_MINUTE);
inline constexpr auto value_SQL_INTERVAL_MINUTE_TO_SECOND = (SQL_INTERVAL_MINUTE_TO_SECOND);
inline constexpr auto value_SQL_INTERVAL_MONTH = (SQL_INTERVAL_MONTH);
inline constexpr auto value_SQL_INTERVAL_SECOND = (SQL_INTERVAL_SECOND);
inline constexpr auto value_SQL_INTERVAL_YEAR = (SQL_INTERVAL_YEAR);
inline constexpr auto value_SQL_INTERVAL_YEAR_TO_MONTH = (SQL_INTERVAL_YEAR_TO_MONTH);
inline constexpr auto value_SQL_INVALID_HANDLE = (SQL_INVALID_HANDLE);
inline constexpr auto value_SQL_ISV_ASSERTIONS = (SQL_ISV_ASSERTIONS);
inline constexpr auto value_SQL_ISV_CHARACTER_SETS = (SQL_ISV_CHARACTER_SETS);
inline constexpr auto value_SQL_ISV_CHECK_CONSTRAINTS = (SQL_ISV_CHECK_CONSTRAINTS);
inline constexpr auto value_SQL_ISV_COLLATIONS = (SQL_ISV_COLLATIONS);
inline constexpr auto value_SQL_ISV_COLUMNS = (SQL_ISV_COLUMNS);
inline constexpr auto value_SQL_ISV_COLUMN_DOMAIN_USAGE = (SQL_ISV_COLUMN_DOMAIN_USAGE);
inline constexpr auto value_SQL_ISV_COLUMN_PRIVILEGES = (SQL_ISV_COLUMN_PRIVILEGES);
inline constexpr auto value_SQL_ISV_CONSTRAINT_COLUMN_USAGE = (SQL_ISV_CONSTRAINT_COLUMN_USAGE);
inline constexpr auto value_SQL_ISV_CONSTRAINT_TABLE_USAGE = (SQL_ISV_CONSTRAINT_TABLE_USAGE);
inline constexpr auto value_SQL_ISV_DOMAINS = (SQL_ISV_DOMAINS);
inline constexpr auto value_SQL_ISV_DOMAIN_CONSTRAINTS = (SQL_ISV_DOMAIN_CONSTRAINTS);
inline constexpr auto value_SQL_ISV_KEY_COLUMN_USAGE = (SQL_ISV_KEY_COLUMN_USAGE);
inline constexpr auto value_SQL_ISV_REFERENTIAL_CONSTRAINTS = (SQL_ISV_REFERENTIAL_CONSTRAINTS);
inline constexpr auto value_SQL_ISV_SCHEMATA = (SQL_ISV_SCHEMATA);
inline constexpr auto value_SQL_ISV_SQL_LANGUAGES = (SQL_ISV_SQL_LANGUAGES);
inline constexpr auto value_SQL_ISV_TABLES = (SQL_ISV_TABLES);
inline constexpr auto value_SQL_ISV_TABLE_CONSTRAINTS = (SQL_ISV_TABLE_CONSTRAINTS);
inline constexpr auto value_SQL_ISV_TABLE_PRIVILEGES = (SQL_ISV_TABLE_PRIVILEGES);
inline constexpr auto value_SQL_ISV_TRANSLATIONS = (SQL_ISV_TRANSLATIONS);
inline constexpr auto value_SQL_ISV_USAGE_PRIVILEGES = (SQL_ISV_USAGE_PRIVILEGES);
inline constexpr auto value_SQL_ISV_VIEWS = (SQL_ISV_VIEWS);
inline constexpr auto value_SQL_ISV_VIEW_COLUMN_USAGE = (SQL_ISV_VIEW_COLUMN_USAGE);
inline constexpr auto value_SQL_ISV_VIEW_TABLE_USAGE = (SQL_ISV_VIEW_TABLE_USAGE);
inline constexpr auto value_SQL_IS_INSERT_LITERALS = (SQL_IS_INSERT_LITERALS);
inline constexpr auto value_SQL_IS_INSERT_SEARCHED = (SQL_IS_INSERT_SEARCHED);
inline constexpr auto value_SQL_IS_INTEGER = (SQL_IS_INTEGER);
inline constexpr auto value_SQL_IS_POINTER = (SQL_IS_POINTER);
inline constexpr auto value_SQL_IS_SELECT_INTO = (SQL_IS_SELECT_INTO);
inline constexpr auto value_SQL_IS_SMALLINT = (SQL_IS_SMALLINT);
inline constexpr auto value_SQL_IS_UINTEGER = (SQL_IS_UINTEGER);
inline constexpr auto value_SQL_IS_USMALLINT = (SQL_IS_USMALLINT);
inline constexpr auto value_SQL_KEYSET_CURSOR_ATTRIBUTES1 = (SQL_KEYSET_CURSOR_ATTRIBUTES1);
inline constexpr auto value_SQL_KEYSET_CURSOR_ATTRIBUTES2 = (SQL_KEYSET_CURSOR_ATTRIBUTES2);
inline constexpr auto value_SQL_KEYSET_SIZE = (SQL_KEYSET_SIZE);
inline constexpr auto value_SQL_KEYSET_SIZE_DEFAULT = (SQL_KEYSET_SIZE_DEFAULT);
inline constexpr auto value_SQL_KEYWORDS = (SQL_KEYWORDS);
inline constexpr auto value_SQL_LCK_EXCLUSIVE = (SQL_LCK_EXCLUSIVE);
inline constexpr auto value_SQL_LCK_NO_CHANGE = (SQL_LCK_NO_CHANGE);
inline constexpr auto value_SQL_LCK_UNLOCK = (SQL_LCK_UNLOCK);
inline constexpr auto value_SQL_LEN_BINARY_ATTR_OFFSET = (SQL_LEN_BINARY_ATTR_OFFSET);
inline constexpr auto value_SQL_LEN_DATA_AT_EXEC_OFFSET = (SQL_LEN_DATA_AT_EXEC_OFFSET);
inline constexpr auto value_SQL_LIKE_ESCAPE_CLAUSE = (SQL_LIKE_ESCAPE_CLAUSE);
inline constexpr auto value_SQL_LIKE_ONLY = (SQL_LIKE_ONLY);
inline constexpr auto value_SQL_LOCK_EXCLUSIVE = (SQL_LOCK_EXCLUSIVE);
inline constexpr auto value_SQL_LOCK_NO_CHANGE = (SQL_LOCK_NO_CHANGE);
inline constexpr auto value_SQL_LOCK_TYPES = (SQL_LOCK_TYPES);
inline constexpr auto value_SQL_LOCK_UNLOCK = (SQL_LOCK_UNLOCK);
inline constexpr auto value_SQL_LOGIN_TIMEOUT = (SQL_LOGIN_TIMEOUT);
inline constexpr auto value_SQL_LOGIN_TIMEOUT_DEFAULT = (SQL_LOGIN_TIMEOUT_DEFAULT);
inline constexpr auto value_SQL_LONGVARBINARY = (SQL_LONGVARBINARY);
inline constexpr auto value_SQL_LONGVARCHAR = (SQL_LONGVARCHAR);
inline constexpr auto value_SQL_MAXIMUM_CATALOG_NAME_LENGTH = (SQL_MAXIMUM_CATALOG_NAME_LENGTH);
inline constexpr auto value_SQL_MAXIMUM_COLUMNS_IN_GROUP_BY = (SQL_MAXIMUM_COLUMNS_IN_GROUP_BY);
inline constexpr auto value_SQL_MAXIMUM_COLUMNS_IN_INDEX = (SQL_MAXIMUM_COLUMNS_IN_INDEX);
inline constexpr auto value_SQL_MAXIMUM_COLUMNS_IN_ORDER_BY = (SQL_MAXIMUM_COLUMNS_IN_ORDER_BY);
inline constexpr auto value_SQL_MAXIMUM_COLUMNS_IN_SELECT = (SQL_MAXIMUM_COLUMNS_IN_SELECT);
inline constexpr auto value_SQL_MAXIMUM_COLUMN_NAME_LENGTH = (SQL_MAXIMUM_COLUMN_NAME_LENGTH);
inline constexpr auto value_SQL_MAXIMUM_CONCURRENT_ACTIVITIES = (SQL_MAXIMUM_CONCURRENT_ACTIVITIES);
inline constexpr auto value_SQL_MAXIMUM_CURSOR_NAME_LENGTH = (SQL_MAXIMUM_CURSOR_NAME_LENGTH);
inline constexpr auto value_SQL_MAXIMUM_DRIVER_CONNECTIONS = (SQL_MAXIMUM_DRIVER_CONNECTIONS);
inline constexpr auto value_SQL_MAXIMUM_IDENTIFIER_LENGTH = (SQL_MAXIMUM_IDENTIFIER_LENGTH);
inline constexpr auto value_SQL_MAXIMUM_INDEX_SIZE = (SQL_MAXIMUM_INDEX_SIZE);
inline constexpr auto value_SQL_MAXIMUM_ROW_SIZE = (SQL_MAXIMUM_ROW_SIZE);
inline constexpr auto value_SQL_MAXIMUM_SCHEMA_NAME_LENGTH = (SQL_MAXIMUM_SCHEMA_NAME_LENGTH);
inline constexpr auto value_SQL_MAXIMUM_STATEMENT_LENGTH = (SQL_MAXIMUM_STATEMENT_LENGTH);
inline constexpr auto value_SQL_MAXIMUM_TABLES_IN_SELECT = (SQL_MAXIMUM_TABLES_IN_SELECT);
inline constexpr auto value_SQL_MAXIMUM_USER_NAME_LENGTH = (SQL_MAXIMUM_USER_NAME_LENGTH);
inline constexpr auto value_SQL_MAX_ASYNC_CONCURRENT_STATEMENTS = (SQL_MAX_ASYNC_CONCURRENT_STATEMENTS);
inline constexpr auto value_SQL_MAX_BINARY_LITERAL_LEN = (SQL_MAX_BINARY_LITERAL_LEN);
inline constexpr auto value_SQL_MAX_CATALOG_NAME_LEN = (SQL_MAX_CATALOG_NAME_LEN);
inline constexpr auto value_SQL_MAX_CHAR_LITERAL_LEN = (SQL_MAX_CHAR_LITERAL_LEN);
inline constexpr auto value_SQL_MAX_COLUMNS_IN_GROUP_BY = (SQL_MAX_COLUMNS_IN_GROUP_BY);
inline constexpr auto value_SQL_MAX_COLUMNS_IN_INDEX = (SQL_MAX_COLUMNS_IN_INDEX);
inline constexpr auto value_SQL_MAX_COLUMNS_IN_ORDER_BY = (SQL_MAX_COLUMNS_IN_ORDER_BY);
inline constexpr auto value_SQL_MAX_COLUMNS_IN_SELECT = (SQL_MAX_COLUMNS_IN_SELECT);
inline constexpr auto value_SQL_MAX_COLUMNS_IN_TABLE = (SQL_MAX_COLUMNS_IN_TABLE);
inline constexpr auto value_SQL_MAX_COLUMN_NAME_LEN = (SQL_MAX_COLUMN_NAME_LEN);
inline constexpr auto value_SQL_MAX_CONCURRENT_ACTIVITIES = (SQL_MAX_CONCURRENT_ACTIVITIES);
inline constexpr auto value_SQL_MAX_CURSOR_NAME_LEN = (SQL_MAX_CURSOR_NAME_LEN);
inline constexpr auto value_SQL_MAX_DRIVER_CONNECTIONS = (SQL_MAX_DRIVER_CONNECTIONS);
inline constexpr auto value_SQL_MAX_DSN_LENGTH = (SQL_MAX_DSN_LENGTH);
inline constexpr auto value_SQL_MAX_IDENTIFIER_LEN = (SQL_MAX_IDENTIFIER_LEN);
inline constexpr auto value_SQL_MAX_INDEX_SIZE = (SQL_MAX_INDEX_SIZE);
inline constexpr auto value_SQL_MAX_LENGTH = (SQL_MAX_LENGTH);
inline constexpr auto value_SQL_MAX_LENGTH_DEFAULT = (SQL_MAX_LENGTH_DEFAULT);
inline constexpr auto value_SQL_MAX_MESSAGE_LENGTH = (SQL_MAX_MESSAGE_LENGTH);
inline constexpr auto value_SQL_MAX_NUMERIC_LEN = (SQL_MAX_NUMERIC_LEN);
inline constexpr auto value_SQL_MAX_OPTION_STRING_LENGTH = (SQL_MAX_OPTION_STRING_LENGTH);
inline constexpr auto value_SQL_MAX_OWNER_NAME_LEN = (SQL_MAX_OWNER_NAME_LEN);
inline constexpr auto value_SQL_MAX_PROCEDURE_NAME_LEN = (SQL_MAX_PROCEDURE_NAME_LEN);
inline constexpr auto value_SQL_MAX_QUALIFIER_NAME_LEN = (SQL_MAX_QUALIFIER_NAME_LEN);
inline constexpr auto value_SQL_MAX_ROWS = (SQL_MAX_ROWS);
inline constexpr auto value_SQL_MAX_ROWS_DEFAULT = (SQL_MAX_ROWS_DEFAULT);
inline constexpr auto value_SQL_MAX_ROW_SIZE = (SQL_MAX_ROW_SIZE);
inline constexpr auto value_SQL_MAX_ROW_SIZE_INCLUDES_LONG = (SQL_MAX_ROW_SIZE_INCLUDES_LONG);
inline constexpr auto value_SQL_MAX_SCHEMA_NAME_LEN = (SQL_MAX_SCHEMA_NAME_LEN);
inline constexpr auto value_SQL_MAX_STATEMENT_LEN = (SQL_MAX_STATEMENT_LEN);
inline constexpr auto value_SQL_MAX_TABLES_IN_SELECT = (SQL_MAX_TABLES_IN_SELECT);
inline constexpr auto value_SQL_MAX_TABLE_NAME_LEN = (SQL_MAX_TABLE_NAME_LEN);
inline constexpr auto value_SQL_MAX_USER_NAME_LEN = (SQL_MAX_USER_NAME_LEN);
inline constexpr auto value_SQL_MODE_DEFAULT = (SQL_MODE_DEFAULT);
inline constexpr auto value_SQL_MODE_READ_ONLY = (SQL_MODE_READ_ONLY);
inline constexpr auto value_SQL_MODE_READ_WRITE = (SQL_MODE_READ_WRITE);
inline constexpr auto value_SQL_MULTIPLE_ACTIVE_TXN = (SQL_MULTIPLE_ACTIVE_TXN);
inline constexpr auto value_SQL_MULT_RESULT_SETS = (SQL_MULT_RESULT_SETS);
inline constexpr auto value_SQL_NAMED = (SQL_NAMED);
inline constexpr auto value_SQL_NC_END = (SQL_NC_END);
inline constexpr auto value_SQL_NC_HIGH = (SQL_NC_HIGH);
inline constexpr auto value_SQL_NC_LOW = (SQL_NC_LOW);
inline constexpr auto value_SQL_NC_START = (SQL_NC_START);
inline constexpr auto value_SQL_NEED_DATA = (SQL_NEED_DATA);
inline constexpr auto value_SQL_NEED_LONG_DATA_LEN = (SQL_NEED_LONG_DATA_LEN);
inline constexpr auto value_SQL_NNC_NON_NULL = (SQL_NNC_NON_NULL);
inline constexpr auto value_SQL_NNC_NULL = (SQL_NNC_NULL);
inline constexpr auto value_SQL_NONSCROLLABLE = (SQL_NONSCROLLABLE);
inline constexpr auto value_SQL_NON_NULLABLE_COLUMNS = (SQL_NON_NULLABLE_COLUMNS);
inline constexpr auto value_SQL_NOSCAN = (SQL_NOSCAN);
inline constexpr auto value_SQL_NOSCAN_DEFAULT = (SQL_NOSCAN_DEFAULT);
inline constexpr auto value_SQL_NOSCAN_OFF = (SQL_NOSCAN_OFF);
inline constexpr auto value_SQL_NOSCAN_ON = (SQL_NOSCAN_ON);
inline constexpr auto value_SQL_NOT_DEFERRABLE = (SQL_NOT_DEFERRABLE);
inline constexpr auto value_SQL_NO_ACTION = (SQL_NO_ACTION);
inline constexpr auto value_SQL_NO_COLUMN_NUMBER = (SQL_NO_COLUMN_NUMBER);
inline constexpr auto value_SQL_NO_DATA = (SQL_NO_DATA);
inline constexpr auto value_SQL_NO_DATA_FOUND = (SQL_NO_DATA_FOUND);
inline constexpr auto value_SQL_NO_NULLS = (SQL_NO_NULLS);
inline constexpr auto value_SQL_NO_ROW_NUMBER = (SQL_NO_ROW_NUMBER);
inline constexpr auto value_SQL_NO_TOTAL = (SQL_NO_TOTAL);
inline constexpr auto value_SQL_NTS = (SQL_NTS);
inline constexpr auto value_SQL_NTSL = (SQL_NTSL);
inline constexpr auto value_SQL_NULLABLE = (SQL_NULLABLE);
inline constexpr auto value_SQL_NULLABLE_UNKNOWN = (SQL_NULLABLE_UNKNOWN);
inline constexpr auto value_SQL_NULL_COLLATION = (SQL_NULL_COLLATION);
inline constexpr auto value_SQL_NULL_DATA = (SQL_NULL_DATA);
inline constexpr auto value_SQL_NULL_DESC = (SQL_NULL_DESC);
inline constexpr auto value_SQL_NULL_HANDLE = (SQL_NULL_HANDLE);
inline constexpr auto value_SQL_NULL_HDBC = (SQL_NULL_HDBC);
inline constexpr auto value_SQL_NULL_HDESC = (SQL_NULL_HDESC);
inline constexpr auto value_SQL_NULL_HENV = (SQL_NULL_HENV);
inline constexpr auto value_SQL_NULL_HSTMT = (SQL_NULL_HSTMT);
inline constexpr auto value_SQL_NUMERIC = (SQL_NUMERIC);
inline constexpr auto value_SQL_NUMERIC_FUNCTIONS = (SQL_NUMERIC_FUNCTIONS);
inline constexpr auto value_SQL_OAC_LEVEL1 = (SQL_OAC_LEVEL1);
inline constexpr auto value_SQL_OAC_LEVEL2 = (SQL_OAC_LEVEL2);
inline constexpr auto value_SQL_OAC_NONE = (SQL_OAC_NONE);
inline constexpr auto value_SQL_ODBC_API_CONFORMANCE = (SQL_ODBC_API_CONFORMANCE);
inline constexpr auto value_SQL_ODBC_CURSORS = (SQL_ODBC_CURSORS);
inline constexpr auto value_SQL_ODBC_INTERFACE_CONFORMANCE = (SQL_ODBC_INTERFACE_CONFORMANCE);
inline constexpr auto value_SQL_ODBC_KEYWORDS = (SQL_ODBC_KEYWORDS);
inline constexpr auto value_SQL_ODBC_SAG_CLI_CONFORMANCE = (SQL_ODBC_SAG_CLI_CONFORMANCE);
inline constexpr auto value_SQL_ODBC_SQL_CONFORMANCE = (SQL_ODBC_SQL_CONFORMANCE);
inline constexpr auto value_SQL_ODBC_SQL_OPT_IEF = (SQL_ODBC_SQL_OPT_IEF);
inline constexpr auto value_SQL_ODBC_VER = (SQL_ODBC_VER);
inline constexpr auto value_SQL_OIC_CORE = (SQL_OIC_CORE);
inline constexpr auto value_SQL_OIC_LEVEL1 = (SQL_OIC_LEVEL1);
inline constexpr auto value_SQL_OIC_LEVEL2 = (SQL_OIC_LEVEL2);
inline constexpr auto value_SQL_OJ_ALL_COMPARISON_OPS = (SQL_OJ_ALL_COMPARISON_OPS);
inline constexpr auto value_SQL_OJ_CAPABILITIES = (SQL_OJ_CAPABILITIES);
inline constexpr auto value_SQL_OJ_FULL = (SQL_OJ_FULL);
inline constexpr auto value_SQL_OJ_INNER = (SQL_OJ_INNER);
inline constexpr auto value_SQL_OJ_LEFT = (SQL_OJ_LEFT);
inline constexpr auto value_SQL_OJ_NESTED = (SQL_OJ_NESTED);
inline constexpr auto value_SQL_OJ_NOT_ORDERED = (SQL_OJ_NOT_ORDERED);
inline constexpr auto value_SQL_OJ_RIGHT = (SQL_OJ_RIGHT);
inline constexpr auto value_SQL_OPT_TRACE = (SQL_OPT_TRACE);
inline constexpr auto value_SQL_OPT_TRACEFILE = (SQL_OPT_TRACEFILE);
inline constexpr auto value_SQL_OPT_TRACE_DEFAULT = (SQL_OPT_TRACE_DEFAULT);
inline constexpr auto value_SQL_OPT_TRACE_FILE_DEFAULT = (SQL_OPT_TRACE_FILE_DEFAULT);
inline constexpr auto value_SQL_OPT_TRACE_OFF = (SQL_OPT_TRACE_OFF);
inline constexpr auto value_SQL_OPT_TRACE_ON = (SQL_OPT_TRACE_ON);
inline constexpr auto value_SQL_ORDER_BY_COLUMNS_IN_SELECT = (SQL_ORDER_BY_COLUMNS_IN_SELECT);
inline constexpr auto value_SQL_OSCC_COMPLIANT = (SQL_OSCC_COMPLIANT);
inline constexpr auto value_SQL_OSCC_NOT_COMPLIANT = (SQL_OSCC_NOT_COMPLIANT);
inline constexpr auto value_SQL_OSC_CORE = (SQL_OSC_CORE);
inline constexpr auto value_SQL_OSC_EXTENDED = (SQL_OSC_EXTENDED);
inline constexpr auto value_SQL_OSC_MINIMUM = (SQL_OSC_MINIMUM);
inline constexpr auto value_SQL_OUTER_JOINS = (SQL_OUTER_JOINS);
inline constexpr auto value_SQL_OUTER_JOIN_CAPABILITIES = (SQL_OUTER_JOIN_CAPABILITIES);
inline constexpr auto value_SQL_OU_DML_STATEMENTS = (SQL_OU_DML_STATEMENTS);
inline constexpr auto value_SQL_OU_INDEX_DEFINITION = (SQL_OU_INDEX_DEFINITION);
inline constexpr auto value_SQL_OU_PRIVILEGE_DEFINITION = (SQL_OU_PRIVILEGE_DEFINITION);
inline constexpr auto value_SQL_OU_PROCEDURE_INVOCATION = (SQL_OU_PROCEDURE_INVOCATION);
inline constexpr auto value_SQL_OU_TABLE_DEFINITION = (SQL_OU_TABLE_DEFINITION);
inline constexpr auto value_SQL_OV_ODBC2 = (SQL_OV_ODBC2);
inline constexpr auto value_SQL_OV_ODBC3 = (SQL_OV_ODBC3);
inline constexpr auto value_SQL_OV_ODBC3_80 = (SQL_OV_ODBC3_80);
inline constexpr auto value_SQL_OWNER_TERM = (SQL_OWNER_TERM);
inline constexpr auto value_SQL_OWNER_USAGE = (SQL_OWNER_USAGE);
inline constexpr auto value_SQL_PACKET_SIZE = (SQL_PACKET_SIZE);
inline constexpr auto value_SQL_PARAM_ARRAY_ROW_COUNTS = (SQL_PARAM_ARRAY_ROW_COUNTS);
inline constexpr auto value_SQL_PARAM_ARRAY_SELECTS = (SQL_PARAM_ARRAY_SELECTS);
inline constexpr auto value_SQL_PARAM_BIND_BY_COLUMN = (SQL_PARAM_BIND_BY_COLUMN);
inline constexpr auto value_SQL_PARAM_BIND_TYPE_DEFAULT = (SQL_PARAM_BIND_TYPE_DEFAULT);
inline constexpr auto value_SQL_PARAM_DATA_AVAILABLE = (SQL_PARAM_DATA_AVAILABLE);
inline constexpr auto value_SQL_PARAM_DIAG_UNAVAILABLE = (SQL_PARAM_DIAG_UNAVAILABLE);
inline constexpr auto value_SQL_PARAM_ERROR = (SQL_PARAM_ERROR);
inline constexpr auto value_SQL_PARAM_IGNORE = (SQL_PARAM_IGNORE);
inline constexpr auto value_SQL_PARAM_INPUT = (SQL_PARAM_INPUT);
inline constexpr auto value_SQL_PARAM_INPUT_OUTPUT = (SQL_PARAM_INPUT_OUTPUT);
inline constexpr auto value_SQL_PARAM_INPUT_OUTPUT_STREAM = (SQL_PARAM_INPUT_OUTPUT_STREAM);
inline constexpr auto value_SQL_PARAM_OUTPUT = (SQL_PARAM_OUTPUT);
inline constexpr auto value_SQL_PARAM_OUTPUT_STREAM = (SQL_PARAM_OUTPUT_STREAM);
inline constexpr auto value_SQL_PARAM_PROCEED = (SQL_PARAM_PROCEED);
inline constexpr auto value_SQL_PARAM_SUCCESS = (SQL_PARAM_SUCCESS);
inline constexpr auto value_SQL_PARAM_SUCCESS_WITH_INFO = (SQL_PARAM_SUCCESS_WITH_INFO);
inline constexpr auto value_SQL_PARAM_TYPE_DEFAULT = (SQL_PARAM_TYPE_DEFAULT);
inline constexpr auto value_SQL_PARAM_TYPE_UNKNOWN = (SQL_PARAM_TYPE_UNKNOWN);
inline constexpr auto value_SQL_PARAM_UNUSED = (SQL_PARAM_UNUSED);
inline constexpr auto value_SQL_PARC_BATCH = (SQL_PARC_BATCH);
inline constexpr auto value_SQL_PARC_NO_BATCH = (SQL_PARC_NO_BATCH);
inline constexpr auto value_SQL_PAS_BATCH = (SQL_PAS_BATCH);
inline constexpr auto value_SQL_PAS_NO_BATCH = (SQL_PAS_NO_BATCH);
inline constexpr auto value_SQL_PAS_NO_SELECT = (SQL_PAS_NO_SELECT);
inline constexpr auto value_SQL_PC_NON_PSEUDO = (SQL_PC_NON_PSEUDO);
inline constexpr auto value_SQL_PC_NOT_PSEUDO = (SQL_PC_NOT_PSEUDO);
inline constexpr auto value_SQL_PC_PSEUDO = (SQL_PC_PSEUDO);
inline constexpr auto value_SQL_PC_UNKNOWN = (SQL_PC_UNKNOWN);
inline constexpr auto value_SQL_POSITION = (SQL_POSITION);
inline constexpr auto value_SQL_POSITIONED_STATEMENTS = (SQL_POSITIONED_STATEMENTS);
inline constexpr auto value_SQL_POS_ADD = (SQL_POS_ADD);
inline constexpr auto value_SQL_POS_DELETE = (SQL_POS_DELETE);
inline constexpr auto value_SQL_POS_OPERATIONS = (SQL_POS_OPERATIONS);
inline constexpr auto value_SQL_POS_POSITION = (SQL_POS_POSITION);
inline constexpr auto value_SQL_POS_REFRESH = (SQL_POS_REFRESH);
inline constexpr auto value_SQL_POS_UPDATE = (SQL_POS_UPDATE);
inline constexpr auto value_SQL_PRED_BASIC = (SQL_PRED_BASIC);
inline constexpr auto value_SQL_PRED_CHAR = (SQL_PRED_CHAR);
inline constexpr auto value_SQL_PRED_NONE = (SQL_PRED_NONE);
inline constexpr auto value_SQL_PRED_SEARCHABLE = (SQL_PRED_SEARCHABLE);
inline constexpr auto value_SQL_PROCEDURES = (SQL_PROCEDURES);
inline constexpr auto value_SQL_PROCEDURE_TERM = (SQL_PROCEDURE_TERM);
inline constexpr auto value_SQL_PS_POSITIONED_DELETE = (SQL_PS_POSITIONED_DELETE);
inline constexpr auto value_SQL_PS_POSITIONED_UPDATE = (SQL_PS_POSITIONED_UPDATE);
inline constexpr auto value_SQL_PS_SELECT_FOR_UPDATE = (SQL_PS_SELECT_FOR_UPDATE);
inline constexpr auto value_SQL_PT_FUNCTION = (SQL_PT_FUNCTION);
inline constexpr auto value_SQL_PT_PROCEDURE = (SQL_PT_PROCEDURE);
inline constexpr auto value_SQL_PT_UNKNOWN = (SQL_PT_UNKNOWN);
inline constexpr auto value_SQL_QL_END = (SQL_QL_END);
inline constexpr auto value_SQL_QL_START = (SQL_QL_START);
inline constexpr auto value_SQL_QUALIFIER_LOCATION = (SQL_QUALIFIER_LOCATION);
inline constexpr auto value_SQL_QUALIFIER_NAME_SEPARATOR = (SQL_QUALIFIER_NAME_SEPARATOR);
inline constexpr auto value_SQL_QUALIFIER_TERM = (SQL_QUALIFIER_TERM);
inline constexpr auto value_SQL_QUALIFIER_USAGE = (SQL_QUALIFIER_USAGE);
inline constexpr auto value_SQL_QUERY_TIMEOUT = (SQL_QUERY_TIMEOUT);
inline constexpr auto value_SQL_QUERY_TIMEOUT_DEFAULT = (SQL_QUERY_TIMEOUT_DEFAULT);
inline constexpr auto value_SQL_QUICK = (SQL_QUICK);
inline constexpr auto value_SQL_QUIET_MODE = (SQL_QUIET_MODE);
inline constexpr auto value_SQL_QUOTED_IDENTIFIER_CASE = (SQL_QUOTED_IDENTIFIER_CASE);
inline constexpr auto value_SQL_QU_DML_STATEMENTS = (SQL_QU_DML_STATEMENTS);
inline constexpr auto value_SQL_QU_INDEX_DEFINITION = (SQL_QU_INDEX_DEFINITION);
inline constexpr auto value_SQL_QU_PRIVILEGE_DEFINITION = (SQL_QU_PRIVILEGE_DEFINITION);
inline constexpr auto value_SQL_QU_PROCEDURE_INVOCATION = (SQL_QU_PROCEDURE_INVOCATION);
inline constexpr auto value_SQL_QU_TABLE_DEFINITION = (SQL_QU_TABLE_DEFINITION);
inline constexpr auto value_SQL_RD_DEFAULT = (SQL_RD_DEFAULT);
inline constexpr auto value_SQL_RD_OFF = (SQL_RD_OFF);
inline constexpr auto value_SQL_RD_ON = (SQL_RD_ON);
inline constexpr auto value_SQL_REAL = (SQL_REAL);
inline constexpr auto value_SQL_REFRESH = (SQL_REFRESH);
inline constexpr auto value_SQL_RESET_CONNECTION_YES = (SQL_RESET_CONNECTION_YES);
inline constexpr auto value_SQL_RESET_PARAMS = (SQL_RESET_PARAMS);
inline constexpr auto value_SQL_RESTRICT = (SQL_RESTRICT);
inline constexpr auto value_SQL_RESULT_COL = (SQL_RESULT_COL);
inline constexpr auto value_SQL_RETRIEVE_DATA = (SQL_RETRIEVE_DATA);
inline constexpr auto value_SQL_RETURN_VALUE = (SQL_RETURN_VALUE);
inline constexpr auto value_SQL_ROLLBACK = (SQL_ROLLBACK);
inline constexpr auto value_SQL_ROWSET_SIZE = (SQL_ROWSET_SIZE);
inline constexpr auto value_SQL_ROWSET_SIZE_DEFAULT = (SQL_ROWSET_SIZE_DEFAULT);
inline constexpr auto value_SQL_ROWVER = (SQL_ROWVER);
inline constexpr auto value_SQL_ROW_ADDED = (SQL_ROW_ADDED);
inline constexpr auto value_SQL_ROW_DELETED = (SQL_ROW_DELETED);
inline constexpr auto value_SQL_ROW_ERROR = (SQL_ROW_ERROR);
inline constexpr auto value_SQL_ROW_IDENTIFIER = (SQL_ROW_IDENTIFIER);
inline constexpr auto value_SQL_ROW_IGNORE = (SQL_ROW_IGNORE);
inline constexpr auto value_SQL_ROW_NOROW = (SQL_ROW_NOROW);
inline constexpr auto value_SQL_ROW_NUMBER = (SQL_ROW_NUMBER);
inline constexpr auto value_SQL_ROW_NUMBER_UNKNOWN = (SQL_ROW_NUMBER_UNKNOWN);
inline constexpr auto value_SQL_ROW_PROCEED = (SQL_ROW_PROCEED);
inline constexpr auto value_SQL_ROW_SUCCESS = (SQL_ROW_SUCCESS);
inline constexpr auto value_SQL_ROW_SUCCESS_WITH_INFO = (SQL_ROW_SUCCESS_WITH_INFO);
inline constexpr auto value_SQL_ROW_UPDATED = (SQL_ROW_UPDATED);
inline constexpr auto value_SQL_ROW_UPDATES = (SQL_ROW_UPDATES);
inline constexpr auto value_SQL_SCCO_LOCK = (SQL_SCCO_LOCK);
inline constexpr auto value_SQL_SCCO_OPT_ROWVER = (SQL_SCCO_OPT_ROWVER);
inline constexpr auto value_SQL_SCCO_OPT_TIMESTAMP = (SQL_SCCO_OPT_TIMESTAMP);
inline constexpr auto value_SQL_SCCO_OPT_VALUES = (SQL_SCCO_OPT_VALUES);
inline constexpr auto value_SQL_SCCO_READ_ONLY = (SQL_SCCO_READ_ONLY);
inline constexpr auto value_SQL_SCC_ISO92_CLI = (SQL_SCC_ISO92_CLI);
inline constexpr auto value_SQL_SCC_XOPEN_CLI_VERSION1 = (SQL_SCC_XOPEN_CLI_VERSION1);
inline constexpr auto value_SQL_SCHEMA_TERM = (SQL_SCHEMA_TERM);
inline constexpr auto value_SQL_SCHEMA_USAGE = (SQL_SCHEMA_USAGE);
inline constexpr auto value_SQL_SCOPE_CURROW = (SQL_SCOPE_CURROW);
inline constexpr auto value_SQL_SCOPE_SESSION = (SQL_SCOPE_SESSION);
inline constexpr auto value_SQL_SCOPE_TRANSACTION = (SQL_SCOPE_TRANSACTION);
inline constexpr auto value_SQL_SCROLLABLE = (SQL_SCROLLABLE);
inline constexpr auto value_SQL_SCROLL_CONCURRENCY = (SQL_SCROLL_CONCURRENCY);
inline constexpr auto value_SQL_SCROLL_DYNAMIC = (SQL_SCROLL_DYNAMIC);
inline constexpr auto value_SQL_SCROLL_FORWARD_ONLY = (SQL_SCROLL_FORWARD_ONLY);
inline constexpr auto value_SQL_SCROLL_KEYSET_DRIVEN = (SQL_SCROLL_KEYSET_DRIVEN);
inline constexpr auto value_SQL_SCROLL_OPTIONS = (SQL_SCROLL_OPTIONS);
inline constexpr auto value_SQL_SCROLL_STATIC = (SQL_SCROLL_STATIC);
inline constexpr auto value_SQL_SC_FIPS127_2_TRANSITIONAL = (SQL_SC_FIPS127_2_TRANSITIONAL);
inline constexpr auto value_SQL_SC_NON_UNIQUE = (SQL_SC_NON_UNIQUE);
inline constexpr auto value_SQL_SC_SQL92_ENTRY = (SQL_SC_SQL92_ENTRY);
inline constexpr auto value_SQL_SC_SQL92_FULL = (SQL_SC_SQL92_FULL);
inline constexpr auto value_SQL_SC_SQL92_INTERMEDIATE = (SQL_SC_SQL92_INTERMEDIATE);
inline constexpr auto value_SQL_SC_TRY_UNIQUE = (SQL_SC_TRY_UNIQUE);
inline constexpr auto value_SQL_SC_UNIQUE = (SQL_SC_UNIQUE);
inline constexpr auto value_SQL_SDF_CURRENT_DATE = (SQL_SDF_CURRENT_DATE);
inline constexpr auto value_SQL_SDF_CURRENT_TIME = (SQL_SDF_CURRENT_TIME);
inline constexpr auto value_SQL_SDF_CURRENT_TIMESTAMP = (SQL_SDF_CURRENT_TIMESTAMP);
inline constexpr auto value_SQL_SEARCHABLE = (SQL_SEARCHABLE);
inline constexpr auto value_SQL_SEARCH_PATTERN_ESCAPE = (SQL_SEARCH_PATTERN_ESCAPE);
inline constexpr auto value_SQL_SENSITIVE = (SQL_SENSITIVE);
inline constexpr auto value_SQL_SERVER_NAME = (SQL_SERVER_NAME);
inline constexpr auto value_SQL_SETPARAM_VALUE_MAX = (SQL_SETPARAM_VALUE_MAX);
inline constexpr auto value_SQL_SETPOS_MAX_LOCK_VALUE = (SQL_SETPOS_MAX_LOCK_VALUE);
inline constexpr auto value_SQL_SETPOS_MAX_OPTION_VALUE = (SQL_SETPOS_MAX_OPTION_VALUE);
inline constexpr auto value_SQL_SET_DEFAULT = (SQL_SET_DEFAULT);
inline constexpr auto value_SQL_SET_NULL = (SQL_SET_NULL);
inline constexpr auto value_SQL_SFKD_CASCADE = (SQL_SFKD_CASCADE);
inline constexpr auto value_SQL_SFKD_NO_ACTION = (SQL_SFKD_NO_ACTION);
inline constexpr auto value_SQL_SFKD_SET_DEFAULT = (SQL_SFKD_SET_DEFAULT);
inline constexpr auto value_SQL_SFKD_SET_NULL = (SQL_SFKD_SET_NULL);
inline constexpr auto value_SQL_SFKU_CASCADE = (SQL_SFKU_CASCADE);
inline constexpr auto value_SQL_SFKU_NO_ACTION = (SQL_SFKU_NO_ACTION);
inline constexpr auto value_SQL_SFKU_SET_DEFAULT = (SQL_SFKU_SET_DEFAULT);
inline constexpr auto value_SQL_SFKU_SET_NULL = (SQL_SFKU_SET_NULL);
inline constexpr auto value_SQL_SG_DELETE_TABLE = (SQL_SG_DELETE_TABLE);
inline constexpr auto value_SQL_SG_INSERT_COLUMN = (SQL_SG_INSERT_COLUMN);
inline constexpr auto value_SQL_SG_INSERT_TABLE = (SQL_SG_INSERT_TABLE);
inline constexpr auto value_SQL_SG_REFERENCES_COLUMN = (SQL_SG_REFERENCES_COLUMN);
inline constexpr auto value_SQL_SG_REFERENCES_TABLE = (SQL_SG_REFERENCES_TABLE);
inline constexpr auto value_SQL_SG_SELECT_TABLE = (SQL_SG_SELECT_TABLE);
inline constexpr auto value_SQL_SG_UPDATE_COLUMN = (SQL_SG_UPDATE_COLUMN);
inline constexpr auto value_SQL_SG_UPDATE_TABLE = (SQL_SG_UPDATE_TABLE);
inline constexpr auto value_SQL_SG_USAGE_ON_CHARACTER_SET = (SQL_SG_USAGE_ON_CHARACTER_SET);
inline constexpr auto value_SQL_SG_USAGE_ON_COLLATION = (SQL_SG_USAGE_ON_COLLATION);
inline constexpr auto value_SQL_SG_USAGE_ON_DOMAIN = (SQL_SG_USAGE_ON_DOMAIN);
inline constexpr auto value_SQL_SG_USAGE_ON_TRANSLATION = (SQL_SG_USAGE_ON_TRANSLATION);
inline constexpr auto value_SQL_SG_WITH_GRANT_OPTION = (SQL_SG_WITH_GRANT_OPTION);
inline constexpr auto value_SQL_SIGNED_OFFSET = (SQL_SIGNED_OFFSET);
inline constexpr auto value_SQL_SIMULATE_CURSOR = (SQL_SIMULATE_CURSOR);
inline constexpr auto value_SQL_SMALLINT = (SQL_SMALLINT);
inline constexpr auto value_SQL_SNVF_BIT_LENGTH = (SQL_SNVF_BIT_LENGTH);
inline constexpr auto value_SQL_SNVF_CHARACTER_LENGTH = (SQL_SNVF_CHARACTER_LENGTH);
inline constexpr auto value_SQL_SNVF_CHAR_LENGTH = (SQL_SNVF_CHAR_LENGTH);
inline constexpr auto value_SQL_SNVF_EXTRACT = (SQL_SNVF_EXTRACT);
inline constexpr auto value_SQL_SNVF_OCTET_LENGTH = (SQL_SNVF_OCTET_LENGTH);
inline constexpr auto value_SQL_SNVF_POSITION = (SQL_SNVF_POSITION);
inline constexpr auto value_SQL_SO_DYNAMIC = (SQL_SO_DYNAMIC);
inline constexpr auto value_SQL_SO_FORWARD_ONLY = (SQL_SO_FORWARD_ONLY);
inline constexpr auto value_SQL_SO_KEYSET_DRIVEN = (SQL_SO_KEYSET_DRIVEN);
inline constexpr auto value_SQL_SO_MIXED = (SQL_SO_MIXED);
inline constexpr auto value_SQL_SO_STATIC = (SQL_SO_STATIC);
inline constexpr auto value_SQL_SPECIAL_CHARACTERS = (SQL_SPECIAL_CHARACTERS);
inline constexpr auto value_SQL_SPEC_MAJOR = (SQL_SPEC_MAJOR);
inline constexpr auto value_SQL_SPEC_MINOR = (SQL_SPEC_MINOR);
inline constexpr auto value_SQL_SPEC_STRING = (SQL_SPEC_STRING);
inline constexpr auto value_SQL_SP_BETWEEN = (SQL_SP_BETWEEN);
inline constexpr auto value_SQL_SP_COMPARISON = (SQL_SP_COMPARISON);
inline constexpr auto value_SQL_SP_EXISTS = (SQL_SP_EXISTS);
inline constexpr auto value_SQL_SP_IN = (SQL_SP_IN);
inline constexpr auto value_SQL_SP_ISNOTNULL = (SQL_SP_ISNOTNULL);
inline constexpr auto value_SQL_SP_ISNULL = (SQL_SP_ISNULL);
inline constexpr auto value_SQL_SP_LIKE = (SQL_SP_LIKE);
inline constexpr auto value_SQL_SP_MATCH_FULL = (SQL_SP_MATCH_FULL);
inline constexpr auto value_SQL_SP_MATCH_PARTIAL = (SQL_SP_MATCH_PARTIAL);
inline constexpr auto value_SQL_SP_MATCH_UNIQUE_FULL = (SQL_SP_MATCH_UNIQUE_FULL);
inline constexpr auto value_SQL_SP_MATCH_UNIQUE_PARTIAL = (SQL_SP_MATCH_UNIQUE_PARTIAL);
inline constexpr auto value_SQL_SP_OVERLAPS = (SQL_SP_OVERLAPS);
inline constexpr auto value_SQL_SP_QUANTIFIED_COMPARISON = (SQL_SP_QUANTIFIED_COMPARISON);
inline constexpr auto value_SQL_SP_UNIQUE = (SQL_SP_UNIQUE);
inline constexpr auto value_SQL_SQL92_DATETIME_FUNCTIONS = (SQL_SQL92_DATETIME_FUNCTIONS);
inline constexpr auto value_SQL_SQL92_FOREIGN_KEY_DELETE_RULE = (SQL_SQL92_FOREIGN_KEY_DELETE_RULE);
inline constexpr auto value_SQL_SQL92_FOREIGN_KEY_UPDATE_RULE = (SQL_SQL92_FOREIGN_KEY_UPDATE_RULE);
inline constexpr auto value_SQL_SQL92_GRANT = (SQL_SQL92_GRANT);
inline constexpr auto value_SQL_SQL92_NUMERIC_VALUE_FUNCTIONS = (SQL_SQL92_NUMERIC_VALUE_FUNCTIONS);
inline constexpr auto value_SQL_SQL92_PREDICATES = (SQL_SQL92_PREDICATES);
inline constexpr auto value_SQL_SQL92_RELATIONAL_JOIN_OPERATORS = (SQL_SQL92_RELATIONAL_JOIN_OPERATORS);
inline constexpr auto value_SQL_SQL92_REVOKE = (SQL_SQL92_REVOKE);
inline constexpr auto value_SQL_SQL92_ROW_VALUE_CONSTRUCTOR = (SQL_SQL92_ROW_VALUE_CONSTRUCTOR);
inline constexpr auto value_SQL_SQL92_STRING_FUNCTIONS = (SQL_SQL92_STRING_FUNCTIONS);
inline constexpr auto value_SQL_SQL92_VALUE_EXPRESSIONS = (SQL_SQL92_VALUE_EXPRESSIONS);
inline constexpr auto value_SQL_SQLSTATE_SIZE = (SQL_SQLSTATE_SIZE);
inline constexpr auto value_SQL_SQLSTATE_SIZEW = (SQL_SQLSTATE_SIZEW);
inline constexpr auto value_SQL_SQL_CONFORMANCE = (SQL_SQL_CONFORMANCE);
inline constexpr auto value_SQL_SQ_COMPARISON = (SQL_SQ_COMPARISON);
inline constexpr auto value_SQL_SQ_CORRELATED_SUBQUERIES = (SQL_SQ_CORRELATED_SUBQUERIES);
inline constexpr auto value_SQL_SQ_EXISTS = (SQL_SQ_EXISTS);
inline constexpr auto value_SQL_SQ_IN = (SQL_SQ_IN);
inline constexpr auto value_SQL_SQ_QUANTIFIED = (SQL_SQ_QUANTIFIED);
inline constexpr auto value_SQL_SRJO_CORRESPONDING_CLAUSE = (SQL_SRJO_CORRESPONDING_CLAUSE);
inline constexpr auto value_SQL_SRJO_CROSS_JOIN = (SQL_SRJO_CROSS_JOIN);
inline constexpr auto value_SQL_SRJO_EXCEPT_JOIN = (SQL_SRJO_EXCEPT_JOIN);
inline constexpr auto value_SQL_SRJO_FULL_OUTER_JOIN = (SQL_SRJO_FULL_OUTER_JOIN);
inline constexpr auto value_SQL_SRJO_INNER_JOIN = (SQL_SRJO_INNER_JOIN);
inline constexpr auto value_SQL_SRJO_INTERSECT_JOIN = (SQL_SRJO_INTERSECT_JOIN);
inline constexpr auto value_SQL_SRJO_LEFT_OUTER_JOIN = (SQL_SRJO_LEFT_OUTER_JOIN);
inline constexpr auto value_SQL_SRJO_NATURAL_JOIN = (SQL_SRJO_NATURAL_JOIN);
inline constexpr auto value_SQL_SRJO_RIGHT_OUTER_JOIN = (SQL_SRJO_RIGHT_OUTER_JOIN);
inline constexpr auto value_SQL_SRJO_UNION_JOIN = (SQL_SRJO_UNION_JOIN);
inline constexpr auto value_SQL_SRVC_DEFAULT = (SQL_SRVC_DEFAULT);
inline constexpr auto value_SQL_SRVC_NULL = (SQL_SRVC_NULL);
inline constexpr auto value_SQL_SRVC_ROW_SUBQUERY = (SQL_SRVC_ROW_SUBQUERY);
inline constexpr auto value_SQL_SRVC_VALUE_EXPRESSION = (SQL_SRVC_VALUE_EXPRESSION);
inline constexpr auto value_SQL_SR_CASCADE = (SQL_SR_CASCADE);
inline constexpr auto value_SQL_SR_DELETE_TABLE = (SQL_SR_DELETE_TABLE);
inline constexpr auto value_SQL_SR_GRANT_OPTION_FOR = (SQL_SR_GRANT_OPTION_FOR);
inline constexpr auto value_SQL_SR_INSERT_COLUMN = (SQL_SR_INSERT_COLUMN);
inline constexpr auto value_SQL_SR_INSERT_TABLE = (SQL_SR_INSERT_TABLE);
inline constexpr auto value_SQL_SR_REFERENCES_COLUMN = (SQL_SR_REFERENCES_COLUMN);
inline constexpr auto value_SQL_SR_REFERENCES_TABLE = (SQL_SR_REFERENCES_TABLE);
inline constexpr auto value_SQL_SR_RESTRICT = (SQL_SR_RESTRICT);
inline constexpr auto value_SQL_SR_SELECT_TABLE = (SQL_SR_SELECT_TABLE);
inline constexpr auto value_SQL_SR_UPDATE_COLUMN = (SQL_SR_UPDATE_COLUMN);
inline constexpr auto value_SQL_SR_UPDATE_TABLE = (SQL_SR_UPDATE_TABLE);
inline constexpr auto value_SQL_SR_USAGE_ON_CHARACTER_SET = (SQL_SR_USAGE_ON_CHARACTER_SET);
inline constexpr auto value_SQL_SR_USAGE_ON_COLLATION = (SQL_SR_USAGE_ON_COLLATION);
inline constexpr auto value_SQL_SR_USAGE_ON_DOMAIN = (SQL_SR_USAGE_ON_DOMAIN);
inline constexpr auto value_SQL_SR_USAGE_ON_TRANSLATION = (SQL_SR_USAGE_ON_TRANSLATION);
inline constexpr auto value_SQL_SSF_CONVERT = (SQL_SSF_CONVERT);
inline constexpr auto value_SQL_SSF_LOWER = (SQL_SSF_LOWER);
inline constexpr auto value_SQL_SSF_SUBSTRING = (SQL_SSF_SUBSTRING);
inline constexpr auto value_SQL_SSF_TRANSLATE = (SQL_SSF_TRANSLATE);
inline constexpr auto value_SQL_SSF_TRIM_BOTH = (SQL_SSF_TRIM_BOTH);
inline constexpr auto value_SQL_SSF_TRIM_LEADING = (SQL_SSF_TRIM_LEADING);
inline constexpr auto value_SQL_SSF_TRIM_TRAILING = (SQL_SSF_TRIM_TRAILING);
inline constexpr auto value_SQL_SSF_UPPER = (SQL_SSF_UPPER);
inline constexpr auto value_SQL_SS_ADDITIONS = (SQL_SS_ADDITIONS);
inline constexpr auto value_SQL_SS_DELETIONS = (SQL_SS_DELETIONS);
inline constexpr auto value_SQL_SS_UPDATES = (SQL_SS_UPDATES);
inline constexpr auto value_SQL_STANDARD_CLI_CONFORMANCE = (SQL_STANDARD_CLI_CONFORMANCE);
inline constexpr auto value_SQL_STATIC_CURSOR_ATTRIBUTES1 = (SQL_STATIC_CURSOR_ATTRIBUTES1);
inline constexpr auto value_SQL_STATIC_CURSOR_ATTRIBUTES2 = (SQL_STATIC_CURSOR_ATTRIBUTES2);
inline constexpr auto value_SQL_STATIC_SENSITIVITY = (SQL_STATIC_SENSITIVITY);
inline constexpr auto value_SQL_STILL_EXECUTING = (SQL_STILL_EXECUTING);
inline constexpr auto value_SQL_STRING_FUNCTIONS = (SQL_STRING_FUNCTIONS);
inline constexpr auto value_SQL_SUBQUERIES = (SQL_SUBQUERIES);
inline constexpr auto value_SQL_SUCCESS = (SQL_SUCCESS);
inline constexpr auto value_SQL_SUCCESS_WITH_INFO = (SQL_SUCCESS_WITH_INFO);
inline constexpr auto value_SQL_SU_DML_STATEMENTS = (SQL_SU_DML_STATEMENTS);
inline constexpr auto value_SQL_SU_INDEX_DEFINITION = (SQL_SU_INDEX_DEFINITION);
inline constexpr auto value_SQL_SU_PRIVILEGE_DEFINITION = (SQL_SU_PRIVILEGE_DEFINITION);
inline constexpr auto value_SQL_SU_PROCEDURE_INVOCATION = (SQL_SU_PROCEDURE_INVOCATION);
inline constexpr auto value_SQL_SU_TABLE_DEFINITION = (SQL_SU_TABLE_DEFINITION);
inline constexpr auto value_SQL_SVE_CASE = (SQL_SVE_CASE);
inline constexpr auto value_SQL_SVE_CAST = (SQL_SVE_CAST);
inline constexpr auto value_SQL_SVE_COALESCE = (SQL_SVE_COALESCE);
inline constexpr auto value_SQL_SVE_NULLIF = (SQL_SVE_NULLIF);
inline constexpr auto value_SQL_SYSTEM_FUNCTIONS = (SQL_SYSTEM_FUNCTIONS);
inline constexpr auto value_SQL_TABLE_STAT = (SQL_TABLE_STAT);
inline constexpr auto value_SQL_TABLE_TERM = (SQL_TABLE_TERM);
inline constexpr auto value_SQL_TC_ALL = (SQL_TC_ALL);
inline constexpr auto value_SQL_TC_DDL_COMMIT = (SQL_TC_DDL_COMMIT);
inline constexpr auto value_SQL_TC_DDL_IGNORE = (SQL_TC_DDL_IGNORE);
inline constexpr auto value_SQL_TC_DML = (SQL_TC_DML);
inline constexpr auto value_SQL_TC_NONE = (SQL_TC_NONE);
inline constexpr auto value_SQL_TIME = (SQL_TIME);
inline constexpr auto value_SQL_TIMEDATE_ADD_INTERVALS = (SQL_TIMEDATE_ADD_INTERVALS);
inline constexpr auto value_SQL_TIMEDATE_DIFF_INTERVALS = (SQL_TIMEDATE_DIFF_INTERVALS);
inline constexpr auto value_SQL_TIMEDATE_FUNCTIONS = (SQL_TIMEDATE_FUNCTIONS);
inline constexpr auto value_SQL_TIMESTAMP = (SQL_TIMESTAMP);
inline constexpr auto value_SQL_TIMESTAMP_LEN = (SQL_TIMESTAMP_LEN);
inline constexpr auto value_SQL_TIME_LEN = (SQL_TIME_LEN);
inline constexpr auto value_SQL_TINYINT = (SQL_TINYINT);
inline constexpr auto value_SQL_TRANSACTION_CAPABLE = (SQL_TRANSACTION_CAPABLE);
inline constexpr auto value_SQL_TRANSACTION_ISOLATION_OPTION = (SQL_TRANSACTION_ISOLATION_OPTION);
inline constexpr auto value_SQL_TRANSACTION_READ_COMMITTED = (SQL_TRANSACTION_READ_COMMITTED);
inline constexpr auto value_SQL_TRANSACTION_READ_UNCOMMITTED = (SQL_TRANSACTION_READ_UNCOMMITTED);
inline constexpr auto value_SQL_TRANSACTION_REPEATABLE_READ = (SQL_TRANSACTION_REPEATABLE_READ);
inline constexpr auto value_SQL_TRANSACTION_SERIALIZABLE = (SQL_TRANSACTION_SERIALIZABLE);
inline constexpr auto value_SQL_TRANSLATE_DLL = (SQL_TRANSLATE_DLL);
inline constexpr auto value_SQL_TRANSLATE_OPTION = (SQL_TRANSLATE_OPTION);
inline constexpr auto value_SQL_TRUE = (SQL_TRUE);
inline constexpr auto value_SQL_TXN_CAPABLE = (SQL_TXN_CAPABLE);
inline constexpr auto value_SQL_TXN_ISOLATION = (SQL_TXN_ISOLATION);
inline constexpr auto value_SQL_TXN_ISOLATION_OPTION = (SQL_TXN_ISOLATION_OPTION);
inline constexpr auto value_SQL_TXN_READ_COMMITTED = (SQL_TXN_READ_COMMITTED);
inline constexpr auto value_SQL_TXN_READ_UNCOMMITTED = (SQL_TXN_READ_UNCOMMITTED);
inline constexpr auto value_SQL_TXN_REPEATABLE_READ = (SQL_TXN_REPEATABLE_READ);
inline constexpr auto value_SQL_TXN_SERIALIZABLE = (SQL_TXN_SERIALIZABLE);
inline constexpr auto value_SQL_TYPE_DATE = (SQL_TYPE_DATE);
inline constexpr auto value_SQL_TYPE_NULL = (SQL_TYPE_NULL);
inline constexpr auto value_SQL_TYPE_TIME = (SQL_TYPE_TIME);
inline constexpr auto value_SQL_TYPE_TIMESTAMP = (SQL_TYPE_TIMESTAMP);
inline constexpr auto value_SQL_UB_DEFAULT = (SQL_UB_DEFAULT);
inline constexpr auto value_SQL_UB_FIXED = (SQL_UB_FIXED);
inline constexpr auto value_SQL_UB_OFF = (SQL_UB_OFF);
inline constexpr auto value_SQL_UB_ON = (SQL_UB_ON);
inline constexpr auto value_SQL_UB_VARIABLE = (SQL_UB_VARIABLE);
inline constexpr auto value_SQL_UNBIND = (SQL_UNBIND);
inline constexpr auto value_SQL_UNICODE = (SQL_UNICODE);
inline constexpr auto value_SQL_UNICODE_CHAR = (SQL_UNICODE_CHAR);
inline constexpr auto value_SQL_UNICODE_LONGVARCHAR = (SQL_UNICODE_LONGVARCHAR);
inline constexpr auto value_SQL_UNICODE_VARCHAR = (SQL_UNICODE_VARCHAR);
inline constexpr auto value_SQL_UNION = (SQL_UNION);
inline constexpr auto value_SQL_UNION_STATEMENT = (SQL_UNION_STATEMENT);
inline constexpr auto value_SQL_UNKNOWN_TYPE = (SQL_UNKNOWN_TYPE);
inline constexpr auto value_SQL_UNNAMED = (SQL_UNNAMED);
inline constexpr auto value_SQL_UNSEARCHABLE = (SQL_UNSEARCHABLE);
inline constexpr auto value_SQL_UNSIGNED_OFFSET = (SQL_UNSIGNED_OFFSET);
inline constexpr auto value_SQL_UNSPECIFIED = (SQL_UNSPECIFIED);
inline constexpr auto value_SQL_UPDATE = (SQL_UPDATE);
inline constexpr auto value_SQL_UPDATE_BY_BOOKMARK = (SQL_UPDATE_BY_BOOKMARK);
inline constexpr auto value_SQL_USER_NAME = (SQL_USER_NAME);
inline constexpr auto value_SQL_USE_BOOKMARKS = (SQL_USE_BOOKMARKS);
inline constexpr auto value_SQL_US_UNION = (SQL_US_UNION);
inline constexpr auto value_SQL_US_UNION_ALL = (SQL_US_UNION_ALL);
inline constexpr auto value_SQL_U_UNION = (SQL_U_UNION);
inline constexpr auto value_SQL_U_UNION_ALL = (SQL_U_UNION_ALL);
inline constexpr auto value_SQL_VARBINARY = (SQL_VARBINARY);
inline constexpr auto value_SQL_VARCHAR = (SQL_VARCHAR);
inline constexpr auto value_SQL_WCHAR = (SQL_WCHAR);
inline constexpr auto value_SQL_WLONGVARCHAR = (SQL_WLONGVARCHAR);
inline constexpr auto value_SQL_WVARCHAR = (SQL_WVARCHAR);
inline constexpr auto value_SQL_XOPEN_CLI_YEAR = (SQL_XOPEN_CLI_YEAR);
inline constexpr auto value_TRACE_ON = (TRACE_ON);
inline constexpr auto value_TRACE_VERSION = (TRACE_VERSION);
inline constexpr auto value_TRACE_VS_EVENT_ON = (TRACE_VS_EVENT_ON);
using type_UODBCINT64 = UODBCINT64;
inline constexpr auto value_UODBCINT64_TYPE = (UODBCINT64_TYPE);
inline constexpr auto value_UODBC_STATS_READ = (UODBC_STATS_READ);
inline constexpr auto value_UODBC_STATS_WRITE = (UODBC_STATS_WRITE);
inline constexpr auto value_UODBC_STAT_LONG = (UODBC_STAT_LONG);
inline constexpr auto value_UODBC_STAT_STRING = (UODBC_STAT_STRING);
inline constexpr auto value_UODBC__stats_h = (UODBC__stats_h);
inline constexpr auto value_WINVER = (WINVER);
}  // namespace mwrap_unixodbc_capture

#undef BOOL
#undef INI_MAX_LINE
#undef INI_MAX_OBJECT_NAME
#undef INI_MAX_PROPERTY_NAME
#undef INI_MAX_PROPERTY_VALUE
#undef ODBCINSTPLUGIN
#undef ODBCINST_ERROR
#undef ODBCINST_PROMPTTYPE_COMBOBOX
#undef ODBCINST_PROMPTTYPE_FILENAME
#undef ODBCINST_PROMPTTYPE_HIDDEN
#undef ODBCINST_PROMPTTYPE_LABEL
#undef ODBCINST_PROMPTTYPE_LISTBOX
#undef ODBCINST_PROMPTTYPE_TEXTEDIT
#undef ODBCINST_PROMPTTYPE_TEXTEDIT_PASSWORD
#undef ODBCINST_SUCCESS
#undef ODBCINST_WARNING
#undef ODBCINT64
#undef ODBCINT64_TYPE
#undef ODBCVER
#undef ODBC_ADD_DSN
#undef ODBC_ADD_SYS_DSN
#undef ODBC_BOTH_DSN
#undef ODBC_CONFIG_DRIVER
#undef ODBC_CONFIG_DRIVER_MAX
#undef ODBC_CONFIG_DSN
#undef ODBC_CONFIG_SYS_DSN
#undef ODBC_ERROR_COMPONENT_NOT_FOUND
#undef ODBC_ERROR_CREATE_DSN_FAILED
#undef ODBC_ERROR_GENERAL_ERR
#undef ODBC_ERROR_INVALID_BUFF_LEN
#undef ODBC_ERROR_INVALID_DSN
#undef ODBC_ERROR_INVALID_HWND
#undef ODBC_ERROR_INVALID_INF
#undef ODBC_ERROR_INVALID_KEYWORD_VALUE
#undef ODBC_ERROR_INVALID_LOG_FILE
#undef ODBC_ERROR_INVALID_NAME
#undef ODBC_ERROR_INVALID_PARAM_SEQUENCE
#undef ODBC_ERROR_INVALID_PATH
#undef ODBC_ERROR_INVALID_REQUEST_TYPE
#undef ODBC_ERROR_INVALID_STR
#undef ODBC_ERROR_LOAD_LIB_FAILED
#undef ODBC_ERROR_OUTPUT_STRING_TRUNCATED
#undef ODBC_ERROR_OUT_OF_MEM
#undef ODBC_ERROR_REMOVE_DSN_FAILED
#undef ODBC_ERROR_REQUEST_FAILED
#undef ODBC_ERROR_USAGE_UPDATE_FAILED
#undef ODBC_ERROR_USER_CANCELED
#undef ODBC_ERROR_WRITING_SYSINFO_FAILED
#undef ODBC_INSTALL_COMPLETE
#undef ODBC_INSTALL_DRIVER
#undef ODBC_INSTALL_INQUIRY
#undef ODBC_REMOVE_DEFAULT_DSN
#undef ODBC_REMOVE_DRIVER
#undef ODBC_REMOVE_DSN
#undef ODBC_REMOVE_SYS_DSN
#undef ODBC_SYSTEM_DSN
#undef ODBC_USER_DSN
#undef ODBC_VS_FLAG_RETCODE
#undef ODBC_VS_FLAG_STOP
#undef ODBC_VS_FLAG_UNICODE_ARG
#undef ODBC_VS_FLAG_UNICODE_COR
#undef SQLColumns_BUFFER_LENGTH
#undef SQLColumns_CHAR_OCTET_LENGTH
#undef SQLColumns_COLUMN_DEF
#undef SQLColumns_COLUMN_NAME
#undef SQLColumns_COLUMN_SIZE
#undef SQLColumns_DATA_TYPE
#undef SQLColumns_DECIMAL_DIGITS
#undef SQLColumns_IS_NULLABLE
#undef SQLColumns_NULLABLE
#undef SQLColumns_NUM_PREC_RADIX
#undef SQLColumns_ORDINAL_POSITION
#undef SQLColumns_REMARKS
#undef SQLColumns_SQL_DATA_TYPE
#undef SQLColumns_SQL_DATETIME_SUB
#undef SQLColumns_TABLE_CAT
#undef SQLColumns_TABLE_NAME
#undef SQLColumns_TABLE_SCHEM
#undef SQLColumns_TYPE_NAME
#undef SQLPoolConnect
#undef SQLSetConnectAttrForDbcInfo
#undef SQLSetConnectInfo
#undef SQLSetDriverConnectInfo
#undef SQLTables_REMARKS
#undef SQLTables_TABLE_CATALOG
#undef SQLTables_TABLE_NAME
#undef SQLTables_TABLE_SCHEM
#undef SQLTables_TABLE_TYPE
#undef SQL_AA_FALSE
#undef SQL_AA_TRUE
#undef SQL_ACCESSIBLE_PROCEDURES
#undef SQL_ACCESSIBLE_TABLES
#undef SQL_ACCESS_MODE
#undef SQL_ACTIVE_CONNECTIONS
#undef SQL_ACTIVE_ENVIRONMENTS
#undef SQL_ACTIVE_STATEMENTS
#undef SQL_ADD
#undef SQL_AD_ADD_CONSTRAINT_DEFERRABLE
#undef SQL_AD_ADD_CONSTRAINT_INITIALLY_DEFERRED
#undef SQL_AD_ADD_CONSTRAINT_INITIALLY_IMMEDIATE
#undef SQL_AD_ADD_CONSTRAINT_NON_DEFERRABLE
#undef SQL_AD_ADD_DOMAIN_CONSTRAINT
#undef SQL_AD_ADD_DOMAIN_DEFAULT
#undef SQL_AD_CONSTRAINT_NAME_DEFINITION
#undef SQL_AD_DROP_DOMAIN_CONSTRAINT
#undef SQL_AD_DROP_DOMAIN_DEFAULT
#undef SQL_AF_ALL
#undef SQL_AF_AVG
#undef SQL_AF_COUNT
#undef SQL_AF_DISTINCT
#undef SQL_AF_MAX
#undef SQL_AF_MIN
#undef SQL_AF_SUM
#undef SQL_AGGREGATE_FUNCTIONS
#undef SQL_ALL_CATALOGS
#undef SQL_ALL_EXCEPT_LIKE
#undef SQL_ALL_SCHEMAS
#undef SQL_ALL_TABLE_TYPES
#undef SQL_ALL_TYPES
#undef SQL_ALTER_DOMAIN
#undef SQL_ALTER_TABLE
#undef SQL_AM_CONNECTION
#undef SQL_AM_NONE
#undef SQL_AM_STATEMENT
#undef SQL_APD_TYPE
#undef SQL_API_ALL_FUNCTIONS
#undef SQL_API_LOADBYORDINAL
#undef SQL_API_ODBC3_ALL_FUNCTIONS
#undef SQL_API_ODBC3_ALL_FUNCTIONS_SIZE
#undef SQL_API_SQLALLOCCONNECT
#undef SQL_API_SQLALLOCENV
#undef SQL_API_SQLALLOCHANDLE
#undef SQL_API_SQLALLOCHANDLESTD
#undef SQL_API_SQLALLOCSTMT
#undef SQL_API_SQLBINDCOL
#undef SQL_API_SQLBINDPARAM
#undef SQL_API_SQLBINDPARAMETER
#undef SQL_API_SQLBROWSECONNECT
#undef SQL_API_SQLBULKOPERATIONS
#undef SQL_API_SQLCANCEL
#undef SQL_API_SQLCANCELHANDLE
#undef SQL_API_SQLCLOSECURSOR
#undef SQL_API_SQLCOLATTRIBUTE
#undef SQL_API_SQLCOLATTRIBUTES
#undef SQL_API_SQLCOLUMNPRIVILEGES
#undef SQL_API_SQLCOLUMNS
#undef SQL_API_SQLCONNECT
#undef SQL_API_SQLCOPYDESC
#undef SQL_API_SQLDATASOURCES
#undef SQL_API_SQLDESCRIBECOL
#undef SQL_API_SQLDESCRIBEPARAM
#undef SQL_API_SQLDISCONNECT
#undef SQL_API_SQLDRIVERCONNECT
#undef SQL_API_SQLDRIVERS
#undef SQL_API_SQLENDTRAN
#undef SQL_API_SQLERROR
#undef SQL_API_SQLEXECDIRECT
#undef SQL_API_SQLEXECUTE
#undef SQL_API_SQLEXTENDEDFETCH
#undef SQL_API_SQLFETCH
#undef SQL_API_SQLFETCHSCROLL
#undef SQL_API_SQLFOREIGNKEYS
#undef SQL_API_SQLFREECONNECT
#undef SQL_API_SQLFREEENV
#undef SQL_API_SQLFREEHANDLE
#undef SQL_API_SQLFREESTMT
#undef SQL_API_SQLGETCONNECTATTR
#undef SQL_API_SQLGETCONNECTOPTION
#undef SQL_API_SQLGETCURSORNAME
#undef SQL_API_SQLGETDATA
#undef SQL_API_SQLGETDESCFIELD
#undef SQL_API_SQLGETDESCREC
#undef SQL_API_SQLGETDIAGFIELD
#undef SQL_API_SQLGETDIAGREC
#undef SQL_API_SQLGETENVATTR
#undef SQL_API_SQLGETFUNCTIONS
#undef SQL_API_SQLGETINFO
#undef SQL_API_SQLGETSTMTATTR
#undef SQL_API_SQLGETSTMTOPTION
#undef SQL_API_SQLGETTYPEINFO
#undef SQL_API_SQLMORERESULTS
#undef SQL_API_SQLNATIVESQL
#undef SQL_API_SQLNUMPARAMS
#undef SQL_API_SQLNUMRESULTCOLS
#undef SQL_API_SQLPARAMDATA
#undef SQL_API_SQLPARAMOPTIONS
#undef SQL_API_SQLPREPARE
#undef SQL_API_SQLPRIMARYKEYS
#undef SQL_API_SQLPROCEDURECOLUMNS
#undef SQL_API_SQLPROCEDURES
#undef SQL_API_SQLPUTDATA
#undef SQL_API_SQLROWCOUNT
#undef SQL_API_SQLSETCONNECTATTR
#undef SQL_API_SQLSETCONNECTOPTION
#undef SQL_API_SQLSETCURSORNAME
#undef SQL_API_SQLSETDESCFIELD
#undef SQL_API_SQLSETDESCREC
#undef SQL_API_SQLSETENVATTR
#undef SQL_API_SQLSETPARAM
#undef SQL_API_SQLSETPOS
#undef SQL_API_SQLSETSCROLLOPTIONS
#undef SQL_API_SQLSETSTMTATTR
#undef SQL_API_SQLSETSTMTOPTION
#undef SQL_API_SQLSPECIALCOLUMNS
#undef SQL_API_SQLSTATISTICS
#undef SQL_API_SQLTABLEPRIVILEGES
#undef SQL_API_SQLTABLES
#undef SQL_API_SQLTRANSACT
#undef SQL_ARD_TYPE
#undef SQL_ASYNC_DBC_CAPABLE
#undef SQL_ASYNC_DBC_ENABLE_DEFAULT
#undef SQL_ASYNC_DBC_ENABLE_OFF
#undef SQL_ASYNC_DBC_ENABLE_ON
#undef SQL_ASYNC_DBC_FUNCTIONS
#undef SQL_ASYNC_DBC_NOT_CAPABLE
#undef SQL_ASYNC_ENABLE
#undef SQL_ASYNC_ENABLE_DEFAULT
#undef SQL_ASYNC_ENABLE_OFF
#undef SQL_ASYNC_ENABLE_ON
#undef SQL_ASYNC_MODE
#undef SQL_ASYNC_NOTIFICATION
#undef SQL_ASYNC_NOTIFICATION_CAPABLE
#undef SQL_ASYNC_NOTIFICATION_NOT_CAPABLE
#undef SQL_ATTR_ACCESS_MODE
#undef SQL_ATTR_ANSI_APP
#undef SQL_ATTR_APP_PARAM_DESC
#undef SQL_ATTR_APP_ROW_DESC
#undef SQL_ATTR_ASYNC_DBC_FUNCTIONS_ENABLE
#undef SQL_ATTR_ASYNC_DBC_NOTIFICATION_CALLBACK
#undef SQL_ATTR_ASYNC_DBC_NOTIFICATION_CONTEXT
#undef SQL_ATTR_ASYNC_ENABLE
#undef SQL_ATTR_ASYNC_STMT_EVENT
#undef SQL_ATTR_ASYNC_STMT_NOTIFICATION_CALLBACK
#undef SQL_ATTR_ASYNC_STMT_NOTIFICATION_CONTEXT
#undef SQL_ATTR_AUTOCOMMIT
#undef SQL_ATTR_AUTO_IPD
#undef SQL_ATTR_CONCURRENCY
#undef SQL_ATTR_CONNECTION_DEAD
#undef SQL_ATTR_CONNECTION_POOLING
#undef SQL_ATTR_CONNECTION_TIMEOUT
#undef SQL_ATTR_CP_MATCH
#undef SQL_ATTR_CURRENT_CATALOG
#undef SQL_ATTR_CURSOR_SCROLLABLE
#undef SQL_ATTR_CURSOR_SENSITIVITY
#undef SQL_ATTR_CURSOR_TYPE
#undef SQL_ATTR_DBC_INFO_TOKEN
#undef SQL_ATTR_DISCONNECT_BEHAVIOR
#undef SQL_ATTR_DRIVER_THREADING
#undef SQL_ATTR_ENABLE_AUTO_IPD
#undef SQL_ATTR_ENLIST_IN_DTC
#undef SQL_ATTR_ENLIST_IN_XA
#undef SQL_ATTR_FETCH_BOOKMARK_PTR
#undef SQL_ATTR_IMP_PARAM_DESC
#undef SQL_ATTR_IMP_ROW_DESC
#undef SQL_ATTR_KEYSET_SIZE
#undef SQL_ATTR_LOGIN_TIMEOUT
#undef SQL_ATTR_MAX_LENGTH
#undef SQL_ATTR_MAX_ROWS
#undef SQL_ATTR_METADATA_ID
#undef SQL_ATTR_NOSCAN
#undef SQL_ATTR_ODBC_CURSORS
#undef SQL_ATTR_ODBC_VERSION
#undef SQL_ATTR_OUTPUT_NTS
#undef SQL_ATTR_PACKET_SIZE
#undef SQL_ATTR_PARAMSET_SIZE
#undef SQL_ATTR_PARAMS_PROCESSED_PTR
#undef SQL_ATTR_PARAM_BIND_OFFSET_PTR
#undef SQL_ATTR_PARAM_BIND_TYPE
#undef SQL_ATTR_PARAM_OPERATION_PTR
#undef SQL_ATTR_PARAM_STATUS_PTR
#undef SQL_ATTR_QUERY_TIMEOUT
#undef SQL_ATTR_QUIET_MODE
#undef SQL_ATTR_READONLY
#undef SQL_ATTR_READWRITE_UNKNOWN
#undef SQL_ATTR_RESET_CONNECTION
#undef SQL_ATTR_RETRIEVE_DATA
#undef SQL_ATTR_ROWS_FETCHED_PTR
#undef SQL_ATTR_ROW_ARRAY_SIZE
#undef SQL_ATTR_ROW_BIND_OFFSET_PTR
#undef SQL_ATTR_ROW_BIND_TYPE
#undef SQL_ATTR_ROW_NUMBER
#undef SQL_ATTR_ROW_OPERATION_PTR
#undef SQL_ATTR_ROW_STATUS_PTR
#undef SQL_ATTR_SIMULATE_CURSOR
#undef SQL_ATTR_TRACE
#undef SQL_ATTR_TRACEFILE
#undef SQL_ATTR_TRANSLATE_LIB
#undef SQL_ATTR_TRANSLATE_OPTION
#undef SQL_ATTR_TXN_ISOLATION
#undef SQL_ATTR_UNIXODBC_ENVATTR
#undef SQL_ATTR_UNIXODBC_SYSPATH
#undef SQL_ATTR_UNIXODBC_VERSION
#undef SQL_ATTR_USE_BOOKMARKS
#undef SQL_ATTR_WRITE
#undef SQL_AT_ADD_COLUMN
#undef SQL_AT_ADD_COLUMN_COLLATION
#undef SQL_AT_ADD_COLUMN_DEFAULT
#undef SQL_AT_ADD_COLUMN_SINGLE
#undef SQL_AT_ADD_CONSTRAINT
#undef SQL_AT_ADD_TABLE_CONSTRAINT
#undef SQL_AT_CONSTRAINT_DEFERRABLE
#undef SQL_AT_CONSTRAINT_INITIALLY_DEFERRED
#undef SQL_AT_CONSTRAINT_INITIALLY_IMMEDIATE
#undef SQL_AT_CONSTRAINT_NAME_DEFINITION
#undef SQL_AT_CONSTRAINT_NON_DEFERRABLE
#undef SQL_AT_DROP_COLUMN
#undef SQL_AT_DROP_COLUMN_CASCADE
#undef SQL_AT_DROP_COLUMN_DEFAULT
#undef SQL_AT_DROP_COLUMN_RESTRICT
#undef SQL_AT_DROP_TABLE_CONSTRAINT_CASCADE
#undef SQL_AT_DROP_TABLE_CONSTRAINT_RESTRICT
#undef SQL_AT_SET_COLUMN_DEFAULT
#undef SQL_AUTOCOMMIT
#undef SQL_AUTOCOMMIT_DEFAULT
#undef SQL_AUTOCOMMIT_OFF
#undef SQL_AUTOCOMMIT_ON
#undef SQL_BATCH_ROW_COUNT
#undef SQL_BATCH_SUPPORT
#undef SQL_BEST_ROWID
#undef SQL_BIGINT
#undef SQL_BINARY
#undef SQL_BIND_BY_COLUMN
#undef SQL_BIND_TYPE
#undef SQL_BIND_TYPE_DEFAULT
#undef SQL_BIT
#undef SQL_BOOKMARK_PERSISTENCE
#undef SQL_BP_CLOSE
#undef SQL_BP_DELETE
#undef SQL_BP_DROP
#undef SQL_BP_OTHER_HSTMT
#undef SQL_BP_SCROLL
#undef SQL_BP_TRANSACTION
#undef SQL_BP_UPDATE
#undef SQL_BRC_EXPLICIT
#undef SQL_BRC_PROCEDURES
#undef SQL_BRC_ROLLED_UP
#undef SQL_BS_ROW_COUNT_EXPLICIT
#undef SQL_BS_ROW_COUNT_PROC
#undef SQL_BS_SELECT_EXPLICIT
#undef SQL_BS_SELECT_PROC
#undef SQL_CA1_ABSOLUTE
#undef SQL_CA1_BOOKMARK
#undef SQL_CA1_BULK_ADD
#undef SQL_CA1_BULK_DELETE_BY_BOOKMARK
#undef SQL_CA1_BULK_FETCH_BY_BOOKMARK
#undef SQL_CA1_BULK_UPDATE_BY_BOOKMARK
#undef SQL_CA1_LOCK_EXCLUSIVE
#undef SQL_CA1_LOCK_NO_CHANGE
#undef SQL_CA1_LOCK_UNLOCK
#undef SQL_CA1_NEXT
#undef SQL_CA1_POSITIONED_DELETE
#undef SQL_CA1_POSITIONED_UPDATE
#undef SQL_CA1_POS_DELETE
#undef SQL_CA1_POS_POSITION
#undef SQL_CA1_POS_REFRESH
#undef SQL_CA1_POS_UPDATE
#undef SQL_CA1_RELATIVE
#undef SQL_CA1_SELECT_FOR_UPDATE
#undef SQL_CA2_CRC_APPROXIMATE
#undef SQL_CA2_CRC_EXACT
#undef SQL_CA2_LOCK_CONCURRENCY
#undef SQL_CA2_MAX_ROWS_AFFECTS_ALL
#undef SQL_CA2_MAX_ROWS_CATALOG
#undef SQL_CA2_MAX_ROWS_DELETE
#undef SQL_CA2_MAX_ROWS_INSERT
#undef SQL_CA2_MAX_ROWS_SELECT
#undef SQL_CA2_MAX_ROWS_UPDATE
#undef SQL_CA2_OPT_ROWVER_CONCURRENCY
#undef SQL_CA2_OPT_VALUES_CONCURRENCY
#undef SQL_CA2_READ_ONLY_CONCURRENCY
#undef SQL_CA2_SENSITIVITY_ADDITIONS
#undef SQL_CA2_SENSITIVITY_DELETIONS
#undef SQL_CA2_SENSITIVITY_UPDATES
#undef SQL_CA2_SIMULATE_NON_UNIQUE
#undef SQL_CA2_SIMULATE_TRY_UNIQUE
#undef SQL_CA2_SIMULATE_UNIQUE
#undef SQL_CASCADE
#undef SQL_CATALOG_LOCATION
#undef SQL_CATALOG_NAME
#undef SQL_CATALOG_NAME_SEPARATOR
#undef SQL_CATALOG_TERM
#undef SQL_CATALOG_USAGE
#undef SQL_CA_CONSTRAINT_DEFERRABLE
#undef SQL_CA_CONSTRAINT_INITIALLY_DEFERRED
#undef SQL_CA_CONSTRAINT_INITIALLY_IMMEDIATE
#undef SQL_CA_CONSTRAINT_NON_DEFERRABLE
#undef SQL_CA_CREATE_ASSERTION
#undef SQL_CB_CLOSE
#undef SQL_CB_DELETE
#undef SQL_CB_NON_NULL
#undef SQL_CB_NULL
#undef SQL_CB_PRESERVE
#undef SQL_CCOL_CREATE_COLLATION
#undef SQL_CCS_COLLATE_CLAUSE
#undef SQL_CCS_CREATE_CHARACTER_SET
#undef SQL_CCS_LIMITED_COLLATION
#undef SQL_CC_CLOSE
#undef SQL_CC_DELETE
#undef SQL_CC_PRESERVE
#undef SQL_CDO_COLLATION
#undef SQL_CDO_CONSTRAINT
#undef SQL_CDO_CONSTRAINT_DEFERRABLE
#undef SQL_CDO_CONSTRAINT_INITIALLY_DEFERRED
#undef SQL_CDO_CONSTRAINT_INITIALLY_IMMEDIATE
#undef SQL_CDO_CONSTRAINT_NAME_DEFINITION
#undef SQL_CDO_CONSTRAINT_NON_DEFERRABLE
#undef SQL_CDO_CREATE_DOMAIN
#undef SQL_CDO_DEFAULT
#undef SQL_CD_FALSE
#undef SQL_CD_TRUE
#undef SQL_CHAR
#undef SQL_CLOSE
#undef SQL_CL_END
#undef SQL_CL_START
#undef SQL_CN_ANY
#undef SQL_CN_DIFFERENT
#undef SQL_CN_NONE
#undef SQL_CODE_DATE
#undef SQL_CODE_DAY
#undef SQL_CODE_DAY_TO_HOUR
#undef SQL_CODE_DAY_TO_MINUTE
#undef SQL_CODE_DAY_TO_SECOND
#undef SQL_CODE_HOUR
#undef SQL_CODE_HOUR_TO_MINUTE
#undef SQL_CODE_HOUR_TO_SECOND
#undef SQL_CODE_MINUTE
#undef SQL_CODE_MINUTE_TO_SECOND
#undef SQL_CODE_MONTH
#undef SQL_CODE_SECOND
#undef SQL_CODE_TIME
#undef SQL_CODE_TIMESTAMP
#undef SQL_CODE_YEAR
#undef SQL_CODE_YEAR_TO_MONTH
#undef SQL_COLATT_OPT_MAX
#undef SQL_COLATT_OPT_MIN
#undef SQL_COLLATION_SEQ
#undef SQL_COLUMN_ALIAS
#undef SQL_COLUMN_AUTO_INCREMENT
#undef SQL_COLUMN_CASE_SENSITIVE
#undef SQL_COLUMN_COUNT
#undef SQL_COLUMN_DISPLAY_SIZE
#undef SQL_COLUMN_IGNORE
#undef SQL_COLUMN_LABEL
#undef SQL_COLUMN_LENGTH
#undef SQL_COLUMN_MONEY
#undef SQL_COLUMN_NAME
#undef SQL_COLUMN_NULLABLE
#undef SQL_COLUMN_NUMBER_UNKNOWN
#undef SQL_COLUMN_OWNER_NAME
#undef SQL_COLUMN_PRECISION
#undef SQL_COLUMN_QUALIFIER_NAME
#undef SQL_COLUMN_SCALE
#undef SQL_COLUMN_SEARCHABLE
#undef SQL_COLUMN_TABLE_NAME
#undef SQL_COLUMN_TYPE
#undef SQL_COLUMN_TYPE_NAME
#undef SQL_COLUMN_UNSIGNED
#undef SQL_COLUMN_UPDATABLE
#undef SQL_COL_PRED_BASIC
#undef SQL_COL_PRED_CHAR
#undef SQL_COMMIT
#undef SQL_CONCAT_NULL_BEHAVIOR
#undef SQL_CONCURRENCY
#undef SQL_CONCUR_DEFAULT
#undef SQL_CONCUR_LOCK
#undef SQL_CONCUR_READ_ONLY
#undef SQL_CONCUR_ROWVER
#undef SQL_CONCUR_TIMESTAMP
#undef SQL_CONCUR_VALUES
#undef SQL_CONN_POOL_RATING_BEST
#undef SQL_CONN_POOL_RATING_GOOD_ENOUGH
#undef SQL_CONN_POOL_RATING_USELESS
#undef SQL_CONVERT_BIGINT
#undef SQL_CONVERT_BINARY
#undef SQL_CONVERT_BIT
#undef SQL_CONVERT_CHAR
#undef SQL_CONVERT_DATE
#undef SQL_CONVERT_DECIMAL
#undef SQL_CONVERT_DOUBLE
#undef SQL_CONVERT_FLOAT
#undef SQL_CONVERT_FUNCTIONS
#undef SQL_CONVERT_GUID
#undef SQL_CONVERT_INTEGER
#undef SQL_CONVERT_INTERVAL_DAY_TIME
#undef SQL_CONVERT_INTERVAL_YEAR_MONTH
#undef SQL_CONVERT_LONGVARBINARY
#undef SQL_CONVERT_LONGVARCHAR
#undef SQL_CONVERT_NUMERIC
#undef SQL_CONVERT_REAL
#undef SQL_CONVERT_SMALLINT
#undef SQL_CONVERT_TIME
#undef SQL_CONVERT_TIMESTAMP
#undef SQL_CONVERT_TINYINT
#undef SQL_CONVERT_VARBINARY
#undef SQL_CONVERT_VARCHAR
#undef SQL_CONVERT_WCHAR
#undef SQL_CONVERT_WLONGVARCHAR
#undef SQL_CONVERT_WVARCHAR
#undef SQL_CORRELATION_NAME
#undef SQL_CP_DEFAULT
#undef SQL_CP_MATCH_DEFAULT
#undef SQL_CP_OFF
#undef SQL_CP_ONE_PER_DRIVER
#undef SQL_CP_ONE_PER_HENV
#undef SQL_CP_RELAXED_MATCH
#undef SQL_CP_STRICT_MATCH
#undef SQL_CREATE_ASSERTION
#undef SQL_CREATE_CHARACTER_SET
#undef SQL_CREATE_COLLATION
#undef SQL_CREATE_DOMAIN
#undef SQL_CREATE_SCHEMA
#undef SQL_CREATE_TABLE
#undef SQL_CREATE_TRANSLATION
#undef SQL_CREATE_VIEW
#undef SQL_CR_CLOSE
#undef SQL_CR_DELETE
#undef SQL_CR_PRESERVE
#undef SQL_CS_AUTHORIZATION
#undef SQL_CS_CREATE_SCHEMA
#undef SQL_CS_DEFAULT_CHARACTER_SET
#undef SQL_CTR_CREATE_TRANSLATION
#undef SQL_CT_COLUMN_COLLATION
#undef SQL_CT_COLUMN_CONSTRAINT
#undef SQL_CT_COLUMN_DEFAULT
#undef SQL_CT_COMMIT_DELETE
#undef SQL_CT_COMMIT_PRESERVE
#undef SQL_CT_CONSTRAINT_DEFERRABLE
#undef SQL_CT_CONSTRAINT_INITIALLY_DEFERRED
#undef SQL_CT_CONSTRAINT_INITIALLY_IMMEDIATE
#undef SQL_CT_CONSTRAINT_NAME_DEFINITION
#undef SQL_CT_CONSTRAINT_NON_DEFERRABLE
#undef SQL_CT_CREATE_TABLE
#undef SQL_CT_GLOBAL_TEMPORARY
#undef SQL_CT_LOCAL_TEMPORARY
#undef SQL_CT_TABLE_CONSTRAINT
#undef SQL_CURRENT_QUALIFIER
#undef SQL_CURSOR_COMMIT_BEHAVIOR
#undef SQL_CURSOR_DYNAMIC
#undef SQL_CURSOR_FORWARD_ONLY
#undef SQL_CURSOR_KEYSET_DRIVEN
#undef SQL_CURSOR_ROLLBACK_BEHAVIOR
#undef SQL_CURSOR_SENSITIVITY
#undef SQL_CURSOR_STATIC
#undef SQL_CURSOR_TYPE
#undef SQL_CURSOR_TYPE_DEFAULT
#undef SQL_CUR_DEFAULT
#undef SQL_CUR_USE_DRIVER
#undef SQL_CUR_USE_IF_NEEDED
#undef SQL_CUR_USE_ODBC
#undef SQL_CU_DML_STATEMENTS
#undef SQL_CU_INDEX_DEFINITION
#undef SQL_CU_PRIVILEGE_DEFINITION
#undef SQL_CU_PROCEDURE_INVOCATION
#undef SQL_CU_TABLE_DEFINITION
#undef SQL_CVT_BIGINT
#undef SQL_CVT_BINARY
#undef SQL_CVT_BIT
#undef SQL_CVT_CHAR
#undef SQL_CVT_DATE
#undef SQL_CVT_DECIMAL
#undef SQL_CVT_DOUBLE
#undef SQL_CVT_FLOAT
#undef SQL_CVT_GUID
#undef SQL_CVT_INTEGER
#undef SQL_CVT_INTERVAL_DAY_TIME
#undef SQL_CVT_INTERVAL_YEAR_MONTH
#undef SQL_CVT_LONGVARBINARY
#undef SQL_CVT_LONGVARCHAR
#undef SQL_CVT_NUMERIC
#undef SQL_CVT_REAL
#undef SQL_CVT_SMALLINT
#undef SQL_CVT_TIME
#undef SQL_CVT_TIMESTAMP
#undef SQL_CVT_TINYINT
#undef SQL_CVT_VARBINARY
#undef SQL_CVT_VARCHAR
#undef SQL_CVT_WCHAR
#undef SQL_CVT_WLONGVARCHAR
#undef SQL_CVT_WVARCHAR
#undef SQL_CV_CASCADED
#undef SQL_CV_CHECK_OPTION
#undef SQL_CV_CREATE_VIEW
#undef SQL_CV_LOCAL
#undef SQL_C_BINARY
#undef SQL_C_BIT
#undef SQL_C_BOOKMARK
#undef SQL_C_CHAR
#undef SQL_C_DATE
#undef SQL_C_DEFAULT
#undef SQL_C_DOUBLE
#undef SQL_C_FLOAT
#undef SQL_C_GUID
#undef SQL_C_INTERVAL_DAY
#undef SQL_C_INTERVAL_DAY_TO_HOUR
#undef SQL_C_INTERVAL_DAY_TO_MINUTE
#undef SQL_C_INTERVAL_DAY_TO_SECOND
#undef SQL_C_INTERVAL_HOUR
#undef SQL_C_INTERVAL_HOUR_TO_MINUTE
#undef SQL_C_INTERVAL_HOUR_TO_SECOND
#undef SQL_C_INTERVAL_MINUTE
#undef SQL_C_INTERVAL_MINUTE_TO_SECOND
#undef SQL_C_INTERVAL_MONTH
#undef SQL_C_INTERVAL_SECOND
#undef SQL_C_INTERVAL_YEAR
#undef SQL_C_INTERVAL_YEAR_TO_MONTH
#undef SQL_C_LONG
#undef SQL_C_NUMERIC
#undef SQL_C_SBIGINT
#undef SQL_C_SHORT
#undef SQL_C_SLONG
#undef SQL_C_SSHORT
#undef SQL_C_STINYINT
#undef SQL_C_TCHAR
#undef SQL_C_TIME
#undef SQL_C_TIMESTAMP
#undef SQL_C_TINYINT
#undef SQL_C_TYPE_DATE
#undef SQL_C_TYPE_TIME
#undef SQL_C_TYPE_TIMESTAMP
#undef SQL_C_UBIGINT
#undef SQL_C_ULONG
#undef SQL_C_USHORT
#undef SQL_C_UTINYINT
#undef SQL_C_VARBOOKMARK
#undef SQL_C_WCHAR
#undef SQL_DATABASE_NAME
#undef SQL_DATA_AT_EXEC
#undef SQL_DATA_SOURCE_NAME
#undef SQL_DATA_SOURCE_READ_ONLY
#undef SQL_DATE
#undef SQL_DATETIME
#undef SQL_DATETIME_LITERALS
#undef SQL_DATE_LEN
#undef SQL_DA_DROP_ASSERTION
#undef SQL_DBMS_NAME
#undef SQL_DBMS_VER
#undef SQL_DB_DEFAULT
#undef SQL_DB_DISCONNECT
#undef SQL_DB_RETURN_TO_POOL
#undef SQL_DCS_DROP_CHARACTER_SET
#undef SQL_DC_DROP_COLLATION
#undef SQL_DDL_INDEX
#undef SQL_DD_CASCADE
#undef SQL_DD_DROP_DOMAIN
#undef SQL_DD_RESTRICT
#undef SQL_DECIMAL
#undef SQL_DEFAULT
#undef SQL_DEFAULT_PARAM
#undef SQL_DEFAULT_TXN_ISOLATION
#undef SQL_DELETE
#undef SQL_DELETE_BY_BOOKMARK
#undef SQL_DESCRIBE_PARAMETER
#undef SQL_DESC_ALLOC_AUTO
#undef SQL_DESC_ALLOC_TYPE
#undef SQL_DESC_ALLOC_USER
#undef SQL_DESC_ARRAY_SIZE
#undef SQL_DESC_ARRAY_STATUS_PTR
#undef SQL_DESC_AUTO_UNIQUE_VALUE
#undef SQL_DESC_BASE_COLUMN_NAME
#undef SQL_DESC_BASE_TABLE_NAME
#undef SQL_DESC_BIND_OFFSET_PTR
#undef SQL_DESC_BIND_TYPE
#undef SQL_DESC_CASE_SENSITIVE
#undef SQL_DESC_CATALOG_NAME
#undef SQL_DESC_CONCISE_TYPE
#undef SQL_DESC_COUNT
#undef SQL_DESC_DATA_PTR
#undef SQL_DESC_DATETIME_INTERVAL_CODE
#undef SQL_DESC_DATETIME_INTERVAL_PRECISION
#undef SQL_DESC_DISPLAY_SIZE
#undef SQL_DESC_FIXED_PREC_SCALE
#undef SQL_DESC_INDICATOR_PTR
#undef SQL_DESC_LABEL
#undef SQL_DESC_LENGTH
#undef SQL_DESC_LITERAL_PREFIX
#undef SQL_DESC_LITERAL_SUFFIX
#undef SQL_DESC_LOCAL_TYPE_NAME
#undef SQL_DESC_MAXIMUM_SCALE
#undef SQL_DESC_MINIMUM_SCALE
#undef SQL_DESC_NAME
#undef SQL_DESC_NULLABLE
#undef SQL_DESC_NUM_PREC_RADIX
#undef SQL_DESC_OCTET_LENGTH
#undef SQL_DESC_OCTET_LENGTH_PTR
#undef SQL_DESC_PARAMETER_TYPE
#undef SQL_DESC_PRECISION
#undef SQL_DESC_ROWS_PROCESSED_PTR
#undef SQL_DESC_ROWVER
#undef SQL_DESC_SCALE
#undef SQL_DESC_SCHEMA_NAME
#undef SQL_DESC_SEARCHABLE
#undef SQL_DESC_TABLE_NAME
#undef SQL_DESC_TYPE
#undef SQL_DESC_TYPE_NAME
#undef SQL_DESC_UNNAMED
#undef SQL_DESC_UNSIGNED
#undef SQL_DESC_UPDATABLE
#undef SQL_DIAG_ALTER_DOMAIN
#undef SQL_DIAG_ALTER_TABLE
#undef SQL_DIAG_CALL
#undef SQL_DIAG_CLASS_ORIGIN
#undef SQL_DIAG_COLUMN_NUMBER
#undef SQL_DIAG_CONNECTION_NAME
#undef SQL_DIAG_CREATE_ASSERTION
#undef SQL_DIAG_CREATE_CHARACTER_SET
#undef SQL_DIAG_CREATE_COLLATION
#undef SQL_DIAG_CREATE_DOMAIN
#undef SQL_DIAG_CREATE_INDEX
#undef SQL_DIAG_CREATE_SCHEMA
#undef SQL_DIAG_CREATE_TABLE
#undef SQL_DIAG_CREATE_TRANSLATION
#undef SQL_DIAG_CREATE_VIEW
#undef SQL_DIAG_CURSOR_ROW_COUNT
#undef SQL_DIAG_DELETE_WHERE
#undef SQL_DIAG_DROP_ASSERTION
#undef SQL_DIAG_DROP_CHARACTER_SET
#undef SQL_DIAG_DROP_COLLATION
#undef SQL_DIAG_DROP_DOMAIN
#undef SQL_DIAG_DROP_INDEX
#undef SQL_DIAG_DROP_SCHEMA
#undef SQL_DIAG_DROP_TABLE
#undef SQL_DIAG_DROP_TRANSLATION
#undef SQL_DIAG_DROP_VIEW
#undef SQL_DIAG_DYNAMIC_DELETE_CURSOR
#undef SQL_DIAG_DYNAMIC_FUNCTION
#undef SQL_DIAG_DYNAMIC_FUNCTION_CODE
#undef SQL_DIAG_DYNAMIC_UPDATE_CURSOR
#undef SQL_DIAG_GRANT
#undef SQL_DIAG_INSERT
#undef SQL_DIAG_MESSAGE_TEXT
#undef SQL_DIAG_NATIVE
#undef SQL_DIAG_NUMBER
#undef SQL_DIAG_RETURNCODE
#undef SQL_DIAG_REVOKE
#undef SQL_DIAG_ROW_COUNT
#undef SQL_DIAG_ROW_NUMBER
#undef SQL_DIAG_SELECT_CURSOR
#undef SQL_DIAG_SERVER_NAME
#undef SQL_DIAG_SQLSTATE
#undef SQL_DIAG_SUBCLASS_ORIGIN
#undef SQL_DIAG_UNKNOWN_STATEMENT
#undef SQL_DIAG_UPDATE_WHERE
#undef SQL_DI_CREATE_INDEX
#undef SQL_DI_DROP_INDEX
#undef SQL_DL_SQL92_DATE
#undef SQL_DL_SQL92_INTERVAL_DAY
#undef SQL_DL_SQL92_INTERVAL_DAY_TO_HOUR
#undef SQL_DL_SQL92_INTERVAL_DAY_TO_MINUTE
#undef SQL_DL_SQL92_INTERVAL_DAY_TO_SECOND
#undef SQL_DL_SQL92_INTERVAL_HOUR
#undef SQL_DL_SQL92_INTERVAL_HOUR_TO_MINUTE
#undef SQL_DL_SQL92_INTERVAL_HOUR_TO_SECOND
#undef SQL_DL_SQL92_INTERVAL_MINUTE
#undef SQL_DL_SQL92_INTERVAL_MINUTE_TO_SECOND
#undef SQL_DL_SQL92_INTERVAL_MONTH
#undef SQL_DL_SQL92_INTERVAL_SECOND
#undef SQL_DL_SQL92_INTERVAL_YEAR
#undef SQL_DL_SQL92_INTERVAL_YEAR_TO_MONTH
#undef SQL_DL_SQL92_TIME
#undef SQL_DL_SQL92_TIMESTAMP
#undef SQL_DM_VER
#undef SQL_DOUBLE
#undef SQL_DRIVER_AWARE_POOLING_CAPABLE
#undef SQL_DRIVER_AWARE_POOLING_NOT_CAPABLE
#undef SQL_DRIVER_AWARE_POOLING_SUPPORTED
#undef SQL_DRIVER_COMPLETE
#undef SQL_DRIVER_COMPLETE_REQUIRED
#undef SQL_DRIVER_CONN_ATTR_BASE
#undef SQL_DRIVER_C_TYPE_BASE
#undef SQL_DRIVER_DESC_FIELD_BASE
#undef SQL_DRIVER_DIAG_FIELD_BASE
#undef SQL_DRIVER_HDBC
#undef SQL_DRIVER_HDESC
#undef SQL_DRIVER_HENV
#undef SQL_DRIVER_HLIB
#undef SQL_DRIVER_HSTMT
#undef SQL_DRIVER_INFO_TYPE_BASE
#undef SQL_DRIVER_NAME
#undef SQL_DRIVER_NOPROMPT
#undef SQL_DRIVER_ODBC_VER
#undef SQL_DRIVER_PROMPT
#undef SQL_DRIVER_SQL_TYPE_BASE
#undef SQL_DRIVER_STMT_ATTR_BASE
#undef SQL_DRIVER_VER
#undef SQL_DROP
#undef SQL_DROP_ASSERTION
#undef SQL_DROP_CHARACTER_SET
#undef SQL_DROP_COLLATION
#undef SQL_DROP_DOMAIN
#undef SQL_DROP_SCHEMA
#undef SQL_DROP_TABLE
#undef SQL_DROP_TRANSLATION
#undef SQL_DROP_VIEW
#undef SQL_DS_CASCADE
#undef SQL_DS_DROP_SCHEMA
#undef SQL_DS_RESTRICT
#undef SQL_DTC_DONE
#undef SQL_DTC_ENLIST_EXPENSIVE
#undef SQL_DTC_TRANSITION_COST
#undef SQL_DTC_UNENLIST_EXPENSIVE
#undef SQL_DTR_DROP_TRANSLATION
#undef SQL_DT_CASCADE
#undef SQL_DT_DROP_TABLE
#undef SQL_DT_RESTRICT
#undef SQL_DV_CASCADE
#undef SQL_DV_DROP_VIEW
#undef SQL_DV_RESTRICT
#undef SQL_DYNAMIC_CURSOR_ATTRIBUTES1
#undef SQL_DYNAMIC_CURSOR_ATTRIBUTES2
#undef SQL_ENSURE
#undef SQL_ENTIRE_ROWSET
#undef SQL_ERROR
#undef SQL_EXPRESSIONS_IN_ORDERBY
#undef SQL_FALSE
#undef SQL_FD_FETCH_ABSOLUTE
#undef SQL_FD_FETCH_BOOKMARK
#undef SQL_FD_FETCH_FIRST
#undef SQL_FD_FETCH_LAST
#undef SQL_FD_FETCH_NEXT
#undef SQL_FD_FETCH_PREV
#undef SQL_FD_FETCH_PRIOR
#undef SQL_FD_FETCH_RELATIVE
#undef SQL_FETCH_ABSOLUTE
#undef SQL_FETCH_BOOKMARK
#undef SQL_FETCH_BY_BOOKMARK
#undef SQL_FETCH_DIRECTION
#undef SQL_FETCH_FIRST
#undef SQL_FETCH_FIRST_SYSTEM
#undef SQL_FETCH_FIRST_USER
#undef SQL_FETCH_LAST
#undef SQL_FETCH_NEXT
#undef SQL_FETCH_PREV
#undef SQL_FETCH_PRIOR
#undef SQL_FETCH_RELATIVE
#undef SQL_FILE_CATALOG
#undef SQL_FILE_NOT_SUPPORTED
#undef SQL_FILE_QUALIFIER
#undef SQL_FILE_TABLE
#undef SQL_FILE_USAGE
#undef SQL_FLOAT
#undef SQL_FN_CVT_CAST
#undef SQL_FN_CVT_CONVERT
#undef SQL_FN_NUM_ABS
#undef SQL_FN_NUM_ACOS
#undef SQL_FN_NUM_ASIN
#undef SQL_FN_NUM_ATAN
#undef SQL_FN_NUM_ATAN2
#undef SQL_FN_NUM_CEILING
#undef SQL_FN_NUM_COS
#undef SQL_FN_NUM_COT
#undef SQL_FN_NUM_DEGREES
#undef SQL_FN_NUM_EXP
#undef SQL_FN_NUM_FLOOR
#undef SQL_FN_NUM_LOG
#undef SQL_FN_NUM_LOG10
#undef SQL_FN_NUM_MOD
#undef SQL_FN_NUM_PI
#undef SQL_FN_NUM_POWER
#undef SQL_FN_NUM_RADIANS
#undef SQL_FN_NUM_RAND
#undef SQL_FN_NUM_ROUND
#undef SQL_FN_NUM_SIGN
#undef SQL_FN_NUM_SIN
#undef SQL_FN_NUM_SQRT
#undef SQL_FN_NUM_TAN
#undef SQL_FN_NUM_TRUNCATE
#undef SQL_FN_STR_ASCII
#undef SQL_FN_STR_BIT_LENGTH
#undef SQL_FN_STR_CHAR
#undef SQL_FN_STR_CHARACTER_LENGTH
#undef SQL_FN_STR_CHAR_LENGTH
#undef SQL_FN_STR_CONCAT
#undef SQL_FN_STR_DIFFERENCE
#undef SQL_FN_STR_INSERT
#undef SQL_FN_STR_LCASE
#undef SQL_FN_STR_LEFT
#undef SQL_FN_STR_LENGTH
#undef SQL_FN_STR_LOCATE
#undef SQL_FN_STR_LOCATE_2
#undef SQL_FN_STR_LTRIM
#undef SQL_FN_STR_OCTET_LENGTH
#undef SQL_FN_STR_POSITION
#undef SQL_FN_STR_REPEAT
#undef SQL_FN_STR_REPLACE
#undef SQL_FN_STR_RIGHT
#undef SQL_FN_STR_RTRIM
#undef SQL_FN_STR_SOUNDEX
#undef SQL_FN_STR_SPACE
#undef SQL_FN_STR_SUBSTRING
#undef SQL_FN_STR_UCASE
#undef SQL_FN_SYS_DBNAME
#undef SQL_FN_SYS_IFNULL
#undef SQL_FN_SYS_USERNAME
#undef SQL_FN_TD_CURDATE
#undef SQL_FN_TD_CURRENT_DATE
#undef SQL_FN_TD_CURRENT_TIME
#undef SQL_FN_TD_CURRENT_TIMESTAMP
#undef SQL_FN_TD_CURTIME
#undef SQL_FN_TD_DAYNAME
#undef SQL_FN_TD_DAYOFMONTH
#undef SQL_FN_TD_DAYOFWEEK
#undef SQL_FN_TD_DAYOFYEAR
#undef SQL_FN_TD_EXTRACT
#undef SQL_FN_TD_HOUR
#undef SQL_FN_TD_MINUTE
#undef SQL_FN_TD_MONTH
#undef SQL_FN_TD_MONTHNAME
#undef SQL_FN_TD_NOW
#undef SQL_FN_TD_QUARTER
#undef SQL_FN_TD_SECOND
#undef SQL_FN_TD_TIMESTAMPADD
#undef SQL_FN_TD_TIMESTAMPDIFF
#undef SQL_FN_TD_WEEK
#undef SQL_FN_TD_YEAR
#undef SQL_FN_TSI_DAY
#undef SQL_FN_TSI_FRAC_SECOND
#undef SQL_FN_TSI_HOUR
#undef SQL_FN_TSI_MINUTE
#undef SQL_FN_TSI_MONTH
#undef SQL_FN_TSI_QUARTER
#undef SQL_FN_TSI_SECOND
#undef SQL_FN_TSI_WEEK
#undef SQL_FN_TSI_YEAR
#undef SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES1
#undef SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES2
#undef SQL_GB_COLLATE
#undef SQL_GB_GROUP_BY_CONTAINS_SELECT
#undef SQL_GB_GROUP_BY_EQUALS_SELECT
#undef SQL_GB_NOT_SUPPORTED
#undef SQL_GB_NO_RELATION
#undef SQL_GD_ANY_COLUMN
#undef SQL_GD_ANY_ORDER
#undef SQL_GD_BLOCK
#undef SQL_GD_BOUND
#undef SQL_GD_OUTPUT_PARAMS
#undef SQL_GETDATA_EXTENSIONS
#undef SQL_GET_BOOKMARK
#undef SQL_GROUP_BY
#undef SQL_GUID
#undef SQL_HANDLE_DBC
#undef SQL_HANDLE_DBC_INFO_TOKEN
#undef SQL_HANDLE_DESC
#undef SQL_HANDLE_ENV
#undef SQL_HANDLE_SENV
#undef SQL_HANDLE_STMT
#undef SQL_IC_LOWER
#undef SQL_IC_MIXED
#undef SQL_IC_SENSITIVE
#undef SQL_IC_UPPER
#undef SQL_IDENTIFIER_CASE
#undef SQL_IDENTIFIER_QUOTE_CHAR
#undef SQL_IGNORE
#undef SQL_IK_ALL
#undef SQL_IK_ASC
#undef SQL_IK_DESC
#undef SQL_IK_NONE
#undef SQL_INDEX_ALL
#undef SQL_INDEX_CLUSTERED
#undef SQL_INDEX_HASHED
#undef SQL_INDEX_KEYWORDS
#undef SQL_INDEX_OTHER
#undef SQL_INDEX_UNIQUE
#undef SQL_INFO_FIRST
#undef SQL_INFO_SCHEMA_VIEWS
#undef SQL_INITIALLY_DEFERRED
#undef SQL_INITIALLY_IMMEDIATE
#undef SQL_INSENSITIVE
#undef SQL_INSERT_STATEMENT
#undef SQL_INTEGER
#undef SQL_INTEGRITY
#undef SQL_INTERVAL
#undef SQL_INTERVAL_DAY
#undef SQL_INTERVAL_DAY_TO_HOUR
#undef SQL_INTERVAL_DAY_TO_MINUTE
#undef SQL_INTERVAL_DAY_TO_SECOND
#undef SQL_INTERVAL_HOUR
#undef SQL_INTERVAL_HOUR_TO_MINUTE
#undef SQL_INTERVAL_HOUR_TO_SECOND
#undef SQL_INTERVAL_MINUTE
#undef SQL_INTERVAL_MINUTE_TO_SECOND
#undef SQL_INTERVAL_MONTH
#undef SQL_INTERVAL_SECOND
#undef SQL_INTERVAL_YEAR
#undef SQL_INTERVAL_YEAR_TO_MONTH
#undef SQL_INVALID_HANDLE
#undef SQL_ISV_ASSERTIONS
#undef SQL_ISV_CHARACTER_SETS
#undef SQL_ISV_CHECK_CONSTRAINTS
#undef SQL_ISV_COLLATIONS
#undef SQL_ISV_COLUMNS
#undef SQL_ISV_COLUMN_DOMAIN_USAGE
#undef SQL_ISV_COLUMN_PRIVILEGES
#undef SQL_ISV_CONSTRAINT_COLUMN_USAGE
#undef SQL_ISV_CONSTRAINT_TABLE_USAGE
#undef SQL_ISV_DOMAINS
#undef SQL_ISV_DOMAIN_CONSTRAINTS
#undef SQL_ISV_KEY_COLUMN_USAGE
#undef SQL_ISV_REFERENTIAL_CONSTRAINTS
#undef SQL_ISV_SCHEMATA
#undef SQL_ISV_SQL_LANGUAGES
#undef SQL_ISV_TABLES
#undef SQL_ISV_TABLE_CONSTRAINTS
#undef SQL_ISV_TABLE_PRIVILEGES
#undef SQL_ISV_TRANSLATIONS
#undef SQL_ISV_USAGE_PRIVILEGES
#undef SQL_ISV_VIEWS
#undef SQL_ISV_VIEW_COLUMN_USAGE
#undef SQL_ISV_VIEW_TABLE_USAGE
#undef SQL_IS_INSERT_LITERALS
#undef SQL_IS_INSERT_SEARCHED
#undef SQL_IS_INTEGER
#undef SQL_IS_POINTER
#undef SQL_IS_SELECT_INTO
#undef SQL_IS_SMALLINT
#undef SQL_IS_UINTEGER
#undef SQL_IS_USMALLINT
#undef SQL_KEYSET_CURSOR_ATTRIBUTES1
#undef SQL_KEYSET_CURSOR_ATTRIBUTES2
#undef SQL_KEYSET_SIZE
#undef SQL_KEYSET_SIZE_DEFAULT
#undef SQL_KEYWORDS
#undef SQL_LCK_EXCLUSIVE
#undef SQL_LCK_NO_CHANGE
#undef SQL_LCK_UNLOCK
#undef SQL_LEN_BINARY_ATTR_OFFSET
#undef SQL_LEN_DATA_AT_EXEC_OFFSET
#undef SQL_LIKE_ESCAPE_CLAUSE
#undef SQL_LIKE_ONLY
#undef SQL_LOCK_EXCLUSIVE
#undef SQL_LOCK_NO_CHANGE
#undef SQL_LOCK_TYPES
#undef SQL_LOCK_UNLOCK
#undef SQL_LOGIN_TIMEOUT
#undef SQL_LOGIN_TIMEOUT_DEFAULT
#undef SQL_LONGVARBINARY
#undef SQL_LONGVARCHAR
#undef SQL_MAXIMUM_CATALOG_NAME_LENGTH
#undef SQL_MAXIMUM_COLUMNS_IN_GROUP_BY
#undef SQL_MAXIMUM_COLUMNS_IN_INDEX
#undef SQL_MAXIMUM_COLUMNS_IN_ORDER_BY
#undef SQL_MAXIMUM_COLUMNS_IN_SELECT
#undef SQL_MAXIMUM_COLUMN_NAME_LENGTH
#undef SQL_MAXIMUM_CONCURRENT_ACTIVITIES
#undef SQL_MAXIMUM_CURSOR_NAME_LENGTH
#undef SQL_MAXIMUM_DRIVER_CONNECTIONS
#undef SQL_MAXIMUM_IDENTIFIER_LENGTH
#undef SQL_MAXIMUM_INDEX_SIZE
#undef SQL_MAXIMUM_ROW_SIZE
#undef SQL_MAXIMUM_SCHEMA_NAME_LENGTH
#undef SQL_MAXIMUM_STATEMENT_LENGTH
#undef SQL_MAXIMUM_TABLES_IN_SELECT
#undef SQL_MAXIMUM_USER_NAME_LENGTH
#undef SQL_MAX_ASYNC_CONCURRENT_STATEMENTS
#undef SQL_MAX_BINARY_LITERAL_LEN
#undef SQL_MAX_CATALOG_NAME_LEN
#undef SQL_MAX_CHAR_LITERAL_LEN
#undef SQL_MAX_COLUMNS_IN_GROUP_BY
#undef SQL_MAX_COLUMNS_IN_INDEX
#undef SQL_MAX_COLUMNS_IN_ORDER_BY
#undef SQL_MAX_COLUMNS_IN_SELECT
#undef SQL_MAX_COLUMNS_IN_TABLE
#undef SQL_MAX_COLUMN_NAME_LEN
#undef SQL_MAX_CONCURRENT_ACTIVITIES
#undef SQL_MAX_CURSOR_NAME_LEN
#undef SQL_MAX_DRIVER_CONNECTIONS
#undef SQL_MAX_DSN_LENGTH
#undef SQL_MAX_IDENTIFIER_LEN
#undef SQL_MAX_INDEX_SIZE
#undef SQL_MAX_LENGTH
#undef SQL_MAX_LENGTH_DEFAULT
#undef SQL_MAX_MESSAGE_LENGTH
#undef SQL_MAX_NUMERIC_LEN
#undef SQL_MAX_OPTION_STRING_LENGTH
#undef SQL_MAX_OWNER_NAME_LEN
#undef SQL_MAX_PROCEDURE_NAME_LEN
#undef SQL_MAX_QUALIFIER_NAME_LEN
#undef SQL_MAX_ROWS
#undef SQL_MAX_ROWS_DEFAULT
#undef SQL_MAX_ROW_SIZE
#undef SQL_MAX_ROW_SIZE_INCLUDES_LONG
#undef SQL_MAX_SCHEMA_NAME_LEN
#undef SQL_MAX_STATEMENT_LEN
#undef SQL_MAX_TABLES_IN_SELECT
#undef SQL_MAX_TABLE_NAME_LEN
#undef SQL_MAX_USER_NAME_LEN
#undef SQL_MODE_DEFAULT
#undef SQL_MODE_READ_ONLY
#undef SQL_MODE_READ_WRITE
#undef SQL_MULTIPLE_ACTIVE_TXN
#undef SQL_MULT_RESULT_SETS
#undef SQL_NAMED
#undef SQL_NC_END
#undef SQL_NC_HIGH
#undef SQL_NC_LOW
#undef SQL_NC_START
#undef SQL_NEED_DATA
#undef SQL_NEED_LONG_DATA_LEN
#undef SQL_NNC_NON_NULL
#undef SQL_NNC_NULL
#undef SQL_NONSCROLLABLE
#undef SQL_NON_NULLABLE_COLUMNS
#undef SQL_NOSCAN
#undef SQL_NOSCAN_DEFAULT
#undef SQL_NOSCAN_OFF
#undef SQL_NOSCAN_ON
#undef SQL_NOT_DEFERRABLE
#undef SQL_NO_ACTION
#undef SQL_NO_COLUMN_NUMBER
#undef SQL_NO_DATA
#undef SQL_NO_DATA_FOUND
#undef SQL_NO_NULLS
#undef SQL_NO_ROW_NUMBER
#undef SQL_NO_TOTAL
#undef SQL_NTS
#undef SQL_NTSL
#undef SQL_NULLABLE
#undef SQL_NULLABLE_UNKNOWN
#undef SQL_NULL_COLLATION
#undef SQL_NULL_DATA
#undef SQL_NULL_DESC
#undef SQL_NULL_HANDLE
#undef SQL_NULL_HDBC
#undef SQL_NULL_HDESC
#undef SQL_NULL_HENV
#undef SQL_NULL_HSTMT
#undef SQL_NUMERIC
#undef SQL_NUMERIC_FUNCTIONS
#undef SQL_OAC_LEVEL1
#undef SQL_OAC_LEVEL2
#undef SQL_OAC_NONE
#undef SQL_ODBC_API_CONFORMANCE
#undef SQL_ODBC_CURSORS
#undef SQL_ODBC_INTERFACE_CONFORMANCE
#undef SQL_ODBC_KEYWORDS
#undef SQL_ODBC_SAG_CLI_CONFORMANCE
#undef SQL_ODBC_SQL_CONFORMANCE
#undef SQL_ODBC_SQL_OPT_IEF
#undef SQL_ODBC_VER
#undef SQL_OIC_CORE
#undef SQL_OIC_LEVEL1
#undef SQL_OIC_LEVEL2
#undef SQL_OJ_ALL_COMPARISON_OPS
#undef SQL_OJ_CAPABILITIES
#undef SQL_OJ_FULL
#undef SQL_OJ_INNER
#undef SQL_OJ_LEFT
#undef SQL_OJ_NESTED
#undef SQL_OJ_NOT_ORDERED
#undef SQL_OJ_RIGHT
#undef SQL_OPT_TRACE
#undef SQL_OPT_TRACEFILE
#undef SQL_OPT_TRACE_DEFAULT
#undef SQL_OPT_TRACE_FILE_DEFAULT
#undef SQL_OPT_TRACE_OFF
#undef SQL_OPT_TRACE_ON
#undef SQL_ORDER_BY_COLUMNS_IN_SELECT
#undef SQL_OSCC_COMPLIANT
#undef SQL_OSCC_NOT_COMPLIANT
#undef SQL_OSC_CORE
#undef SQL_OSC_EXTENDED
#undef SQL_OSC_MINIMUM
#undef SQL_OUTER_JOINS
#undef SQL_OUTER_JOIN_CAPABILITIES
#undef SQL_OU_DML_STATEMENTS
#undef SQL_OU_INDEX_DEFINITION
#undef SQL_OU_PRIVILEGE_DEFINITION
#undef SQL_OU_PROCEDURE_INVOCATION
#undef SQL_OU_TABLE_DEFINITION
#undef SQL_OV_ODBC2
#undef SQL_OV_ODBC3
#undef SQL_OV_ODBC3_80
#undef SQL_OWNER_TERM
#undef SQL_OWNER_USAGE
#undef SQL_PACKET_SIZE
#undef SQL_PARAM_ARRAY_ROW_COUNTS
#undef SQL_PARAM_ARRAY_SELECTS
#undef SQL_PARAM_BIND_BY_COLUMN
#undef SQL_PARAM_BIND_TYPE_DEFAULT
#undef SQL_PARAM_DATA_AVAILABLE
#undef SQL_PARAM_DIAG_UNAVAILABLE
#undef SQL_PARAM_ERROR
#undef SQL_PARAM_IGNORE
#undef SQL_PARAM_INPUT
#undef SQL_PARAM_INPUT_OUTPUT
#undef SQL_PARAM_INPUT_OUTPUT_STREAM
#undef SQL_PARAM_OUTPUT
#undef SQL_PARAM_OUTPUT_STREAM
#undef SQL_PARAM_PROCEED
#undef SQL_PARAM_SUCCESS
#undef SQL_PARAM_SUCCESS_WITH_INFO
#undef SQL_PARAM_TYPE_DEFAULT
#undef SQL_PARAM_TYPE_UNKNOWN
#undef SQL_PARAM_UNUSED
#undef SQL_PARC_BATCH
#undef SQL_PARC_NO_BATCH
#undef SQL_PAS_BATCH
#undef SQL_PAS_NO_BATCH
#undef SQL_PAS_NO_SELECT
#undef SQL_PC_NON_PSEUDO
#undef SQL_PC_NOT_PSEUDO
#undef SQL_PC_PSEUDO
#undef SQL_PC_UNKNOWN
#undef SQL_POSITION
#undef SQL_POSITIONED_STATEMENTS
#undef SQL_POS_ADD
#undef SQL_POS_DELETE
#undef SQL_POS_OPERATIONS
#undef SQL_POS_POSITION
#undef SQL_POS_REFRESH
#undef SQL_POS_UPDATE
#undef SQL_PRED_BASIC
#undef SQL_PRED_CHAR
#undef SQL_PRED_NONE
#undef SQL_PRED_SEARCHABLE
#undef SQL_PROCEDURES
#undef SQL_PROCEDURE_TERM
#undef SQL_PS_POSITIONED_DELETE
#undef SQL_PS_POSITIONED_UPDATE
#undef SQL_PS_SELECT_FOR_UPDATE
#undef SQL_PT_FUNCTION
#undef SQL_PT_PROCEDURE
#undef SQL_PT_UNKNOWN
#undef SQL_QL_END
#undef SQL_QL_START
#undef SQL_QUALIFIER_LOCATION
#undef SQL_QUALIFIER_NAME_SEPARATOR
#undef SQL_QUALIFIER_TERM
#undef SQL_QUALIFIER_USAGE
#undef SQL_QUERY_TIMEOUT
#undef SQL_QUERY_TIMEOUT_DEFAULT
#undef SQL_QUICK
#undef SQL_QUIET_MODE
#undef SQL_QUOTED_IDENTIFIER_CASE
#undef SQL_QU_DML_STATEMENTS
#undef SQL_QU_INDEX_DEFINITION
#undef SQL_QU_PRIVILEGE_DEFINITION
#undef SQL_QU_PROCEDURE_INVOCATION
#undef SQL_QU_TABLE_DEFINITION
#undef SQL_RD_DEFAULT
#undef SQL_RD_OFF
#undef SQL_RD_ON
#undef SQL_REAL
#undef SQL_REFRESH
#undef SQL_RESET_CONNECTION_YES
#undef SQL_RESET_PARAMS
#undef SQL_RESTRICT
#undef SQL_RESULT_COL
#undef SQL_RETRIEVE_DATA
#undef SQL_RETURN_VALUE
#undef SQL_ROLLBACK
#undef SQL_ROWSET_SIZE
#undef SQL_ROWSET_SIZE_DEFAULT
#undef SQL_ROWVER
#undef SQL_ROW_ADDED
#undef SQL_ROW_DELETED
#undef SQL_ROW_ERROR
#undef SQL_ROW_IDENTIFIER
#undef SQL_ROW_IGNORE
#undef SQL_ROW_NOROW
#undef SQL_ROW_NUMBER
#undef SQL_ROW_NUMBER_UNKNOWN
#undef SQL_ROW_PROCEED
#undef SQL_ROW_SUCCESS
#undef SQL_ROW_SUCCESS_WITH_INFO
#undef SQL_ROW_UPDATED
#undef SQL_ROW_UPDATES
#undef SQL_SCCO_LOCK
#undef SQL_SCCO_OPT_ROWVER
#undef SQL_SCCO_OPT_TIMESTAMP
#undef SQL_SCCO_OPT_VALUES
#undef SQL_SCCO_READ_ONLY
#undef SQL_SCC_ISO92_CLI
#undef SQL_SCC_XOPEN_CLI_VERSION1
#undef SQL_SCHEMA_TERM
#undef SQL_SCHEMA_USAGE
#undef SQL_SCOPE_CURROW
#undef SQL_SCOPE_SESSION
#undef SQL_SCOPE_TRANSACTION
#undef SQL_SCROLLABLE
#undef SQL_SCROLL_CONCURRENCY
#undef SQL_SCROLL_DYNAMIC
#undef SQL_SCROLL_FORWARD_ONLY
#undef SQL_SCROLL_KEYSET_DRIVEN
#undef SQL_SCROLL_OPTIONS
#undef SQL_SCROLL_STATIC
#undef SQL_SC_FIPS127_2_TRANSITIONAL
#undef SQL_SC_NON_UNIQUE
#undef SQL_SC_SQL92_ENTRY
#undef SQL_SC_SQL92_FULL
#undef SQL_SC_SQL92_INTERMEDIATE
#undef SQL_SC_TRY_UNIQUE
#undef SQL_SC_UNIQUE
#undef SQL_SDF_CURRENT_DATE
#undef SQL_SDF_CURRENT_TIME
#undef SQL_SDF_CURRENT_TIMESTAMP
#undef SQL_SEARCHABLE
#undef SQL_SEARCH_PATTERN_ESCAPE
#undef SQL_SENSITIVE
#undef SQL_SERVER_NAME
#undef SQL_SETPARAM_VALUE_MAX
#undef SQL_SETPOS_MAX_LOCK_VALUE
#undef SQL_SETPOS_MAX_OPTION_VALUE
#undef SQL_SET_DEFAULT
#undef SQL_SET_NULL
#undef SQL_SFKD_CASCADE
#undef SQL_SFKD_NO_ACTION
#undef SQL_SFKD_SET_DEFAULT
#undef SQL_SFKD_SET_NULL
#undef SQL_SFKU_CASCADE
#undef SQL_SFKU_NO_ACTION
#undef SQL_SFKU_SET_DEFAULT
#undef SQL_SFKU_SET_NULL
#undef SQL_SG_DELETE_TABLE
#undef SQL_SG_INSERT_COLUMN
#undef SQL_SG_INSERT_TABLE
#undef SQL_SG_REFERENCES_COLUMN
#undef SQL_SG_REFERENCES_TABLE
#undef SQL_SG_SELECT_TABLE
#undef SQL_SG_UPDATE_COLUMN
#undef SQL_SG_UPDATE_TABLE
#undef SQL_SG_USAGE_ON_CHARACTER_SET
#undef SQL_SG_USAGE_ON_COLLATION
#undef SQL_SG_USAGE_ON_DOMAIN
#undef SQL_SG_USAGE_ON_TRANSLATION
#undef SQL_SG_WITH_GRANT_OPTION
#undef SQL_SIGNED_OFFSET
#undef SQL_SIMULATE_CURSOR
#undef SQL_SMALLINT
#undef SQL_SNVF_BIT_LENGTH
#undef SQL_SNVF_CHARACTER_LENGTH
#undef SQL_SNVF_CHAR_LENGTH
#undef SQL_SNVF_EXTRACT
#undef SQL_SNVF_OCTET_LENGTH
#undef SQL_SNVF_POSITION
#undef SQL_SO_DYNAMIC
#undef SQL_SO_FORWARD_ONLY
#undef SQL_SO_KEYSET_DRIVEN
#undef SQL_SO_MIXED
#undef SQL_SO_STATIC
#undef SQL_SPECIAL_CHARACTERS
#undef SQL_SPEC_MAJOR
#undef SQL_SPEC_MINOR
#undef SQL_SPEC_STRING
#undef SQL_SP_BETWEEN
#undef SQL_SP_COMPARISON
#undef SQL_SP_EXISTS
#undef SQL_SP_IN
#undef SQL_SP_ISNOTNULL
#undef SQL_SP_ISNULL
#undef SQL_SP_LIKE
#undef SQL_SP_MATCH_FULL
#undef SQL_SP_MATCH_PARTIAL
#undef SQL_SP_MATCH_UNIQUE_FULL
#undef SQL_SP_MATCH_UNIQUE_PARTIAL
#undef SQL_SP_OVERLAPS
#undef SQL_SP_QUANTIFIED_COMPARISON
#undef SQL_SP_UNIQUE
#undef SQL_SQL92_DATETIME_FUNCTIONS
#undef SQL_SQL92_FOREIGN_KEY_DELETE_RULE
#undef SQL_SQL92_FOREIGN_KEY_UPDATE_RULE
#undef SQL_SQL92_GRANT
#undef SQL_SQL92_NUMERIC_VALUE_FUNCTIONS
#undef SQL_SQL92_PREDICATES
#undef SQL_SQL92_RELATIONAL_JOIN_OPERATORS
#undef SQL_SQL92_REVOKE
#undef SQL_SQL92_ROW_VALUE_CONSTRUCTOR
#undef SQL_SQL92_STRING_FUNCTIONS
#undef SQL_SQL92_VALUE_EXPRESSIONS
#undef SQL_SQLSTATE_SIZE
#undef SQL_SQLSTATE_SIZEW
#undef SQL_SQL_CONFORMANCE
#undef SQL_SQ_COMPARISON
#undef SQL_SQ_CORRELATED_SUBQUERIES
#undef SQL_SQ_EXISTS
#undef SQL_SQ_IN
#undef SQL_SQ_QUANTIFIED
#undef SQL_SRJO_CORRESPONDING_CLAUSE
#undef SQL_SRJO_CROSS_JOIN
#undef SQL_SRJO_EXCEPT_JOIN
#undef SQL_SRJO_FULL_OUTER_JOIN
#undef SQL_SRJO_INNER_JOIN
#undef SQL_SRJO_INTERSECT_JOIN
#undef SQL_SRJO_LEFT_OUTER_JOIN
#undef SQL_SRJO_NATURAL_JOIN
#undef SQL_SRJO_RIGHT_OUTER_JOIN
#undef SQL_SRJO_UNION_JOIN
#undef SQL_SRVC_DEFAULT
#undef SQL_SRVC_NULL
#undef SQL_SRVC_ROW_SUBQUERY
#undef SQL_SRVC_VALUE_EXPRESSION
#undef SQL_SR_CASCADE
#undef SQL_SR_DELETE_TABLE
#undef SQL_SR_GRANT_OPTION_FOR
#undef SQL_SR_INSERT_COLUMN
#undef SQL_SR_INSERT_TABLE
#undef SQL_SR_REFERENCES_COLUMN
#undef SQL_SR_REFERENCES_TABLE
#undef SQL_SR_RESTRICT
#undef SQL_SR_SELECT_TABLE
#undef SQL_SR_UPDATE_COLUMN
#undef SQL_SR_UPDATE_TABLE
#undef SQL_SR_USAGE_ON_CHARACTER_SET
#undef SQL_SR_USAGE_ON_COLLATION
#undef SQL_SR_USAGE_ON_DOMAIN
#undef SQL_SR_USAGE_ON_TRANSLATION
#undef SQL_SSF_CONVERT
#undef SQL_SSF_LOWER
#undef SQL_SSF_SUBSTRING
#undef SQL_SSF_TRANSLATE
#undef SQL_SSF_TRIM_BOTH
#undef SQL_SSF_TRIM_LEADING
#undef SQL_SSF_TRIM_TRAILING
#undef SQL_SSF_UPPER
#undef SQL_SS_ADDITIONS
#undef SQL_SS_DELETIONS
#undef SQL_SS_UPDATES
#undef SQL_STANDARD_CLI_CONFORMANCE
#undef SQL_STATIC_CURSOR_ATTRIBUTES1
#undef SQL_STATIC_CURSOR_ATTRIBUTES2
#undef SQL_STATIC_SENSITIVITY
#undef SQL_STILL_EXECUTING
#undef SQL_STRING_FUNCTIONS
#undef SQL_SUBQUERIES
#undef SQL_SUCCESS
#undef SQL_SUCCESS_WITH_INFO
#undef SQL_SU_DML_STATEMENTS
#undef SQL_SU_INDEX_DEFINITION
#undef SQL_SU_PRIVILEGE_DEFINITION
#undef SQL_SU_PROCEDURE_INVOCATION
#undef SQL_SU_TABLE_DEFINITION
#undef SQL_SVE_CASE
#undef SQL_SVE_CAST
#undef SQL_SVE_COALESCE
#undef SQL_SVE_NULLIF
#undef SQL_SYSTEM_FUNCTIONS
#undef SQL_TABLE_STAT
#undef SQL_TABLE_TERM
#undef SQL_TC_ALL
#undef SQL_TC_DDL_COMMIT
#undef SQL_TC_DDL_IGNORE
#undef SQL_TC_DML
#undef SQL_TC_NONE
#undef SQL_TIME
#undef SQL_TIMEDATE_ADD_INTERVALS
#undef SQL_TIMEDATE_DIFF_INTERVALS
#undef SQL_TIMEDATE_FUNCTIONS
#undef SQL_TIMESTAMP
#undef SQL_TIMESTAMP_LEN
#undef SQL_TIME_LEN
#undef SQL_TINYINT
#undef SQL_TRANSACTION_CAPABLE
#undef SQL_TRANSACTION_ISOLATION_OPTION
#undef SQL_TRANSACTION_READ_COMMITTED
#undef SQL_TRANSACTION_READ_UNCOMMITTED
#undef SQL_TRANSACTION_REPEATABLE_READ
#undef SQL_TRANSACTION_SERIALIZABLE
#undef SQL_TRANSLATE_DLL
#undef SQL_TRANSLATE_OPTION
#undef SQL_TRUE
#undef SQL_TXN_CAPABLE
#undef SQL_TXN_ISOLATION
#undef SQL_TXN_ISOLATION_OPTION
#undef SQL_TXN_READ_COMMITTED
#undef SQL_TXN_READ_UNCOMMITTED
#undef SQL_TXN_REPEATABLE_READ
#undef SQL_TXN_SERIALIZABLE
#undef SQL_TYPE_DATE
#undef SQL_TYPE_NULL
#undef SQL_TYPE_TIME
#undef SQL_TYPE_TIMESTAMP
#undef SQL_UB_DEFAULT
#undef SQL_UB_FIXED
#undef SQL_UB_OFF
#undef SQL_UB_ON
#undef SQL_UB_VARIABLE
#undef SQL_UNBIND
#undef SQL_UNICODE
#undef SQL_UNICODE_CHAR
#undef SQL_UNICODE_LONGVARCHAR
#undef SQL_UNICODE_VARCHAR
#undef SQL_UNION
#undef SQL_UNION_STATEMENT
#undef SQL_UNKNOWN_TYPE
#undef SQL_UNNAMED
#undef SQL_UNSEARCHABLE
#undef SQL_UNSIGNED_OFFSET
#undef SQL_UNSPECIFIED
#undef SQL_UPDATE
#undef SQL_UPDATE_BY_BOOKMARK
#undef SQL_USER_NAME
#undef SQL_USE_BOOKMARKS
#undef SQL_US_UNION
#undef SQL_US_UNION_ALL
#undef SQL_U_UNION
#undef SQL_U_UNION_ALL
#undef SQL_VARBINARY
#undef SQL_VARCHAR
#undef SQL_WCHAR
#undef SQL_WLONGVARCHAR
#undef SQL_WVARCHAR
#undef SQL_XOPEN_CLI_YEAR
#undef TRACE_ON
#undef TRACE_VERSION
#undef TRACE_VS_EVENT_ON
#undef UODBCINT64
#undef UODBCINT64_TYPE
#undef UODBC_STATS_READ
#undef UODBC_STATS_WRITE
#undef UODBC_STAT_LONG
#undef UODBC_STAT_STRING
#undef UODBC__stats_h
#undef WINVER

#undef SQL_ADD_RECORD
#undef SQL_DELETE_RECORD
#undef SQL_FUNC_EXISTS
#undef SQL_LEN_BINARY_ATTR
#undef SQL_LEN_DATA_AT_EXEC
#undef SQL_LOCK_RECORD
#undef SQL_POSITION_TO
#undef SQL_REFRESH_RECORD
#undef SQL_SUCCEEDED
#undef SQL_UPDATE_RECORD

export module mcpplibs.mwrap.unixodbc.macros;

export namespace mcpplibs::mwrap::unixodbc::macros {
using BOOL = mwrap_unixodbc_capture::type_BOOL;
inline constexpr auto INI_MAX_LINE = mwrap_unixodbc_capture::value_INI_MAX_LINE;
inline constexpr auto INI_MAX_OBJECT_NAME = mwrap_unixodbc_capture::value_INI_MAX_OBJECT_NAME;
inline constexpr auto INI_MAX_PROPERTY_NAME = mwrap_unixodbc_capture::value_INI_MAX_PROPERTY_NAME;
inline constexpr auto INI_MAX_PROPERTY_VALUE = mwrap_unixodbc_capture::value_INI_MAX_PROPERTY_VALUE;
inline constexpr auto ODBCINSTPLUGIN = mwrap_unixodbc_capture::value_ODBCINSTPLUGIN;
inline constexpr auto ODBCINST_ERROR = mwrap_unixodbc_capture::value_ODBCINST_ERROR;
inline constexpr auto ODBCINST_PROMPTTYPE_COMBOBOX = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_COMBOBOX;
inline constexpr auto ODBCINST_PROMPTTYPE_FILENAME = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_FILENAME;
inline constexpr auto ODBCINST_PROMPTTYPE_HIDDEN = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_HIDDEN;
inline constexpr auto ODBCINST_PROMPTTYPE_LABEL = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_LABEL;
inline constexpr auto ODBCINST_PROMPTTYPE_LISTBOX = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_LISTBOX;
inline constexpr auto ODBCINST_PROMPTTYPE_TEXTEDIT = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_TEXTEDIT;
inline constexpr auto ODBCINST_PROMPTTYPE_TEXTEDIT_PASSWORD = mwrap_unixodbc_capture::value_ODBCINST_PROMPTTYPE_TEXTEDIT_PASSWORD;
inline constexpr auto ODBCINST_SUCCESS = mwrap_unixodbc_capture::value_ODBCINST_SUCCESS;
inline constexpr auto ODBCINST_WARNING = mwrap_unixodbc_capture::value_ODBCINST_WARNING;
using ODBCINT64 = mwrap_unixodbc_capture::type_ODBCINT64;
inline constexpr auto ODBCINT64_TYPE = mwrap_unixodbc_capture::value_ODBCINT64_TYPE;
inline constexpr auto ODBCVER = mwrap_unixodbc_capture::value_ODBCVER;
inline constexpr auto ODBC_ADD_DSN = mwrap_unixodbc_capture::value_ODBC_ADD_DSN;
inline constexpr auto ODBC_ADD_SYS_DSN = mwrap_unixodbc_capture::value_ODBC_ADD_SYS_DSN;
inline constexpr auto ODBC_BOTH_DSN = mwrap_unixodbc_capture::value_ODBC_BOTH_DSN;
inline constexpr auto ODBC_CONFIG_DRIVER = mwrap_unixodbc_capture::value_ODBC_CONFIG_DRIVER;
inline constexpr auto ODBC_CONFIG_DRIVER_MAX = mwrap_unixodbc_capture::value_ODBC_CONFIG_DRIVER_MAX;
inline constexpr auto ODBC_CONFIG_DSN = mwrap_unixodbc_capture::value_ODBC_CONFIG_DSN;
inline constexpr auto ODBC_CONFIG_SYS_DSN = mwrap_unixodbc_capture::value_ODBC_CONFIG_SYS_DSN;
inline constexpr auto ODBC_ERROR_COMPONENT_NOT_FOUND = mwrap_unixodbc_capture::value_ODBC_ERROR_COMPONENT_NOT_FOUND;
inline constexpr auto ODBC_ERROR_CREATE_DSN_FAILED = mwrap_unixodbc_capture::value_ODBC_ERROR_CREATE_DSN_FAILED;
inline constexpr auto ODBC_ERROR_GENERAL_ERR = mwrap_unixodbc_capture::value_ODBC_ERROR_GENERAL_ERR;
inline constexpr auto ODBC_ERROR_INVALID_BUFF_LEN = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_BUFF_LEN;
inline constexpr auto ODBC_ERROR_INVALID_DSN = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_DSN;
inline constexpr auto ODBC_ERROR_INVALID_HWND = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_HWND;
inline constexpr auto ODBC_ERROR_INVALID_INF = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_INF;
inline constexpr auto ODBC_ERROR_INVALID_KEYWORD_VALUE = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_KEYWORD_VALUE;
inline constexpr auto ODBC_ERROR_INVALID_LOG_FILE = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_LOG_FILE;
inline constexpr auto ODBC_ERROR_INVALID_NAME = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_NAME;
inline constexpr auto ODBC_ERROR_INVALID_PARAM_SEQUENCE = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_PARAM_SEQUENCE;
inline constexpr auto ODBC_ERROR_INVALID_PATH = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_PATH;
inline constexpr auto ODBC_ERROR_INVALID_REQUEST_TYPE = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_REQUEST_TYPE;
inline constexpr auto ODBC_ERROR_INVALID_STR = mwrap_unixodbc_capture::value_ODBC_ERROR_INVALID_STR;
inline constexpr auto ODBC_ERROR_LOAD_LIB_FAILED = mwrap_unixodbc_capture::value_ODBC_ERROR_LOAD_LIB_FAILED;
inline constexpr auto ODBC_ERROR_OUTPUT_STRING_TRUNCATED = mwrap_unixodbc_capture::value_ODBC_ERROR_OUTPUT_STRING_TRUNCATED;
inline constexpr auto ODBC_ERROR_OUT_OF_MEM = mwrap_unixodbc_capture::value_ODBC_ERROR_OUT_OF_MEM;
inline constexpr auto ODBC_ERROR_REMOVE_DSN_FAILED = mwrap_unixodbc_capture::value_ODBC_ERROR_REMOVE_DSN_FAILED;
inline constexpr auto ODBC_ERROR_REQUEST_FAILED = mwrap_unixodbc_capture::value_ODBC_ERROR_REQUEST_FAILED;
inline constexpr auto ODBC_ERROR_USAGE_UPDATE_FAILED = mwrap_unixodbc_capture::value_ODBC_ERROR_USAGE_UPDATE_FAILED;
inline constexpr auto ODBC_ERROR_USER_CANCELED = mwrap_unixodbc_capture::value_ODBC_ERROR_USER_CANCELED;
inline constexpr auto ODBC_ERROR_WRITING_SYSINFO_FAILED = mwrap_unixodbc_capture::value_ODBC_ERROR_WRITING_SYSINFO_FAILED;
inline constexpr auto ODBC_INSTALL_COMPLETE = mwrap_unixodbc_capture::value_ODBC_INSTALL_COMPLETE;
inline constexpr auto ODBC_INSTALL_DRIVER = mwrap_unixodbc_capture::value_ODBC_INSTALL_DRIVER;
inline constexpr auto ODBC_INSTALL_INQUIRY = mwrap_unixodbc_capture::value_ODBC_INSTALL_INQUIRY;
inline constexpr auto ODBC_REMOVE_DEFAULT_DSN = mwrap_unixodbc_capture::value_ODBC_REMOVE_DEFAULT_DSN;
inline constexpr auto ODBC_REMOVE_DRIVER = mwrap_unixodbc_capture::value_ODBC_REMOVE_DRIVER;
inline constexpr auto ODBC_REMOVE_DSN = mwrap_unixodbc_capture::value_ODBC_REMOVE_DSN;
inline constexpr auto ODBC_REMOVE_SYS_DSN = mwrap_unixodbc_capture::value_ODBC_REMOVE_SYS_DSN;
inline constexpr auto ODBC_SYSTEM_DSN = mwrap_unixodbc_capture::value_ODBC_SYSTEM_DSN;
inline constexpr auto ODBC_USER_DSN = mwrap_unixodbc_capture::value_ODBC_USER_DSN;
inline constexpr auto ODBC_VS_FLAG_RETCODE = mwrap_unixodbc_capture::value_ODBC_VS_FLAG_RETCODE;
inline constexpr auto ODBC_VS_FLAG_STOP = mwrap_unixodbc_capture::value_ODBC_VS_FLAG_STOP;
inline constexpr auto ODBC_VS_FLAG_UNICODE_ARG = mwrap_unixodbc_capture::value_ODBC_VS_FLAG_UNICODE_ARG;
inline constexpr auto ODBC_VS_FLAG_UNICODE_COR = mwrap_unixodbc_capture::value_ODBC_VS_FLAG_UNICODE_COR;
inline constexpr auto SQLColumns_BUFFER_LENGTH = mwrap_unixodbc_capture::value_SQLColumns_BUFFER_LENGTH;
inline constexpr auto SQLColumns_CHAR_OCTET_LENGTH = mwrap_unixodbc_capture::value_SQLColumns_CHAR_OCTET_LENGTH;
inline constexpr auto SQLColumns_COLUMN_DEF = mwrap_unixodbc_capture::value_SQLColumns_COLUMN_DEF;
inline constexpr auto SQLColumns_COLUMN_NAME = mwrap_unixodbc_capture::value_SQLColumns_COLUMN_NAME;
inline constexpr auto SQLColumns_COLUMN_SIZE = mwrap_unixodbc_capture::value_SQLColumns_COLUMN_SIZE;
inline constexpr auto SQLColumns_DATA_TYPE = mwrap_unixodbc_capture::value_SQLColumns_DATA_TYPE;
inline constexpr auto SQLColumns_DECIMAL_DIGITS = mwrap_unixodbc_capture::value_SQLColumns_DECIMAL_DIGITS;
inline constexpr auto SQLColumns_IS_NULLABLE = mwrap_unixodbc_capture::value_SQLColumns_IS_NULLABLE;
inline constexpr auto SQLColumns_NULLABLE = mwrap_unixodbc_capture::value_SQLColumns_NULLABLE;
inline constexpr auto SQLColumns_NUM_PREC_RADIX = mwrap_unixodbc_capture::value_SQLColumns_NUM_PREC_RADIX;
inline constexpr auto SQLColumns_ORDINAL_POSITION = mwrap_unixodbc_capture::value_SQLColumns_ORDINAL_POSITION;
inline constexpr auto SQLColumns_REMARKS = mwrap_unixodbc_capture::value_SQLColumns_REMARKS;
inline constexpr auto SQLColumns_SQL_DATA_TYPE = mwrap_unixodbc_capture::value_SQLColumns_SQL_DATA_TYPE;
inline constexpr auto SQLColumns_SQL_DATETIME_SUB = mwrap_unixodbc_capture::value_SQLColumns_SQL_DATETIME_SUB;
inline constexpr auto SQLColumns_TABLE_CAT = mwrap_unixodbc_capture::value_SQLColumns_TABLE_CAT;
inline constexpr auto SQLColumns_TABLE_NAME = mwrap_unixodbc_capture::value_SQLColumns_TABLE_NAME;
inline constexpr auto SQLColumns_TABLE_SCHEM = mwrap_unixodbc_capture::value_SQLColumns_TABLE_SCHEM;
inline constexpr auto SQLColumns_TYPE_NAME = mwrap_unixodbc_capture::value_SQLColumns_TYPE_NAME;
inline constexpr auto SQLTables_REMARKS = mwrap_unixodbc_capture::value_SQLTables_REMARKS;
inline constexpr auto SQLTables_TABLE_CATALOG = mwrap_unixodbc_capture::value_SQLTables_TABLE_CATALOG;
inline constexpr auto SQLTables_TABLE_NAME = mwrap_unixodbc_capture::value_SQLTables_TABLE_NAME;
inline constexpr auto SQLTables_TABLE_SCHEM = mwrap_unixodbc_capture::value_SQLTables_TABLE_SCHEM;
inline constexpr auto SQLTables_TABLE_TYPE = mwrap_unixodbc_capture::value_SQLTables_TABLE_TYPE;
inline constexpr auto SQL_AA_FALSE = mwrap_unixodbc_capture::value_SQL_AA_FALSE;
inline constexpr auto SQL_AA_TRUE = mwrap_unixodbc_capture::value_SQL_AA_TRUE;
inline constexpr auto SQL_ACCESSIBLE_PROCEDURES = mwrap_unixodbc_capture::value_SQL_ACCESSIBLE_PROCEDURES;
inline constexpr auto SQL_ACCESSIBLE_TABLES = mwrap_unixodbc_capture::value_SQL_ACCESSIBLE_TABLES;
inline constexpr auto SQL_ACCESS_MODE = mwrap_unixodbc_capture::value_SQL_ACCESS_MODE;
inline constexpr auto SQL_ACTIVE_CONNECTIONS = mwrap_unixodbc_capture::value_SQL_ACTIVE_CONNECTIONS;
inline constexpr auto SQL_ACTIVE_ENVIRONMENTS = mwrap_unixodbc_capture::value_SQL_ACTIVE_ENVIRONMENTS;
inline constexpr auto SQL_ACTIVE_STATEMENTS = mwrap_unixodbc_capture::value_SQL_ACTIVE_STATEMENTS;
inline constexpr auto SQL_ADD = mwrap_unixodbc_capture::value_SQL_ADD;
inline constexpr auto SQL_AD_ADD_CONSTRAINT_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_AD_ADD_CONSTRAINT_DEFERRABLE;
inline constexpr auto SQL_AD_ADD_CONSTRAINT_INITIALLY_DEFERRED = mwrap_unixodbc_capture::value_SQL_AD_ADD_CONSTRAINT_INITIALLY_DEFERRED;
inline constexpr auto SQL_AD_ADD_CONSTRAINT_INITIALLY_IMMEDIATE = mwrap_unixodbc_capture::value_SQL_AD_ADD_CONSTRAINT_INITIALLY_IMMEDIATE;
inline constexpr auto SQL_AD_ADD_CONSTRAINT_NON_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_AD_ADD_CONSTRAINT_NON_DEFERRABLE;
inline constexpr auto SQL_AD_ADD_DOMAIN_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_AD_ADD_DOMAIN_CONSTRAINT;
inline constexpr auto SQL_AD_ADD_DOMAIN_DEFAULT = mwrap_unixodbc_capture::value_SQL_AD_ADD_DOMAIN_DEFAULT;
inline constexpr auto SQL_AD_CONSTRAINT_NAME_DEFINITION = mwrap_unixodbc_capture::value_SQL_AD_CONSTRAINT_NAME_DEFINITION;
inline constexpr auto SQL_AD_DROP_DOMAIN_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_AD_DROP_DOMAIN_CONSTRAINT;
inline constexpr auto SQL_AD_DROP_DOMAIN_DEFAULT = mwrap_unixodbc_capture::value_SQL_AD_DROP_DOMAIN_DEFAULT;
inline constexpr auto SQL_AF_ALL = mwrap_unixodbc_capture::value_SQL_AF_ALL;
inline constexpr auto SQL_AF_AVG = mwrap_unixodbc_capture::value_SQL_AF_AVG;
inline constexpr auto SQL_AF_COUNT = mwrap_unixodbc_capture::value_SQL_AF_COUNT;
inline constexpr auto SQL_AF_DISTINCT = mwrap_unixodbc_capture::value_SQL_AF_DISTINCT;
inline constexpr auto SQL_AF_MAX = mwrap_unixodbc_capture::value_SQL_AF_MAX;
inline constexpr auto SQL_AF_MIN = mwrap_unixodbc_capture::value_SQL_AF_MIN;
inline constexpr auto SQL_AF_SUM = mwrap_unixodbc_capture::value_SQL_AF_SUM;
inline constexpr auto SQL_AGGREGATE_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_AGGREGATE_FUNCTIONS;
inline constexpr auto SQL_ALL_CATALOGS = mwrap_unixodbc_capture::value_SQL_ALL_CATALOGS;
inline constexpr auto SQL_ALL_EXCEPT_LIKE = mwrap_unixodbc_capture::value_SQL_ALL_EXCEPT_LIKE;
inline constexpr auto SQL_ALL_SCHEMAS = mwrap_unixodbc_capture::value_SQL_ALL_SCHEMAS;
inline constexpr auto SQL_ALL_TABLE_TYPES = mwrap_unixodbc_capture::value_SQL_ALL_TABLE_TYPES;
inline constexpr auto SQL_ALL_TYPES = mwrap_unixodbc_capture::value_SQL_ALL_TYPES;
inline constexpr auto SQL_ALTER_DOMAIN = mwrap_unixodbc_capture::value_SQL_ALTER_DOMAIN;
inline constexpr auto SQL_ALTER_TABLE = mwrap_unixodbc_capture::value_SQL_ALTER_TABLE;
inline constexpr auto SQL_AM_CONNECTION = mwrap_unixodbc_capture::value_SQL_AM_CONNECTION;
inline constexpr auto SQL_AM_NONE = mwrap_unixodbc_capture::value_SQL_AM_NONE;
inline constexpr auto SQL_AM_STATEMENT = mwrap_unixodbc_capture::value_SQL_AM_STATEMENT;
inline constexpr auto SQL_APD_TYPE = mwrap_unixodbc_capture::value_SQL_APD_TYPE;
inline constexpr auto SQL_API_ALL_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_API_ALL_FUNCTIONS;
inline constexpr auto SQL_API_LOADBYORDINAL = mwrap_unixodbc_capture::value_SQL_API_LOADBYORDINAL;
inline constexpr auto SQL_API_ODBC3_ALL_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_API_ODBC3_ALL_FUNCTIONS;
inline constexpr auto SQL_API_ODBC3_ALL_FUNCTIONS_SIZE = mwrap_unixodbc_capture::value_SQL_API_ODBC3_ALL_FUNCTIONS_SIZE;
inline constexpr auto SQL_API_SQLALLOCCONNECT = mwrap_unixodbc_capture::value_SQL_API_SQLALLOCCONNECT;
inline constexpr auto SQL_API_SQLALLOCENV = mwrap_unixodbc_capture::value_SQL_API_SQLALLOCENV;
inline constexpr auto SQL_API_SQLALLOCHANDLE = mwrap_unixodbc_capture::value_SQL_API_SQLALLOCHANDLE;
inline constexpr auto SQL_API_SQLALLOCHANDLESTD = mwrap_unixodbc_capture::value_SQL_API_SQLALLOCHANDLESTD;
inline constexpr auto SQL_API_SQLALLOCSTMT = mwrap_unixodbc_capture::value_SQL_API_SQLALLOCSTMT;
inline constexpr auto SQL_API_SQLBINDCOL = mwrap_unixodbc_capture::value_SQL_API_SQLBINDCOL;
inline constexpr auto SQL_API_SQLBINDPARAM = mwrap_unixodbc_capture::value_SQL_API_SQLBINDPARAM;
inline constexpr auto SQL_API_SQLBINDPARAMETER = mwrap_unixodbc_capture::value_SQL_API_SQLBINDPARAMETER;
inline constexpr auto SQL_API_SQLBROWSECONNECT = mwrap_unixodbc_capture::value_SQL_API_SQLBROWSECONNECT;
inline constexpr auto SQL_API_SQLBULKOPERATIONS = mwrap_unixodbc_capture::value_SQL_API_SQLBULKOPERATIONS;
inline constexpr auto SQL_API_SQLCANCEL = mwrap_unixodbc_capture::value_SQL_API_SQLCANCEL;
inline constexpr auto SQL_API_SQLCANCELHANDLE = mwrap_unixodbc_capture::value_SQL_API_SQLCANCELHANDLE;
inline constexpr auto SQL_API_SQLCLOSECURSOR = mwrap_unixodbc_capture::value_SQL_API_SQLCLOSECURSOR;
inline constexpr auto SQL_API_SQLCOLATTRIBUTE = mwrap_unixodbc_capture::value_SQL_API_SQLCOLATTRIBUTE;
inline constexpr auto SQL_API_SQLCOLATTRIBUTES = mwrap_unixodbc_capture::value_SQL_API_SQLCOLATTRIBUTES;
inline constexpr auto SQL_API_SQLCOLUMNPRIVILEGES = mwrap_unixodbc_capture::value_SQL_API_SQLCOLUMNPRIVILEGES;
inline constexpr auto SQL_API_SQLCOLUMNS = mwrap_unixodbc_capture::value_SQL_API_SQLCOLUMNS;
inline constexpr auto SQL_API_SQLCONNECT = mwrap_unixodbc_capture::value_SQL_API_SQLCONNECT;
inline constexpr auto SQL_API_SQLCOPYDESC = mwrap_unixodbc_capture::value_SQL_API_SQLCOPYDESC;
inline constexpr auto SQL_API_SQLDATASOURCES = mwrap_unixodbc_capture::value_SQL_API_SQLDATASOURCES;
inline constexpr auto SQL_API_SQLDESCRIBECOL = mwrap_unixodbc_capture::value_SQL_API_SQLDESCRIBECOL;
inline constexpr auto SQL_API_SQLDESCRIBEPARAM = mwrap_unixodbc_capture::value_SQL_API_SQLDESCRIBEPARAM;
inline constexpr auto SQL_API_SQLDISCONNECT = mwrap_unixodbc_capture::value_SQL_API_SQLDISCONNECT;
inline constexpr auto SQL_API_SQLDRIVERCONNECT = mwrap_unixodbc_capture::value_SQL_API_SQLDRIVERCONNECT;
inline constexpr auto SQL_API_SQLDRIVERS = mwrap_unixodbc_capture::value_SQL_API_SQLDRIVERS;
inline constexpr auto SQL_API_SQLENDTRAN = mwrap_unixodbc_capture::value_SQL_API_SQLENDTRAN;
inline constexpr auto SQL_API_SQLERROR = mwrap_unixodbc_capture::value_SQL_API_SQLERROR;
inline constexpr auto SQL_API_SQLEXECDIRECT = mwrap_unixodbc_capture::value_SQL_API_SQLEXECDIRECT;
inline constexpr auto SQL_API_SQLEXECUTE = mwrap_unixodbc_capture::value_SQL_API_SQLEXECUTE;
inline constexpr auto SQL_API_SQLEXTENDEDFETCH = mwrap_unixodbc_capture::value_SQL_API_SQLEXTENDEDFETCH;
inline constexpr auto SQL_API_SQLFETCH = mwrap_unixodbc_capture::value_SQL_API_SQLFETCH;
inline constexpr auto SQL_API_SQLFETCHSCROLL = mwrap_unixodbc_capture::value_SQL_API_SQLFETCHSCROLL;
inline constexpr auto SQL_API_SQLFOREIGNKEYS = mwrap_unixodbc_capture::value_SQL_API_SQLFOREIGNKEYS;
inline constexpr auto SQL_API_SQLFREECONNECT = mwrap_unixodbc_capture::value_SQL_API_SQLFREECONNECT;
inline constexpr auto SQL_API_SQLFREEENV = mwrap_unixodbc_capture::value_SQL_API_SQLFREEENV;
inline constexpr auto SQL_API_SQLFREEHANDLE = mwrap_unixodbc_capture::value_SQL_API_SQLFREEHANDLE;
inline constexpr auto SQL_API_SQLFREESTMT = mwrap_unixodbc_capture::value_SQL_API_SQLFREESTMT;
inline constexpr auto SQL_API_SQLGETCONNECTATTR = mwrap_unixodbc_capture::value_SQL_API_SQLGETCONNECTATTR;
inline constexpr auto SQL_API_SQLGETCONNECTOPTION = mwrap_unixodbc_capture::value_SQL_API_SQLGETCONNECTOPTION;
inline constexpr auto SQL_API_SQLGETCURSORNAME = mwrap_unixodbc_capture::value_SQL_API_SQLGETCURSORNAME;
inline constexpr auto SQL_API_SQLGETDATA = mwrap_unixodbc_capture::value_SQL_API_SQLGETDATA;
inline constexpr auto SQL_API_SQLGETDESCFIELD = mwrap_unixodbc_capture::value_SQL_API_SQLGETDESCFIELD;
inline constexpr auto SQL_API_SQLGETDESCREC = mwrap_unixodbc_capture::value_SQL_API_SQLGETDESCREC;
inline constexpr auto SQL_API_SQLGETDIAGFIELD = mwrap_unixodbc_capture::value_SQL_API_SQLGETDIAGFIELD;
inline constexpr auto SQL_API_SQLGETDIAGREC = mwrap_unixodbc_capture::value_SQL_API_SQLGETDIAGREC;
inline constexpr auto SQL_API_SQLGETENVATTR = mwrap_unixodbc_capture::value_SQL_API_SQLGETENVATTR;
inline constexpr auto SQL_API_SQLGETFUNCTIONS = mwrap_unixodbc_capture::value_SQL_API_SQLGETFUNCTIONS;
inline constexpr auto SQL_API_SQLGETINFO = mwrap_unixodbc_capture::value_SQL_API_SQLGETINFO;
inline constexpr auto SQL_API_SQLGETSTMTATTR = mwrap_unixodbc_capture::value_SQL_API_SQLGETSTMTATTR;
inline constexpr auto SQL_API_SQLGETSTMTOPTION = mwrap_unixodbc_capture::value_SQL_API_SQLGETSTMTOPTION;
inline constexpr auto SQL_API_SQLGETTYPEINFO = mwrap_unixodbc_capture::value_SQL_API_SQLGETTYPEINFO;
inline constexpr auto SQL_API_SQLMORERESULTS = mwrap_unixodbc_capture::value_SQL_API_SQLMORERESULTS;
inline constexpr auto SQL_API_SQLNATIVESQL = mwrap_unixodbc_capture::value_SQL_API_SQLNATIVESQL;
inline constexpr auto SQL_API_SQLNUMPARAMS = mwrap_unixodbc_capture::value_SQL_API_SQLNUMPARAMS;
inline constexpr auto SQL_API_SQLNUMRESULTCOLS = mwrap_unixodbc_capture::value_SQL_API_SQLNUMRESULTCOLS;
inline constexpr auto SQL_API_SQLPARAMDATA = mwrap_unixodbc_capture::value_SQL_API_SQLPARAMDATA;
inline constexpr auto SQL_API_SQLPARAMOPTIONS = mwrap_unixodbc_capture::value_SQL_API_SQLPARAMOPTIONS;
inline constexpr auto SQL_API_SQLPREPARE = mwrap_unixodbc_capture::value_SQL_API_SQLPREPARE;
inline constexpr auto SQL_API_SQLPRIMARYKEYS = mwrap_unixodbc_capture::value_SQL_API_SQLPRIMARYKEYS;
inline constexpr auto SQL_API_SQLPROCEDURECOLUMNS = mwrap_unixodbc_capture::value_SQL_API_SQLPROCEDURECOLUMNS;
inline constexpr auto SQL_API_SQLPROCEDURES = mwrap_unixodbc_capture::value_SQL_API_SQLPROCEDURES;
inline constexpr auto SQL_API_SQLPUTDATA = mwrap_unixodbc_capture::value_SQL_API_SQLPUTDATA;
inline constexpr auto SQL_API_SQLROWCOUNT = mwrap_unixodbc_capture::value_SQL_API_SQLROWCOUNT;
inline constexpr auto SQL_API_SQLSETCONNECTATTR = mwrap_unixodbc_capture::value_SQL_API_SQLSETCONNECTATTR;
inline constexpr auto SQL_API_SQLSETCONNECTOPTION = mwrap_unixodbc_capture::value_SQL_API_SQLSETCONNECTOPTION;
inline constexpr auto SQL_API_SQLSETCURSORNAME = mwrap_unixodbc_capture::value_SQL_API_SQLSETCURSORNAME;
inline constexpr auto SQL_API_SQLSETDESCFIELD = mwrap_unixodbc_capture::value_SQL_API_SQLSETDESCFIELD;
inline constexpr auto SQL_API_SQLSETDESCREC = mwrap_unixodbc_capture::value_SQL_API_SQLSETDESCREC;
inline constexpr auto SQL_API_SQLSETENVATTR = mwrap_unixodbc_capture::value_SQL_API_SQLSETENVATTR;
inline constexpr auto SQL_API_SQLSETPARAM = mwrap_unixodbc_capture::value_SQL_API_SQLSETPARAM;
inline constexpr auto SQL_API_SQLSETPOS = mwrap_unixodbc_capture::value_SQL_API_SQLSETPOS;
inline constexpr auto SQL_API_SQLSETSCROLLOPTIONS = mwrap_unixodbc_capture::value_SQL_API_SQLSETSCROLLOPTIONS;
inline constexpr auto SQL_API_SQLSETSTMTATTR = mwrap_unixodbc_capture::value_SQL_API_SQLSETSTMTATTR;
inline constexpr auto SQL_API_SQLSETSTMTOPTION = mwrap_unixodbc_capture::value_SQL_API_SQLSETSTMTOPTION;
inline constexpr auto SQL_API_SQLSPECIALCOLUMNS = mwrap_unixodbc_capture::value_SQL_API_SQLSPECIALCOLUMNS;
inline constexpr auto SQL_API_SQLSTATISTICS = mwrap_unixodbc_capture::value_SQL_API_SQLSTATISTICS;
inline constexpr auto SQL_API_SQLTABLEPRIVILEGES = mwrap_unixodbc_capture::value_SQL_API_SQLTABLEPRIVILEGES;
inline constexpr auto SQL_API_SQLTABLES = mwrap_unixodbc_capture::value_SQL_API_SQLTABLES;
inline constexpr auto SQL_API_SQLTRANSACT = mwrap_unixodbc_capture::value_SQL_API_SQLTRANSACT;
inline constexpr auto SQL_ARD_TYPE = mwrap_unixodbc_capture::value_SQL_ARD_TYPE;
inline constexpr auto SQL_ASYNC_DBC_CAPABLE = mwrap_unixodbc_capture::value_SQL_ASYNC_DBC_CAPABLE;
inline constexpr auto SQL_ASYNC_DBC_ENABLE_DEFAULT = mwrap_unixodbc_capture::value_SQL_ASYNC_DBC_ENABLE_DEFAULT;
inline constexpr auto SQL_ASYNC_DBC_ENABLE_OFF = mwrap_unixodbc_capture::value_SQL_ASYNC_DBC_ENABLE_OFF;
inline constexpr auto SQL_ASYNC_DBC_ENABLE_ON = mwrap_unixodbc_capture::value_SQL_ASYNC_DBC_ENABLE_ON;
inline constexpr auto SQL_ASYNC_DBC_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_ASYNC_DBC_FUNCTIONS;
inline constexpr auto SQL_ASYNC_DBC_NOT_CAPABLE = mwrap_unixodbc_capture::value_SQL_ASYNC_DBC_NOT_CAPABLE;
inline constexpr auto SQL_ASYNC_ENABLE = mwrap_unixodbc_capture::value_SQL_ASYNC_ENABLE;
inline constexpr auto SQL_ASYNC_ENABLE_DEFAULT = mwrap_unixodbc_capture::value_SQL_ASYNC_ENABLE_DEFAULT;
inline constexpr auto SQL_ASYNC_ENABLE_OFF = mwrap_unixodbc_capture::value_SQL_ASYNC_ENABLE_OFF;
inline constexpr auto SQL_ASYNC_ENABLE_ON = mwrap_unixodbc_capture::value_SQL_ASYNC_ENABLE_ON;
inline constexpr auto SQL_ASYNC_MODE = mwrap_unixodbc_capture::value_SQL_ASYNC_MODE;
inline constexpr auto SQL_ASYNC_NOTIFICATION = mwrap_unixodbc_capture::value_SQL_ASYNC_NOTIFICATION;
inline constexpr auto SQL_ASYNC_NOTIFICATION_CAPABLE = mwrap_unixodbc_capture::value_SQL_ASYNC_NOTIFICATION_CAPABLE;
inline constexpr auto SQL_ASYNC_NOTIFICATION_NOT_CAPABLE = mwrap_unixodbc_capture::value_SQL_ASYNC_NOTIFICATION_NOT_CAPABLE;
inline constexpr auto SQL_ATTR_ACCESS_MODE = mwrap_unixodbc_capture::value_SQL_ATTR_ACCESS_MODE;
inline constexpr auto SQL_ATTR_ANSI_APP = mwrap_unixodbc_capture::value_SQL_ATTR_ANSI_APP;
inline constexpr auto SQL_ATTR_APP_PARAM_DESC = mwrap_unixodbc_capture::value_SQL_ATTR_APP_PARAM_DESC;
inline constexpr auto SQL_ATTR_APP_ROW_DESC = mwrap_unixodbc_capture::value_SQL_ATTR_APP_ROW_DESC;
inline constexpr auto SQL_ATTR_ASYNC_DBC_FUNCTIONS_ENABLE = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_DBC_FUNCTIONS_ENABLE;
inline constexpr auto SQL_ATTR_ASYNC_DBC_NOTIFICATION_CALLBACK = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_DBC_NOTIFICATION_CALLBACK;
inline constexpr auto SQL_ATTR_ASYNC_DBC_NOTIFICATION_CONTEXT = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_DBC_NOTIFICATION_CONTEXT;
inline constexpr auto SQL_ATTR_ASYNC_ENABLE = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_ENABLE;
inline constexpr auto SQL_ATTR_ASYNC_STMT_EVENT = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_STMT_EVENT;
inline constexpr auto SQL_ATTR_ASYNC_STMT_NOTIFICATION_CALLBACK = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_STMT_NOTIFICATION_CALLBACK;
inline constexpr auto SQL_ATTR_ASYNC_STMT_NOTIFICATION_CONTEXT = mwrap_unixodbc_capture::value_SQL_ATTR_ASYNC_STMT_NOTIFICATION_CONTEXT;
inline constexpr auto SQL_ATTR_AUTOCOMMIT = mwrap_unixodbc_capture::value_SQL_ATTR_AUTOCOMMIT;
inline constexpr auto SQL_ATTR_AUTO_IPD = mwrap_unixodbc_capture::value_SQL_ATTR_AUTO_IPD;
inline constexpr auto SQL_ATTR_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_ATTR_CONCURRENCY;
inline constexpr auto SQL_ATTR_CONNECTION_DEAD = mwrap_unixodbc_capture::value_SQL_ATTR_CONNECTION_DEAD;
inline constexpr auto SQL_ATTR_CONNECTION_POOLING = mwrap_unixodbc_capture::value_SQL_ATTR_CONNECTION_POOLING;
inline constexpr auto SQL_ATTR_CONNECTION_TIMEOUT = mwrap_unixodbc_capture::value_SQL_ATTR_CONNECTION_TIMEOUT;
inline constexpr auto SQL_ATTR_CP_MATCH = mwrap_unixodbc_capture::value_SQL_ATTR_CP_MATCH;
inline constexpr auto SQL_ATTR_CURRENT_CATALOG = mwrap_unixodbc_capture::value_SQL_ATTR_CURRENT_CATALOG;
inline constexpr auto SQL_ATTR_CURSOR_SCROLLABLE = mwrap_unixodbc_capture::value_SQL_ATTR_CURSOR_SCROLLABLE;
inline constexpr auto SQL_ATTR_CURSOR_SENSITIVITY = mwrap_unixodbc_capture::value_SQL_ATTR_CURSOR_SENSITIVITY;
inline constexpr auto SQL_ATTR_CURSOR_TYPE = mwrap_unixodbc_capture::value_SQL_ATTR_CURSOR_TYPE;
inline constexpr auto SQL_ATTR_DBC_INFO_TOKEN = mwrap_unixodbc_capture::value_SQL_ATTR_DBC_INFO_TOKEN;
inline constexpr auto SQL_ATTR_DISCONNECT_BEHAVIOR = mwrap_unixodbc_capture::value_SQL_ATTR_DISCONNECT_BEHAVIOR;
inline constexpr auto SQL_ATTR_DRIVER_THREADING = mwrap_unixodbc_capture::value_SQL_ATTR_DRIVER_THREADING;
inline constexpr auto SQL_ATTR_ENABLE_AUTO_IPD = mwrap_unixodbc_capture::value_SQL_ATTR_ENABLE_AUTO_IPD;
inline constexpr auto SQL_ATTR_ENLIST_IN_DTC = mwrap_unixodbc_capture::value_SQL_ATTR_ENLIST_IN_DTC;
inline constexpr auto SQL_ATTR_ENLIST_IN_XA = mwrap_unixodbc_capture::value_SQL_ATTR_ENLIST_IN_XA;
inline constexpr auto SQL_ATTR_FETCH_BOOKMARK_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_FETCH_BOOKMARK_PTR;
inline constexpr auto SQL_ATTR_IMP_PARAM_DESC = mwrap_unixodbc_capture::value_SQL_ATTR_IMP_PARAM_DESC;
inline constexpr auto SQL_ATTR_IMP_ROW_DESC = mwrap_unixodbc_capture::value_SQL_ATTR_IMP_ROW_DESC;
inline constexpr auto SQL_ATTR_KEYSET_SIZE = mwrap_unixodbc_capture::value_SQL_ATTR_KEYSET_SIZE;
inline constexpr auto SQL_ATTR_LOGIN_TIMEOUT = mwrap_unixodbc_capture::value_SQL_ATTR_LOGIN_TIMEOUT;
inline constexpr auto SQL_ATTR_MAX_LENGTH = mwrap_unixodbc_capture::value_SQL_ATTR_MAX_LENGTH;
inline constexpr auto SQL_ATTR_MAX_ROWS = mwrap_unixodbc_capture::value_SQL_ATTR_MAX_ROWS;
inline constexpr auto SQL_ATTR_METADATA_ID = mwrap_unixodbc_capture::value_SQL_ATTR_METADATA_ID;
inline constexpr auto SQL_ATTR_NOSCAN = mwrap_unixodbc_capture::value_SQL_ATTR_NOSCAN;
inline constexpr auto SQL_ATTR_ODBC_CURSORS = mwrap_unixodbc_capture::value_SQL_ATTR_ODBC_CURSORS;
inline constexpr auto SQL_ATTR_ODBC_VERSION = mwrap_unixodbc_capture::value_SQL_ATTR_ODBC_VERSION;
inline constexpr auto SQL_ATTR_OUTPUT_NTS = mwrap_unixodbc_capture::value_SQL_ATTR_OUTPUT_NTS;
inline constexpr auto SQL_ATTR_PACKET_SIZE = mwrap_unixodbc_capture::value_SQL_ATTR_PACKET_SIZE;
inline constexpr auto SQL_ATTR_PARAMSET_SIZE = mwrap_unixodbc_capture::value_SQL_ATTR_PARAMSET_SIZE;
inline constexpr auto SQL_ATTR_PARAMS_PROCESSED_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_PARAMS_PROCESSED_PTR;
inline constexpr auto SQL_ATTR_PARAM_BIND_OFFSET_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_PARAM_BIND_OFFSET_PTR;
inline constexpr auto SQL_ATTR_PARAM_BIND_TYPE = mwrap_unixodbc_capture::value_SQL_ATTR_PARAM_BIND_TYPE;
inline constexpr auto SQL_ATTR_PARAM_OPERATION_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_PARAM_OPERATION_PTR;
inline constexpr auto SQL_ATTR_PARAM_STATUS_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_PARAM_STATUS_PTR;
inline constexpr auto SQL_ATTR_QUERY_TIMEOUT = mwrap_unixodbc_capture::value_SQL_ATTR_QUERY_TIMEOUT;
inline constexpr auto SQL_ATTR_QUIET_MODE = mwrap_unixodbc_capture::value_SQL_ATTR_QUIET_MODE;
inline constexpr auto SQL_ATTR_READONLY = mwrap_unixodbc_capture::value_SQL_ATTR_READONLY;
inline constexpr auto SQL_ATTR_READWRITE_UNKNOWN = mwrap_unixodbc_capture::value_SQL_ATTR_READWRITE_UNKNOWN;
inline constexpr auto SQL_ATTR_RESET_CONNECTION = mwrap_unixodbc_capture::value_SQL_ATTR_RESET_CONNECTION;
inline constexpr auto SQL_ATTR_RETRIEVE_DATA = mwrap_unixodbc_capture::value_SQL_ATTR_RETRIEVE_DATA;
inline constexpr auto SQL_ATTR_ROWS_FETCHED_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_ROWS_FETCHED_PTR;
inline constexpr auto SQL_ATTR_ROW_ARRAY_SIZE = mwrap_unixodbc_capture::value_SQL_ATTR_ROW_ARRAY_SIZE;
inline constexpr auto SQL_ATTR_ROW_BIND_OFFSET_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_ROW_BIND_OFFSET_PTR;
inline constexpr auto SQL_ATTR_ROW_BIND_TYPE = mwrap_unixodbc_capture::value_SQL_ATTR_ROW_BIND_TYPE;
inline constexpr auto SQL_ATTR_ROW_NUMBER = mwrap_unixodbc_capture::value_SQL_ATTR_ROW_NUMBER;
inline constexpr auto SQL_ATTR_ROW_OPERATION_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_ROW_OPERATION_PTR;
inline constexpr auto SQL_ATTR_ROW_STATUS_PTR = mwrap_unixodbc_capture::value_SQL_ATTR_ROW_STATUS_PTR;
inline constexpr auto SQL_ATTR_SIMULATE_CURSOR = mwrap_unixodbc_capture::value_SQL_ATTR_SIMULATE_CURSOR;
inline constexpr auto SQL_ATTR_TRACE = mwrap_unixodbc_capture::value_SQL_ATTR_TRACE;
inline constexpr auto SQL_ATTR_TRACEFILE = mwrap_unixodbc_capture::value_SQL_ATTR_TRACEFILE;
inline constexpr auto SQL_ATTR_TRANSLATE_LIB = mwrap_unixodbc_capture::value_SQL_ATTR_TRANSLATE_LIB;
inline constexpr auto SQL_ATTR_TRANSLATE_OPTION = mwrap_unixodbc_capture::value_SQL_ATTR_TRANSLATE_OPTION;
inline constexpr auto SQL_ATTR_TXN_ISOLATION = mwrap_unixodbc_capture::value_SQL_ATTR_TXN_ISOLATION;
inline constexpr auto SQL_ATTR_UNIXODBC_ENVATTR = mwrap_unixodbc_capture::value_SQL_ATTR_UNIXODBC_ENVATTR;
inline constexpr auto SQL_ATTR_UNIXODBC_SYSPATH = mwrap_unixodbc_capture::value_SQL_ATTR_UNIXODBC_SYSPATH;
inline constexpr auto SQL_ATTR_UNIXODBC_VERSION = mwrap_unixodbc_capture::value_SQL_ATTR_UNIXODBC_VERSION;
inline constexpr auto SQL_ATTR_USE_BOOKMARKS = mwrap_unixodbc_capture::value_SQL_ATTR_USE_BOOKMARKS;
inline constexpr auto SQL_ATTR_WRITE = mwrap_unixodbc_capture::value_SQL_ATTR_WRITE;
inline constexpr auto SQL_AT_ADD_COLUMN = mwrap_unixodbc_capture::value_SQL_AT_ADD_COLUMN;
inline constexpr auto SQL_AT_ADD_COLUMN_COLLATION = mwrap_unixodbc_capture::value_SQL_AT_ADD_COLUMN_COLLATION;
inline constexpr auto SQL_AT_ADD_COLUMN_DEFAULT = mwrap_unixodbc_capture::value_SQL_AT_ADD_COLUMN_DEFAULT;
inline constexpr auto SQL_AT_ADD_COLUMN_SINGLE = mwrap_unixodbc_capture::value_SQL_AT_ADD_COLUMN_SINGLE;
inline constexpr auto SQL_AT_ADD_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_AT_ADD_CONSTRAINT;
inline constexpr auto SQL_AT_ADD_TABLE_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_AT_ADD_TABLE_CONSTRAINT;
inline constexpr auto SQL_AT_CONSTRAINT_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_AT_CONSTRAINT_DEFERRABLE;
inline constexpr auto SQL_AT_CONSTRAINT_INITIALLY_DEFERRED = mwrap_unixodbc_capture::value_SQL_AT_CONSTRAINT_INITIALLY_DEFERRED;
inline constexpr auto SQL_AT_CONSTRAINT_INITIALLY_IMMEDIATE = mwrap_unixodbc_capture::value_SQL_AT_CONSTRAINT_INITIALLY_IMMEDIATE;
inline constexpr auto SQL_AT_CONSTRAINT_NAME_DEFINITION = mwrap_unixodbc_capture::value_SQL_AT_CONSTRAINT_NAME_DEFINITION;
inline constexpr auto SQL_AT_CONSTRAINT_NON_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_AT_CONSTRAINT_NON_DEFERRABLE;
inline constexpr auto SQL_AT_DROP_COLUMN = mwrap_unixodbc_capture::value_SQL_AT_DROP_COLUMN;
inline constexpr auto SQL_AT_DROP_COLUMN_CASCADE = mwrap_unixodbc_capture::value_SQL_AT_DROP_COLUMN_CASCADE;
inline constexpr auto SQL_AT_DROP_COLUMN_DEFAULT = mwrap_unixodbc_capture::value_SQL_AT_DROP_COLUMN_DEFAULT;
inline constexpr auto SQL_AT_DROP_COLUMN_RESTRICT = mwrap_unixodbc_capture::value_SQL_AT_DROP_COLUMN_RESTRICT;
inline constexpr auto SQL_AT_DROP_TABLE_CONSTRAINT_CASCADE = mwrap_unixodbc_capture::value_SQL_AT_DROP_TABLE_CONSTRAINT_CASCADE;
inline constexpr auto SQL_AT_DROP_TABLE_CONSTRAINT_RESTRICT = mwrap_unixodbc_capture::value_SQL_AT_DROP_TABLE_CONSTRAINT_RESTRICT;
inline constexpr auto SQL_AT_SET_COLUMN_DEFAULT = mwrap_unixodbc_capture::value_SQL_AT_SET_COLUMN_DEFAULT;
inline constexpr auto SQL_AUTOCOMMIT = mwrap_unixodbc_capture::value_SQL_AUTOCOMMIT;
inline constexpr auto SQL_AUTOCOMMIT_DEFAULT = mwrap_unixodbc_capture::value_SQL_AUTOCOMMIT_DEFAULT;
inline constexpr auto SQL_AUTOCOMMIT_OFF = mwrap_unixodbc_capture::value_SQL_AUTOCOMMIT_OFF;
inline constexpr auto SQL_AUTOCOMMIT_ON = mwrap_unixodbc_capture::value_SQL_AUTOCOMMIT_ON;
inline constexpr auto SQL_BATCH_ROW_COUNT = mwrap_unixodbc_capture::value_SQL_BATCH_ROW_COUNT;
inline constexpr auto SQL_BATCH_SUPPORT = mwrap_unixodbc_capture::value_SQL_BATCH_SUPPORT;
inline constexpr auto SQL_BEST_ROWID = mwrap_unixodbc_capture::value_SQL_BEST_ROWID;
inline constexpr auto SQL_BIGINT = mwrap_unixodbc_capture::value_SQL_BIGINT;
inline constexpr auto SQL_BINARY = mwrap_unixodbc_capture::value_SQL_BINARY;
inline constexpr auto SQL_BIND_BY_COLUMN = mwrap_unixodbc_capture::value_SQL_BIND_BY_COLUMN;
inline constexpr auto SQL_BIND_TYPE = mwrap_unixodbc_capture::value_SQL_BIND_TYPE;
inline constexpr auto SQL_BIND_TYPE_DEFAULT = mwrap_unixodbc_capture::value_SQL_BIND_TYPE_DEFAULT;
inline constexpr auto SQL_BIT = mwrap_unixodbc_capture::value_SQL_BIT;
inline constexpr auto SQL_BOOKMARK_PERSISTENCE = mwrap_unixodbc_capture::value_SQL_BOOKMARK_PERSISTENCE;
inline constexpr auto SQL_BP_CLOSE = mwrap_unixodbc_capture::value_SQL_BP_CLOSE;
inline constexpr auto SQL_BP_DELETE = mwrap_unixodbc_capture::value_SQL_BP_DELETE;
inline constexpr auto SQL_BP_DROP = mwrap_unixodbc_capture::value_SQL_BP_DROP;
inline constexpr auto SQL_BP_OTHER_HSTMT = mwrap_unixodbc_capture::value_SQL_BP_OTHER_HSTMT;
inline constexpr auto SQL_BP_SCROLL = mwrap_unixodbc_capture::value_SQL_BP_SCROLL;
inline constexpr auto SQL_BP_TRANSACTION = mwrap_unixodbc_capture::value_SQL_BP_TRANSACTION;
inline constexpr auto SQL_BP_UPDATE = mwrap_unixodbc_capture::value_SQL_BP_UPDATE;
inline constexpr auto SQL_BRC_EXPLICIT = mwrap_unixodbc_capture::value_SQL_BRC_EXPLICIT;
inline constexpr auto SQL_BRC_PROCEDURES = mwrap_unixodbc_capture::value_SQL_BRC_PROCEDURES;
inline constexpr auto SQL_BRC_ROLLED_UP = mwrap_unixodbc_capture::value_SQL_BRC_ROLLED_UP;
inline constexpr auto SQL_BS_ROW_COUNT_EXPLICIT = mwrap_unixodbc_capture::value_SQL_BS_ROW_COUNT_EXPLICIT;
inline constexpr auto SQL_BS_ROW_COUNT_PROC = mwrap_unixodbc_capture::value_SQL_BS_ROW_COUNT_PROC;
inline constexpr auto SQL_BS_SELECT_EXPLICIT = mwrap_unixodbc_capture::value_SQL_BS_SELECT_EXPLICIT;
inline constexpr auto SQL_BS_SELECT_PROC = mwrap_unixodbc_capture::value_SQL_BS_SELECT_PROC;
inline constexpr auto SQL_CA1_ABSOLUTE = mwrap_unixodbc_capture::value_SQL_CA1_ABSOLUTE;
inline constexpr auto SQL_CA1_BOOKMARK = mwrap_unixodbc_capture::value_SQL_CA1_BOOKMARK;
inline constexpr auto SQL_CA1_BULK_ADD = mwrap_unixodbc_capture::value_SQL_CA1_BULK_ADD;
inline constexpr auto SQL_CA1_BULK_DELETE_BY_BOOKMARK = mwrap_unixodbc_capture::value_SQL_CA1_BULK_DELETE_BY_BOOKMARK;
inline constexpr auto SQL_CA1_BULK_FETCH_BY_BOOKMARK = mwrap_unixodbc_capture::value_SQL_CA1_BULK_FETCH_BY_BOOKMARK;
inline constexpr auto SQL_CA1_BULK_UPDATE_BY_BOOKMARK = mwrap_unixodbc_capture::value_SQL_CA1_BULK_UPDATE_BY_BOOKMARK;
inline constexpr auto SQL_CA1_LOCK_EXCLUSIVE = mwrap_unixodbc_capture::value_SQL_CA1_LOCK_EXCLUSIVE;
inline constexpr auto SQL_CA1_LOCK_NO_CHANGE = mwrap_unixodbc_capture::value_SQL_CA1_LOCK_NO_CHANGE;
inline constexpr auto SQL_CA1_LOCK_UNLOCK = mwrap_unixodbc_capture::value_SQL_CA1_LOCK_UNLOCK;
inline constexpr auto SQL_CA1_NEXT = mwrap_unixodbc_capture::value_SQL_CA1_NEXT;
inline constexpr auto SQL_CA1_POSITIONED_DELETE = mwrap_unixodbc_capture::value_SQL_CA1_POSITIONED_DELETE;
inline constexpr auto SQL_CA1_POSITIONED_UPDATE = mwrap_unixodbc_capture::value_SQL_CA1_POSITIONED_UPDATE;
inline constexpr auto SQL_CA1_POS_DELETE = mwrap_unixodbc_capture::value_SQL_CA1_POS_DELETE;
inline constexpr auto SQL_CA1_POS_POSITION = mwrap_unixodbc_capture::value_SQL_CA1_POS_POSITION;
inline constexpr auto SQL_CA1_POS_REFRESH = mwrap_unixodbc_capture::value_SQL_CA1_POS_REFRESH;
inline constexpr auto SQL_CA1_POS_UPDATE = mwrap_unixodbc_capture::value_SQL_CA1_POS_UPDATE;
inline constexpr auto SQL_CA1_RELATIVE = mwrap_unixodbc_capture::value_SQL_CA1_RELATIVE;
inline constexpr auto SQL_CA1_SELECT_FOR_UPDATE = mwrap_unixodbc_capture::value_SQL_CA1_SELECT_FOR_UPDATE;
inline constexpr auto SQL_CA2_CRC_APPROXIMATE = mwrap_unixodbc_capture::value_SQL_CA2_CRC_APPROXIMATE;
inline constexpr auto SQL_CA2_CRC_EXACT = mwrap_unixodbc_capture::value_SQL_CA2_CRC_EXACT;
inline constexpr auto SQL_CA2_LOCK_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_CA2_LOCK_CONCURRENCY;
inline constexpr auto SQL_CA2_MAX_ROWS_AFFECTS_ALL = mwrap_unixodbc_capture::value_SQL_CA2_MAX_ROWS_AFFECTS_ALL;
inline constexpr auto SQL_CA2_MAX_ROWS_CATALOG = mwrap_unixodbc_capture::value_SQL_CA2_MAX_ROWS_CATALOG;
inline constexpr auto SQL_CA2_MAX_ROWS_DELETE = mwrap_unixodbc_capture::value_SQL_CA2_MAX_ROWS_DELETE;
inline constexpr auto SQL_CA2_MAX_ROWS_INSERT = mwrap_unixodbc_capture::value_SQL_CA2_MAX_ROWS_INSERT;
inline constexpr auto SQL_CA2_MAX_ROWS_SELECT = mwrap_unixodbc_capture::value_SQL_CA2_MAX_ROWS_SELECT;
inline constexpr auto SQL_CA2_MAX_ROWS_UPDATE = mwrap_unixodbc_capture::value_SQL_CA2_MAX_ROWS_UPDATE;
inline constexpr auto SQL_CA2_OPT_ROWVER_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_CA2_OPT_ROWVER_CONCURRENCY;
inline constexpr auto SQL_CA2_OPT_VALUES_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_CA2_OPT_VALUES_CONCURRENCY;
inline constexpr auto SQL_CA2_READ_ONLY_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_CA2_READ_ONLY_CONCURRENCY;
inline constexpr auto SQL_CA2_SENSITIVITY_ADDITIONS = mwrap_unixodbc_capture::value_SQL_CA2_SENSITIVITY_ADDITIONS;
inline constexpr auto SQL_CA2_SENSITIVITY_DELETIONS = mwrap_unixodbc_capture::value_SQL_CA2_SENSITIVITY_DELETIONS;
inline constexpr auto SQL_CA2_SENSITIVITY_UPDATES = mwrap_unixodbc_capture::value_SQL_CA2_SENSITIVITY_UPDATES;
inline constexpr auto SQL_CA2_SIMULATE_NON_UNIQUE = mwrap_unixodbc_capture::value_SQL_CA2_SIMULATE_NON_UNIQUE;
inline constexpr auto SQL_CA2_SIMULATE_TRY_UNIQUE = mwrap_unixodbc_capture::value_SQL_CA2_SIMULATE_TRY_UNIQUE;
inline constexpr auto SQL_CA2_SIMULATE_UNIQUE = mwrap_unixodbc_capture::value_SQL_CA2_SIMULATE_UNIQUE;
inline constexpr auto SQL_CASCADE = mwrap_unixodbc_capture::value_SQL_CASCADE;
inline constexpr auto SQL_CATALOG_LOCATION = mwrap_unixodbc_capture::value_SQL_CATALOG_LOCATION;
inline constexpr auto SQL_CATALOG_NAME = mwrap_unixodbc_capture::value_SQL_CATALOG_NAME;
inline constexpr auto SQL_CATALOG_NAME_SEPARATOR = mwrap_unixodbc_capture::value_SQL_CATALOG_NAME_SEPARATOR;
inline constexpr auto SQL_CATALOG_TERM = mwrap_unixodbc_capture::value_SQL_CATALOG_TERM;
inline constexpr auto SQL_CATALOG_USAGE = mwrap_unixodbc_capture::value_SQL_CATALOG_USAGE;
inline constexpr auto SQL_CA_CONSTRAINT_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_CA_CONSTRAINT_DEFERRABLE;
inline constexpr auto SQL_CA_CONSTRAINT_INITIALLY_DEFERRED = mwrap_unixodbc_capture::value_SQL_CA_CONSTRAINT_INITIALLY_DEFERRED;
inline constexpr auto SQL_CA_CONSTRAINT_INITIALLY_IMMEDIATE = mwrap_unixodbc_capture::value_SQL_CA_CONSTRAINT_INITIALLY_IMMEDIATE;
inline constexpr auto SQL_CA_CONSTRAINT_NON_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_CA_CONSTRAINT_NON_DEFERRABLE;
inline constexpr auto SQL_CA_CREATE_ASSERTION = mwrap_unixodbc_capture::value_SQL_CA_CREATE_ASSERTION;
inline constexpr auto SQL_CB_CLOSE = mwrap_unixodbc_capture::value_SQL_CB_CLOSE;
inline constexpr auto SQL_CB_DELETE = mwrap_unixodbc_capture::value_SQL_CB_DELETE;
inline constexpr auto SQL_CB_NON_NULL = mwrap_unixodbc_capture::value_SQL_CB_NON_NULL;
inline constexpr auto SQL_CB_NULL = mwrap_unixodbc_capture::value_SQL_CB_NULL;
inline constexpr auto SQL_CB_PRESERVE = mwrap_unixodbc_capture::value_SQL_CB_PRESERVE;
inline constexpr auto SQL_CCOL_CREATE_COLLATION = mwrap_unixodbc_capture::value_SQL_CCOL_CREATE_COLLATION;
inline constexpr auto SQL_CCS_COLLATE_CLAUSE = mwrap_unixodbc_capture::value_SQL_CCS_COLLATE_CLAUSE;
inline constexpr auto SQL_CCS_CREATE_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_CCS_CREATE_CHARACTER_SET;
inline constexpr auto SQL_CCS_LIMITED_COLLATION = mwrap_unixodbc_capture::value_SQL_CCS_LIMITED_COLLATION;
inline constexpr auto SQL_CC_CLOSE = mwrap_unixodbc_capture::value_SQL_CC_CLOSE;
inline constexpr auto SQL_CC_DELETE = mwrap_unixodbc_capture::value_SQL_CC_DELETE;
inline constexpr auto SQL_CC_PRESERVE = mwrap_unixodbc_capture::value_SQL_CC_PRESERVE;
inline constexpr auto SQL_CDO_COLLATION = mwrap_unixodbc_capture::value_SQL_CDO_COLLATION;
inline constexpr auto SQL_CDO_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_CDO_CONSTRAINT;
inline constexpr auto SQL_CDO_CONSTRAINT_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_CDO_CONSTRAINT_DEFERRABLE;
inline constexpr auto SQL_CDO_CONSTRAINT_INITIALLY_DEFERRED = mwrap_unixodbc_capture::value_SQL_CDO_CONSTRAINT_INITIALLY_DEFERRED;
inline constexpr auto SQL_CDO_CONSTRAINT_INITIALLY_IMMEDIATE = mwrap_unixodbc_capture::value_SQL_CDO_CONSTRAINT_INITIALLY_IMMEDIATE;
inline constexpr auto SQL_CDO_CONSTRAINT_NAME_DEFINITION = mwrap_unixodbc_capture::value_SQL_CDO_CONSTRAINT_NAME_DEFINITION;
inline constexpr auto SQL_CDO_CONSTRAINT_NON_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_CDO_CONSTRAINT_NON_DEFERRABLE;
inline constexpr auto SQL_CDO_CREATE_DOMAIN = mwrap_unixodbc_capture::value_SQL_CDO_CREATE_DOMAIN;
inline constexpr auto SQL_CDO_DEFAULT = mwrap_unixodbc_capture::value_SQL_CDO_DEFAULT;
inline constexpr auto SQL_CD_FALSE = mwrap_unixodbc_capture::value_SQL_CD_FALSE;
inline constexpr auto SQL_CD_TRUE = mwrap_unixodbc_capture::value_SQL_CD_TRUE;
inline constexpr auto SQL_CHAR = mwrap_unixodbc_capture::value_SQL_CHAR;
inline constexpr auto SQL_CLOSE = mwrap_unixodbc_capture::value_SQL_CLOSE;
inline constexpr auto SQL_CL_END = mwrap_unixodbc_capture::value_SQL_CL_END;
inline constexpr auto SQL_CL_START = mwrap_unixodbc_capture::value_SQL_CL_START;
inline constexpr auto SQL_CN_ANY = mwrap_unixodbc_capture::value_SQL_CN_ANY;
inline constexpr auto SQL_CN_DIFFERENT = mwrap_unixodbc_capture::value_SQL_CN_DIFFERENT;
inline constexpr auto SQL_CN_NONE = mwrap_unixodbc_capture::value_SQL_CN_NONE;
inline constexpr auto SQL_CODE_DATE = mwrap_unixodbc_capture::value_SQL_CODE_DATE;
inline constexpr auto SQL_CODE_DAY = mwrap_unixodbc_capture::value_SQL_CODE_DAY;
inline constexpr auto SQL_CODE_DAY_TO_HOUR = mwrap_unixodbc_capture::value_SQL_CODE_DAY_TO_HOUR;
inline constexpr auto SQL_CODE_DAY_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_CODE_DAY_TO_MINUTE;
inline constexpr auto SQL_CODE_DAY_TO_SECOND = mwrap_unixodbc_capture::value_SQL_CODE_DAY_TO_SECOND;
inline constexpr auto SQL_CODE_HOUR = mwrap_unixodbc_capture::value_SQL_CODE_HOUR;
inline constexpr auto SQL_CODE_HOUR_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_CODE_HOUR_TO_MINUTE;
inline constexpr auto SQL_CODE_HOUR_TO_SECOND = mwrap_unixodbc_capture::value_SQL_CODE_HOUR_TO_SECOND;
inline constexpr auto SQL_CODE_MINUTE = mwrap_unixodbc_capture::value_SQL_CODE_MINUTE;
inline constexpr auto SQL_CODE_MINUTE_TO_SECOND = mwrap_unixodbc_capture::value_SQL_CODE_MINUTE_TO_SECOND;
inline constexpr auto SQL_CODE_MONTH = mwrap_unixodbc_capture::value_SQL_CODE_MONTH;
inline constexpr auto SQL_CODE_SECOND = mwrap_unixodbc_capture::value_SQL_CODE_SECOND;
inline constexpr auto SQL_CODE_TIME = mwrap_unixodbc_capture::value_SQL_CODE_TIME;
inline constexpr auto SQL_CODE_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_CODE_TIMESTAMP;
inline constexpr auto SQL_CODE_YEAR = mwrap_unixodbc_capture::value_SQL_CODE_YEAR;
inline constexpr auto SQL_CODE_YEAR_TO_MONTH = mwrap_unixodbc_capture::value_SQL_CODE_YEAR_TO_MONTH;
inline constexpr auto SQL_COLATT_OPT_MAX = mwrap_unixodbc_capture::value_SQL_COLATT_OPT_MAX;
inline constexpr auto SQL_COLATT_OPT_MIN = mwrap_unixodbc_capture::value_SQL_COLATT_OPT_MIN;
inline constexpr auto SQL_COLLATION_SEQ = mwrap_unixodbc_capture::value_SQL_COLLATION_SEQ;
inline constexpr auto SQL_COLUMN_ALIAS = mwrap_unixodbc_capture::value_SQL_COLUMN_ALIAS;
inline constexpr auto SQL_COLUMN_AUTO_INCREMENT = mwrap_unixodbc_capture::value_SQL_COLUMN_AUTO_INCREMENT;
inline constexpr auto SQL_COLUMN_CASE_SENSITIVE = mwrap_unixodbc_capture::value_SQL_COLUMN_CASE_SENSITIVE;
inline constexpr auto SQL_COLUMN_COUNT = mwrap_unixodbc_capture::value_SQL_COLUMN_COUNT;
inline constexpr auto SQL_COLUMN_DISPLAY_SIZE = mwrap_unixodbc_capture::value_SQL_COLUMN_DISPLAY_SIZE;
inline constexpr auto SQL_COLUMN_IGNORE = mwrap_unixodbc_capture::value_SQL_COLUMN_IGNORE;
inline constexpr auto SQL_COLUMN_LABEL = mwrap_unixodbc_capture::value_SQL_COLUMN_LABEL;
inline constexpr auto SQL_COLUMN_LENGTH = mwrap_unixodbc_capture::value_SQL_COLUMN_LENGTH;
inline constexpr auto SQL_COLUMN_MONEY = mwrap_unixodbc_capture::value_SQL_COLUMN_MONEY;
inline constexpr auto SQL_COLUMN_NAME = mwrap_unixodbc_capture::value_SQL_COLUMN_NAME;
inline constexpr auto SQL_COLUMN_NULLABLE = mwrap_unixodbc_capture::value_SQL_COLUMN_NULLABLE;
inline constexpr auto SQL_COLUMN_NUMBER_UNKNOWN = mwrap_unixodbc_capture::value_SQL_COLUMN_NUMBER_UNKNOWN;
inline constexpr auto SQL_COLUMN_OWNER_NAME = mwrap_unixodbc_capture::value_SQL_COLUMN_OWNER_NAME;
inline constexpr auto SQL_COLUMN_PRECISION = mwrap_unixodbc_capture::value_SQL_COLUMN_PRECISION;
inline constexpr auto SQL_COLUMN_QUALIFIER_NAME = mwrap_unixodbc_capture::value_SQL_COLUMN_QUALIFIER_NAME;
inline constexpr auto SQL_COLUMN_SCALE = mwrap_unixodbc_capture::value_SQL_COLUMN_SCALE;
inline constexpr auto SQL_COLUMN_SEARCHABLE = mwrap_unixodbc_capture::value_SQL_COLUMN_SEARCHABLE;
inline constexpr auto SQL_COLUMN_TABLE_NAME = mwrap_unixodbc_capture::value_SQL_COLUMN_TABLE_NAME;
inline constexpr auto SQL_COLUMN_TYPE = mwrap_unixodbc_capture::value_SQL_COLUMN_TYPE;
inline constexpr auto SQL_COLUMN_TYPE_NAME = mwrap_unixodbc_capture::value_SQL_COLUMN_TYPE_NAME;
inline constexpr auto SQL_COLUMN_UNSIGNED = mwrap_unixodbc_capture::value_SQL_COLUMN_UNSIGNED;
inline constexpr auto SQL_COLUMN_UPDATABLE = mwrap_unixodbc_capture::value_SQL_COLUMN_UPDATABLE;
inline constexpr auto SQL_COL_PRED_BASIC = mwrap_unixodbc_capture::value_SQL_COL_PRED_BASIC;
inline constexpr auto SQL_COL_PRED_CHAR = mwrap_unixodbc_capture::value_SQL_COL_PRED_CHAR;
inline constexpr auto SQL_COMMIT = mwrap_unixodbc_capture::value_SQL_COMMIT;
inline constexpr auto SQL_CONCAT_NULL_BEHAVIOR = mwrap_unixodbc_capture::value_SQL_CONCAT_NULL_BEHAVIOR;
inline constexpr auto SQL_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_CONCURRENCY;
inline constexpr auto SQL_CONCUR_DEFAULT = mwrap_unixodbc_capture::value_SQL_CONCUR_DEFAULT;
inline constexpr auto SQL_CONCUR_LOCK = mwrap_unixodbc_capture::value_SQL_CONCUR_LOCK;
inline constexpr auto SQL_CONCUR_READ_ONLY = mwrap_unixodbc_capture::value_SQL_CONCUR_READ_ONLY;
inline constexpr auto SQL_CONCUR_ROWVER = mwrap_unixodbc_capture::value_SQL_CONCUR_ROWVER;
inline constexpr auto SQL_CONCUR_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_CONCUR_TIMESTAMP;
inline constexpr auto SQL_CONCUR_VALUES = mwrap_unixodbc_capture::value_SQL_CONCUR_VALUES;
inline constexpr auto SQL_CONN_POOL_RATING_BEST = mwrap_unixodbc_capture::value_SQL_CONN_POOL_RATING_BEST;
inline constexpr auto SQL_CONN_POOL_RATING_GOOD_ENOUGH = mwrap_unixodbc_capture::value_SQL_CONN_POOL_RATING_GOOD_ENOUGH;
inline constexpr auto SQL_CONN_POOL_RATING_USELESS = mwrap_unixodbc_capture::value_SQL_CONN_POOL_RATING_USELESS;
inline constexpr auto SQL_CONVERT_BIGINT = mwrap_unixodbc_capture::value_SQL_CONVERT_BIGINT;
inline constexpr auto SQL_CONVERT_BINARY = mwrap_unixodbc_capture::value_SQL_CONVERT_BINARY;
inline constexpr auto SQL_CONVERT_BIT = mwrap_unixodbc_capture::value_SQL_CONVERT_BIT;
inline constexpr auto SQL_CONVERT_CHAR = mwrap_unixodbc_capture::value_SQL_CONVERT_CHAR;
inline constexpr auto SQL_CONVERT_DATE = mwrap_unixodbc_capture::value_SQL_CONVERT_DATE;
inline constexpr auto SQL_CONVERT_DECIMAL = mwrap_unixodbc_capture::value_SQL_CONVERT_DECIMAL;
inline constexpr auto SQL_CONVERT_DOUBLE = mwrap_unixodbc_capture::value_SQL_CONVERT_DOUBLE;
inline constexpr auto SQL_CONVERT_FLOAT = mwrap_unixodbc_capture::value_SQL_CONVERT_FLOAT;
inline constexpr auto SQL_CONVERT_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_CONVERT_FUNCTIONS;
inline constexpr auto SQL_CONVERT_GUID = mwrap_unixodbc_capture::value_SQL_CONVERT_GUID;
inline constexpr auto SQL_CONVERT_INTEGER = mwrap_unixodbc_capture::value_SQL_CONVERT_INTEGER;
inline constexpr auto SQL_CONVERT_INTERVAL_DAY_TIME = mwrap_unixodbc_capture::value_SQL_CONVERT_INTERVAL_DAY_TIME;
inline constexpr auto SQL_CONVERT_INTERVAL_YEAR_MONTH = mwrap_unixodbc_capture::value_SQL_CONVERT_INTERVAL_YEAR_MONTH;
inline constexpr auto SQL_CONVERT_LONGVARBINARY = mwrap_unixodbc_capture::value_SQL_CONVERT_LONGVARBINARY;
inline constexpr auto SQL_CONVERT_LONGVARCHAR = mwrap_unixodbc_capture::value_SQL_CONVERT_LONGVARCHAR;
inline constexpr auto SQL_CONVERT_NUMERIC = mwrap_unixodbc_capture::value_SQL_CONVERT_NUMERIC;
inline constexpr auto SQL_CONVERT_REAL = mwrap_unixodbc_capture::value_SQL_CONVERT_REAL;
inline constexpr auto SQL_CONVERT_SMALLINT = mwrap_unixodbc_capture::value_SQL_CONVERT_SMALLINT;
inline constexpr auto SQL_CONVERT_TIME = mwrap_unixodbc_capture::value_SQL_CONVERT_TIME;
inline constexpr auto SQL_CONVERT_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_CONVERT_TIMESTAMP;
inline constexpr auto SQL_CONVERT_TINYINT = mwrap_unixodbc_capture::value_SQL_CONVERT_TINYINT;
inline constexpr auto SQL_CONVERT_VARBINARY = mwrap_unixodbc_capture::value_SQL_CONVERT_VARBINARY;
inline constexpr auto SQL_CONVERT_VARCHAR = mwrap_unixodbc_capture::value_SQL_CONVERT_VARCHAR;
inline constexpr auto SQL_CONVERT_WCHAR = mwrap_unixodbc_capture::value_SQL_CONVERT_WCHAR;
inline constexpr auto SQL_CONVERT_WLONGVARCHAR = mwrap_unixodbc_capture::value_SQL_CONVERT_WLONGVARCHAR;
inline constexpr auto SQL_CONVERT_WVARCHAR = mwrap_unixodbc_capture::value_SQL_CONVERT_WVARCHAR;
inline constexpr auto SQL_CORRELATION_NAME = mwrap_unixodbc_capture::value_SQL_CORRELATION_NAME;
inline constexpr auto SQL_CP_DEFAULT = mwrap_unixodbc_capture::value_SQL_CP_DEFAULT;
inline constexpr auto SQL_CP_MATCH_DEFAULT = mwrap_unixodbc_capture::value_SQL_CP_MATCH_DEFAULT;
inline constexpr auto SQL_CP_OFF = mwrap_unixodbc_capture::value_SQL_CP_OFF;
inline constexpr auto SQL_CP_ONE_PER_DRIVER = mwrap_unixodbc_capture::value_SQL_CP_ONE_PER_DRIVER;
inline constexpr auto SQL_CP_ONE_PER_HENV = mwrap_unixodbc_capture::value_SQL_CP_ONE_PER_HENV;
inline constexpr auto SQL_CP_RELAXED_MATCH = mwrap_unixodbc_capture::value_SQL_CP_RELAXED_MATCH;
inline constexpr auto SQL_CP_STRICT_MATCH = mwrap_unixodbc_capture::value_SQL_CP_STRICT_MATCH;
inline constexpr auto SQL_CREATE_ASSERTION = mwrap_unixodbc_capture::value_SQL_CREATE_ASSERTION;
inline constexpr auto SQL_CREATE_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_CREATE_CHARACTER_SET;
inline constexpr auto SQL_CREATE_COLLATION = mwrap_unixodbc_capture::value_SQL_CREATE_COLLATION;
inline constexpr auto SQL_CREATE_DOMAIN = mwrap_unixodbc_capture::value_SQL_CREATE_DOMAIN;
inline constexpr auto SQL_CREATE_SCHEMA = mwrap_unixodbc_capture::value_SQL_CREATE_SCHEMA;
inline constexpr auto SQL_CREATE_TABLE = mwrap_unixodbc_capture::value_SQL_CREATE_TABLE;
inline constexpr auto SQL_CREATE_TRANSLATION = mwrap_unixodbc_capture::value_SQL_CREATE_TRANSLATION;
inline constexpr auto SQL_CREATE_VIEW = mwrap_unixodbc_capture::value_SQL_CREATE_VIEW;
inline constexpr auto SQL_CR_CLOSE = mwrap_unixodbc_capture::value_SQL_CR_CLOSE;
inline constexpr auto SQL_CR_DELETE = mwrap_unixodbc_capture::value_SQL_CR_DELETE;
inline constexpr auto SQL_CR_PRESERVE = mwrap_unixodbc_capture::value_SQL_CR_PRESERVE;
inline constexpr auto SQL_CS_AUTHORIZATION = mwrap_unixodbc_capture::value_SQL_CS_AUTHORIZATION;
inline constexpr auto SQL_CS_CREATE_SCHEMA = mwrap_unixodbc_capture::value_SQL_CS_CREATE_SCHEMA;
inline constexpr auto SQL_CS_DEFAULT_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_CS_DEFAULT_CHARACTER_SET;
inline constexpr auto SQL_CTR_CREATE_TRANSLATION = mwrap_unixodbc_capture::value_SQL_CTR_CREATE_TRANSLATION;
inline constexpr auto SQL_CT_COLUMN_COLLATION = mwrap_unixodbc_capture::value_SQL_CT_COLUMN_COLLATION;
inline constexpr auto SQL_CT_COLUMN_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_CT_COLUMN_CONSTRAINT;
inline constexpr auto SQL_CT_COLUMN_DEFAULT = mwrap_unixodbc_capture::value_SQL_CT_COLUMN_DEFAULT;
inline constexpr auto SQL_CT_COMMIT_DELETE = mwrap_unixodbc_capture::value_SQL_CT_COMMIT_DELETE;
inline constexpr auto SQL_CT_COMMIT_PRESERVE = mwrap_unixodbc_capture::value_SQL_CT_COMMIT_PRESERVE;
inline constexpr auto SQL_CT_CONSTRAINT_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_CT_CONSTRAINT_DEFERRABLE;
inline constexpr auto SQL_CT_CONSTRAINT_INITIALLY_DEFERRED = mwrap_unixodbc_capture::value_SQL_CT_CONSTRAINT_INITIALLY_DEFERRED;
inline constexpr auto SQL_CT_CONSTRAINT_INITIALLY_IMMEDIATE = mwrap_unixodbc_capture::value_SQL_CT_CONSTRAINT_INITIALLY_IMMEDIATE;
inline constexpr auto SQL_CT_CONSTRAINT_NAME_DEFINITION = mwrap_unixodbc_capture::value_SQL_CT_CONSTRAINT_NAME_DEFINITION;
inline constexpr auto SQL_CT_CONSTRAINT_NON_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_CT_CONSTRAINT_NON_DEFERRABLE;
inline constexpr auto SQL_CT_CREATE_TABLE = mwrap_unixodbc_capture::value_SQL_CT_CREATE_TABLE;
inline constexpr auto SQL_CT_GLOBAL_TEMPORARY = mwrap_unixodbc_capture::value_SQL_CT_GLOBAL_TEMPORARY;
inline constexpr auto SQL_CT_LOCAL_TEMPORARY = mwrap_unixodbc_capture::value_SQL_CT_LOCAL_TEMPORARY;
inline constexpr auto SQL_CT_TABLE_CONSTRAINT = mwrap_unixodbc_capture::value_SQL_CT_TABLE_CONSTRAINT;
inline constexpr auto SQL_CURRENT_QUALIFIER = mwrap_unixodbc_capture::value_SQL_CURRENT_QUALIFIER;
inline constexpr auto SQL_CURSOR_COMMIT_BEHAVIOR = mwrap_unixodbc_capture::value_SQL_CURSOR_COMMIT_BEHAVIOR;
inline constexpr auto SQL_CURSOR_DYNAMIC = mwrap_unixodbc_capture::value_SQL_CURSOR_DYNAMIC;
inline constexpr auto SQL_CURSOR_FORWARD_ONLY = mwrap_unixodbc_capture::value_SQL_CURSOR_FORWARD_ONLY;
inline constexpr auto SQL_CURSOR_KEYSET_DRIVEN = mwrap_unixodbc_capture::value_SQL_CURSOR_KEYSET_DRIVEN;
inline constexpr auto SQL_CURSOR_ROLLBACK_BEHAVIOR = mwrap_unixodbc_capture::value_SQL_CURSOR_ROLLBACK_BEHAVIOR;
inline constexpr auto SQL_CURSOR_SENSITIVITY = mwrap_unixodbc_capture::value_SQL_CURSOR_SENSITIVITY;
inline constexpr auto SQL_CURSOR_STATIC = mwrap_unixodbc_capture::value_SQL_CURSOR_STATIC;
inline constexpr auto SQL_CURSOR_TYPE = mwrap_unixodbc_capture::value_SQL_CURSOR_TYPE;
inline constexpr auto SQL_CURSOR_TYPE_DEFAULT = mwrap_unixodbc_capture::value_SQL_CURSOR_TYPE_DEFAULT;
inline constexpr auto SQL_CUR_DEFAULT = mwrap_unixodbc_capture::value_SQL_CUR_DEFAULT;
inline constexpr auto SQL_CUR_USE_DRIVER = mwrap_unixodbc_capture::value_SQL_CUR_USE_DRIVER;
inline constexpr auto SQL_CUR_USE_IF_NEEDED = mwrap_unixodbc_capture::value_SQL_CUR_USE_IF_NEEDED;
inline constexpr auto SQL_CUR_USE_ODBC = mwrap_unixodbc_capture::value_SQL_CUR_USE_ODBC;
inline constexpr auto SQL_CU_DML_STATEMENTS = mwrap_unixodbc_capture::value_SQL_CU_DML_STATEMENTS;
inline constexpr auto SQL_CU_INDEX_DEFINITION = mwrap_unixodbc_capture::value_SQL_CU_INDEX_DEFINITION;
inline constexpr auto SQL_CU_PRIVILEGE_DEFINITION = mwrap_unixodbc_capture::value_SQL_CU_PRIVILEGE_DEFINITION;
inline constexpr auto SQL_CU_PROCEDURE_INVOCATION = mwrap_unixodbc_capture::value_SQL_CU_PROCEDURE_INVOCATION;
inline constexpr auto SQL_CU_TABLE_DEFINITION = mwrap_unixodbc_capture::value_SQL_CU_TABLE_DEFINITION;
inline constexpr auto SQL_CVT_BIGINT = mwrap_unixodbc_capture::value_SQL_CVT_BIGINT;
inline constexpr auto SQL_CVT_BINARY = mwrap_unixodbc_capture::value_SQL_CVT_BINARY;
inline constexpr auto SQL_CVT_BIT = mwrap_unixodbc_capture::value_SQL_CVT_BIT;
inline constexpr auto SQL_CVT_CHAR = mwrap_unixodbc_capture::value_SQL_CVT_CHAR;
inline constexpr auto SQL_CVT_DATE = mwrap_unixodbc_capture::value_SQL_CVT_DATE;
inline constexpr auto SQL_CVT_DECIMAL = mwrap_unixodbc_capture::value_SQL_CVT_DECIMAL;
inline constexpr auto SQL_CVT_DOUBLE = mwrap_unixodbc_capture::value_SQL_CVT_DOUBLE;
inline constexpr auto SQL_CVT_FLOAT = mwrap_unixodbc_capture::value_SQL_CVT_FLOAT;
inline constexpr auto SQL_CVT_GUID = mwrap_unixodbc_capture::value_SQL_CVT_GUID;
inline constexpr auto SQL_CVT_INTEGER = mwrap_unixodbc_capture::value_SQL_CVT_INTEGER;
inline constexpr auto SQL_CVT_INTERVAL_DAY_TIME = mwrap_unixodbc_capture::value_SQL_CVT_INTERVAL_DAY_TIME;
inline constexpr auto SQL_CVT_INTERVAL_YEAR_MONTH = mwrap_unixodbc_capture::value_SQL_CVT_INTERVAL_YEAR_MONTH;
inline constexpr auto SQL_CVT_LONGVARBINARY = mwrap_unixodbc_capture::value_SQL_CVT_LONGVARBINARY;
inline constexpr auto SQL_CVT_LONGVARCHAR = mwrap_unixodbc_capture::value_SQL_CVT_LONGVARCHAR;
inline constexpr auto SQL_CVT_NUMERIC = mwrap_unixodbc_capture::value_SQL_CVT_NUMERIC;
inline constexpr auto SQL_CVT_REAL = mwrap_unixodbc_capture::value_SQL_CVT_REAL;
inline constexpr auto SQL_CVT_SMALLINT = mwrap_unixodbc_capture::value_SQL_CVT_SMALLINT;
inline constexpr auto SQL_CVT_TIME = mwrap_unixodbc_capture::value_SQL_CVT_TIME;
inline constexpr auto SQL_CVT_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_CVT_TIMESTAMP;
inline constexpr auto SQL_CVT_TINYINT = mwrap_unixodbc_capture::value_SQL_CVT_TINYINT;
inline constexpr auto SQL_CVT_VARBINARY = mwrap_unixodbc_capture::value_SQL_CVT_VARBINARY;
inline constexpr auto SQL_CVT_VARCHAR = mwrap_unixodbc_capture::value_SQL_CVT_VARCHAR;
inline constexpr auto SQL_CVT_WCHAR = mwrap_unixodbc_capture::value_SQL_CVT_WCHAR;
inline constexpr auto SQL_CVT_WLONGVARCHAR = mwrap_unixodbc_capture::value_SQL_CVT_WLONGVARCHAR;
inline constexpr auto SQL_CVT_WVARCHAR = mwrap_unixodbc_capture::value_SQL_CVT_WVARCHAR;
inline constexpr auto SQL_CV_CASCADED = mwrap_unixodbc_capture::value_SQL_CV_CASCADED;
inline constexpr auto SQL_CV_CHECK_OPTION = mwrap_unixodbc_capture::value_SQL_CV_CHECK_OPTION;
inline constexpr auto SQL_CV_CREATE_VIEW = mwrap_unixodbc_capture::value_SQL_CV_CREATE_VIEW;
inline constexpr auto SQL_CV_LOCAL = mwrap_unixodbc_capture::value_SQL_CV_LOCAL;
inline constexpr auto SQL_C_BINARY = mwrap_unixodbc_capture::value_SQL_C_BINARY;
inline constexpr auto SQL_C_BIT = mwrap_unixodbc_capture::value_SQL_C_BIT;
inline constexpr auto SQL_C_BOOKMARK = mwrap_unixodbc_capture::value_SQL_C_BOOKMARK;
inline constexpr auto SQL_C_CHAR = mwrap_unixodbc_capture::value_SQL_C_CHAR;
inline constexpr auto SQL_C_DATE = mwrap_unixodbc_capture::value_SQL_C_DATE;
inline constexpr auto SQL_C_DEFAULT = mwrap_unixodbc_capture::value_SQL_C_DEFAULT;
inline constexpr auto SQL_C_DOUBLE = mwrap_unixodbc_capture::value_SQL_C_DOUBLE;
inline constexpr auto SQL_C_FLOAT = mwrap_unixodbc_capture::value_SQL_C_FLOAT;
inline constexpr auto SQL_C_GUID = mwrap_unixodbc_capture::value_SQL_C_GUID;
inline constexpr auto SQL_C_INTERVAL_DAY = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_DAY;
inline constexpr auto SQL_C_INTERVAL_DAY_TO_HOUR = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_DAY_TO_HOUR;
inline constexpr auto SQL_C_INTERVAL_DAY_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_DAY_TO_MINUTE;
inline constexpr auto SQL_C_INTERVAL_DAY_TO_SECOND = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_DAY_TO_SECOND;
inline constexpr auto SQL_C_INTERVAL_HOUR = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_HOUR;
inline constexpr auto SQL_C_INTERVAL_HOUR_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_HOUR_TO_MINUTE;
inline constexpr auto SQL_C_INTERVAL_HOUR_TO_SECOND = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_HOUR_TO_SECOND;
inline constexpr auto SQL_C_INTERVAL_MINUTE = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_MINUTE;
inline constexpr auto SQL_C_INTERVAL_MINUTE_TO_SECOND = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_MINUTE_TO_SECOND;
inline constexpr auto SQL_C_INTERVAL_MONTH = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_MONTH;
inline constexpr auto SQL_C_INTERVAL_SECOND = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_SECOND;
inline constexpr auto SQL_C_INTERVAL_YEAR = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_YEAR;
inline constexpr auto SQL_C_INTERVAL_YEAR_TO_MONTH = mwrap_unixodbc_capture::value_SQL_C_INTERVAL_YEAR_TO_MONTH;
inline constexpr auto SQL_C_LONG = mwrap_unixodbc_capture::value_SQL_C_LONG;
inline constexpr auto SQL_C_NUMERIC = mwrap_unixodbc_capture::value_SQL_C_NUMERIC;
inline constexpr auto SQL_C_SBIGINT = mwrap_unixodbc_capture::value_SQL_C_SBIGINT;
inline constexpr auto SQL_C_SHORT = mwrap_unixodbc_capture::value_SQL_C_SHORT;
inline constexpr auto SQL_C_SLONG = mwrap_unixodbc_capture::value_SQL_C_SLONG;
inline constexpr auto SQL_C_SSHORT = mwrap_unixodbc_capture::value_SQL_C_SSHORT;
inline constexpr auto SQL_C_STINYINT = mwrap_unixodbc_capture::value_SQL_C_STINYINT;
inline constexpr auto SQL_C_TCHAR = mwrap_unixodbc_capture::value_SQL_C_TCHAR;
inline constexpr auto SQL_C_TIME = mwrap_unixodbc_capture::value_SQL_C_TIME;
inline constexpr auto SQL_C_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_C_TIMESTAMP;
inline constexpr auto SQL_C_TINYINT = mwrap_unixodbc_capture::value_SQL_C_TINYINT;
inline constexpr auto SQL_C_TYPE_DATE = mwrap_unixodbc_capture::value_SQL_C_TYPE_DATE;
inline constexpr auto SQL_C_TYPE_TIME = mwrap_unixodbc_capture::value_SQL_C_TYPE_TIME;
inline constexpr auto SQL_C_TYPE_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_C_TYPE_TIMESTAMP;
inline constexpr auto SQL_C_UBIGINT = mwrap_unixodbc_capture::value_SQL_C_UBIGINT;
inline constexpr auto SQL_C_ULONG = mwrap_unixodbc_capture::value_SQL_C_ULONG;
inline constexpr auto SQL_C_USHORT = mwrap_unixodbc_capture::value_SQL_C_USHORT;
inline constexpr auto SQL_C_UTINYINT = mwrap_unixodbc_capture::value_SQL_C_UTINYINT;
inline constexpr auto SQL_C_VARBOOKMARK = mwrap_unixodbc_capture::value_SQL_C_VARBOOKMARK;
inline constexpr auto SQL_C_WCHAR = mwrap_unixodbc_capture::value_SQL_C_WCHAR;
inline constexpr auto SQL_DATABASE_NAME = mwrap_unixodbc_capture::value_SQL_DATABASE_NAME;
inline constexpr auto SQL_DATA_AT_EXEC = mwrap_unixodbc_capture::value_SQL_DATA_AT_EXEC;
inline constexpr auto SQL_DATA_SOURCE_NAME = mwrap_unixodbc_capture::value_SQL_DATA_SOURCE_NAME;
inline constexpr auto SQL_DATA_SOURCE_READ_ONLY = mwrap_unixodbc_capture::value_SQL_DATA_SOURCE_READ_ONLY;
inline constexpr auto SQL_DATE = mwrap_unixodbc_capture::value_SQL_DATE;
inline constexpr auto SQL_DATETIME = mwrap_unixodbc_capture::value_SQL_DATETIME;
inline constexpr auto SQL_DATETIME_LITERALS = mwrap_unixodbc_capture::value_SQL_DATETIME_LITERALS;
inline constexpr auto SQL_DATE_LEN = mwrap_unixodbc_capture::value_SQL_DATE_LEN;
inline constexpr auto SQL_DA_DROP_ASSERTION = mwrap_unixodbc_capture::value_SQL_DA_DROP_ASSERTION;
inline constexpr auto SQL_DBMS_NAME = mwrap_unixodbc_capture::value_SQL_DBMS_NAME;
inline constexpr auto SQL_DBMS_VER = mwrap_unixodbc_capture::value_SQL_DBMS_VER;
inline constexpr auto SQL_DB_DEFAULT = mwrap_unixodbc_capture::value_SQL_DB_DEFAULT;
inline constexpr auto SQL_DB_DISCONNECT = mwrap_unixodbc_capture::value_SQL_DB_DISCONNECT;
inline constexpr auto SQL_DB_RETURN_TO_POOL = mwrap_unixodbc_capture::value_SQL_DB_RETURN_TO_POOL;
inline constexpr auto SQL_DCS_DROP_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_DCS_DROP_CHARACTER_SET;
inline constexpr auto SQL_DC_DROP_COLLATION = mwrap_unixodbc_capture::value_SQL_DC_DROP_COLLATION;
inline constexpr auto SQL_DDL_INDEX = mwrap_unixodbc_capture::value_SQL_DDL_INDEX;
inline constexpr auto SQL_DD_CASCADE = mwrap_unixodbc_capture::value_SQL_DD_CASCADE;
inline constexpr auto SQL_DD_DROP_DOMAIN = mwrap_unixodbc_capture::value_SQL_DD_DROP_DOMAIN;
inline constexpr auto SQL_DD_RESTRICT = mwrap_unixodbc_capture::value_SQL_DD_RESTRICT;
inline constexpr auto SQL_DECIMAL = mwrap_unixodbc_capture::value_SQL_DECIMAL;
inline constexpr auto SQL_DEFAULT = mwrap_unixodbc_capture::value_SQL_DEFAULT;
inline constexpr auto SQL_DEFAULT_PARAM = mwrap_unixodbc_capture::value_SQL_DEFAULT_PARAM;
inline constexpr auto SQL_DEFAULT_TXN_ISOLATION = mwrap_unixodbc_capture::value_SQL_DEFAULT_TXN_ISOLATION;
inline constexpr auto SQL_DELETE = mwrap_unixodbc_capture::value_SQL_DELETE;
inline constexpr auto SQL_DELETE_BY_BOOKMARK = mwrap_unixodbc_capture::value_SQL_DELETE_BY_BOOKMARK;
inline constexpr auto SQL_DESCRIBE_PARAMETER = mwrap_unixodbc_capture::value_SQL_DESCRIBE_PARAMETER;
inline constexpr auto SQL_DESC_ALLOC_AUTO = mwrap_unixodbc_capture::value_SQL_DESC_ALLOC_AUTO;
inline constexpr auto SQL_DESC_ALLOC_TYPE = mwrap_unixodbc_capture::value_SQL_DESC_ALLOC_TYPE;
inline constexpr auto SQL_DESC_ALLOC_USER = mwrap_unixodbc_capture::value_SQL_DESC_ALLOC_USER;
inline constexpr auto SQL_DESC_ARRAY_SIZE = mwrap_unixodbc_capture::value_SQL_DESC_ARRAY_SIZE;
inline constexpr auto SQL_DESC_ARRAY_STATUS_PTR = mwrap_unixodbc_capture::value_SQL_DESC_ARRAY_STATUS_PTR;
inline constexpr auto SQL_DESC_AUTO_UNIQUE_VALUE = mwrap_unixodbc_capture::value_SQL_DESC_AUTO_UNIQUE_VALUE;
inline constexpr auto SQL_DESC_BASE_COLUMN_NAME = mwrap_unixodbc_capture::value_SQL_DESC_BASE_COLUMN_NAME;
inline constexpr auto SQL_DESC_BASE_TABLE_NAME = mwrap_unixodbc_capture::value_SQL_DESC_BASE_TABLE_NAME;
inline constexpr auto SQL_DESC_BIND_OFFSET_PTR = mwrap_unixodbc_capture::value_SQL_DESC_BIND_OFFSET_PTR;
inline constexpr auto SQL_DESC_BIND_TYPE = mwrap_unixodbc_capture::value_SQL_DESC_BIND_TYPE;
inline constexpr auto SQL_DESC_CASE_SENSITIVE = mwrap_unixodbc_capture::value_SQL_DESC_CASE_SENSITIVE;
inline constexpr auto SQL_DESC_CATALOG_NAME = mwrap_unixodbc_capture::value_SQL_DESC_CATALOG_NAME;
inline constexpr auto SQL_DESC_CONCISE_TYPE = mwrap_unixodbc_capture::value_SQL_DESC_CONCISE_TYPE;
inline constexpr auto SQL_DESC_COUNT = mwrap_unixodbc_capture::value_SQL_DESC_COUNT;
inline constexpr auto SQL_DESC_DATA_PTR = mwrap_unixodbc_capture::value_SQL_DESC_DATA_PTR;
inline constexpr auto SQL_DESC_DATETIME_INTERVAL_CODE = mwrap_unixodbc_capture::value_SQL_DESC_DATETIME_INTERVAL_CODE;
inline constexpr auto SQL_DESC_DATETIME_INTERVAL_PRECISION = mwrap_unixodbc_capture::value_SQL_DESC_DATETIME_INTERVAL_PRECISION;
inline constexpr auto SQL_DESC_DISPLAY_SIZE = mwrap_unixodbc_capture::value_SQL_DESC_DISPLAY_SIZE;
inline constexpr auto SQL_DESC_FIXED_PREC_SCALE = mwrap_unixodbc_capture::value_SQL_DESC_FIXED_PREC_SCALE;
inline constexpr auto SQL_DESC_INDICATOR_PTR = mwrap_unixodbc_capture::value_SQL_DESC_INDICATOR_PTR;
inline constexpr auto SQL_DESC_LABEL = mwrap_unixodbc_capture::value_SQL_DESC_LABEL;
inline constexpr auto SQL_DESC_LENGTH = mwrap_unixodbc_capture::value_SQL_DESC_LENGTH;
inline constexpr auto SQL_DESC_LITERAL_PREFIX = mwrap_unixodbc_capture::value_SQL_DESC_LITERAL_PREFIX;
inline constexpr auto SQL_DESC_LITERAL_SUFFIX = mwrap_unixodbc_capture::value_SQL_DESC_LITERAL_SUFFIX;
inline constexpr auto SQL_DESC_LOCAL_TYPE_NAME = mwrap_unixodbc_capture::value_SQL_DESC_LOCAL_TYPE_NAME;
inline constexpr auto SQL_DESC_MAXIMUM_SCALE = mwrap_unixodbc_capture::value_SQL_DESC_MAXIMUM_SCALE;
inline constexpr auto SQL_DESC_MINIMUM_SCALE = mwrap_unixodbc_capture::value_SQL_DESC_MINIMUM_SCALE;
inline constexpr auto SQL_DESC_NAME = mwrap_unixodbc_capture::value_SQL_DESC_NAME;
inline constexpr auto SQL_DESC_NULLABLE = mwrap_unixodbc_capture::value_SQL_DESC_NULLABLE;
inline constexpr auto SQL_DESC_NUM_PREC_RADIX = mwrap_unixodbc_capture::value_SQL_DESC_NUM_PREC_RADIX;
inline constexpr auto SQL_DESC_OCTET_LENGTH = mwrap_unixodbc_capture::value_SQL_DESC_OCTET_LENGTH;
inline constexpr auto SQL_DESC_OCTET_LENGTH_PTR = mwrap_unixodbc_capture::value_SQL_DESC_OCTET_LENGTH_PTR;
inline constexpr auto SQL_DESC_PARAMETER_TYPE = mwrap_unixodbc_capture::value_SQL_DESC_PARAMETER_TYPE;
inline constexpr auto SQL_DESC_PRECISION = mwrap_unixodbc_capture::value_SQL_DESC_PRECISION;
inline constexpr auto SQL_DESC_ROWS_PROCESSED_PTR = mwrap_unixodbc_capture::value_SQL_DESC_ROWS_PROCESSED_PTR;
inline constexpr auto SQL_DESC_ROWVER = mwrap_unixodbc_capture::value_SQL_DESC_ROWVER;
inline constexpr auto SQL_DESC_SCALE = mwrap_unixodbc_capture::value_SQL_DESC_SCALE;
inline constexpr auto SQL_DESC_SCHEMA_NAME = mwrap_unixodbc_capture::value_SQL_DESC_SCHEMA_NAME;
inline constexpr auto SQL_DESC_SEARCHABLE = mwrap_unixodbc_capture::value_SQL_DESC_SEARCHABLE;
inline constexpr auto SQL_DESC_TABLE_NAME = mwrap_unixodbc_capture::value_SQL_DESC_TABLE_NAME;
inline constexpr auto SQL_DESC_TYPE = mwrap_unixodbc_capture::value_SQL_DESC_TYPE;
inline constexpr auto SQL_DESC_TYPE_NAME = mwrap_unixodbc_capture::value_SQL_DESC_TYPE_NAME;
inline constexpr auto SQL_DESC_UNNAMED = mwrap_unixodbc_capture::value_SQL_DESC_UNNAMED;
inline constexpr auto SQL_DESC_UNSIGNED = mwrap_unixodbc_capture::value_SQL_DESC_UNSIGNED;
inline constexpr auto SQL_DESC_UPDATABLE = mwrap_unixodbc_capture::value_SQL_DESC_UPDATABLE;
inline constexpr auto SQL_DIAG_ALTER_DOMAIN = mwrap_unixodbc_capture::value_SQL_DIAG_ALTER_DOMAIN;
inline constexpr auto SQL_DIAG_ALTER_TABLE = mwrap_unixodbc_capture::value_SQL_DIAG_ALTER_TABLE;
inline constexpr auto SQL_DIAG_CALL = mwrap_unixodbc_capture::value_SQL_DIAG_CALL;
inline constexpr auto SQL_DIAG_CLASS_ORIGIN = mwrap_unixodbc_capture::value_SQL_DIAG_CLASS_ORIGIN;
inline constexpr auto SQL_DIAG_COLUMN_NUMBER = mwrap_unixodbc_capture::value_SQL_DIAG_COLUMN_NUMBER;
inline constexpr auto SQL_DIAG_CONNECTION_NAME = mwrap_unixodbc_capture::value_SQL_DIAG_CONNECTION_NAME;
inline constexpr auto SQL_DIAG_CREATE_ASSERTION = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_ASSERTION;
inline constexpr auto SQL_DIAG_CREATE_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_CHARACTER_SET;
inline constexpr auto SQL_DIAG_CREATE_COLLATION = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_COLLATION;
inline constexpr auto SQL_DIAG_CREATE_DOMAIN = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_DOMAIN;
inline constexpr auto SQL_DIAG_CREATE_INDEX = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_INDEX;
inline constexpr auto SQL_DIAG_CREATE_SCHEMA = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_SCHEMA;
inline constexpr auto SQL_DIAG_CREATE_TABLE = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_TABLE;
inline constexpr auto SQL_DIAG_CREATE_TRANSLATION = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_TRANSLATION;
inline constexpr auto SQL_DIAG_CREATE_VIEW = mwrap_unixodbc_capture::value_SQL_DIAG_CREATE_VIEW;
inline constexpr auto SQL_DIAG_CURSOR_ROW_COUNT = mwrap_unixodbc_capture::value_SQL_DIAG_CURSOR_ROW_COUNT;
inline constexpr auto SQL_DIAG_DELETE_WHERE = mwrap_unixodbc_capture::value_SQL_DIAG_DELETE_WHERE;
inline constexpr auto SQL_DIAG_DROP_ASSERTION = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_ASSERTION;
inline constexpr auto SQL_DIAG_DROP_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_CHARACTER_SET;
inline constexpr auto SQL_DIAG_DROP_COLLATION = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_COLLATION;
inline constexpr auto SQL_DIAG_DROP_DOMAIN = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_DOMAIN;
inline constexpr auto SQL_DIAG_DROP_INDEX = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_INDEX;
inline constexpr auto SQL_DIAG_DROP_SCHEMA = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_SCHEMA;
inline constexpr auto SQL_DIAG_DROP_TABLE = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_TABLE;
inline constexpr auto SQL_DIAG_DROP_TRANSLATION = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_TRANSLATION;
inline constexpr auto SQL_DIAG_DROP_VIEW = mwrap_unixodbc_capture::value_SQL_DIAG_DROP_VIEW;
inline constexpr auto SQL_DIAG_DYNAMIC_DELETE_CURSOR = mwrap_unixodbc_capture::value_SQL_DIAG_DYNAMIC_DELETE_CURSOR;
inline constexpr auto SQL_DIAG_DYNAMIC_FUNCTION = mwrap_unixodbc_capture::value_SQL_DIAG_DYNAMIC_FUNCTION;
inline constexpr auto SQL_DIAG_DYNAMIC_FUNCTION_CODE = mwrap_unixodbc_capture::value_SQL_DIAG_DYNAMIC_FUNCTION_CODE;
inline constexpr auto SQL_DIAG_DYNAMIC_UPDATE_CURSOR = mwrap_unixodbc_capture::value_SQL_DIAG_DYNAMIC_UPDATE_CURSOR;
inline constexpr auto SQL_DIAG_GRANT = mwrap_unixodbc_capture::value_SQL_DIAG_GRANT;
inline constexpr auto SQL_DIAG_INSERT = mwrap_unixodbc_capture::value_SQL_DIAG_INSERT;
inline constexpr auto SQL_DIAG_MESSAGE_TEXT = mwrap_unixodbc_capture::value_SQL_DIAG_MESSAGE_TEXT;
inline constexpr auto SQL_DIAG_NATIVE = mwrap_unixodbc_capture::value_SQL_DIAG_NATIVE;
inline constexpr auto SQL_DIAG_NUMBER = mwrap_unixodbc_capture::value_SQL_DIAG_NUMBER;
inline constexpr auto SQL_DIAG_RETURNCODE = mwrap_unixodbc_capture::value_SQL_DIAG_RETURNCODE;
inline constexpr auto SQL_DIAG_REVOKE = mwrap_unixodbc_capture::value_SQL_DIAG_REVOKE;
inline constexpr auto SQL_DIAG_ROW_COUNT = mwrap_unixodbc_capture::value_SQL_DIAG_ROW_COUNT;
inline constexpr auto SQL_DIAG_ROW_NUMBER = mwrap_unixodbc_capture::value_SQL_DIAG_ROW_NUMBER;
inline constexpr auto SQL_DIAG_SELECT_CURSOR = mwrap_unixodbc_capture::value_SQL_DIAG_SELECT_CURSOR;
inline constexpr auto SQL_DIAG_SERVER_NAME = mwrap_unixodbc_capture::value_SQL_DIAG_SERVER_NAME;
inline constexpr auto SQL_DIAG_SQLSTATE = mwrap_unixodbc_capture::value_SQL_DIAG_SQLSTATE;
inline constexpr auto SQL_DIAG_SUBCLASS_ORIGIN = mwrap_unixodbc_capture::value_SQL_DIAG_SUBCLASS_ORIGIN;
inline constexpr auto SQL_DIAG_UNKNOWN_STATEMENT = mwrap_unixodbc_capture::value_SQL_DIAG_UNKNOWN_STATEMENT;
inline constexpr auto SQL_DIAG_UPDATE_WHERE = mwrap_unixodbc_capture::value_SQL_DIAG_UPDATE_WHERE;
inline constexpr auto SQL_DI_CREATE_INDEX = mwrap_unixodbc_capture::value_SQL_DI_CREATE_INDEX;
inline constexpr auto SQL_DI_DROP_INDEX = mwrap_unixodbc_capture::value_SQL_DI_DROP_INDEX;
inline constexpr auto SQL_DL_SQL92_DATE = mwrap_unixodbc_capture::value_SQL_DL_SQL92_DATE;
inline constexpr auto SQL_DL_SQL92_INTERVAL_DAY = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_DAY;
inline constexpr auto SQL_DL_SQL92_INTERVAL_DAY_TO_HOUR = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_DAY_TO_HOUR;
inline constexpr auto SQL_DL_SQL92_INTERVAL_DAY_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_DAY_TO_MINUTE;
inline constexpr auto SQL_DL_SQL92_INTERVAL_DAY_TO_SECOND = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_DAY_TO_SECOND;
inline constexpr auto SQL_DL_SQL92_INTERVAL_HOUR = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_HOUR;
inline constexpr auto SQL_DL_SQL92_INTERVAL_HOUR_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_HOUR_TO_MINUTE;
inline constexpr auto SQL_DL_SQL92_INTERVAL_HOUR_TO_SECOND = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_HOUR_TO_SECOND;
inline constexpr auto SQL_DL_SQL92_INTERVAL_MINUTE = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_MINUTE;
inline constexpr auto SQL_DL_SQL92_INTERVAL_MINUTE_TO_SECOND = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_MINUTE_TO_SECOND;
inline constexpr auto SQL_DL_SQL92_INTERVAL_MONTH = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_MONTH;
inline constexpr auto SQL_DL_SQL92_INTERVAL_SECOND = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_SECOND;
inline constexpr auto SQL_DL_SQL92_INTERVAL_YEAR = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_YEAR;
inline constexpr auto SQL_DL_SQL92_INTERVAL_YEAR_TO_MONTH = mwrap_unixodbc_capture::value_SQL_DL_SQL92_INTERVAL_YEAR_TO_MONTH;
inline constexpr auto SQL_DL_SQL92_TIME = mwrap_unixodbc_capture::value_SQL_DL_SQL92_TIME;
inline constexpr auto SQL_DL_SQL92_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_DL_SQL92_TIMESTAMP;
inline constexpr auto SQL_DM_VER = mwrap_unixodbc_capture::value_SQL_DM_VER;
inline constexpr auto SQL_DOUBLE = mwrap_unixodbc_capture::value_SQL_DOUBLE;
inline constexpr auto SQL_DRIVER_AWARE_POOLING_CAPABLE = mwrap_unixodbc_capture::value_SQL_DRIVER_AWARE_POOLING_CAPABLE;
inline constexpr auto SQL_DRIVER_AWARE_POOLING_NOT_CAPABLE = mwrap_unixodbc_capture::value_SQL_DRIVER_AWARE_POOLING_NOT_CAPABLE;
inline constexpr auto SQL_DRIVER_AWARE_POOLING_SUPPORTED = mwrap_unixodbc_capture::value_SQL_DRIVER_AWARE_POOLING_SUPPORTED;
inline constexpr auto SQL_DRIVER_COMPLETE = mwrap_unixodbc_capture::value_SQL_DRIVER_COMPLETE;
inline constexpr auto SQL_DRIVER_COMPLETE_REQUIRED = mwrap_unixodbc_capture::value_SQL_DRIVER_COMPLETE_REQUIRED;
inline constexpr auto SQL_DRIVER_CONN_ATTR_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_CONN_ATTR_BASE;
inline constexpr auto SQL_DRIVER_C_TYPE_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_C_TYPE_BASE;
inline constexpr auto SQL_DRIVER_DESC_FIELD_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_DESC_FIELD_BASE;
inline constexpr auto SQL_DRIVER_DIAG_FIELD_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_DIAG_FIELD_BASE;
inline constexpr auto SQL_DRIVER_HDBC = mwrap_unixodbc_capture::value_SQL_DRIVER_HDBC;
inline constexpr auto SQL_DRIVER_HDESC = mwrap_unixodbc_capture::value_SQL_DRIVER_HDESC;
inline constexpr auto SQL_DRIVER_HENV = mwrap_unixodbc_capture::value_SQL_DRIVER_HENV;
inline constexpr auto SQL_DRIVER_HLIB = mwrap_unixodbc_capture::value_SQL_DRIVER_HLIB;
inline constexpr auto SQL_DRIVER_HSTMT = mwrap_unixodbc_capture::value_SQL_DRIVER_HSTMT;
inline constexpr auto SQL_DRIVER_INFO_TYPE_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_INFO_TYPE_BASE;
inline constexpr auto SQL_DRIVER_NAME = mwrap_unixodbc_capture::value_SQL_DRIVER_NAME;
inline constexpr auto SQL_DRIVER_NOPROMPT = mwrap_unixodbc_capture::value_SQL_DRIVER_NOPROMPT;
inline constexpr auto SQL_DRIVER_ODBC_VER = mwrap_unixodbc_capture::value_SQL_DRIVER_ODBC_VER;
inline constexpr auto SQL_DRIVER_PROMPT = mwrap_unixodbc_capture::value_SQL_DRIVER_PROMPT;
inline constexpr auto SQL_DRIVER_SQL_TYPE_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_SQL_TYPE_BASE;
inline constexpr auto SQL_DRIVER_STMT_ATTR_BASE = mwrap_unixodbc_capture::value_SQL_DRIVER_STMT_ATTR_BASE;
inline constexpr auto SQL_DRIVER_VER = mwrap_unixodbc_capture::value_SQL_DRIVER_VER;
inline constexpr auto SQL_DROP = mwrap_unixodbc_capture::value_SQL_DROP;
inline constexpr auto SQL_DROP_ASSERTION = mwrap_unixodbc_capture::value_SQL_DROP_ASSERTION;
inline constexpr auto SQL_DROP_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_DROP_CHARACTER_SET;
inline constexpr auto SQL_DROP_COLLATION = mwrap_unixodbc_capture::value_SQL_DROP_COLLATION;
inline constexpr auto SQL_DROP_DOMAIN = mwrap_unixodbc_capture::value_SQL_DROP_DOMAIN;
inline constexpr auto SQL_DROP_SCHEMA = mwrap_unixodbc_capture::value_SQL_DROP_SCHEMA;
inline constexpr auto SQL_DROP_TABLE = mwrap_unixodbc_capture::value_SQL_DROP_TABLE;
inline constexpr auto SQL_DROP_TRANSLATION = mwrap_unixodbc_capture::value_SQL_DROP_TRANSLATION;
inline constexpr auto SQL_DROP_VIEW = mwrap_unixodbc_capture::value_SQL_DROP_VIEW;
inline constexpr auto SQL_DS_CASCADE = mwrap_unixodbc_capture::value_SQL_DS_CASCADE;
inline constexpr auto SQL_DS_DROP_SCHEMA = mwrap_unixodbc_capture::value_SQL_DS_DROP_SCHEMA;
inline constexpr auto SQL_DS_RESTRICT = mwrap_unixodbc_capture::value_SQL_DS_RESTRICT;
inline constexpr auto SQL_DTC_DONE = mwrap_unixodbc_capture::value_SQL_DTC_DONE;
inline constexpr auto SQL_DTC_ENLIST_EXPENSIVE = mwrap_unixodbc_capture::value_SQL_DTC_ENLIST_EXPENSIVE;
inline constexpr auto SQL_DTC_TRANSITION_COST = mwrap_unixodbc_capture::value_SQL_DTC_TRANSITION_COST;
inline constexpr auto SQL_DTC_UNENLIST_EXPENSIVE = mwrap_unixodbc_capture::value_SQL_DTC_UNENLIST_EXPENSIVE;
inline constexpr auto SQL_DTR_DROP_TRANSLATION = mwrap_unixodbc_capture::value_SQL_DTR_DROP_TRANSLATION;
inline constexpr auto SQL_DT_CASCADE = mwrap_unixodbc_capture::value_SQL_DT_CASCADE;
inline constexpr auto SQL_DT_DROP_TABLE = mwrap_unixodbc_capture::value_SQL_DT_DROP_TABLE;
inline constexpr auto SQL_DT_RESTRICT = mwrap_unixodbc_capture::value_SQL_DT_RESTRICT;
inline constexpr auto SQL_DV_CASCADE = mwrap_unixodbc_capture::value_SQL_DV_CASCADE;
inline constexpr auto SQL_DV_DROP_VIEW = mwrap_unixodbc_capture::value_SQL_DV_DROP_VIEW;
inline constexpr auto SQL_DV_RESTRICT = mwrap_unixodbc_capture::value_SQL_DV_RESTRICT;
inline constexpr auto SQL_DYNAMIC_CURSOR_ATTRIBUTES1 = mwrap_unixodbc_capture::value_SQL_DYNAMIC_CURSOR_ATTRIBUTES1;
inline constexpr auto SQL_DYNAMIC_CURSOR_ATTRIBUTES2 = mwrap_unixodbc_capture::value_SQL_DYNAMIC_CURSOR_ATTRIBUTES2;
inline constexpr auto SQL_ENSURE = mwrap_unixodbc_capture::value_SQL_ENSURE;
inline constexpr auto SQL_ENTIRE_ROWSET = mwrap_unixodbc_capture::value_SQL_ENTIRE_ROWSET;
inline constexpr auto SQL_ERROR = mwrap_unixodbc_capture::value_SQL_ERROR;
inline constexpr auto SQL_EXPRESSIONS_IN_ORDERBY = mwrap_unixodbc_capture::value_SQL_EXPRESSIONS_IN_ORDERBY;
inline constexpr auto SQL_FALSE = mwrap_unixodbc_capture::value_SQL_FALSE;
inline constexpr auto SQL_FD_FETCH_ABSOLUTE = mwrap_unixodbc_capture::value_SQL_FD_FETCH_ABSOLUTE;
inline constexpr auto SQL_FD_FETCH_BOOKMARK = mwrap_unixodbc_capture::value_SQL_FD_FETCH_BOOKMARK;
inline constexpr auto SQL_FD_FETCH_FIRST = mwrap_unixodbc_capture::value_SQL_FD_FETCH_FIRST;
inline constexpr auto SQL_FD_FETCH_LAST = mwrap_unixodbc_capture::value_SQL_FD_FETCH_LAST;
inline constexpr auto SQL_FD_FETCH_NEXT = mwrap_unixodbc_capture::value_SQL_FD_FETCH_NEXT;
inline constexpr auto SQL_FD_FETCH_PREV = mwrap_unixodbc_capture::value_SQL_FD_FETCH_PREV;
inline constexpr auto SQL_FD_FETCH_PRIOR = mwrap_unixodbc_capture::value_SQL_FD_FETCH_PRIOR;
inline constexpr auto SQL_FD_FETCH_RELATIVE = mwrap_unixodbc_capture::value_SQL_FD_FETCH_RELATIVE;
inline constexpr auto SQL_FETCH_ABSOLUTE = mwrap_unixodbc_capture::value_SQL_FETCH_ABSOLUTE;
inline constexpr auto SQL_FETCH_BOOKMARK = mwrap_unixodbc_capture::value_SQL_FETCH_BOOKMARK;
inline constexpr auto SQL_FETCH_BY_BOOKMARK = mwrap_unixodbc_capture::value_SQL_FETCH_BY_BOOKMARK;
inline constexpr auto SQL_FETCH_DIRECTION = mwrap_unixodbc_capture::value_SQL_FETCH_DIRECTION;
inline constexpr auto SQL_FETCH_FIRST = mwrap_unixodbc_capture::value_SQL_FETCH_FIRST;
inline constexpr auto SQL_FETCH_FIRST_SYSTEM = mwrap_unixodbc_capture::value_SQL_FETCH_FIRST_SYSTEM;
inline constexpr auto SQL_FETCH_FIRST_USER = mwrap_unixodbc_capture::value_SQL_FETCH_FIRST_USER;
inline constexpr auto SQL_FETCH_LAST = mwrap_unixodbc_capture::value_SQL_FETCH_LAST;
inline constexpr auto SQL_FETCH_NEXT = mwrap_unixodbc_capture::value_SQL_FETCH_NEXT;
inline constexpr auto SQL_FETCH_PREV = mwrap_unixodbc_capture::value_SQL_FETCH_PREV;
inline constexpr auto SQL_FETCH_PRIOR = mwrap_unixodbc_capture::value_SQL_FETCH_PRIOR;
inline constexpr auto SQL_FETCH_RELATIVE = mwrap_unixodbc_capture::value_SQL_FETCH_RELATIVE;
inline constexpr auto SQL_FILE_CATALOG = mwrap_unixodbc_capture::value_SQL_FILE_CATALOG;
inline constexpr auto SQL_FILE_NOT_SUPPORTED = mwrap_unixodbc_capture::value_SQL_FILE_NOT_SUPPORTED;
inline constexpr auto SQL_FILE_QUALIFIER = mwrap_unixodbc_capture::value_SQL_FILE_QUALIFIER;
inline constexpr auto SQL_FILE_TABLE = mwrap_unixodbc_capture::value_SQL_FILE_TABLE;
inline constexpr auto SQL_FILE_USAGE = mwrap_unixodbc_capture::value_SQL_FILE_USAGE;
inline constexpr auto SQL_FLOAT = mwrap_unixodbc_capture::value_SQL_FLOAT;
inline constexpr auto SQL_FN_CVT_CAST = mwrap_unixodbc_capture::value_SQL_FN_CVT_CAST;
inline constexpr auto SQL_FN_CVT_CONVERT = mwrap_unixodbc_capture::value_SQL_FN_CVT_CONVERT;
inline constexpr auto SQL_FN_NUM_ABS = mwrap_unixodbc_capture::value_SQL_FN_NUM_ABS;
inline constexpr auto SQL_FN_NUM_ACOS = mwrap_unixodbc_capture::value_SQL_FN_NUM_ACOS;
inline constexpr auto SQL_FN_NUM_ASIN = mwrap_unixodbc_capture::value_SQL_FN_NUM_ASIN;
inline constexpr auto SQL_FN_NUM_ATAN = mwrap_unixodbc_capture::value_SQL_FN_NUM_ATAN;
inline constexpr auto SQL_FN_NUM_ATAN2 = mwrap_unixodbc_capture::value_SQL_FN_NUM_ATAN2;
inline constexpr auto SQL_FN_NUM_CEILING = mwrap_unixodbc_capture::value_SQL_FN_NUM_CEILING;
inline constexpr auto SQL_FN_NUM_COS = mwrap_unixodbc_capture::value_SQL_FN_NUM_COS;
inline constexpr auto SQL_FN_NUM_COT = mwrap_unixodbc_capture::value_SQL_FN_NUM_COT;
inline constexpr auto SQL_FN_NUM_DEGREES = mwrap_unixodbc_capture::value_SQL_FN_NUM_DEGREES;
inline constexpr auto SQL_FN_NUM_EXP = mwrap_unixodbc_capture::value_SQL_FN_NUM_EXP;
inline constexpr auto SQL_FN_NUM_FLOOR = mwrap_unixodbc_capture::value_SQL_FN_NUM_FLOOR;
inline constexpr auto SQL_FN_NUM_LOG = mwrap_unixodbc_capture::value_SQL_FN_NUM_LOG;
inline constexpr auto SQL_FN_NUM_LOG10 = mwrap_unixodbc_capture::value_SQL_FN_NUM_LOG10;
inline constexpr auto SQL_FN_NUM_MOD = mwrap_unixodbc_capture::value_SQL_FN_NUM_MOD;
inline constexpr auto SQL_FN_NUM_PI = mwrap_unixodbc_capture::value_SQL_FN_NUM_PI;
inline constexpr auto SQL_FN_NUM_POWER = mwrap_unixodbc_capture::value_SQL_FN_NUM_POWER;
inline constexpr auto SQL_FN_NUM_RADIANS = mwrap_unixodbc_capture::value_SQL_FN_NUM_RADIANS;
inline constexpr auto SQL_FN_NUM_RAND = mwrap_unixodbc_capture::value_SQL_FN_NUM_RAND;
inline constexpr auto SQL_FN_NUM_ROUND = mwrap_unixodbc_capture::value_SQL_FN_NUM_ROUND;
inline constexpr auto SQL_FN_NUM_SIGN = mwrap_unixodbc_capture::value_SQL_FN_NUM_SIGN;
inline constexpr auto SQL_FN_NUM_SIN = mwrap_unixodbc_capture::value_SQL_FN_NUM_SIN;
inline constexpr auto SQL_FN_NUM_SQRT = mwrap_unixodbc_capture::value_SQL_FN_NUM_SQRT;
inline constexpr auto SQL_FN_NUM_TAN = mwrap_unixodbc_capture::value_SQL_FN_NUM_TAN;
inline constexpr auto SQL_FN_NUM_TRUNCATE = mwrap_unixodbc_capture::value_SQL_FN_NUM_TRUNCATE;
inline constexpr auto SQL_FN_STR_ASCII = mwrap_unixodbc_capture::value_SQL_FN_STR_ASCII;
inline constexpr auto SQL_FN_STR_BIT_LENGTH = mwrap_unixodbc_capture::value_SQL_FN_STR_BIT_LENGTH;
inline constexpr auto SQL_FN_STR_CHAR = mwrap_unixodbc_capture::value_SQL_FN_STR_CHAR;
inline constexpr auto SQL_FN_STR_CHARACTER_LENGTH = mwrap_unixodbc_capture::value_SQL_FN_STR_CHARACTER_LENGTH;
inline constexpr auto SQL_FN_STR_CHAR_LENGTH = mwrap_unixodbc_capture::value_SQL_FN_STR_CHAR_LENGTH;
inline constexpr auto SQL_FN_STR_CONCAT = mwrap_unixodbc_capture::value_SQL_FN_STR_CONCAT;
inline constexpr auto SQL_FN_STR_DIFFERENCE = mwrap_unixodbc_capture::value_SQL_FN_STR_DIFFERENCE;
inline constexpr auto SQL_FN_STR_INSERT = mwrap_unixodbc_capture::value_SQL_FN_STR_INSERT;
inline constexpr auto SQL_FN_STR_LCASE = mwrap_unixodbc_capture::value_SQL_FN_STR_LCASE;
inline constexpr auto SQL_FN_STR_LEFT = mwrap_unixodbc_capture::value_SQL_FN_STR_LEFT;
inline constexpr auto SQL_FN_STR_LENGTH = mwrap_unixodbc_capture::value_SQL_FN_STR_LENGTH;
inline constexpr auto SQL_FN_STR_LOCATE = mwrap_unixodbc_capture::value_SQL_FN_STR_LOCATE;
inline constexpr auto SQL_FN_STR_LOCATE_2 = mwrap_unixodbc_capture::value_SQL_FN_STR_LOCATE_2;
inline constexpr auto SQL_FN_STR_LTRIM = mwrap_unixodbc_capture::value_SQL_FN_STR_LTRIM;
inline constexpr auto SQL_FN_STR_OCTET_LENGTH = mwrap_unixodbc_capture::value_SQL_FN_STR_OCTET_LENGTH;
inline constexpr auto SQL_FN_STR_POSITION = mwrap_unixodbc_capture::value_SQL_FN_STR_POSITION;
inline constexpr auto SQL_FN_STR_REPEAT = mwrap_unixodbc_capture::value_SQL_FN_STR_REPEAT;
inline constexpr auto SQL_FN_STR_REPLACE = mwrap_unixodbc_capture::value_SQL_FN_STR_REPLACE;
inline constexpr auto SQL_FN_STR_RIGHT = mwrap_unixodbc_capture::value_SQL_FN_STR_RIGHT;
inline constexpr auto SQL_FN_STR_RTRIM = mwrap_unixodbc_capture::value_SQL_FN_STR_RTRIM;
inline constexpr auto SQL_FN_STR_SOUNDEX = mwrap_unixodbc_capture::value_SQL_FN_STR_SOUNDEX;
inline constexpr auto SQL_FN_STR_SPACE = mwrap_unixodbc_capture::value_SQL_FN_STR_SPACE;
inline constexpr auto SQL_FN_STR_SUBSTRING = mwrap_unixodbc_capture::value_SQL_FN_STR_SUBSTRING;
inline constexpr auto SQL_FN_STR_UCASE = mwrap_unixodbc_capture::value_SQL_FN_STR_UCASE;
inline constexpr auto SQL_FN_SYS_DBNAME = mwrap_unixodbc_capture::value_SQL_FN_SYS_DBNAME;
inline constexpr auto SQL_FN_SYS_IFNULL = mwrap_unixodbc_capture::value_SQL_FN_SYS_IFNULL;
inline constexpr auto SQL_FN_SYS_USERNAME = mwrap_unixodbc_capture::value_SQL_FN_SYS_USERNAME;
inline constexpr auto SQL_FN_TD_CURDATE = mwrap_unixodbc_capture::value_SQL_FN_TD_CURDATE;
inline constexpr auto SQL_FN_TD_CURRENT_DATE = mwrap_unixodbc_capture::value_SQL_FN_TD_CURRENT_DATE;
inline constexpr auto SQL_FN_TD_CURRENT_TIME = mwrap_unixodbc_capture::value_SQL_FN_TD_CURRENT_TIME;
inline constexpr auto SQL_FN_TD_CURRENT_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_FN_TD_CURRENT_TIMESTAMP;
inline constexpr auto SQL_FN_TD_CURTIME = mwrap_unixodbc_capture::value_SQL_FN_TD_CURTIME;
inline constexpr auto SQL_FN_TD_DAYNAME = mwrap_unixodbc_capture::value_SQL_FN_TD_DAYNAME;
inline constexpr auto SQL_FN_TD_DAYOFMONTH = mwrap_unixodbc_capture::value_SQL_FN_TD_DAYOFMONTH;
inline constexpr auto SQL_FN_TD_DAYOFWEEK = mwrap_unixodbc_capture::value_SQL_FN_TD_DAYOFWEEK;
inline constexpr auto SQL_FN_TD_DAYOFYEAR = mwrap_unixodbc_capture::value_SQL_FN_TD_DAYOFYEAR;
inline constexpr auto SQL_FN_TD_EXTRACT = mwrap_unixodbc_capture::value_SQL_FN_TD_EXTRACT;
inline constexpr auto SQL_FN_TD_HOUR = mwrap_unixodbc_capture::value_SQL_FN_TD_HOUR;
inline constexpr auto SQL_FN_TD_MINUTE = mwrap_unixodbc_capture::value_SQL_FN_TD_MINUTE;
inline constexpr auto SQL_FN_TD_MONTH = mwrap_unixodbc_capture::value_SQL_FN_TD_MONTH;
inline constexpr auto SQL_FN_TD_MONTHNAME = mwrap_unixodbc_capture::value_SQL_FN_TD_MONTHNAME;
inline constexpr auto SQL_FN_TD_NOW = mwrap_unixodbc_capture::value_SQL_FN_TD_NOW;
inline constexpr auto SQL_FN_TD_QUARTER = mwrap_unixodbc_capture::value_SQL_FN_TD_QUARTER;
inline constexpr auto SQL_FN_TD_SECOND = mwrap_unixodbc_capture::value_SQL_FN_TD_SECOND;
inline constexpr auto SQL_FN_TD_TIMESTAMPADD = mwrap_unixodbc_capture::value_SQL_FN_TD_TIMESTAMPADD;
inline constexpr auto SQL_FN_TD_TIMESTAMPDIFF = mwrap_unixodbc_capture::value_SQL_FN_TD_TIMESTAMPDIFF;
inline constexpr auto SQL_FN_TD_WEEK = mwrap_unixodbc_capture::value_SQL_FN_TD_WEEK;
inline constexpr auto SQL_FN_TD_YEAR = mwrap_unixodbc_capture::value_SQL_FN_TD_YEAR;
inline constexpr auto SQL_FN_TSI_DAY = mwrap_unixodbc_capture::value_SQL_FN_TSI_DAY;
inline constexpr auto SQL_FN_TSI_FRAC_SECOND = mwrap_unixodbc_capture::value_SQL_FN_TSI_FRAC_SECOND;
inline constexpr auto SQL_FN_TSI_HOUR = mwrap_unixodbc_capture::value_SQL_FN_TSI_HOUR;
inline constexpr auto SQL_FN_TSI_MINUTE = mwrap_unixodbc_capture::value_SQL_FN_TSI_MINUTE;
inline constexpr auto SQL_FN_TSI_MONTH = mwrap_unixodbc_capture::value_SQL_FN_TSI_MONTH;
inline constexpr auto SQL_FN_TSI_QUARTER = mwrap_unixodbc_capture::value_SQL_FN_TSI_QUARTER;
inline constexpr auto SQL_FN_TSI_SECOND = mwrap_unixodbc_capture::value_SQL_FN_TSI_SECOND;
inline constexpr auto SQL_FN_TSI_WEEK = mwrap_unixodbc_capture::value_SQL_FN_TSI_WEEK;
inline constexpr auto SQL_FN_TSI_YEAR = mwrap_unixodbc_capture::value_SQL_FN_TSI_YEAR;
inline constexpr auto SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES1 = mwrap_unixodbc_capture::value_SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES1;
inline constexpr auto SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES2 = mwrap_unixodbc_capture::value_SQL_FORWARD_ONLY_CURSOR_ATTRIBUTES2;
inline constexpr auto SQL_GB_COLLATE = mwrap_unixodbc_capture::value_SQL_GB_COLLATE;
inline constexpr auto SQL_GB_GROUP_BY_CONTAINS_SELECT = mwrap_unixodbc_capture::value_SQL_GB_GROUP_BY_CONTAINS_SELECT;
inline constexpr auto SQL_GB_GROUP_BY_EQUALS_SELECT = mwrap_unixodbc_capture::value_SQL_GB_GROUP_BY_EQUALS_SELECT;
inline constexpr auto SQL_GB_NOT_SUPPORTED = mwrap_unixodbc_capture::value_SQL_GB_NOT_SUPPORTED;
inline constexpr auto SQL_GB_NO_RELATION = mwrap_unixodbc_capture::value_SQL_GB_NO_RELATION;
inline constexpr auto SQL_GD_ANY_COLUMN = mwrap_unixodbc_capture::value_SQL_GD_ANY_COLUMN;
inline constexpr auto SQL_GD_ANY_ORDER = mwrap_unixodbc_capture::value_SQL_GD_ANY_ORDER;
inline constexpr auto SQL_GD_BLOCK = mwrap_unixodbc_capture::value_SQL_GD_BLOCK;
inline constexpr auto SQL_GD_BOUND = mwrap_unixodbc_capture::value_SQL_GD_BOUND;
inline constexpr auto SQL_GD_OUTPUT_PARAMS = mwrap_unixodbc_capture::value_SQL_GD_OUTPUT_PARAMS;
inline constexpr auto SQL_GETDATA_EXTENSIONS = mwrap_unixodbc_capture::value_SQL_GETDATA_EXTENSIONS;
inline constexpr auto SQL_GET_BOOKMARK = mwrap_unixodbc_capture::value_SQL_GET_BOOKMARK;
inline constexpr auto SQL_GROUP_BY = mwrap_unixodbc_capture::value_SQL_GROUP_BY;
inline constexpr auto SQL_GUID = mwrap_unixodbc_capture::value_SQL_GUID;
inline constexpr auto SQL_HANDLE_DBC = mwrap_unixodbc_capture::value_SQL_HANDLE_DBC;
inline constexpr auto SQL_HANDLE_DBC_INFO_TOKEN = mwrap_unixodbc_capture::value_SQL_HANDLE_DBC_INFO_TOKEN;
inline constexpr auto SQL_HANDLE_DESC = mwrap_unixodbc_capture::value_SQL_HANDLE_DESC;
inline constexpr auto SQL_HANDLE_ENV = mwrap_unixodbc_capture::value_SQL_HANDLE_ENV;
inline constexpr auto SQL_HANDLE_SENV = mwrap_unixodbc_capture::value_SQL_HANDLE_SENV;
inline constexpr auto SQL_HANDLE_STMT = mwrap_unixodbc_capture::value_SQL_HANDLE_STMT;
inline constexpr auto SQL_IC_LOWER = mwrap_unixodbc_capture::value_SQL_IC_LOWER;
inline constexpr auto SQL_IC_MIXED = mwrap_unixodbc_capture::value_SQL_IC_MIXED;
inline constexpr auto SQL_IC_SENSITIVE = mwrap_unixodbc_capture::value_SQL_IC_SENSITIVE;
inline constexpr auto SQL_IC_UPPER = mwrap_unixodbc_capture::value_SQL_IC_UPPER;
inline constexpr auto SQL_IDENTIFIER_CASE = mwrap_unixodbc_capture::value_SQL_IDENTIFIER_CASE;
inline constexpr auto SQL_IDENTIFIER_QUOTE_CHAR = mwrap_unixodbc_capture::value_SQL_IDENTIFIER_QUOTE_CHAR;
inline constexpr auto SQL_IGNORE = mwrap_unixodbc_capture::value_SQL_IGNORE;
inline constexpr auto SQL_IK_ALL = mwrap_unixodbc_capture::value_SQL_IK_ALL;
inline constexpr auto SQL_IK_ASC = mwrap_unixodbc_capture::value_SQL_IK_ASC;
inline constexpr auto SQL_IK_DESC = mwrap_unixodbc_capture::value_SQL_IK_DESC;
inline constexpr auto SQL_IK_NONE = mwrap_unixodbc_capture::value_SQL_IK_NONE;
inline constexpr auto SQL_INDEX_ALL = mwrap_unixodbc_capture::value_SQL_INDEX_ALL;
inline constexpr auto SQL_INDEX_CLUSTERED = mwrap_unixodbc_capture::value_SQL_INDEX_CLUSTERED;
inline constexpr auto SQL_INDEX_HASHED = mwrap_unixodbc_capture::value_SQL_INDEX_HASHED;
inline constexpr auto SQL_INDEX_KEYWORDS = mwrap_unixodbc_capture::value_SQL_INDEX_KEYWORDS;
inline constexpr auto SQL_INDEX_OTHER = mwrap_unixodbc_capture::value_SQL_INDEX_OTHER;
inline constexpr auto SQL_INDEX_UNIQUE = mwrap_unixodbc_capture::value_SQL_INDEX_UNIQUE;
inline constexpr auto SQL_INFO_FIRST = mwrap_unixodbc_capture::value_SQL_INFO_FIRST;
inline constexpr auto SQL_INFO_SCHEMA_VIEWS = mwrap_unixodbc_capture::value_SQL_INFO_SCHEMA_VIEWS;
inline constexpr auto SQL_INITIALLY_DEFERRED = mwrap_unixodbc_capture::value_SQL_INITIALLY_DEFERRED;
inline constexpr auto SQL_INITIALLY_IMMEDIATE = mwrap_unixodbc_capture::value_SQL_INITIALLY_IMMEDIATE;
inline constexpr auto SQL_INSENSITIVE = mwrap_unixodbc_capture::value_SQL_INSENSITIVE;
inline constexpr auto SQL_INSERT_STATEMENT = mwrap_unixodbc_capture::value_SQL_INSERT_STATEMENT;
inline constexpr auto SQL_INTEGER = mwrap_unixodbc_capture::value_SQL_INTEGER;
inline constexpr auto SQL_INTEGRITY = mwrap_unixodbc_capture::value_SQL_INTEGRITY;
inline constexpr auto SQL_INTERVAL = mwrap_unixodbc_capture::value_SQL_INTERVAL;
inline constexpr auto SQL_INTERVAL_DAY = mwrap_unixodbc_capture::value_SQL_INTERVAL_DAY;
inline constexpr auto SQL_INTERVAL_DAY_TO_HOUR = mwrap_unixodbc_capture::value_SQL_INTERVAL_DAY_TO_HOUR;
inline constexpr auto SQL_INTERVAL_DAY_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_INTERVAL_DAY_TO_MINUTE;
inline constexpr auto SQL_INTERVAL_DAY_TO_SECOND = mwrap_unixodbc_capture::value_SQL_INTERVAL_DAY_TO_SECOND;
inline constexpr auto SQL_INTERVAL_HOUR = mwrap_unixodbc_capture::value_SQL_INTERVAL_HOUR;
inline constexpr auto SQL_INTERVAL_HOUR_TO_MINUTE = mwrap_unixodbc_capture::value_SQL_INTERVAL_HOUR_TO_MINUTE;
inline constexpr auto SQL_INTERVAL_HOUR_TO_SECOND = mwrap_unixodbc_capture::value_SQL_INTERVAL_HOUR_TO_SECOND;
inline constexpr auto SQL_INTERVAL_MINUTE = mwrap_unixodbc_capture::value_SQL_INTERVAL_MINUTE;
inline constexpr auto SQL_INTERVAL_MINUTE_TO_SECOND = mwrap_unixodbc_capture::value_SQL_INTERVAL_MINUTE_TO_SECOND;
inline constexpr auto SQL_INTERVAL_MONTH = mwrap_unixodbc_capture::value_SQL_INTERVAL_MONTH;
inline constexpr auto SQL_INTERVAL_SECOND = mwrap_unixodbc_capture::value_SQL_INTERVAL_SECOND;
inline constexpr auto SQL_INTERVAL_YEAR = mwrap_unixodbc_capture::value_SQL_INTERVAL_YEAR;
inline constexpr auto SQL_INTERVAL_YEAR_TO_MONTH = mwrap_unixodbc_capture::value_SQL_INTERVAL_YEAR_TO_MONTH;
inline constexpr auto SQL_INVALID_HANDLE = mwrap_unixodbc_capture::value_SQL_INVALID_HANDLE;
inline constexpr auto SQL_ISV_ASSERTIONS = mwrap_unixodbc_capture::value_SQL_ISV_ASSERTIONS;
inline constexpr auto SQL_ISV_CHARACTER_SETS = mwrap_unixodbc_capture::value_SQL_ISV_CHARACTER_SETS;
inline constexpr auto SQL_ISV_CHECK_CONSTRAINTS = mwrap_unixodbc_capture::value_SQL_ISV_CHECK_CONSTRAINTS;
inline constexpr auto SQL_ISV_COLLATIONS = mwrap_unixodbc_capture::value_SQL_ISV_COLLATIONS;
inline constexpr auto SQL_ISV_COLUMNS = mwrap_unixodbc_capture::value_SQL_ISV_COLUMNS;
inline constexpr auto SQL_ISV_COLUMN_DOMAIN_USAGE = mwrap_unixodbc_capture::value_SQL_ISV_COLUMN_DOMAIN_USAGE;
inline constexpr auto SQL_ISV_COLUMN_PRIVILEGES = mwrap_unixodbc_capture::value_SQL_ISV_COLUMN_PRIVILEGES;
inline constexpr auto SQL_ISV_CONSTRAINT_COLUMN_USAGE = mwrap_unixodbc_capture::value_SQL_ISV_CONSTRAINT_COLUMN_USAGE;
inline constexpr auto SQL_ISV_CONSTRAINT_TABLE_USAGE = mwrap_unixodbc_capture::value_SQL_ISV_CONSTRAINT_TABLE_USAGE;
inline constexpr auto SQL_ISV_DOMAINS = mwrap_unixodbc_capture::value_SQL_ISV_DOMAINS;
inline constexpr auto SQL_ISV_DOMAIN_CONSTRAINTS = mwrap_unixodbc_capture::value_SQL_ISV_DOMAIN_CONSTRAINTS;
inline constexpr auto SQL_ISV_KEY_COLUMN_USAGE = mwrap_unixodbc_capture::value_SQL_ISV_KEY_COLUMN_USAGE;
inline constexpr auto SQL_ISV_REFERENTIAL_CONSTRAINTS = mwrap_unixodbc_capture::value_SQL_ISV_REFERENTIAL_CONSTRAINTS;
inline constexpr auto SQL_ISV_SCHEMATA = mwrap_unixodbc_capture::value_SQL_ISV_SCHEMATA;
inline constexpr auto SQL_ISV_SQL_LANGUAGES = mwrap_unixodbc_capture::value_SQL_ISV_SQL_LANGUAGES;
inline constexpr auto SQL_ISV_TABLES = mwrap_unixodbc_capture::value_SQL_ISV_TABLES;
inline constexpr auto SQL_ISV_TABLE_CONSTRAINTS = mwrap_unixodbc_capture::value_SQL_ISV_TABLE_CONSTRAINTS;
inline constexpr auto SQL_ISV_TABLE_PRIVILEGES = mwrap_unixodbc_capture::value_SQL_ISV_TABLE_PRIVILEGES;
inline constexpr auto SQL_ISV_TRANSLATIONS = mwrap_unixodbc_capture::value_SQL_ISV_TRANSLATIONS;
inline constexpr auto SQL_ISV_USAGE_PRIVILEGES = mwrap_unixodbc_capture::value_SQL_ISV_USAGE_PRIVILEGES;
inline constexpr auto SQL_ISV_VIEWS = mwrap_unixodbc_capture::value_SQL_ISV_VIEWS;
inline constexpr auto SQL_ISV_VIEW_COLUMN_USAGE = mwrap_unixodbc_capture::value_SQL_ISV_VIEW_COLUMN_USAGE;
inline constexpr auto SQL_ISV_VIEW_TABLE_USAGE = mwrap_unixodbc_capture::value_SQL_ISV_VIEW_TABLE_USAGE;
inline constexpr auto SQL_IS_INSERT_LITERALS = mwrap_unixodbc_capture::value_SQL_IS_INSERT_LITERALS;
inline constexpr auto SQL_IS_INSERT_SEARCHED = mwrap_unixodbc_capture::value_SQL_IS_INSERT_SEARCHED;
inline constexpr auto SQL_IS_INTEGER = mwrap_unixodbc_capture::value_SQL_IS_INTEGER;
inline constexpr auto SQL_IS_POINTER = mwrap_unixodbc_capture::value_SQL_IS_POINTER;
inline constexpr auto SQL_IS_SELECT_INTO = mwrap_unixodbc_capture::value_SQL_IS_SELECT_INTO;
inline constexpr auto SQL_IS_SMALLINT = mwrap_unixodbc_capture::value_SQL_IS_SMALLINT;
inline constexpr auto SQL_IS_UINTEGER = mwrap_unixodbc_capture::value_SQL_IS_UINTEGER;
inline constexpr auto SQL_IS_USMALLINT = mwrap_unixodbc_capture::value_SQL_IS_USMALLINT;
inline constexpr auto SQL_KEYSET_CURSOR_ATTRIBUTES1 = mwrap_unixodbc_capture::value_SQL_KEYSET_CURSOR_ATTRIBUTES1;
inline constexpr auto SQL_KEYSET_CURSOR_ATTRIBUTES2 = mwrap_unixodbc_capture::value_SQL_KEYSET_CURSOR_ATTRIBUTES2;
inline constexpr auto SQL_KEYSET_SIZE = mwrap_unixodbc_capture::value_SQL_KEYSET_SIZE;
inline constexpr auto SQL_KEYSET_SIZE_DEFAULT = mwrap_unixodbc_capture::value_SQL_KEYSET_SIZE_DEFAULT;
inline constexpr auto SQL_KEYWORDS = mwrap_unixodbc_capture::value_SQL_KEYWORDS;
inline constexpr auto SQL_LCK_EXCLUSIVE = mwrap_unixodbc_capture::value_SQL_LCK_EXCLUSIVE;
inline constexpr auto SQL_LCK_NO_CHANGE = mwrap_unixodbc_capture::value_SQL_LCK_NO_CHANGE;
inline constexpr auto SQL_LCK_UNLOCK = mwrap_unixodbc_capture::value_SQL_LCK_UNLOCK;
inline constexpr auto SQL_LEN_BINARY_ATTR_OFFSET = mwrap_unixodbc_capture::value_SQL_LEN_BINARY_ATTR_OFFSET;
inline constexpr auto SQL_LEN_DATA_AT_EXEC_OFFSET = mwrap_unixodbc_capture::value_SQL_LEN_DATA_AT_EXEC_OFFSET;
inline constexpr auto SQL_LIKE_ESCAPE_CLAUSE = mwrap_unixodbc_capture::value_SQL_LIKE_ESCAPE_CLAUSE;
inline constexpr auto SQL_LIKE_ONLY = mwrap_unixodbc_capture::value_SQL_LIKE_ONLY;
inline constexpr auto SQL_LOCK_EXCLUSIVE = mwrap_unixodbc_capture::value_SQL_LOCK_EXCLUSIVE;
inline constexpr auto SQL_LOCK_NO_CHANGE = mwrap_unixodbc_capture::value_SQL_LOCK_NO_CHANGE;
inline constexpr auto SQL_LOCK_TYPES = mwrap_unixodbc_capture::value_SQL_LOCK_TYPES;
inline constexpr auto SQL_LOCK_UNLOCK = mwrap_unixodbc_capture::value_SQL_LOCK_UNLOCK;
inline constexpr auto SQL_LOGIN_TIMEOUT = mwrap_unixodbc_capture::value_SQL_LOGIN_TIMEOUT;
inline constexpr auto SQL_LOGIN_TIMEOUT_DEFAULT = mwrap_unixodbc_capture::value_SQL_LOGIN_TIMEOUT_DEFAULT;
inline constexpr auto SQL_LONGVARBINARY = mwrap_unixodbc_capture::value_SQL_LONGVARBINARY;
inline constexpr auto SQL_LONGVARCHAR = mwrap_unixodbc_capture::value_SQL_LONGVARCHAR;
inline constexpr auto SQL_MAXIMUM_CATALOG_NAME_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_CATALOG_NAME_LENGTH;
inline constexpr auto SQL_MAXIMUM_COLUMNS_IN_GROUP_BY = mwrap_unixodbc_capture::value_SQL_MAXIMUM_COLUMNS_IN_GROUP_BY;
inline constexpr auto SQL_MAXIMUM_COLUMNS_IN_INDEX = mwrap_unixodbc_capture::value_SQL_MAXIMUM_COLUMNS_IN_INDEX;
inline constexpr auto SQL_MAXIMUM_COLUMNS_IN_ORDER_BY = mwrap_unixodbc_capture::value_SQL_MAXIMUM_COLUMNS_IN_ORDER_BY;
inline constexpr auto SQL_MAXIMUM_COLUMNS_IN_SELECT = mwrap_unixodbc_capture::value_SQL_MAXIMUM_COLUMNS_IN_SELECT;
inline constexpr auto SQL_MAXIMUM_COLUMN_NAME_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_COLUMN_NAME_LENGTH;
inline constexpr auto SQL_MAXIMUM_CONCURRENT_ACTIVITIES = mwrap_unixodbc_capture::value_SQL_MAXIMUM_CONCURRENT_ACTIVITIES;
inline constexpr auto SQL_MAXIMUM_CURSOR_NAME_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_CURSOR_NAME_LENGTH;
inline constexpr auto SQL_MAXIMUM_DRIVER_CONNECTIONS = mwrap_unixodbc_capture::value_SQL_MAXIMUM_DRIVER_CONNECTIONS;
inline constexpr auto SQL_MAXIMUM_IDENTIFIER_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_IDENTIFIER_LENGTH;
inline constexpr auto SQL_MAXIMUM_INDEX_SIZE = mwrap_unixodbc_capture::value_SQL_MAXIMUM_INDEX_SIZE;
inline constexpr auto SQL_MAXIMUM_ROW_SIZE = mwrap_unixodbc_capture::value_SQL_MAXIMUM_ROW_SIZE;
inline constexpr auto SQL_MAXIMUM_SCHEMA_NAME_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_SCHEMA_NAME_LENGTH;
inline constexpr auto SQL_MAXIMUM_STATEMENT_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_STATEMENT_LENGTH;
inline constexpr auto SQL_MAXIMUM_TABLES_IN_SELECT = mwrap_unixodbc_capture::value_SQL_MAXIMUM_TABLES_IN_SELECT;
inline constexpr auto SQL_MAXIMUM_USER_NAME_LENGTH = mwrap_unixodbc_capture::value_SQL_MAXIMUM_USER_NAME_LENGTH;
inline constexpr auto SQL_MAX_ASYNC_CONCURRENT_STATEMENTS = mwrap_unixodbc_capture::value_SQL_MAX_ASYNC_CONCURRENT_STATEMENTS;
inline constexpr auto SQL_MAX_BINARY_LITERAL_LEN = mwrap_unixodbc_capture::value_SQL_MAX_BINARY_LITERAL_LEN;
inline constexpr auto SQL_MAX_CATALOG_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_CATALOG_NAME_LEN;
inline constexpr auto SQL_MAX_CHAR_LITERAL_LEN = mwrap_unixodbc_capture::value_SQL_MAX_CHAR_LITERAL_LEN;
inline constexpr auto SQL_MAX_COLUMNS_IN_GROUP_BY = mwrap_unixodbc_capture::value_SQL_MAX_COLUMNS_IN_GROUP_BY;
inline constexpr auto SQL_MAX_COLUMNS_IN_INDEX = mwrap_unixodbc_capture::value_SQL_MAX_COLUMNS_IN_INDEX;
inline constexpr auto SQL_MAX_COLUMNS_IN_ORDER_BY = mwrap_unixodbc_capture::value_SQL_MAX_COLUMNS_IN_ORDER_BY;
inline constexpr auto SQL_MAX_COLUMNS_IN_SELECT = mwrap_unixodbc_capture::value_SQL_MAX_COLUMNS_IN_SELECT;
inline constexpr auto SQL_MAX_COLUMNS_IN_TABLE = mwrap_unixodbc_capture::value_SQL_MAX_COLUMNS_IN_TABLE;
inline constexpr auto SQL_MAX_COLUMN_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_COLUMN_NAME_LEN;
inline constexpr auto SQL_MAX_CONCURRENT_ACTIVITIES = mwrap_unixodbc_capture::value_SQL_MAX_CONCURRENT_ACTIVITIES;
inline constexpr auto SQL_MAX_CURSOR_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_CURSOR_NAME_LEN;
inline constexpr auto SQL_MAX_DRIVER_CONNECTIONS = mwrap_unixodbc_capture::value_SQL_MAX_DRIVER_CONNECTIONS;
inline constexpr auto SQL_MAX_DSN_LENGTH = mwrap_unixodbc_capture::value_SQL_MAX_DSN_LENGTH;
inline constexpr auto SQL_MAX_IDENTIFIER_LEN = mwrap_unixodbc_capture::value_SQL_MAX_IDENTIFIER_LEN;
inline constexpr auto SQL_MAX_INDEX_SIZE = mwrap_unixodbc_capture::value_SQL_MAX_INDEX_SIZE;
inline constexpr auto SQL_MAX_LENGTH = mwrap_unixodbc_capture::value_SQL_MAX_LENGTH;
inline constexpr auto SQL_MAX_LENGTH_DEFAULT = mwrap_unixodbc_capture::value_SQL_MAX_LENGTH_DEFAULT;
inline constexpr auto SQL_MAX_MESSAGE_LENGTH = mwrap_unixodbc_capture::value_SQL_MAX_MESSAGE_LENGTH;
inline constexpr auto SQL_MAX_NUMERIC_LEN = mwrap_unixodbc_capture::value_SQL_MAX_NUMERIC_LEN;
inline constexpr auto SQL_MAX_OPTION_STRING_LENGTH = mwrap_unixodbc_capture::value_SQL_MAX_OPTION_STRING_LENGTH;
inline constexpr auto SQL_MAX_OWNER_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_OWNER_NAME_LEN;
inline constexpr auto SQL_MAX_PROCEDURE_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_PROCEDURE_NAME_LEN;
inline constexpr auto SQL_MAX_QUALIFIER_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_QUALIFIER_NAME_LEN;
inline constexpr auto SQL_MAX_ROWS = mwrap_unixodbc_capture::value_SQL_MAX_ROWS;
inline constexpr auto SQL_MAX_ROWS_DEFAULT = mwrap_unixodbc_capture::value_SQL_MAX_ROWS_DEFAULT;
inline constexpr auto SQL_MAX_ROW_SIZE = mwrap_unixodbc_capture::value_SQL_MAX_ROW_SIZE;
inline constexpr auto SQL_MAX_ROW_SIZE_INCLUDES_LONG = mwrap_unixodbc_capture::value_SQL_MAX_ROW_SIZE_INCLUDES_LONG;
inline constexpr auto SQL_MAX_SCHEMA_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_SCHEMA_NAME_LEN;
inline constexpr auto SQL_MAX_STATEMENT_LEN = mwrap_unixodbc_capture::value_SQL_MAX_STATEMENT_LEN;
inline constexpr auto SQL_MAX_TABLES_IN_SELECT = mwrap_unixodbc_capture::value_SQL_MAX_TABLES_IN_SELECT;
inline constexpr auto SQL_MAX_TABLE_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_TABLE_NAME_LEN;
inline constexpr auto SQL_MAX_USER_NAME_LEN = mwrap_unixodbc_capture::value_SQL_MAX_USER_NAME_LEN;
inline constexpr auto SQL_MODE_DEFAULT = mwrap_unixodbc_capture::value_SQL_MODE_DEFAULT;
inline constexpr auto SQL_MODE_READ_ONLY = mwrap_unixodbc_capture::value_SQL_MODE_READ_ONLY;
inline constexpr auto SQL_MODE_READ_WRITE = mwrap_unixodbc_capture::value_SQL_MODE_READ_WRITE;
inline constexpr auto SQL_MULTIPLE_ACTIVE_TXN = mwrap_unixodbc_capture::value_SQL_MULTIPLE_ACTIVE_TXN;
inline constexpr auto SQL_MULT_RESULT_SETS = mwrap_unixodbc_capture::value_SQL_MULT_RESULT_SETS;
inline constexpr auto SQL_NAMED = mwrap_unixodbc_capture::value_SQL_NAMED;
inline constexpr auto SQL_NC_END = mwrap_unixodbc_capture::value_SQL_NC_END;
inline constexpr auto SQL_NC_HIGH = mwrap_unixodbc_capture::value_SQL_NC_HIGH;
inline constexpr auto SQL_NC_LOW = mwrap_unixodbc_capture::value_SQL_NC_LOW;
inline constexpr auto SQL_NC_START = mwrap_unixodbc_capture::value_SQL_NC_START;
inline constexpr auto SQL_NEED_DATA = mwrap_unixodbc_capture::value_SQL_NEED_DATA;
inline constexpr auto SQL_NEED_LONG_DATA_LEN = mwrap_unixodbc_capture::value_SQL_NEED_LONG_DATA_LEN;
inline constexpr auto SQL_NNC_NON_NULL = mwrap_unixodbc_capture::value_SQL_NNC_NON_NULL;
inline constexpr auto SQL_NNC_NULL = mwrap_unixodbc_capture::value_SQL_NNC_NULL;
inline constexpr auto SQL_NONSCROLLABLE = mwrap_unixodbc_capture::value_SQL_NONSCROLLABLE;
inline constexpr auto SQL_NON_NULLABLE_COLUMNS = mwrap_unixodbc_capture::value_SQL_NON_NULLABLE_COLUMNS;
inline constexpr auto SQL_NOSCAN = mwrap_unixodbc_capture::value_SQL_NOSCAN;
inline constexpr auto SQL_NOSCAN_DEFAULT = mwrap_unixodbc_capture::value_SQL_NOSCAN_DEFAULT;
inline constexpr auto SQL_NOSCAN_OFF = mwrap_unixodbc_capture::value_SQL_NOSCAN_OFF;
inline constexpr auto SQL_NOSCAN_ON = mwrap_unixodbc_capture::value_SQL_NOSCAN_ON;
inline constexpr auto SQL_NOT_DEFERRABLE = mwrap_unixodbc_capture::value_SQL_NOT_DEFERRABLE;
inline constexpr auto SQL_NO_ACTION = mwrap_unixodbc_capture::value_SQL_NO_ACTION;
inline constexpr auto SQL_NO_COLUMN_NUMBER = mwrap_unixodbc_capture::value_SQL_NO_COLUMN_NUMBER;
inline constexpr auto SQL_NO_DATA = mwrap_unixodbc_capture::value_SQL_NO_DATA;
inline constexpr auto SQL_NO_DATA_FOUND = mwrap_unixodbc_capture::value_SQL_NO_DATA_FOUND;
inline constexpr auto SQL_NO_NULLS = mwrap_unixodbc_capture::value_SQL_NO_NULLS;
inline constexpr auto SQL_NO_ROW_NUMBER = mwrap_unixodbc_capture::value_SQL_NO_ROW_NUMBER;
inline constexpr auto SQL_NO_TOTAL = mwrap_unixodbc_capture::value_SQL_NO_TOTAL;
inline constexpr auto SQL_NTS = mwrap_unixodbc_capture::value_SQL_NTS;
inline constexpr auto SQL_NTSL = mwrap_unixodbc_capture::value_SQL_NTSL;
inline constexpr auto SQL_NULLABLE = mwrap_unixodbc_capture::value_SQL_NULLABLE;
inline constexpr auto SQL_NULLABLE_UNKNOWN = mwrap_unixodbc_capture::value_SQL_NULLABLE_UNKNOWN;
inline constexpr auto SQL_NULL_COLLATION = mwrap_unixodbc_capture::value_SQL_NULL_COLLATION;
inline constexpr auto SQL_NULL_DATA = mwrap_unixodbc_capture::value_SQL_NULL_DATA;
inline constexpr auto SQL_NULL_DESC = mwrap_unixodbc_capture::value_SQL_NULL_DESC;
inline constexpr auto SQL_NULL_HANDLE = mwrap_unixodbc_capture::value_SQL_NULL_HANDLE;
inline constexpr auto SQL_NULL_HDBC = mwrap_unixodbc_capture::value_SQL_NULL_HDBC;
inline constexpr auto SQL_NULL_HDESC = mwrap_unixodbc_capture::value_SQL_NULL_HDESC;
inline constexpr auto SQL_NULL_HENV = mwrap_unixodbc_capture::value_SQL_NULL_HENV;
inline constexpr auto SQL_NULL_HSTMT = mwrap_unixodbc_capture::value_SQL_NULL_HSTMT;
inline constexpr auto SQL_NUMERIC = mwrap_unixodbc_capture::value_SQL_NUMERIC;
inline constexpr auto SQL_NUMERIC_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_NUMERIC_FUNCTIONS;
inline constexpr auto SQL_OAC_LEVEL1 = mwrap_unixodbc_capture::value_SQL_OAC_LEVEL1;
inline constexpr auto SQL_OAC_LEVEL2 = mwrap_unixodbc_capture::value_SQL_OAC_LEVEL2;
inline constexpr auto SQL_OAC_NONE = mwrap_unixodbc_capture::value_SQL_OAC_NONE;
inline constexpr auto SQL_ODBC_API_CONFORMANCE = mwrap_unixodbc_capture::value_SQL_ODBC_API_CONFORMANCE;
inline constexpr auto SQL_ODBC_CURSORS = mwrap_unixodbc_capture::value_SQL_ODBC_CURSORS;
inline constexpr auto SQL_ODBC_INTERFACE_CONFORMANCE = mwrap_unixodbc_capture::value_SQL_ODBC_INTERFACE_CONFORMANCE;
inline constexpr auto SQL_ODBC_KEYWORDS = mwrap_unixodbc_capture::value_SQL_ODBC_KEYWORDS;
inline constexpr auto SQL_ODBC_SAG_CLI_CONFORMANCE = mwrap_unixodbc_capture::value_SQL_ODBC_SAG_CLI_CONFORMANCE;
inline constexpr auto SQL_ODBC_SQL_CONFORMANCE = mwrap_unixodbc_capture::value_SQL_ODBC_SQL_CONFORMANCE;
inline constexpr auto SQL_ODBC_SQL_OPT_IEF = mwrap_unixodbc_capture::value_SQL_ODBC_SQL_OPT_IEF;
inline constexpr auto SQL_ODBC_VER = mwrap_unixodbc_capture::value_SQL_ODBC_VER;
inline constexpr auto SQL_OIC_CORE = mwrap_unixodbc_capture::value_SQL_OIC_CORE;
inline constexpr auto SQL_OIC_LEVEL1 = mwrap_unixodbc_capture::value_SQL_OIC_LEVEL1;
inline constexpr auto SQL_OIC_LEVEL2 = mwrap_unixodbc_capture::value_SQL_OIC_LEVEL2;
inline constexpr auto SQL_OJ_ALL_COMPARISON_OPS = mwrap_unixodbc_capture::value_SQL_OJ_ALL_COMPARISON_OPS;
inline constexpr auto SQL_OJ_CAPABILITIES = mwrap_unixodbc_capture::value_SQL_OJ_CAPABILITIES;
inline constexpr auto SQL_OJ_FULL = mwrap_unixodbc_capture::value_SQL_OJ_FULL;
inline constexpr auto SQL_OJ_INNER = mwrap_unixodbc_capture::value_SQL_OJ_INNER;
inline constexpr auto SQL_OJ_LEFT = mwrap_unixodbc_capture::value_SQL_OJ_LEFT;
inline constexpr auto SQL_OJ_NESTED = mwrap_unixodbc_capture::value_SQL_OJ_NESTED;
inline constexpr auto SQL_OJ_NOT_ORDERED = mwrap_unixodbc_capture::value_SQL_OJ_NOT_ORDERED;
inline constexpr auto SQL_OJ_RIGHT = mwrap_unixodbc_capture::value_SQL_OJ_RIGHT;
inline constexpr auto SQL_OPT_TRACE = mwrap_unixodbc_capture::value_SQL_OPT_TRACE;
inline constexpr auto SQL_OPT_TRACEFILE = mwrap_unixodbc_capture::value_SQL_OPT_TRACEFILE;
inline constexpr auto SQL_OPT_TRACE_DEFAULT = mwrap_unixodbc_capture::value_SQL_OPT_TRACE_DEFAULT;
inline constexpr auto SQL_OPT_TRACE_FILE_DEFAULT = mwrap_unixodbc_capture::value_SQL_OPT_TRACE_FILE_DEFAULT;
inline constexpr auto SQL_OPT_TRACE_OFF = mwrap_unixodbc_capture::value_SQL_OPT_TRACE_OFF;
inline constexpr auto SQL_OPT_TRACE_ON = mwrap_unixodbc_capture::value_SQL_OPT_TRACE_ON;
inline constexpr auto SQL_ORDER_BY_COLUMNS_IN_SELECT = mwrap_unixodbc_capture::value_SQL_ORDER_BY_COLUMNS_IN_SELECT;
inline constexpr auto SQL_OSCC_COMPLIANT = mwrap_unixodbc_capture::value_SQL_OSCC_COMPLIANT;
inline constexpr auto SQL_OSCC_NOT_COMPLIANT = mwrap_unixodbc_capture::value_SQL_OSCC_NOT_COMPLIANT;
inline constexpr auto SQL_OSC_CORE = mwrap_unixodbc_capture::value_SQL_OSC_CORE;
inline constexpr auto SQL_OSC_EXTENDED = mwrap_unixodbc_capture::value_SQL_OSC_EXTENDED;
inline constexpr auto SQL_OSC_MINIMUM = mwrap_unixodbc_capture::value_SQL_OSC_MINIMUM;
inline constexpr auto SQL_OUTER_JOINS = mwrap_unixodbc_capture::value_SQL_OUTER_JOINS;
inline constexpr auto SQL_OUTER_JOIN_CAPABILITIES = mwrap_unixodbc_capture::value_SQL_OUTER_JOIN_CAPABILITIES;
inline constexpr auto SQL_OU_DML_STATEMENTS = mwrap_unixodbc_capture::value_SQL_OU_DML_STATEMENTS;
inline constexpr auto SQL_OU_INDEX_DEFINITION = mwrap_unixodbc_capture::value_SQL_OU_INDEX_DEFINITION;
inline constexpr auto SQL_OU_PRIVILEGE_DEFINITION = mwrap_unixodbc_capture::value_SQL_OU_PRIVILEGE_DEFINITION;
inline constexpr auto SQL_OU_PROCEDURE_INVOCATION = mwrap_unixodbc_capture::value_SQL_OU_PROCEDURE_INVOCATION;
inline constexpr auto SQL_OU_TABLE_DEFINITION = mwrap_unixodbc_capture::value_SQL_OU_TABLE_DEFINITION;
inline constexpr auto SQL_OV_ODBC2 = mwrap_unixodbc_capture::value_SQL_OV_ODBC2;
inline constexpr auto SQL_OV_ODBC3 = mwrap_unixodbc_capture::value_SQL_OV_ODBC3;
inline constexpr auto SQL_OV_ODBC3_80 = mwrap_unixodbc_capture::value_SQL_OV_ODBC3_80;
inline constexpr auto SQL_OWNER_TERM = mwrap_unixodbc_capture::value_SQL_OWNER_TERM;
inline constexpr auto SQL_OWNER_USAGE = mwrap_unixodbc_capture::value_SQL_OWNER_USAGE;
inline constexpr auto SQL_PACKET_SIZE = mwrap_unixodbc_capture::value_SQL_PACKET_SIZE;
inline constexpr auto SQL_PARAM_ARRAY_ROW_COUNTS = mwrap_unixodbc_capture::value_SQL_PARAM_ARRAY_ROW_COUNTS;
inline constexpr auto SQL_PARAM_ARRAY_SELECTS = mwrap_unixodbc_capture::value_SQL_PARAM_ARRAY_SELECTS;
inline constexpr auto SQL_PARAM_BIND_BY_COLUMN = mwrap_unixodbc_capture::value_SQL_PARAM_BIND_BY_COLUMN;
inline constexpr auto SQL_PARAM_BIND_TYPE_DEFAULT = mwrap_unixodbc_capture::value_SQL_PARAM_BIND_TYPE_DEFAULT;
inline constexpr auto SQL_PARAM_DATA_AVAILABLE = mwrap_unixodbc_capture::value_SQL_PARAM_DATA_AVAILABLE;
inline constexpr auto SQL_PARAM_DIAG_UNAVAILABLE = mwrap_unixodbc_capture::value_SQL_PARAM_DIAG_UNAVAILABLE;
inline constexpr auto SQL_PARAM_ERROR = mwrap_unixodbc_capture::value_SQL_PARAM_ERROR;
inline constexpr auto SQL_PARAM_IGNORE = mwrap_unixodbc_capture::value_SQL_PARAM_IGNORE;
inline constexpr auto SQL_PARAM_INPUT = mwrap_unixodbc_capture::value_SQL_PARAM_INPUT;
inline constexpr auto SQL_PARAM_INPUT_OUTPUT = mwrap_unixodbc_capture::value_SQL_PARAM_INPUT_OUTPUT;
inline constexpr auto SQL_PARAM_INPUT_OUTPUT_STREAM = mwrap_unixodbc_capture::value_SQL_PARAM_INPUT_OUTPUT_STREAM;
inline constexpr auto SQL_PARAM_OUTPUT = mwrap_unixodbc_capture::value_SQL_PARAM_OUTPUT;
inline constexpr auto SQL_PARAM_OUTPUT_STREAM = mwrap_unixodbc_capture::value_SQL_PARAM_OUTPUT_STREAM;
inline constexpr auto SQL_PARAM_PROCEED = mwrap_unixodbc_capture::value_SQL_PARAM_PROCEED;
inline constexpr auto SQL_PARAM_SUCCESS = mwrap_unixodbc_capture::value_SQL_PARAM_SUCCESS;
inline constexpr auto SQL_PARAM_SUCCESS_WITH_INFO = mwrap_unixodbc_capture::value_SQL_PARAM_SUCCESS_WITH_INFO;
inline constexpr auto SQL_PARAM_TYPE_DEFAULT = mwrap_unixodbc_capture::value_SQL_PARAM_TYPE_DEFAULT;
inline constexpr auto SQL_PARAM_TYPE_UNKNOWN = mwrap_unixodbc_capture::value_SQL_PARAM_TYPE_UNKNOWN;
inline constexpr auto SQL_PARAM_UNUSED = mwrap_unixodbc_capture::value_SQL_PARAM_UNUSED;
inline constexpr auto SQL_PARC_BATCH = mwrap_unixodbc_capture::value_SQL_PARC_BATCH;
inline constexpr auto SQL_PARC_NO_BATCH = mwrap_unixodbc_capture::value_SQL_PARC_NO_BATCH;
inline constexpr auto SQL_PAS_BATCH = mwrap_unixodbc_capture::value_SQL_PAS_BATCH;
inline constexpr auto SQL_PAS_NO_BATCH = mwrap_unixodbc_capture::value_SQL_PAS_NO_BATCH;
inline constexpr auto SQL_PAS_NO_SELECT = mwrap_unixodbc_capture::value_SQL_PAS_NO_SELECT;
inline constexpr auto SQL_PC_NON_PSEUDO = mwrap_unixodbc_capture::value_SQL_PC_NON_PSEUDO;
inline constexpr auto SQL_PC_NOT_PSEUDO = mwrap_unixodbc_capture::value_SQL_PC_NOT_PSEUDO;
inline constexpr auto SQL_PC_PSEUDO = mwrap_unixodbc_capture::value_SQL_PC_PSEUDO;
inline constexpr auto SQL_PC_UNKNOWN = mwrap_unixodbc_capture::value_SQL_PC_UNKNOWN;
inline constexpr auto SQL_POSITION = mwrap_unixodbc_capture::value_SQL_POSITION;
inline constexpr auto SQL_POSITIONED_STATEMENTS = mwrap_unixodbc_capture::value_SQL_POSITIONED_STATEMENTS;
inline constexpr auto SQL_POS_ADD = mwrap_unixodbc_capture::value_SQL_POS_ADD;
inline constexpr auto SQL_POS_DELETE = mwrap_unixodbc_capture::value_SQL_POS_DELETE;
inline constexpr auto SQL_POS_OPERATIONS = mwrap_unixodbc_capture::value_SQL_POS_OPERATIONS;
inline constexpr auto SQL_POS_POSITION = mwrap_unixodbc_capture::value_SQL_POS_POSITION;
inline constexpr auto SQL_POS_REFRESH = mwrap_unixodbc_capture::value_SQL_POS_REFRESH;
inline constexpr auto SQL_POS_UPDATE = mwrap_unixodbc_capture::value_SQL_POS_UPDATE;
inline constexpr auto SQL_PRED_BASIC = mwrap_unixodbc_capture::value_SQL_PRED_BASIC;
inline constexpr auto SQL_PRED_CHAR = mwrap_unixodbc_capture::value_SQL_PRED_CHAR;
inline constexpr auto SQL_PRED_NONE = mwrap_unixodbc_capture::value_SQL_PRED_NONE;
inline constexpr auto SQL_PRED_SEARCHABLE = mwrap_unixodbc_capture::value_SQL_PRED_SEARCHABLE;
inline constexpr auto SQL_PROCEDURES = mwrap_unixodbc_capture::value_SQL_PROCEDURES;
inline constexpr auto SQL_PROCEDURE_TERM = mwrap_unixodbc_capture::value_SQL_PROCEDURE_TERM;
inline constexpr auto SQL_PS_POSITIONED_DELETE = mwrap_unixodbc_capture::value_SQL_PS_POSITIONED_DELETE;
inline constexpr auto SQL_PS_POSITIONED_UPDATE = mwrap_unixodbc_capture::value_SQL_PS_POSITIONED_UPDATE;
inline constexpr auto SQL_PS_SELECT_FOR_UPDATE = mwrap_unixodbc_capture::value_SQL_PS_SELECT_FOR_UPDATE;
inline constexpr auto SQL_PT_FUNCTION = mwrap_unixodbc_capture::value_SQL_PT_FUNCTION;
inline constexpr auto SQL_PT_PROCEDURE = mwrap_unixodbc_capture::value_SQL_PT_PROCEDURE;
inline constexpr auto SQL_PT_UNKNOWN = mwrap_unixodbc_capture::value_SQL_PT_UNKNOWN;
inline constexpr auto SQL_QL_END = mwrap_unixodbc_capture::value_SQL_QL_END;
inline constexpr auto SQL_QL_START = mwrap_unixodbc_capture::value_SQL_QL_START;
inline constexpr auto SQL_QUALIFIER_LOCATION = mwrap_unixodbc_capture::value_SQL_QUALIFIER_LOCATION;
inline constexpr auto SQL_QUALIFIER_NAME_SEPARATOR = mwrap_unixodbc_capture::value_SQL_QUALIFIER_NAME_SEPARATOR;
inline constexpr auto SQL_QUALIFIER_TERM = mwrap_unixodbc_capture::value_SQL_QUALIFIER_TERM;
inline constexpr auto SQL_QUALIFIER_USAGE = mwrap_unixodbc_capture::value_SQL_QUALIFIER_USAGE;
inline constexpr auto SQL_QUERY_TIMEOUT = mwrap_unixodbc_capture::value_SQL_QUERY_TIMEOUT;
inline constexpr auto SQL_QUERY_TIMEOUT_DEFAULT = mwrap_unixodbc_capture::value_SQL_QUERY_TIMEOUT_DEFAULT;
inline constexpr auto SQL_QUICK = mwrap_unixodbc_capture::value_SQL_QUICK;
inline constexpr auto SQL_QUIET_MODE = mwrap_unixodbc_capture::value_SQL_QUIET_MODE;
inline constexpr auto SQL_QUOTED_IDENTIFIER_CASE = mwrap_unixodbc_capture::value_SQL_QUOTED_IDENTIFIER_CASE;
inline constexpr auto SQL_QU_DML_STATEMENTS = mwrap_unixodbc_capture::value_SQL_QU_DML_STATEMENTS;
inline constexpr auto SQL_QU_INDEX_DEFINITION = mwrap_unixodbc_capture::value_SQL_QU_INDEX_DEFINITION;
inline constexpr auto SQL_QU_PRIVILEGE_DEFINITION = mwrap_unixodbc_capture::value_SQL_QU_PRIVILEGE_DEFINITION;
inline constexpr auto SQL_QU_PROCEDURE_INVOCATION = mwrap_unixodbc_capture::value_SQL_QU_PROCEDURE_INVOCATION;
inline constexpr auto SQL_QU_TABLE_DEFINITION = mwrap_unixodbc_capture::value_SQL_QU_TABLE_DEFINITION;
inline constexpr auto SQL_RD_DEFAULT = mwrap_unixodbc_capture::value_SQL_RD_DEFAULT;
inline constexpr auto SQL_RD_OFF = mwrap_unixodbc_capture::value_SQL_RD_OFF;
inline constexpr auto SQL_RD_ON = mwrap_unixodbc_capture::value_SQL_RD_ON;
inline constexpr auto SQL_REAL = mwrap_unixodbc_capture::value_SQL_REAL;
inline constexpr auto SQL_REFRESH = mwrap_unixodbc_capture::value_SQL_REFRESH;
inline constexpr auto SQL_RESET_CONNECTION_YES = mwrap_unixodbc_capture::value_SQL_RESET_CONNECTION_YES;
inline constexpr auto SQL_RESET_PARAMS = mwrap_unixodbc_capture::value_SQL_RESET_PARAMS;
inline constexpr auto SQL_RESTRICT = mwrap_unixodbc_capture::value_SQL_RESTRICT;
inline constexpr auto SQL_RESULT_COL = mwrap_unixodbc_capture::value_SQL_RESULT_COL;
inline constexpr auto SQL_RETRIEVE_DATA = mwrap_unixodbc_capture::value_SQL_RETRIEVE_DATA;
inline constexpr auto SQL_RETURN_VALUE = mwrap_unixodbc_capture::value_SQL_RETURN_VALUE;
inline constexpr auto SQL_ROLLBACK = mwrap_unixodbc_capture::value_SQL_ROLLBACK;
inline constexpr auto SQL_ROWSET_SIZE = mwrap_unixodbc_capture::value_SQL_ROWSET_SIZE;
inline constexpr auto SQL_ROWSET_SIZE_DEFAULT = mwrap_unixodbc_capture::value_SQL_ROWSET_SIZE_DEFAULT;
inline constexpr auto SQL_ROWVER = mwrap_unixodbc_capture::value_SQL_ROWVER;
inline constexpr auto SQL_ROW_ADDED = mwrap_unixodbc_capture::value_SQL_ROW_ADDED;
inline constexpr auto SQL_ROW_DELETED = mwrap_unixodbc_capture::value_SQL_ROW_DELETED;
inline constexpr auto SQL_ROW_ERROR = mwrap_unixodbc_capture::value_SQL_ROW_ERROR;
inline constexpr auto SQL_ROW_IDENTIFIER = mwrap_unixodbc_capture::value_SQL_ROW_IDENTIFIER;
inline constexpr auto SQL_ROW_IGNORE = mwrap_unixodbc_capture::value_SQL_ROW_IGNORE;
inline constexpr auto SQL_ROW_NOROW = mwrap_unixodbc_capture::value_SQL_ROW_NOROW;
inline constexpr auto SQL_ROW_NUMBER = mwrap_unixodbc_capture::value_SQL_ROW_NUMBER;
inline constexpr auto SQL_ROW_NUMBER_UNKNOWN = mwrap_unixodbc_capture::value_SQL_ROW_NUMBER_UNKNOWN;
inline constexpr auto SQL_ROW_PROCEED = mwrap_unixodbc_capture::value_SQL_ROW_PROCEED;
inline constexpr auto SQL_ROW_SUCCESS = mwrap_unixodbc_capture::value_SQL_ROW_SUCCESS;
inline constexpr auto SQL_ROW_SUCCESS_WITH_INFO = mwrap_unixodbc_capture::value_SQL_ROW_SUCCESS_WITH_INFO;
inline constexpr auto SQL_ROW_UPDATED = mwrap_unixodbc_capture::value_SQL_ROW_UPDATED;
inline constexpr auto SQL_ROW_UPDATES = mwrap_unixodbc_capture::value_SQL_ROW_UPDATES;
inline constexpr auto SQL_SCCO_LOCK = mwrap_unixodbc_capture::value_SQL_SCCO_LOCK;
inline constexpr auto SQL_SCCO_OPT_ROWVER = mwrap_unixodbc_capture::value_SQL_SCCO_OPT_ROWVER;
inline constexpr auto SQL_SCCO_OPT_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_SCCO_OPT_TIMESTAMP;
inline constexpr auto SQL_SCCO_OPT_VALUES = mwrap_unixodbc_capture::value_SQL_SCCO_OPT_VALUES;
inline constexpr auto SQL_SCCO_READ_ONLY = mwrap_unixodbc_capture::value_SQL_SCCO_READ_ONLY;
inline constexpr auto SQL_SCC_ISO92_CLI = mwrap_unixodbc_capture::value_SQL_SCC_ISO92_CLI;
inline constexpr auto SQL_SCC_XOPEN_CLI_VERSION1 = mwrap_unixodbc_capture::value_SQL_SCC_XOPEN_CLI_VERSION1;
inline constexpr auto SQL_SCHEMA_TERM = mwrap_unixodbc_capture::value_SQL_SCHEMA_TERM;
inline constexpr auto SQL_SCHEMA_USAGE = mwrap_unixodbc_capture::value_SQL_SCHEMA_USAGE;
inline constexpr auto SQL_SCOPE_CURROW = mwrap_unixodbc_capture::value_SQL_SCOPE_CURROW;
inline constexpr auto SQL_SCOPE_SESSION = mwrap_unixodbc_capture::value_SQL_SCOPE_SESSION;
inline constexpr auto SQL_SCOPE_TRANSACTION = mwrap_unixodbc_capture::value_SQL_SCOPE_TRANSACTION;
inline constexpr auto SQL_SCROLLABLE = mwrap_unixodbc_capture::value_SQL_SCROLLABLE;
inline constexpr auto SQL_SCROLL_CONCURRENCY = mwrap_unixodbc_capture::value_SQL_SCROLL_CONCURRENCY;
inline constexpr auto SQL_SCROLL_DYNAMIC = mwrap_unixodbc_capture::value_SQL_SCROLL_DYNAMIC;
inline constexpr auto SQL_SCROLL_FORWARD_ONLY = mwrap_unixodbc_capture::value_SQL_SCROLL_FORWARD_ONLY;
inline constexpr auto SQL_SCROLL_KEYSET_DRIVEN = mwrap_unixodbc_capture::value_SQL_SCROLL_KEYSET_DRIVEN;
inline constexpr auto SQL_SCROLL_OPTIONS = mwrap_unixodbc_capture::value_SQL_SCROLL_OPTIONS;
inline constexpr auto SQL_SCROLL_STATIC = mwrap_unixodbc_capture::value_SQL_SCROLL_STATIC;
inline constexpr auto SQL_SC_FIPS127_2_TRANSITIONAL = mwrap_unixodbc_capture::value_SQL_SC_FIPS127_2_TRANSITIONAL;
inline constexpr auto SQL_SC_NON_UNIQUE = mwrap_unixodbc_capture::value_SQL_SC_NON_UNIQUE;
inline constexpr auto SQL_SC_SQL92_ENTRY = mwrap_unixodbc_capture::value_SQL_SC_SQL92_ENTRY;
inline constexpr auto SQL_SC_SQL92_FULL = mwrap_unixodbc_capture::value_SQL_SC_SQL92_FULL;
inline constexpr auto SQL_SC_SQL92_INTERMEDIATE = mwrap_unixodbc_capture::value_SQL_SC_SQL92_INTERMEDIATE;
inline constexpr auto SQL_SC_TRY_UNIQUE = mwrap_unixodbc_capture::value_SQL_SC_TRY_UNIQUE;
inline constexpr auto SQL_SC_UNIQUE = mwrap_unixodbc_capture::value_SQL_SC_UNIQUE;
inline constexpr auto SQL_SDF_CURRENT_DATE = mwrap_unixodbc_capture::value_SQL_SDF_CURRENT_DATE;
inline constexpr auto SQL_SDF_CURRENT_TIME = mwrap_unixodbc_capture::value_SQL_SDF_CURRENT_TIME;
inline constexpr auto SQL_SDF_CURRENT_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_SDF_CURRENT_TIMESTAMP;
inline constexpr auto SQL_SEARCHABLE = mwrap_unixodbc_capture::value_SQL_SEARCHABLE;
inline constexpr auto SQL_SEARCH_PATTERN_ESCAPE = mwrap_unixodbc_capture::value_SQL_SEARCH_PATTERN_ESCAPE;
inline constexpr auto SQL_SENSITIVE = mwrap_unixodbc_capture::value_SQL_SENSITIVE;
inline constexpr auto SQL_SERVER_NAME = mwrap_unixodbc_capture::value_SQL_SERVER_NAME;
inline constexpr auto SQL_SETPARAM_VALUE_MAX = mwrap_unixodbc_capture::value_SQL_SETPARAM_VALUE_MAX;
inline constexpr auto SQL_SETPOS_MAX_LOCK_VALUE = mwrap_unixodbc_capture::value_SQL_SETPOS_MAX_LOCK_VALUE;
inline constexpr auto SQL_SETPOS_MAX_OPTION_VALUE = mwrap_unixodbc_capture::value_SQL_SETPOS_MAX_OPTION_VALUE;
inline constexpr auto SQL_SET_DEFAULT = mwrap_unixodbc_capture::value_SQL_SET_DEFAULT;
inline constexpr auto SQL_SET_NULL = mwrap_unixodbc_capture::value_SQL_SET_NULL;
inline constexpr auto SQL_SFKD_CASCADE = mwrap_unixodbc_capture::value_SQL_SFKD_CASCADE;
inline constexpr auto SQL_SFKD_NO_ACTION = mwrap_unixodbc_capture::value_SQL_SFKD_NO_ACTION;
inline constexpr auto SQL_SFKD_SET_DEFAULT = mwrap_unixodbc_capture::value_SQL_SFKD_SET_DEFAULT;
inline constexpr auto SQL_SFKD_SET_NULL = mwrap_unixodbc_capture::value_SQL_SFKD_SET_NULL;
inline constexpr auto SQL_SFKU_CASCADE = mwrap_unixodbc_capture::value_SQL_SFKU_CASCADE;
inline constexpr auto SQL_SFKU_NO_ACTION = mwrap_unixodbc_capture::value_SQL_SFKU_NO_ACTION;
inline constexpr auto SQL_SFKU_SET_DEFAULT = mwrap_unixodbc_capture::value_SQL_SFKU_SET_DEFAULT;
inline constexpr auto SQL_SFKU_SET_NULL = mwrap_unixodbc_capture::value_SQL_SFKU_SET_NULL;
inline constexpr auto SQL_SG_DELETE_TABLE = mwrap_unixodbc_capture::value_SQL_SG_DELETE_TABLE;
inline constexpr auto SQL_SG_INSERT_COLUMN = mwrap_unixodbc_capture::value_SQL_SG_INSERT_COLUMN;
inline constexpr auto SQL_SG_INSERT_TABLE = mwrap_unixodbc_capture::value_SQL_SG_INSERT_TABLE;
inline constexpr auto SQL_SG_REFERENCES_COLUMN = mwrap_unixodbc_capture::value_SQL_SG_REFERENCES_COLUMN;
inline constexpr auto SQL_SG_REFERENCES_TABLE = mwrap_unixodbc_capture::value_SQL_SG_REFERENCES_TABLE;
inline constexpr auto SQL_SG_SELECT_TABLE = mwrap_unixodbc_capture::value_SQL_SG_SELECT_TABLE;
inline constexpr auto SQL_SG_UPDATE_COLUMN = mwrap_unixodbc_capture::value_SQL_SG_UPDATE_COLUMN;
inline constexpr auto SQL_SG_UPDATE_TABLE = mwrap_unixodbc_capture::value_SQL_SG_UPDATE_TABLE;
inline constexpr auto SQL_SG_USAGE_ON_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_SG_USAGE_ON_CHARACTER_SET;
inline constexpr auto SQL_SG_USAGE_ON_COLLATION = mwrap_unixodbc_capture::value_SQL_SG_USAGE_ON_COLLATION;
inline constexpr auto SQL_SG_USAGE_ON_DOMAIN = mwrap_unixodbc_capture::value_SQL_SG_USAGE_ON_DOMAIN;
inline constexpr auto SQL_SG_USAGE_ON_TRANSLATION = mwrap_unixodbc_capture::value_SQL_SG_USAGE_ON_TRANSLATION;
inline constexpr auto SQL_SG_WITH_GRANT_OPTION = mwrap_unixodbc_capture::value_SQL_SG_WITH_GRANT_OPTION;
inline constexpr auto SQL_SIGNED_OFFSET = mwrap_unixodbc_capture::value_SQL_SIGNED_OFFSET;
inline constexpr auto SQL_SIMULATE_CURSOR = mwrap_unixodbc_capture::value_SQL_SIMULATE_CURSOR;
inline constexpr auto SQL_SMALLINT = mwrap_unixodbc_capture::value_SQL_SMALLINT;
inline constexpr auto SQL_SNVF_BIT_LENGTH = mwrap_unixodbc_capture::value_SQL_SNVF_BIT_LENGTH;
inline constexpr auto SQL_SNVF_CHARACTER_LENGTH = mwrap_unixodbc_capture::value_SQL_SNVF_CHARACTER_LENGTH;
inline constexpr auto SQL_SNVF_CHAR_LENGTH = mwrap_unixodbc_capture::value_SQL_SNVF_CHAR_LENGTH;
inline constexpr auto SQL_SNVF_EXTRACT = mwrap_unixodbc_capture::value_SQL_SNVF_EXTRACT;
inline constexpr auto SQL_SNVF_OCTET_LENGTH = mwrap_unixodbc_capture::value_SQL_SNVF_OCTET_LENGTH;
inline constexpr auto SQL_SNVF_POSITION = mwrap_unixodbc_capture::value_SQL_SNVF_POSITION;
inline constexpr auto SQL_SO_DYNAMIC = mwrap_unixodbc_capture::value_SQL_SO_DYNAMIC;
inline constexpr auto SQL_SO_FORWARD_ONLY = mwrap_unixodbc_capture::value_SQL_SO_FORWARD_ONLY;
inline constexpr auto SQL_SO_KEYSET_DRIVEN = mwrap_unixodbc_capture::value_SQL_SO_KEYSET_DRIVEN;
inline constexpr auto SQL_SO_MIXED = mwrap_unixodbc_capture::value_SQL_SO_MIXED;
inline constexpr auto SQL_SO_STATIC = mwrap_unixodbc_capture::value_SQL_SO_STATIC;
inline constexpr auto SQL_SPECIAL_CHARACTERS = mwrap_unixodbc_capture::value_SQL_SPECIAL_CHARACTERS;
inline constexpr auto SQL_SPEC_MAJOR = mwrap_unixodbc_capture::value_SQL_SPEC_MAJOR;
inline constexpr auto SQL_SPEC_MINOR = mwrap_unixodbc_capture::value_SQL_SPEC_MINOR;
inline constexpr auto SQL_SPEC_STRING = mwrap_unixodbc_capture::value_SQL_SPEC_STRING;
inline constexpr auto SQL_SP_BETWEEN = mwrap_unixodbc_capture::value_SQL_SP_BETWEEN;
inline constexpr auto SQL_SP_COMPARISON = mwrap_unixodbc_capture::value_SQL_SP_COMPARISON;
inline constexpr auto SQL_SP_EXISTS = mwrap_unixodbc_capture::value_SQL_SP_EXISTS;
inline constexpr auto SQL_SP_IN = mwrap_unixodbc_capture::value_SQL_SP_IN;
inline constexpr auto SQL_SP_ISNOTNULL = mwrap_unixodbc_capture::value_SQL_SP_ISNOTNULL;
inline constexpr auto SQL_SP_ISNULL = mwrap_unixodbc_capture::value_SQL_SP_ISNULL;
inline constexpr auto SQL_SP_LIKE = mwrap_unixodbc_capture::value_SQL_SP_LIKE;
inline constexpr auto SQL_SP_MATCH_FULL = mwrap_unixodbc_capture::value_SQL_SP_MATCH_FULL;
inline constexpr auto SQL_SP_MATCH_PARTIAL = mwrap_unixodbc_capture::value_SQL_SP_MATCH_PARTIAL;
inline constexpr auto SQL_SP_MATCH_UNIQUE_FULL = mwrap_unixodbc_capture::value_SQL_SP_MATCH_UNIQUE_FULL;
inline constexpr auto SQL_SP_MATCH_UNIQUE_PARTIAL = mwrap_unixodbc_capture::value_SQL_SP_MATCH_UNIQUE_PARTIAL;
inline constexpr auto SQL_SP_OVERLAPS = mwrap_unixodbc_capture::value_SQL_SP_OVERLAPS;
inline constexpr auto SQL_SP_QUANTIFIED_COMPARISON = mwrap_unixodbc_capture::value_SQL_SP_QUANTIFIED_COMPARISON;
inline constexpr auto SQL_SP_UNIQUE = mwrap_unixodbc_capture::value_SQL_SP_UNIQUE;
inline constexpr auto SQL_SQL92_DATETIME_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_SQL92_DATETIME_FUNCTIONS;
inline constexpr auto SQL_SQL92_FOREIGN_KEY_DELETE_RULE = mwrap_unixodbc_capture::value_SQL_SQL92_FOREIGN_KEY_DELETE_RULE;
inline constexpr auto SQL_SQL92_FOREIGN_KEY_UPDATE_RULE = mwrap_unixodbc_capture::value_SQL_SQL92_FOREIGN_KEY_UPDATE_RULE;
inline constexpr auto SQL_SQL92_GRANT = mwrap_unixodbc_capture::value_SQL_SQL92_GRANT;
inline constexpr auto SQL_SQL92_NUMERIC_VALUE_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_SQL92_NUMERIC_VALUE_FUNCTIONS;
inline constexpr auto SQL_SQL92_PREDICATES = mwrap_unixodbc_capture::value_SQL_SQL92_PREDICATES;
inline constexpr auto SQL_SQL92_RELATIONAL_JOIN_OPERATORS = mwrap_unixodbc_capture::value_SQL_SQL92_RELATIONAL_JOIN_OPERATORS;
inline constexpr auto SQL_SQL92_REVOKE = mwrap_unixodbc_capture::value_SQL_SQL92_REVOKE;
inline constexpr auto SQL_SQL92_ROW_VALUE_CONSTRUCTOR = mwrap_unixodbc_capture::value_SQL_SQL92_ROW_VALUE_CONSTRUCTOR;
inline constexpr auto SQL_SQL92_STRING_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_SQL92_STRING_FUNCTIONS;
inline constexpr auto SQL_SQL92_VALUE_EXPRESSIONS = mwrap_unixodbc_capture::value_SQL_SQL92_VALUE_EXPRESSIONS;
inline constexpr auto SQL_SQLSTATE_SIZE = mwrap_unixodbc_capture::value_SQL_SQLSTATE_SIZE;
inline constexpr auto SQL_SQLSTATE_SIZEW = mwrap_unixodbc_capture::value_SQL_SQLSTATE_SIZEW;
inline constexpr auto SQL_SQL_CONFORMANCE = mwrap_unixodbc_capture::value_SQL_SQL_CONFORMANCE;
inline constexpr auto SQL_SQ_COMPARISON = mwrap_unixodbc_capture::value_SQL_SQ_COMPARISON;
inline constexpr auto SQL_SQ_CORRELATED_SUBQUERIES = mwrap_unixodbc_capture::value_SQL_SQ_CORRELATED_SUBQUERIES;
inline constexpr auto SQL_SQ_EXISTS = mwrap_unixodbc_capture::value_SQL_SQ_EXISTS;
inline constexpr auto SQL_SQ_IN = mwrap_unixodbc_capture::value_SQL_SQ_IN;
inline constexpr auto SQL_SQ_QUANTIFIED = mwrap_unixodbc_capture::value_SQL_SQ_QUANTIFIED;
inline constexpr auto SQL_SRJO_CORRESPONDING_CLAUSE = mwrap_unixodbc_capture::value_SQL_SRJO_CORRESPONDING_CLAUSE;
inline constexpr auto SQL_SRJO_CROSS_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_CROSS_JOIN;
inline constexpr auto SQL_SRJO_EXCEPT_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_EXCEPT_JOIN;
inline constexpr auto SQL_SRJO_FULL_OUTER_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_FULL_OUTER_JOIN;
inline constexpr auto SQL_SRJO_INNER_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_INNER_JOIN;
inline constexpr auto SQL_SRJO_INTERSECT_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_INTERSECT_JOIN;
inline constexpr auto SQL_SRJO_LEFT_OUTER_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_LEFT_OUTER_JOIN;
inline constexpr auto SQL_SRJO_NATURAL_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_NATURAL_JOIN;
inline constexpr auto SQL_SRJO_RIGHT_OUTER_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_RIGHT_OUTER_JOIN;
inline constexpr auto SQL_SRJO_UNION_JOIN = mwrap_unixodbc_capture::value_SQL_SRJO_UNION_JOIN;
inline constexpr auto SQL_SRVC_DEFAULT = mwrap_unixodbc_capture::value_SQL_SRVC_DEFAULT;
inline constexpr auto SQL_SRVC_NULL = mwrap_unixodbc_capture::value_SQL_SRVC_NULL;
inline constexpr auto SQL_SRVC_ROW_SUBQUERY = mwrap_unixodbc_capture::value_SQL_SRVC_ROW_SUBQUERY;
inline constexpr auto SQL_SRVC_VALUE_EXPRESSION = mwrap_unixodbc_capture::value_SQL_SRVC_VALUE_EXPRESSION;
inline constexpr auto SQL_SR_CASCADE = mwrap_unixodbc_capture::value_SQL_SR_CASCADE;
inline constexpr auto SQL_SR_DELETE_TABLE = mwrap_unixodbc_capture::value_SQL_SR_DELETE_TABLE;
inline constexpr auto SQL_SR_GRANT_OPTION_FOR = mwrap_unixodbc_capture::value_SQL_SR_GRANT_OPTION_FOR;
inline constexpr auto SQL_SR_INSERT_COLUMN = mwrap_unixodbc_capture::value_SQL_SR_INSERT_COLUMN;
inline constexpr auto SQL_SR_INSERT_TABLE = mwrap_unixodbc_capture::value_SQL_SR_INSERT_TABLE;
inline constexpr auto SQL_SR_REFERENCES_COLUMN = mwrap_unixodbc_capture::value_SQL_SR_REFERENCES_COLUMN;
inline constexpr auto SQL_SR_REFERENCES_TABLE = mwrap_unixodbc_capture::value_SQL_SR_REFERENCES_TABLE;
inline constexpr auto SQL_SR_RESTRICT = mwrap_unixodbc_capture::value_SQL_SR_RESTRICT;
inline constexpr auto SQL_SR_SELECT_TABLE = mwrap_unixodbc_capture::value_SQL_SR_SELECT_TABLE;
inline constexpr auto SQL_SR_UPDATE_COLUMN = mwrap_unixodbc_capture::value_SQL_SR_UPDATE_COLUMN;
inline constexpr auto SQL_SR_UPDATE_TABLE = mwrap_unixodbc_capture::value_SQL_SR_UPDATE_TABLE;
inline constexpr auto SQL_SR_USAGE_ON_CHARACTER_SET = mwrap_unixodbc_capture::value_SQL_SR_USAGE_ON_CHARACTER_SET;
inline constexpr auto SQL_SR_USAGE_ON_COLLATION = mwrap_unixodbc_capture::value_SQL_SR_USAGE_ON_COLLATION;
inline constexpr auto SQL_SR_USAGE_ON_DOMAIN = mwrap_unixodbc_capture::value_SQL_SR_USAGE_ON_DOMAIN;
inline constexpr auto SQL_SR_USAGE_ON_TRANSLATION = mwrap_unixodbc_capture::value_SQL_SR_USAGE_ON_TRANSLATION;
inline constexpr auto SQL_SSF_CONVERT = mwrap_unixodbc_capture::value_SQL_SSF_CONVERT;
inline constexpr auto SQL_SSF_LOWER = mwrap_unixodbc_capture::value_SQL_SSF_LOWER;
inline constexpr auto SQL_SSF_SUBSTRING = mwrap_unixodbc_capture::value_SQL_SSF_SUBSTRING;
inline constexpr auto SQL_SSF_TRANSLATE = mwrap_unixodbc_capture::value_SQL_SSF_TRANSLATE;
inline constexpr auto SQL_SSF_TRIM_BOTH = mwrap_unixodbc_capture::value_SQL_SSF_TRIM_BOTH;
inline constexpr auto SQL_SSF_TRIM_LEADING = mwrap_unixodbc_capture::value_SQL_SSF_TRIM_LEADING;
inline constexpr auto SQL_SSF_TRIM_TRAILING = mwrap_unixodbc_capture::value_SQL_SSF_TRIM_TRAILING;
inline constexpr auto SQL_SSF_UPPER = mwrap_unixodbc_capture::value_SQL_SSF_UPPER;
inline constexpr auto SQL_SS_ADDITIONS = mwrap_unixodbc_capture::value_SQL_SS_ADDITIONS;
inline constexpr auto SQL_SS_DELETIONS = mwrap_unixodbc_capture::value_SQL_SS_DELETIONS;
inline constexpr auto SQL_SS_UPDATES = mwrap_unixodbc_capture::value_SQL_SS_UPDATES;
inline constexpr auto SQL_STANDARD_CLI_CONFORMANCE = mwrap_unixodbc_capture::value_SQL_STANDARD_CLI_CONFORMANCE;
inline constexpr auto SQL_STATIC_CURSOR_ATTRIBUTES1 = mwrap_unixodbc_capture::value_SQL_STATIC_CURSOR_ATTRIBUTES1;
inline constexpr auto SQL_STATIC_CURSOR_ATTRIBUTES2 = mwrap_unixodbc_capture::value_SQL_STATIC_CURSOR_ATTRIBUTES2;
inline constexpr auto SQL_STATIC_SENSITIVITY = mwrap_unixodbc_capture::value_SQL_STATIC_SENSITIVITY;
inline constexpr auto SQL_STILL_EXECUTING = mwrap_unixodbc_capture::value_SQL_STILL_EXECUTING;
inline constexpr auto SQL_STRING_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_STRING_FUNCTIONS;
inline constexpr auto SQL_SUBQUERIES = mwrap_unixodbc_capture::value_SQL_SUBQUERIES;
inline constexpr auto SQL_SUCCESS = mwrap_unixodbc_capture::value_SQL_SUCCESS;
inline constexpr auto SQL_SUCCESS_WITH_INFO = mwrap_unixodbc_capture::value_SQL_SUCCESS_WITH_INFO;
inline constexpr auto SQL_SU_DML_STATEMENTS = mwrap_unixodbc_capture::value_SQL_SU_DML_STATEMENTS;
inline constexpr auto SQL_SU_INDEX_DEFINITION = mwrap_unixodbc_capture::value_SQL_SU_INDEX_DEFINITION;
inline constexpr auto SQL_SU_PRIVILEGE_DEFINITION = mwrap_unixodbc_capture::value_SQL_SU_PRIVILEGE_DEFINITION;
inline constexpr auto SQL_SU_PROCEDURE_INVOCATION = mwrap_unixodbc_capture::value_SQL_SU_PROCEDURE_INVOCATION;
inline constexpr auto SQL_SU_TABLE_DEFINITION = mwrap_unixodbc_capture::value_SQL_SU_TABLE_DEFINITION;
inline constexpr auto SQL_SVE_CASE = mwrap_unixodbc_capture::value_SQL_SVE_CASE;
inline constexpr auto SQL_SVE_CAST = mwrap_unixodbc_capture::value_SQL_SVE_CAST;
inline constexpr auto SQL_SVE_COALESCE = mwrap_unixodbc_capture::value_SQL_SVE_COALESCE;
inline constexpr auto SQL_SVE_NULLIF = mwrap_unixodbc_capture::value_SQL_SVE_NULLIF;
inline constexpr auto SQL_SYSTEM_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_SYSTEM_FUNCTIONS;
inline constexpr auto SQL_TABLE_STAT = mwrap_unixodbc_capture::value_SQL_TABLE_STAT;
inline constexpr auto SQL_TABLE_TERM = mwrap_unixodbc_capture::value_SQL_TABLE_TERM;
inline constexpr auto SQL_TC_ALL = mwrap_unixodbc_capture::value_SQL_TC_ALL;
inline constexpr auto SQL_TC_DDL_COMMIT = mwrap_unixodbc_capture::value_SQL_TC_DDL_COMMIT;
inline constexpr auto SQL_TC_DDL_IGNORE = mwrap_unixodbc_capture::value_SQL_TC_DDL_IGNORE;
inline constexpr auto SQL_TC_DML = mwrap_unixodbc_capture::value_SQL_TC_DML;
inline constexpr auto SQL_TC_NONE = mwrap_unixodbc_capture::value_SQL_TC_NONE;
inline constexpr auto SQL_TIME = mwrap_unixodbc_capture::value_SQL_TIME;
inline constexpr auto SQL_TIMEDATE_ADD_INTERVALS = mwrap_unixodbc_capture::value_SQL_TIMEDATE_ADD_INTERVALS;
inline constexpr auto SQL_TIMEDATE_DIFF_INTERVALS = mwrap_unixodbc_capture::value_SQL_TIMEDATE_DIFF_INTERVALS;
inline constexpr auto SQL_TIMEDATE_FUNCTIONS = mwrap_unixodbc_capture::value_SQL_TIMEDATE_FUNCTIONS;
inline constexpr auto SQL_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_TIMESTAMP;
inline constexpr auto SQL_TIMESTAMP_LEN = mwrap_unixodbc_capture::value_SQL_TIMESTAMP_LEN;
inline constexpr auto SQL_TIME_LEN = mwrap_unixodbc_capture::value_SQL_TIME_LEN;
inline constexpr auto SQL_TINYINT = mwrap_unixodbc_capture::value_SQL_TINYINT;
inline constexpr auto SQL_TRANSACTION_CAPABLE = mwrap_unixodbc_capture::value_SQL_TRANSACTION_CAPABLE;
inline constexpr auto SQL_TRANSACTION_ISOLATION_OPTION = mwrap_unixodbc_capture::value_SQL_TRANSACTION_ISOLATION_OPTION;
inline constexpr auto SQL_TRANSACTION_READ_COMMITTED = mwrap_unixodbc_capture::value_SQL_TRANSACTION_READ_COMMITTED;
inline constexpr auto SQL_TRANSACTION_READ_UNCOMMITTED = mwrap_unixodbc_capture::value_SQL_TRANSACTION_READ_UNCOMMITTED;
inline constexpr auto SQL_TRANSACTION_REPEATABLE_READ = mwrap_unixodbc_capture::value_SQL_TRANSACTION_REPEATABLE_READ;
inline constexpr auto SQL_TRANSACTION_SERIALIZABLE = mwrap_unixodbc_capture::value_SQL_TRANSACTION_SERIALIZABLE;
inline constexpr auto SQL_TRANSLATE_DLL = mwrap_unixodbc_capture::value_SQL_TRANSLATE_DLL;
inline constexpr auto SQL_TRANSLATE_OPTION = mwrap_unixodbc_capture::value_SQL_TRANSLATE_OPTION;
inline constexpr auto SQL_TRUE = mwrap_unixodbc_capture::value_SQL_TRUE;
inline constexpr auto SQL_TXN_CAPABLE = mwrap_unixodbc_capture::value_SQL_TXN_CAPABLE;
inline constexpr auto SQL_TXN_ISOLATION = mwrap_unixodbc_capture::value_SQL_TXN_ISOLATION;
inline constexpr auto SQL_TXN_ISOLATION_OPTION = mwrap_unixodbc_capture::value_SQL_TXN_ISOLATION_OPTION;
inline constexpr auto SQL_TXN_READ_COMMITTED = mwrap_unixodbc_capture::value_SQL_TXN_READ_COMMITTED;
inline constexpr auto SQL_TXN_READ_UNCOMMITTED = mwrap_unixodbc_capture::value_SQL_TXN_READ_UNCOMMITTED;
inline constexpr auto SQL_TXN_REPEATABLE_READ = mwrap_unixodbc_capture::value_SQL_TXN_REPEATABLE_READ;
inline constexpr auto SQL_TXN_SERIALIZABLE = mwrap_unixodbc_capture::value_SQL_TXN_SERIALIZABLE;
inline constexpr auto SQL_TYPE_DATE = mwrap_unixodbc_capture::value_SQL_TYPE_DATE;
inline constexpr auto SQL_TYPE_NULL = mwrap_unixodbc_capture::value_SQL_TYPE_NULL;
inline constexpr auto SQL_TYPE_TIME = mwrap_unixodbc_capture::value_SQL_TYPE_TIME;
inline constexpr auto SQL_TYPE_TIMESTAMP = mwrap_unixodbc_capture::value_SQL_TYPE_TIMESTAMP;
inline constexpr auto SQL_UB_DEFAULT = mwrap_unixodbc_capture::value_SQL_UB_DEFAULT;
inline constexpr auto SQL_UB_FIXED = mwrap_unixodbc_capture::value_SQL_UB_FIXED;
inline constexpr auto SQL_UB_OFF = mwrap_unixodbc_capture::value_SQL_UB_OFF;
inline constexpr auto SQL_UB_ON = mwrap_unixodbc_capture::value_SQL_UB_ON;
inline constexpr auto SQL_UB_VARIABLE = mwrap_unixodbc_capture::value_SQL_UB_VARIABLE;
inline constexpr auto SQL_UNBIND = mwrap_unixodbc_capture::value_SQL_UNBIND;
inline constexpr auto SQL_UNICODE = mwrap_unixodbc_capture::value_SQL_UNICODE;
inline constexpr auto SQL_UNICODE_CHAR = mwrap_unixodbc_capture::value_SQL_UNICODE_CHAR;
inline constexpr auto SQL_UNICODE_LONGVARCHAR = mwrap_unixodbc_capture::value_SQL_UNICODE_LONGVARCHAR;
inline constexpr auto SQL_UNICODE_VARCHAR = mwrap_unixodbc_capture::value_SQL_UNICODE_VARCHAR;
inline constexpr auto SQL_UNION = mwrap_unixodbc_capture::value_SQL_UNION;
inline constexpr auto SQL_UNION_STATEMENT = mwrap_unixodbc_capture::value_SQL_UNION_STATEMENT;
inline constexpr auto SQL_UNKNOWN_TYPE = mwrap_unixodbc_capture::value_SQL_UNKNOWN_TYPE;
inline constexpr auto SQL_UNNAMED = mwrap_unixodbc_capture::value_SQL_UNNAMED;
inline constexpr auto SQL_UNSEARCHABLE = mwrap_unixodbc_capture::value_SQL_UNSEARCHABLE;
inline constexpr auto SQL_UNSIGNED_OFFSET = mwrap_unixodbc_capture::value_SQL_UNSIGNED_OFFSET;
inline constexpr auto SQL_UNSPECIFIED = mwrap_unixodbc_capture::value_SQL_UNSPECIFIED;
inline constexpr auto SQL_UPDATE = mwrap_unixodbc_capture::value_SQL_UPDATE;
inline constexpr auto SQL_UPDATE_BY_BOOKMARK = mwrap_unixodbc_capture::value_SQL_UPDATE_BY_BOOKMARK;
inline constexpr auto SQL_USER_NAME = mwrap_unixodbc_capture::value_SQL_USER_NAME;
inline constexpr auto SQL_USE_BOOKMARKS = mwrap_unixodbc_capture::value_SQL_USE_BOOKMARKS;
inline constexpr auto SQL_US_UNION = mwrap_unixodbc_capture::value_SQL_US_UNION;
inline constexpr auto SQL_US_UNION_ALL = mwrap_unixodbc_capture::value_SQL_US_UNION_ALL;
inline constexpr auto SQL_U_UNION = mwrap_unixodbc_capture::value_SQL_U_UNION;
inline constexpr auto SQL_U_UNION_ALL = mwrap_unixodbc_capture::value_SQL_U_UNION_ALL;
inline constexpr auto SQL_VARBINARY = mwrap_unixodbc_capture::value_SQL_VARBINARY;
inline constexpr auto SQL_VARCHAR = mwrap_unixodbc_capture::value_SQL_VARCHAR;
inline constexpr auto SQL_WCHAR = mwrap_unixodbc_capture::value_SQL_WCHAR;
inline constexpr auto SQL_WLONGVARCHAR = mwrap_unixodbc_capture::value_SQL_WLONGVARCHAR;
inline constexpr auto SQL_WVARCHAR = mwrap_unixodbc_capture::value_SQL_WVARCHAR;
inline constexpr auto SQL_XOPEN_CLI_YEAR = mwrap_unixodbc_capture::value_SQL_XOPEN_CLI_YEAR;
inline constexpr auto TRACE_ON = mwrap_unixodbc_capture::value_TRACE_ON;
inline constexpr auto TRACE_VERSION = mwrap_unixodbc_capture::value_TRACE_VERSION;
inline constexpr auto TRACE_VS_EVENT_ON = mwrap_unixodbc_capture::value_TRACE_VS_EVENT_ON;
using UODBCINT64 = mwrap_unixodbc_capture::type_UODBCINT64;
inline constexpr auto UODBCINT64_TYPE = mwrap_unixodbc_capture::value_UODBCINT64_TYPE;
inline constexpr auto UODBC_STATS_READ = mwrap_unixodbc_capture::value_UODBC_STATS_READ;
inline constexpr auto UODBC_STATS_WRITE = mwrap_unixodbc_capture::value_UODBC_STATS_WRITE;
inline constexpr auto UODBC_STAT_LONG = mwrap_unixodbc_capture::value_UODBC_STAT_LONG;
inline constexpr auto UODBC_STAT_STRING = mwrap_unixodbc_capture::value_UODBC_STAT_STRING;
inline constexpr auto UODBC__stats_h = mwrap_unixodbc_capture::value_UODBC__stats_h;
inline constexpr auto WINVER = mwrap_unixodbc_capture::value_WINVER;

        constexpr bool SQL_SUCCEEDED(::SQLRETURN rc) { return (rc & ~1) == 0; }
        constexpr ::SQLLEN SQL_LEN_DATA_AT_EXEC(::SQLLEN length) { return -length + SQL_LEN_DATA_AT_EXEC_OFFSET; }
        constexpr ::SQLLEN SQL_LEN_BINARY_ATTR(::SQLLEN length) { return -length + SQL_LEN_BINARY_ATTR_OFFSET; }
        inline int SQL_FUNC_EXISTS(const ::SQLUSMALLINT* exists, ::SQLUSMALLINT api) {
            return (exists[api >> 4] & (1 << (api & 0x000F))) ? SQL_TRUE : SQL_FALSE;
        }
        inline ::SQLRETURN SQL_POSITION_TO(::SQLHSTMT statement, ::SQLSETPOSIROW row) {
            return ::SQLSetPos(statement, row, SQL_POSITION, SQL_LOCK_NO_CHANGE);
        }
        inline ::SQLRETURN SQL_LOCK_RECORD(::SQLHSTMT statement, ::SQLSETPOSIROW row, ::SQLUSMALLINT lock) {
            return ::SQLSetPos(statement, row, SQL_POSITION, lock);
        }
        inline ::SQLRETURN SQL_REFRESH_RECORD(::SQLHSTMT statement, ::SQLSETPOSIROW row, ::SQLUSMALLINT lock) {
            return ::SQLSetPos(statement, row, SQL_REFRESH, lock);
        }
        inline ::SQLRETURN SQL_UPDATE_RECORD(::SQLHSTMT statement, ::SQLSETPOSIROW row) {
            return ::SQLSetPos(statement, row, SQL_UPDATE, SQL_LOCK_NO_CHANGE);
        }
        inline ::SQLRETURN SQL_DELETE_RECORD(::SQLHSTMT statement, ::SQLSETPOSIROW row) {
            return ::SQLSetPos(statement, row, SQL_DELETE, SQL_LOCK_NO_CHANGE);
        }
        inline ::SQLRETURN SQL_ADD_RECORD(::SQLHSTMT statement, ::SQLSETPOSIROW row) {
            return ::SQLSetPos(statement, row, SQL_ADD, SQL_LOCK_NO_CHANGE);
        }

// <sqlspi.h> maps these names to the ANSI or, with UNICODE defined, the wide function. The module is built
// without UNICODE: each is the ANSI function.
inline ::SQLRETURN SQLSetConnectAttrForDbcInfo(::SQLHDBC_INFO_TOKEN token, ::SQLINTEGER attribute, ::SQLPOINTER value,
                                               ::SQLINTEGER length) {
    return ::SQLSetConnectAttrForDbcInfoA(token, attribute, value, length);
}
inline ::SQLRETURN SQLSetDriverConnectInfo(::SQLHDBC_INFO_TOKEN token, ::SQLCHAR* text, ::SQLSMALLINT length) {
    return ::SQLSetDriverConnectInfoA(token, text, length);
}
inline ::SQLRETURN SQLSetConnectInfo(::SQLHDBC_INFO_TOKEN token, ::SQLCHAR* dsn, ::SQLSMALLINT dsn_length,
                                     ::SQLCHAR* uid, ::SQLSMALLINT uid_length, ::SQLCHAR* auth,
                                     ::SQLSMALLINT auth_length) {
    return ::SQLSetConnectInfoA(token, dsn, dsn_length, uid, uid_length, auth, auth_length);
}
inline ::SQLRETURN SQLPoolConnect(::SQLHDBC dbc, ::SQLHDBC_INFO_TOKEN token, ::SQLCHAR* out, ::SQLSMALLINT out_max,
                                  ::SQLSMALLINT* out_length) {
    return ::SQLPoolConnectA(dbc, token, out, out_max, out_length);
}
}  // namespace mcpplibs::mwrap::unixodbc::macros
