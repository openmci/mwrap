// mcpplibs.mwrap.openldap.macros — the constants of the OpenLDAP headers (result codes, options, scopes, OIDs) and
// its function-like macros, under their original names in mcpplibs::mwrap::openldap::macros.
module;
#define LDAP_DEPRECATED 1
#include <cstdio>  // ldif.h declares FILE functions
#include <lber.h>
#include <lber_types.h>
#include <ldap.h>
#include <ldap_schema.h>
#include <ldap_utf8.h>
#include <ldif.h>
#include <openldap.h>
#include <ldap_features.h>

namespace mwrap_openldap_capture {
inline constexpr auto value_LBER_BIG_TAG_MASK = (LBER_BIG_TAG_MASK);
inline constexpr auto value_LBER_BITSTRING = (LBER_BITSTRING);
inline constexpr auto value_LBER_BOOLEAN = (LBER_BOOLEAN);
inline constexpr auto value_LBER_BV_ALLOC = (LBER_BV_ALLOC);
inline constexpr auto value_LBER_BV_NOTERM = (LBER_BV_NOTERM);
inline constexpr auto value_LBER_BV_STRING = (LBER_BV_STRING);
inline constexpr auto value_LBER_CLASS_APPLICATION = (LBER_CLASS_APPLICATION);
inline constexpr auto value_LBER_CLASS_CONTEXT = (LBER_CLASS_CONTEXT);
inline constexpr auto value_LBER_CLASS_MASK = (LBER_CLASS_MASK);
inline constexpr auto value_LBER_CLASS_PRIVATE = (LBER_CLASS_PRIVATE);
inline constexpr auto value_LBER_CLASS_UNIVERSAL = (LBER_CLASS_UNIVERSAL);
inline constexpr auto value_LBER_CONSTRUCTED = (LBER_CONSTRUCTED);
inline constexpr auto value_LBER_DEFAULT = (LBER_DEFAULT);
inline constexpr auto value_LBER_ENCODING_MASK = (LBER_ENCODING_MASK);
inline constexpr auto value_LBER_ENUMERATED = (LBER_ENUMERATED);
inline constexpr auto value_LBER_ERROR = (LBER_ERROR);
inline constexpr auto value_LBER_ERROR_MEMORY = (LBER_ERROR_MEMORY);
inline constexpr auto value_LBER_ERROR_NONE = (LBER_ERROR_NONE);
inline constexpr auto value_LBER_ERROR_PARAM = (LBER_ERROR_PARAM);
inline constexpr auto value_LBER_FLUSH_FREE_ALWAYS = (LBER_FLUSH_FREE_ALWAYS);
inline constexpr auto value_LBER_FLUSH_FREE_NEVER = (LBER_FLUSH_FREE_NEVER);
inline constexpr auto value_LBER_FLUSH_FREE_ON_ERROR = (LBER_FLUSH_FREE_ON_ERROR);
inline constexpr auto value_LBER_FLUSH_FREE_ON_SUCCESS = (LBER_FLUSH_FREE_ON_SUCCESS);
inline constexpr auto value_LBER_INTEGER = (LBER_INTEGER);
inline constexpr auto value_LBER_MORE_TAG_MASK = (LBER_MORE_TAG_MASK);
inline constexpr auto value_LBER_NULL = (LBER_NULL);
inline constexpr auto value_LBER_OCTETSTRING = (LBER_OCTETSTRING);
inline constexpr auto value_LBER_OPT_BER_BYTES_TO_WRITE = (LBER_OPT_BER_BYTES_TO_WRITE);
inline constexpr auto value_LBER_OPT_BER_DEBUG = (LBER_OPT_BER_DEBUG);
inline constexpr auto value_LBER_OPT_BER_MEMCTX = (LBER_OPT_BER_MEMCTX);
inline constexpr auto value_LBER_OPT_BER_OPTIONS = (LBER_OPT_BER_OPTIONS);
inline constexpr auto value_LBER_OPT_BER_REMAINING_BYTES = (LBER_OPT_BER_REMAINING_BYTES);
inline constexpr auto value_LBER_OPT_BER_TOTAL_BYTES = (LBER_OPT_BER_TOTAL_BYTES);
inline constexpr auto value_LBER_OPT_BYTES_TO_WRITE = (LBER_OPT_BYTES_TO_WRITE);
inline constexpr auto value_LBER_OPT_DEBUG_LEVEL = (LBER_OPT_DEBUG_LEVEL);
inline constexpr auto value_LBER_OPT_ERROR = (LBER_OPT_ERROR);
inline constexpr auto value_LBER_OPT_ERROR_FN = (LBER_OPT_ERROR_FN);
inline constexpr auto value_LBER_OPT_LOG_PRINT_FILE = (LBER_OPT_LOG_PRINT_FILE);
inline constexpr auto value_LBER_OPT_LOG_PRINT_FN = (LBER_OPT_LOG_PRINT_FN);
inline constexpr auto value_LBER_OPT_LOG_PROC = (LBER_OPT_LOG_PROC);
inline constexpr auto value_LBER_OPT_MEMORY_FNS = (LBER_OPT_MEMORY_FNS);
inline constexpr auto value_LBER_OPT_MEMORY_INUSE = (LBER_OPT_MEMORY_INUSE);
inline constexpr auto value_LBER_OPT_OFF = (LBER_OPT_OFF);
inline constexpr auto value_LBER_OPT_ON = (LBER_OPT_ON);
inline constexpr auto value_LBER_OPT_REMAINING_BYTES = (LBER_OPT_REMAINING_BYTES);
inline constexpr auto value_LBER_OPT_SOCKBUF_DEBUG = (LBER_OPT_SOCKBUF_DEBUG);
inline constexpr auto value_LBER_OPT_SOCKBUF_DESC = (LBER_OPT_SOCKBUF_DESC);
inline constexpr auto value_LBER_OPT_SOCKBUF_OPTIONS = (LBER_OPT_SOCKBUF_OPTIONS);
inline constexpr auto value_LBER_OPT_SUCCESS = (LBER_OPT_SUCCESS);
inline constexpr auto value_LBER_OPT_TOTAL_BYTES = (LBER_OPT_TOTAL_BYTES);
inline constexpr auto value_LBER_PRIMITIVE = (LBER_PRIMITIVE);
inline constexpr auto value_LBER_SBIOD_LEVEL_APPLICATION = (LBER_SBIOD_LEVEL_APPLICATION);
inline constexpr auto value_LBER_SBIOD_LEVEL_PROVIDER = (LBER_SBIOD_LEVEL_PROVIDER);
inline constexpr auto value_LBER_SBIOD_LEVEL_TRANSPORT = (LBER_SBIOD_LEVEL_TRANSPORT);
inline constexpr auto value_LBER_SB_OPT_DATA_READY = (LBER_SB_OPT_DATA_READY);
inline constexpr auto value_LBER_SB_OPT_DRAIN = (LBER_SB_OPT_DRAIN);
inline constexpr auto value_LBER_SB_OPT_GET_FD = (LBER_SB_OPT_GET_FD);
inline constexpr auto value_LBER_SB_OPT_GET_MAX_INCOMING = (LBER_SB_OPT_GET_MAX_INCOMING);
inline constexpr auto value_LBER_SB_OPT_GET_SSL = (LBER_SB_OPT_GET_SSL);
inline constexpr auto value_LBER_SB_OPT_HAS_IO = (LBER_SB_OPT_HAS_IO);
inline constexpr auto value_LBER_SB_OPT_NEEDS_READ = (LBER_SB_OPT_NEEDS_READ);
inline constexpr auto value_LBER_SB_OPT_NEEDS_WRITE = (LBER_SB_OPT_NEEDS_WRITE);
inline constexpr auto value_LBER_SB_OPT_OPT_MAX = (LBER_SB_OPT_OPT_MAX);
inline constexpr auto value_LBER_SB_OPT_SET_FD = (LBER_SB_OPT_SET_FD);
inline constexpr auto value_LBER_SB_OPT_SET_MAX_INCOMING = (LBER_SB_OPT_SET_MAX_INCOMING);
inline constexpr auto value_LBER_SB_OPT_SET_NONBLOCK = (LBER_SB_OPT_SET_NONBLOCK);
inline constexpr auto value_LBER_SB_OPT_SET_READAHEAD = (LBER_SB_OPT_SET_READAHEAD);
inline constexpr auto value_LBER_SB_OPT_UNGET_BUF = (LBER_SB_OPT_UNGET_BUF);
inline constexpr auto value_LBER_SEQUENCE = (LBER_SEQUENCE);
inline constexpr auto value_LBER_SET = (LBER_SET);
inline constexpr auto value_LBER_USE_DER = (LBER_USE_DER);
inline constexpr auto value_LDAPS_PORT = (LDAPS_PORT);
inline constexpr auto value_LDAP_ADMINLIMIT_EXCEEDED = (LDAP_ADMINLIMIT_EXCEEDED);
inline constexpr auto value_LDAP_AFFECTS_MULTIPLE_DSAS = (LDAP_AFFECTS_MULTIPLE_DSAS);
inline constexpr auto value_LDAP_ALIAS_DEREF_PROBLEM = (LDAP_ALIAS_DEREF_PROBLEM);
inline constexpr auto value_LDAP_ALIAS_PROBLEM = (LDAP_ALIAS_PROBLEM);
inline constexpr auto value_LDAP_ALL_OPERATIONAL_ATTRIBUTES = (LDAP_ALL_OPERATIONAL_ATTRIBUTES);
inline constexpr auto value_LDAP_ALL_USER_ATTRIBUTES = (LDAP_ALL_USER_ATTRIBUTES);
inline constexpr auto value_LDAP_ALREADY_EXISTS = (LDAP_ALREADY_EXISTS);
inline constexpr auto value_LDAP_API_FEATURE_CANCEL = (LDAP_API_FEATURE_CANCEL);
inline constexpr auto value_LDAP_API_FEATURE_OPERATION_THREAD_SAFE = (LDAP_API_FEATURE_OPERATION_THREAD_SAFE);
inline constexpr auto value_LDAP_API_FEATURE_PAGED_RESULTS = (LDAP_API_FEATURE_PAGED_RESULTS);
inline constexpr auto value_LDAP_API_FEATURE_PASSWD_MODIFY = (LDAP_API_FEATURE_PASSWD_MODIFY);
inline constexpr auto value_LDAP_API_FEATURE_PASSWORD_POLICY = (LDAP_API_FEATURE_PASSWORD_POLICY);
inline constexpr auto value_LDAP_API_FEATURE_REFRESH = (LDAP_API_FEATURE_REFRESH);
inline constexpr auto value_LDAP_API_FEATURE_SERVER_SIDE_SORT = (LDAP_API_FEATURE_SERVER_SIDE_SORT);
inline constexpr auto value_LDAP_API_FEATURE_SESSION_THREAD_SAFE = (LDAP_API_FEATURE_SESSION_THREAD_SAFE);
inline constexpr auto value_LDAP_API_FEATURE_THREAD_SAFE = (LDAP_API_FEATURE_THREAD_SAFE);
inline constexpr auto value_LDAP_API_FEATURE_TURN = (LDAP_API_FEATURE_TURN);
inline constexpr auto value_LDAP_API_FEATURE_VERIFY_CREDENTIALS = (LDAP_API_FEATURE_VERIFY_CREDENTIALS);
inline constexpr auto value_LDAP_API_FEATURE_VIRTUAL_LIST_VIEW = (LDAP_API_FEATURE_VIRTUAL_LIST_VIEW);
inline constexpr auto value_LDAP_API_FEATURE_WHOAMI = (LDAP_API_FEATURE_WHOAMI);
inline constexpr auto value_LDAP_API_FEATURE_X_OPENLDAP = (LDAP_API_FEATURE_X_OPENLDAP);
inline constexpr auto value_LDAP_API_FEATURE_X_OPENLDAP_REENTRANT = (LDAP_API_FEATURE_X_OPENLDAP_REENTRANT);
inline constexpr auto value_LDAP_API_FEATURE_X_OPENLDAP_THREAD_SAFE = (LDAP_API_FEATURE_X_OPENLDAP_THREAD_SAFE);
inline constexpr auto value_LDAP_API_INFO_VERSION = (LDAP_API_INFO_VERSION);
inline constexpr auto value_LDAP_API_VERSION = (LDAP_API_VERSION);
inline constexpr auto value_LDAP_ASSERTION_FAILED = (LDAP_ASSERTION_FAILED);
inline constexpr auto value_LDAP_AUTH_KRBV4 = (LDAP_AUTH_KRBV4);
inline constexpr auto value_LDAP_AUTH_KRBV41 = (LDAP_AUTH_KRBV41);
inline constexpr auto value_LDAP_AUTH_KRBV42 = (LDAP_AUTH_KRBV42);
inline constexpr auto value_LDAP_AUTH_METHOD_NOT_SUPPORTED = (LDAP_AUTH_METHOD_NOT_SUPPORTED);
inline constexpr auto value_LDAP_AUTH_NEGOTIATE = (LDAP_AUTH_NEGOTIATE);
inline constexpr auto value_LDAP_AUTH_NONE = (LDAP_AUTH_NONE);
inline constexpr auto value_LDAP_AUTH_SASL = (LDAP_AUTH_SASL);
inline constexpr auto value_LDAP_AUTH_SIMPLE = (LDAP_AUTH_SIMPLE);
inline constexpr auto value_LDAP_AUTH_UNKNOWN = (LDAP_AUTH_UNKNOWN);
inline constexpr auto value_LDAP_AVA_BINARY = (LDAP_AVA_BINARY);
inline constexpr auto value_LDAP_AVA_FREE_ATTR = (LDAP_AVA_FREE_ATTR);
inline constexpr auto value_LDAP_AVA_FREE_VALUE = (LDAP_AVA_FREE_VALUE);
inline constexpr auto value_LDAP_AVA_NONPRINTABLE = (LDAP_AVA_NONPRINTABLE);
inline constexpr auto value_LDAP_AVA_NULL = (LDAP_AVA_NULL);
inline constexpr auto value_LDAP_AVA_STRING = (LDAP_AVA_STRING);
inline constexpr auto value_LDAP_BUSY = (LDAP_BUSY);
inline constexpr auto value_LDAP_CANCELLED = (LDAP_CANCELLED);
inline constexpr auto value_LDAP_CANNOT_CANCEL = (LDAP_CANNOT_CANCEL);
inline constexpr auto value_LDAP_CHAINING_PREFERRED = (LDAP_CHAINING_PREFERRED);
inline constexpr auto value_LDAP_CHAINING_REQUIRED = (LDAP_CHAINING_REQUIRED);
inline constexpr auto value_LDAP_CLIENT_LOOP = (LDAP_CLIENT_LOOP);
inline constexpr auto value_LDAP_COMPARE_FALSE = (LDAP_COMPARE_FALSE);
inline constexpr auto value_LDAP_COMPARE_TRUE = (LDAP_COMPARE_TRUE);
inline constexpr auto value_LDAP_CONFIDENTIALITY_REQUIRED = (LDAP_CONFIDENTIALITY_REQUIRED);
inline constexpr auto value_LDAP_CONNECT_ERROR = (LDAP_CONNECT_ERROR);
inline constexpr auto value_LDAP_CONSTRAINT_VIOLATION = (LDAP_CONSTRAINT_VIOLATION);
inline constexpr auto value_LDAP_CONTROL_ASSERT = (LDAP_CONTROL_ASSERT);
inline constexpr auto value_LDAP_CONTROL_AUTHZID_REQUEST = (LDAP_CONTROL_AUTHZID_REQUEST);
inline constexpr auto value_LDAP_CONTROL_AUTHZID_RESPONSE = (LDAP_CONTROL_AUTHZID_RESPONSE);
inline constexpr auto value_LDAP_CONTROL_DONTUSECOPY = (LDAP_CONTROL_DONTUSECOPY);
inline constexpr auto value_LDAP_CONTROL_DUPENT = (LDAP_CONTROL_DUPENT);
inline constexpr auto value_LDAP_CONTROL_DUPENT_ENTRY = (LDAP_CONTROL_DUPENT_ENTRY);
inline constexpr auto value_LDAP_CONTROL_DUPENT_REQUEST = (LDAP_CONTROL_DUPENT_REQUEST);
inline constexpr auto value_LDAP_CONTROL_DUPENT_RESPONSE = (LDAP_CONTROL_DUPENT_RESPONSE);
inline constexpr auto value_LDAP_CONTROL_MANAGEDIT = (LDAP_CONTROL_MANAGEDIT);
inline constexpr auto value_LDAP_CONTROL_MANAGEDSAIT = (LDAP_CONTROL_MANAGEDSAIT);
inline constexpr auto value_LDAP_CONTROL_NOOP = (LDAP_CONTROL_NOOP);
inline constexpr auto value_LDAP_CONTROL_NOT_FOUND = (LDAP_CONTROL_NOT_FOUND);
inline constexpr auto value_LDAP_CONTROL_NO_SUBORDINATES = (LDAP_CONTROL_NO_SUBORDINATES);
inline constexpr auto value_LDAP_CONTROL_PAGEDRESULTS = (LDAP_CONTROL_PAGEDRESULTS);
inline constexpr auto value_LDAP_CONTROL_PASSWORDPOLICYREQUEST = (LDAP_CONTROL_PASSWORDPOLICYREQUEST);
inline constexpr auto value_LDAP_CONTROL_PASSWORDPOLICYRESPONSE = (LDAP_CONTROL_PASSWORDPOLICYRESPONSE);
inline constexpr auto value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_ADD = (LDAP_CONTROL_PERSIST_ENTRY_CHANGE_ADD);
inline constexpr auto value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_DELETE = (LDAP_CONTROL_PERSIST_ENTRY_CHANGE_DELETE);
inline constexpr auto value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_MODIFY = (LDAP_CONTROL_PERSIST_ENTRY_CHANGE_MODIFY);
inline constexpr auto value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_NOTICE = (LDAP_CONTROL_PERSIST_ENTRY_CHANGE_NOTICE);
inline constexpr auto value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_RENAME = (LDAP_CONTROL_PERSIST_ENTRY_CHANGE_RENAME);
inline constexpr auto value_LDAP_CONTROL_PERSIST_REQUEST = (LDAP_CONTROL_PERSIST_REQUEST);
inline constexpr auto value_LDAP_CONTROL_POST_READ = (LDAP_CONTROL_POST_READ);
inline constexpr auto value_LDAP_CONTROL_PRE_READ = (LDAP_CONTROL_PRE_READ);
inline constexpr auto value_LDAP_CONTROL_PROXY_AUTHZ = (LDAP_CONTROL_PROXY_AUTHZ);
inline constexpr auto value_LDAP_CONTROL_RELAX = (LDAP_CONTROL_RELAX);
inline constexpr auto value_LDAP_CONTROL_SLURP = (LDAP_CONTROL_SLURP);
inline constexpr auto value_LDAP_CONTROL_SORTREQUEST = (LDAP_CONTROL_SORTREQUEST);
inline constexpr auto value_LDAP_CONTROL_SORTRESPONSE = (LDAP_CONTROL_SORTRESPONSE);
inline constexpr auto value_LDAP_CONTROL_SUBENTRIES = (LDAP_CONTROL_SUBENTRIES);
inline constexpr auto value_LDAP_CONTROL_SYNC = (LDAP_CONTROL_SYNC);
inline constexpr auto value_LDAP_CONTROL_SYNC_DONE = (LDAP_CONTROL_SYNC_DONE);
inline constexpr auto value_LDAP_CONTROL_SYNC_STATE = (LDAP_CONTROL_SYNC_STATE);
inline constexpr auto value_LDAP_CONTROL_TXN_SPEC = (LDAP_CONTROL_TXN_SPEC);
inline constexpr auto value_LDAP_CONTROL_VALSORT = (LDAP_CONTROL_VALSORT);
inline constexpr auto value_LDAP_CONTROL_VALUESRETURNFILTER = (LDAP_CONTROL_VALUESRETURNFILTER);
inline constexpr auto value_LDAP_CONTROL_VLVREQUEST = (LDAP_CONTROL_VLVREQUEST);
inline constexpr auto value_LDAP_CONTROL_VLVRESPONSE = (LDAP_CONTROL_VLVRESPONSE);
inline constexpr auto value_LDAP_CONTROL_X_ACCOUNT_USABILITY = (LDAP_CONTROL_X_ACCOUNT_USABILITY);
inline constexpr auto value_LDAP_CONTROL_X_CHAINING_BEHAVIOR = (LDAP_CONTROL_X_CHAINING_BEHAVIOR);
inline constexpr auto value_LDAP_CONTROL_X_DEREF = (LDAP_CONTROL_X_DEREF);
inline constexpr auto value_LDAP_CONTROL_X_DIRSYNC = (LDAP_CONTROL_X_DIRSYNC);
inline constexpr auto value_LDAP_CONTROL_X_DIRSYNC_ANCESTORS_FIRST = (LDAP_CONTROL_X_DIRSYNC_ANCESTORS_FIRST);
inline constexpr auto value_LDAP_CONTROL_X_DIRSYNC_INCREMENTAL_VALUES = (LDAP_CONTROL_X_DIRSYNC_INCREMENTAL_VALUES);
inline constexpr auto value_LDAP_CONTROL_X_DIRSYNC_OBJECT_SECURITY = (LDAP_CONTROL_X_DIRSYNC_OBJECT_SECURITY);
inline constexpr auto value_LDAP_CONTROL_X_DIRSYNC_PUBLIC_DATA_ONLY = (LDAP_CONTROL_X_DIRSYNC_PUBLIC_DATA_ONLY);
inline constexpr auto value_LDAP_CONTROL_X_DOMAIN_SCOPE = (LDAP_CONTROL_X_DOMAIN_SCOPE);
inline constexpr auto value_LDAP_CONTROL_X_EXTENDED_DN = (LDAP_CONTROL_X_EXTENDED_DN);
inline constexpr auto value_LDAP_CONTROL_X_INCREMENTAL_VALUES = (LDAP_CONTROL_X_INCREMENTAL_VALUES);
inline constexpr auto value_LDAP_CONTROL_X_LAZY_COMMIT = (LDAP_CONTROL_X_LAZY_COMMIT);
inline constexpr auto value_LDAP_CONTROL_X_PASSWORD_EXPIRED = (LDAP_CONTROL_X_PASSWORD_EXPIRED);
inline constexpr auto value_LDAP_CONTROL_X_PASSWORD_EXPIRING = (LDAP_CONTROL_X_PASSWORD_EXPIRING);
inline constexpr auto value_LDAP_CONTROL_X_PERMISSIVE_MODIFY = (LDAP_CONTROL_X_PERMISSIVE_MODIFY);
inline constexpr auto value_LDAP_CONTROL_X_RETURNCONTREF = (LDAP_CONTROL_X_RETURNCONTREF);
inline constexpr auto value_LDAP_CONTROL_X_SEARCH_OPTIONS = (LDAP_CONTROL_X_SEARCH_OPTIONS);
inline constexpr auto value_LDAP_CONTROL_X_SERVER_NOTIFICATION = (LDAP_CONTROL_X_SERVER_NOTIFICATION);
inline constexpr auto value_LDAP_CONTROL_X_SESSION_TRACKING = (LDAP_CONTROL_X_SESSION_TRACKING);
inline constexpr auto value_LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_MULTI_SESSION_ID = (LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_MULTI_SESSION_ID);
inline constexpr auto value_LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_SESSION_ID = (LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_SESSION_ID);
inline constexpr auto value_LDAP_CONTROL_X_SESSION_TRACKING_USERNAME = (LDAP_CONTROL_X_SESSION_TRACKING_USERNAME);
inline constexpr auto value_LDAP_CONTROL_X_SHOW_DELETED = (LDAP_CONTROL_X_SHOW_DELETED);
inline constexpr auto value_LDAP_CONTROL_X_TREE_DELETE = (LDAP_CONTROL_X_TREE_DELETE);
inline constexpr auto value_LDAP_CONTROL_X_WHATFAILED = (LDAP_CONTROL_X_WHATFAILED);
inline constexpr auto value_LDAP_CUP_INVALID_DATA = (LDAP_CUP_INVALID_DATA);
inline constexpr auto value_LDAP_CUP_RELOAD_REQUIRED = (LDAP_CUP_RELOAD_REQUIRED);
inline constexpr auto value_LDAP_CUP_RESOURCES_EXHAUSTED = (LDAP_CUP_RESOURCES_EXHAUSTED);
inline constexpr auto value_LDAP_CUP_SECURITY_VIOLATION = (LDAP_CUP_SECURITY_VIOLATION);
inline constexpr auto value_LDAP_CUP_UNSUPPORTED_SCHEME = (LDAP_CUP_UNSUPPORTED_SCHEME);
inline constexpr auto value_LDAP_DECODING_ERROR = (LDAP_DECODING_ERROR);
inline constexpr auto value_LDAP_DEREF_ALWAYS = (LDAP_DEREF_ALWAYS);
inline constexpr auto value_LDAP_DEREF_FINDING = (LDAP_DEREF_FINDING);
inline constexpr auto value_LDAP_DEREF_NEVER = (LDAP_DEREF_NEVER);
inline constexpr auto value_LDAP_DEREF_SEARCHING = (LDAP_DEREF_SEARCHING);
inline constexpr auto value_LDAP_DN_FORMAT_AD_CANONICAL = (LDAP_DN_FORMAT_AD_CANONICAL);
inline constexpr auto value_LDAP_DN_FORMAT_DCE = (LDAP_DN_FORMAT_DCE);
inline constexpr auto value_LDAP_DN_FORMAT_LBER = (LDAP_DN_FORMAT_LBER);
inline constexpr auto value_LDAP_DN_FORMAT_LDAP = (LDAP_DN_FORMAT_LDAP);
inline constexpr auto value_LDAP_DN_FORMAT_LDAPV2 = (LDAP_DN_FORMAT_LDAPV2);
inline constexpr auto value_LDAP_DN_FORMAT_LDAPV3 = (LDAP_DN_FORMAT_LDAPV3);
inline constexpr auto value_LDAP_DN_FORMAT_MASK = (LDAP_DN_FORMAT_MASK);
inline constexpr auto value_LDAP_DN_FORMAT_UFN = (LDAP_DN_FORMAT_UFN);
inline constexpr auto value_LDAP_DN_PEDANTIC = (LDAP_DN_PEDANTIC);
inline constexpr auto value_LDAP_DN_PRETTY = (LDAP_DN_PRETTY);
inline constexpr auto value_LDAP_DN_P_NOLEADTRAILSPACES = (LDAP_DN_P_NOLEADTRAILSPACES);
inline constexpr auto value_LDAP_DN_P_NOSPACEAFTERRDN = (LDAP_DN_P_NOSPACEAFTERRDN);
inline constexpr auto value_LDAP_DN_SKIP = (LDAP_DN_SKIP);
inline constexpr auto value_LDAP_ENCODING_ERROR = (LDAP_ENCODING_ERROR);
inline constexpr auto value_LDAP_EXOP_CANCEL = (LDAP_EXOP_CANCEL);
inline constexpr auto value_LDAP_EXOP_MODIFY_PASSWD = (LDAP_EXOP_MODIFY_PASSWD);
inline constexpr auto value_LDAP_EXOP_REFRESH = (LDAP_EXOP_REFRESH);
inline constexpr auto value_LDAP_EXOP_START_TLS = (LDAP_EXOP_START_TLS);
inline constexpr auto value_LDAP_EXOP_TURN = (LDAP_EXOP_TURN);
inline constexpr auto value_LDAP_EXOP_TXN_ABORTED_NOTICE = (LDAP_EXOP_TXN_ABORTED_NOTICE);
inline constexpr auto value_LDAP_EXOP_TXN_END = (LDAP_EXOP_TXN_END);
inline constexpr auto value_LDAP_EXOP_TXN_START = (LDAP_EXOP_TXN_START);
inline constexpr auto value_LDAP_EXOP_VERIFY_CREDENTIALS = (LDAP_EXOP_VERIFY_CREDENTIALS);
inline constexpr auto value_LDAP_EXOP_WHO_AM_I = (LDAP_EXOP_WHO_AM_I);
inline constexpr auto value_LDAP_EXOP_X_CANCEL = (LDAP_EXOP_X_CANCEL);
inline constexpr auto value_LDAP_EXOP_X_CHAINEDREQUEST = (LDAP_EXOP_X_CHAINEDREQUEST);
inline constexpr auto value_LDAP_EXOP_X_TURN = (LDAP_EXOP_X_TURN);
inline constexpr auto value_LDAP_EXOP_X_VERIFY_CREDENTIALS = (LDAP_EXOP_X_VERIFY_CREDENTIALS);
inline constexpr auto value_LDAP_EXOP_X_WHO_AM_I = (LDAP_EXOP_X_WHO_AM_I);
inline constexpr auto value_LDAP_FEATURE_ABSOLUTE_FILTERS = (LDAP_FEATURE_ABSOLUTE_FILTERS);
inline constexpr auto value_LDAP_FEATURE_ALL_OP_ATTRS = (LDAP_FEATURE_ALL_OP_ATTRS);
inline constexpr auto value_LDAP_FEATURE_CHILDREN_SCOPE = (LDAP_FEATURE_CHILDREN_SCOPE);
inline constexpr auto value_LDAP_FEATURE_INFO_VERSION = (LDAP_FEATURE_INFO_VERSION);
inline constexpr auto value_LDAP_FEATURE_LANGUAGE_RANGE_OPTIONS = (LDAP_FEATURE_LANGUAGE_RANGE_OPTIONS);
inline constexpr auto value_LDAP_FEATURE_LANGUAGE_TAG_OPTIONS = (LDAP_FEATURE_LANGUAGE_TAG_OPTIONS);
inline constexpr auto value_LDAP_FEATURE_MODIFY_INCREMENT = (LDAP_FEATURE_MODIFY_INCREMENT);
inline constexpr auto value_LDAP_FEATURE_OBJECTCLASS_ATTRS = (LDAP_FEATURE_OBJECTCLASS_ATTRS);
inline constexpr auto value_LDAP_FEATURE_SUBORDINATE_SCOPE = (LDAP_FEATURE_SUBORDINATE_SCOPE);
inline constexpr auto value_LDAP_FEATURE_X_CANCHAINOPS = (LDAP_FEATURE_X_CANCHAINOPS);
inline constexpr auto value_LDAP_FILTER_AND = (LDAP_FILTER_AND);
inline constexpr auto value_LDAP_FILTER_APPROX = (LDAP_FILTER_APPROX);
inline constexpr auto value_LDAP_FILTER_EQUALITY = (LDAP_FILTER_EQUALITY);
inline constexpr auto value_LDAP_FILTER_ERROR = (LDAP_FILTER_ERROR);
inline constexpr auto value_LDAP_FILTER_EXT = (LDAP_FILTER_EXT);
inline constexpr auto value_LDAP_FILTER_EXT_DNATTRS = (LDAP_FILTER_EXT_DNATTRS);
inline constexpr auto value_LDAP_FILTER_EXT_OID = (LDAP_FILTER_EXT_OID);
inline constexpr auto value_LDAP_FILTER_EXT_TYPE = (LDAP_FILTER_EXT_TYPE);
inline constexpr auto value_LDAP_FILTER_EXT_VALUE = (LDAP_FILTER_EXT_VALUE);
inline constexpr auto value_LDAP_FILTER_GE = (LDAP_FILTER_GE);
inline constexpr auto value_LDAP_FILTER_LE = (LDAP_FILTER_LE);
inline constexpr auto value_LDAP_FILTER_NOT = (LDAP_FILTER_NOT);
inline constexpr auto value_LDAP_FILTER_OR = (LDAP_FILTER_OR);
inline constexpr auto value_LDAP_FILTER_PRESENT = (LDAP_FILTER_PRESENT);
inline constexpr auto value_LDAP_FILTER_SUBSTRINGS = (LDAP_FILTER_SUBSTRINGS);
inline constexpr auto value_LDAP_INAPPROPRIATE_AUTH = (LDAP_INAPPROPRIATE_AUTH);
inline constexpr auto value_LDAP_INAPPROPRIATE_MATCHING = (LDAP_INAPPROPRIATE_MATCHING);
inline constexpr auto value_LDAP_INSUFFICIENT_ACCESS = (LDAP_INSUFFICIENT_ACCESS);
inline constexpr auto value_LDAP_INVALID_CREDENTIALS = (LDAP_INVALID_CREDENTIALS);
inline constexpr auto value_LDAP_INVALID_DN_SYNTAX = (LDAP_INVALID_DN_SYNTAX);
inline constexpr auto value_LDAP_INVALID_SYNTAX = (LDAP_INVALID_SYNTAX);
inline constexpr auto value_LDAP_IS_LEAF = (LDAP_IS_LEAF);
inline constexpr auto value_LDAP_LOCAL_ERROR = (LDAP_LOCAL_ERROR);
inline constexpr auto value_LDAP_LOOP_DETECT = (LDAP_LOOP_DETECT);
inline constexpr auto value_LDAP_MAXINT = (LDAP_MAXINT);
inline constexpr auto value_LDAP_MAX_UTF8_LEN = (LDAP_MAX_UTF8_LEN);
inline constexpr auto value_LDAP_MOD_ADD = (LDAP_MOD_ADD);
inline constexpr auto value_LDAP_MOD_BVALUES = (LDAP_MOD_BVALUES);
inline constexpr auto value_LDAP_MOD_DELETE = (LDAP_MOD_DELETE);
inline constexpr auto value_LDAP_MOD_INCREMENT = (LDAP_MOD_INCREMENT);
inline constexpr auto value_LDAP_MOD_OP = (LDAP_MOD_OP);
inline constexpr auto value_LDAP_MOD_REPLACE = (LDAP_MOD_REPLACE);
inline constexpr auto value_LDAP_MORE_RESULTS_TO_RETURN = (LDAP_MORE_RESULTS_TO_RETURN);
inline constexpr auto value_LDAP_MSG_ALL = (LDAP_MSG_ALL);
inline constexpr auto value_LDAP_MSG_ONE = (LDAP_MSG_ONE);
inline constexpr auto value_LDAP_MSG_RECEIVED = (LDAP_MSG_RECEIVED);
inline constexpr auto value_LDAP_NAMING_VIOLATION = (LDAP_NAMING_VIOLATION);
inline constexpr auto value_LDAP_NOTICE_DISCONNECT = (LDAP_NOTICE_DISCONNECT);
inline constexpr auto value_LDAP_NOTICE_OF_DISCONNECTION = (LDAP_NOTICE_OF_DISCONNECTION);
inline constexpr auto value_LDAP_NOT_ALLOWED_ON_NONLEAF = (LDAP_NOT_ALLOWED_ON_NONLEAF);
inline constexpr auto value_LDAP_NOT_ALLOWED_ON_RDN = (LDAP_NOT_ALLOWED_ON_RDN);
inline constexpr auto value_LDAP_NOT_SUPPORTED = (LDAP_NOT_SUPPORTED);
inline constexpr auto value_LDAP_NO_ATTRS = (LDAP_NO_ATTRS);
inline constexpr auto value_LDAP_NO_LIMIT = (LDAP_NO_LIMIT);
inline constexpr auto value_LDAP_NO_MEMORY = (LDAP_NO_MEMORY);
inline constexpr auto value_LDAP_NO_OBJECT_CLASS_MODS = (LDAP_NO_OBJECT_CLASS_MODS);
inline constexpr auto value_LDAP_NO_RESULTS_RETURNED = (LDAP_NO_RESULTS_RETURNED);
inline constexpr auto value_LDAP_NO_SUCH_ATTRIBUTE = (LDAP_NO_SUCH_ATTRIBUTE);
inline constexpr auto value_LDAP_NO_SUCH_OBJECT = (LDAP_NO_SUCH_OBJECT);
inline constexpr auto value_LDAP_NO_SUCH_OPERATION = (LDAP_NO_SUCH_OPERATION);
inline constexpr auto value_LDAP_OBJECT_CLASS_VIOLATION = (LDAP_OBJECT_CLASS_VIOLATION);
inline constexpr auto value_LDAP_OPERATIONS_ERROR = (LDAP_OPERATIONS_ERROR);
inline constexpr auto value_LDAP_OPT_API_EXTENSION_BASE = (LDAP_OPT_API_EXTENSION_BASE);
inline constexpr auto value_LDAP_OPT_API_FEATURE_INFO = (LDAP_OPT_API_FEATURE_INFO);
inline constexpr auto value_LDAP_OPT_API_INFO = (LDAP_OPT_API_INFO);
inline constexpr auto value_LDAP_OPT_CLIENT_CONTROLS = (LDAP_OPT_CLIENT_CONTROLS);
inline constexpr auto value_LDAP_OPT_CONNECT_ASYNC = (LDAP_OPT_CONNECT_ASYNC);
inline constexpr auto value_LDAP_OPT_CONNECT_CB = (LDAP_OPT_CONNECT_CB);
inline constexpr auto value_LDAP_OPT_DEBUG_LEVEL = (LDAP_OPT_DEBUG_LEVEL);
inline constexpr auto value_LDAP_OPT_DEFBASE = (LDAP_OPT_DEFBASE);
inline constexpr auto value_LDAP_OPT_DEREF = (LDAP_OPT_DEREF);
inline constexpr auto value_LDAP_OPT_DESC = (LDAP_OPT_DESC);
inline constexpr auto value_LDAP_OPT_DIAGNOSTIC_MESSAGE = (LDAP_OPT_DIAGNOSTIC_MESSAGE);
inline constexpr auto value_LDAP_OPT_ENCRYPT = (LDAP_OPT_ENCRYPT);
inline constexpr auto value_LDAP_OPT_ERROR = (LDAP_OPT_ERROR);
inline constexpr auto value_LDAP_OPT_ERROR_NUMBER = (LDAP_OPT_ERROR_NUMBER);
inline constexpr auto value_LDAP_OPT_ERROR_STRING = (LDAP_OPT_ERROR_STRING);
inline constexpr auto value_LDAP_OPT_HOST_NAME = (LDAP_OPT_HOST_NAME);
inline constexpr auto value_LDAP_OPT_KEEPCONN = (LDAP_OPT_KEEPCONN);
inline constexpr auto value_LDAP_OPT_MATCHED_DN = (LDAP_OPT_MATCHED_DN);
inline constexpr auto value_LDAP_OPT_NETWORK_TIMEOUT = (LDAP_OPT_NETWORK_TIMEOUT);
inline constexpr auto value_LDAP_OPT_OFF = (LDAP_OPT_OFF);
inline constexpr auto value_LDAP_OPT_ON = (LDAP_OPT_ON);
inline constexpr auto value_LDAP_OPT_PRIVATE_EXTENSION_BASE = (LDAP_OPT_PRIVATE_EXTENSION_BASE);
inline constexpr auto value_LDAP_OPT_PROTOCOL_VERSION = (LDAP_OPT_PROTOCOL_VERSION);
inline constexpr auto value_LDAP_OPT_REFERRALS = (LDAP_OPT_REFERRALS);
inline constexpr auto value_LDAP_OPT_REFERRAL_URLS = (LDAP_OPT_REFERRAL_URLS);
inline constexpr auto value_LDAP_OPT_REFHOPLIMIT = (LDAP_OPT_REFHOPLIMIT);
inline constexpr auto value_LDAP_OPT_RESTART = (LDAP_OPT_RESTART);
inline constexpr auto value_LDAP_OPT_RESULT_CODE = (LDAP_OPT_RESULT_CODE);
inline constexpr auto value_LDAP_OPT_SASL_METHOD = (LDAP_OPT_SASL_METHOD);
inline constexpr auto value_LDAP_OPT_SECURITY_CONTEXT = (LDAP_OPT_SECURITY_CONTEXT);
inline constexpr auto value_LDAP_OPT_SERVER_CONTROLS = (LDAP_OPT_SERVER_CONTROLS);
inline constexpr auto value_LDAP_OPT_SESSION_REFCNT = (LDAP_OPT_SESSION_REFCNT);
inline constexpr auto value_LDAP_OPT_SIGN = (LDAP_OPT_SIGN);
inline constexpr auto value_LDAP_OPT_SIZELIMIT = (LDAP_OPT_SIZELIMIT);
inline constexpr auto value_LDAP_OPT_SOCKBUF = (LDAP_OPT_SOCKBUF);
inline constexpr auto value_LDAP_OPT_SOCKET_BIND_ADDRESSES = (LDAP_OPT_SOCKET_BIND_ADDRESSES);
inline constexpr auto value_LDAP_OPT_SSPI_FLAGS = (LDAP_OPT_SSPI_FLAGS);
inline constexpr auto value_LDAP_OPT_SUCCESS = (LDAP_OPT_SUCCESS);
inline constexpr auto value_LDAP_OPT_TCP_USER_TIMEOUT = (LDAP_OPT_TCP_USER_TIMEOUT);
inline constexpr auto value_LDAP_OPT_TIMELIMIT = (LDAP_OPT_TIMELIMIT);
inline constexpr auto value_LDAP_OPT_TIMEOUT = (LDAP_OPT_TIMEOUT);
inline constexpr auto value_LDAP_OPT_URI = (LDAP_OPT_URI);
inline constexpr auto value_LDAP_OPT_X_KEEPALIVE_IDLE = (LDAP_OPT_X_KEEPALIVE_IDLE);
inline constexpr auto value_LDAP_OPT_X_KEEPALIVE_INTERVAL = (LDAP_OPT_X_KEEPALIVE_INTERVAL);
inline constexpr auto value_LDAP_OPT_X_KEEPALIVE_PROBES = (LDAP_OPT_X_KEEPALIVE_PROBES);
inline constexpr auto value_LDAP_OPT_X_SASL_AUTHCID = (LDAP_OPT_X_SASL_AUTHCID);
inline constexpr auto value_LDAP_OPT_X_SASL_AUTHZID = (LDAP_OPT_X_SASL_AUTHZID);
inline constexpr auto value_LDAP_OPT_X_SASL_CBINDING = (LDAP_OPT_X_SASL_CBINDING);
inline constexpr auto value_LDAP_OPT_X_SASL_CBINDING_NONE = (LDAP_OPT_X_SASL_CBINDING_NONE);
inline constexpr auto value_LDAP_OPT_X_SASL_CBINDING_TLS_ENDPOINT = (LDAP_OPT_X_SASL_CBINDING_TLS_ENDPOINT);
inline constexpr auto value_LDAP_OPT_X_SASL_CBINDING_TLS_UNIQUE = (LDAP_OPT_X_SASL_CBINDING_TLS_UNIQUE);
inline constexpr auto value_LDAP_OPT_X_SASL_GSS_CREDS = (LDAP_OPT_X_SASL_GSS_CREDS);
inline constexpr auto value_LDAP_OPT_X_SASL_MAXBUFSIZE = (LDAP_OPT_X_SASL_MAXBUFSIZE);
inline constexpr auto value_LDAP_OPT_X_SASL_MECH = (LDAP_OPT_X_SASL_MECH);
inline constexpr auto value_LDAP_OPT_X_SASL_MECHLIST = (LDAP_OPT_X_SASL_MECHLIST);
inline constexpr auto value_LDAP_OPT_X_SASL_NOCANON = (LDAP_OPT_X_SASL_NOCANON);
inline constexpr auto value_LDAP_OPT_X_SASL_REALM = (LDAP_OPT_X_SASL_REALM);
inline constexpr auto value_LDAP_OPT_X_SASL_SECPROPS = (LDAP_OPT_X_SASL_SECPROPS);
inline constexpr auto value_LDAP_OPT_X_SASL_SSF = (LDAP_OPT_X_SASL_SSF);
inline constexpr auto value_LDAP_OPT_X_SASL_SSF_EXTERNAL = (LDAP_OPT_X_SASL_SSF_EXTERNAL);
inline constexpr auto value_LDAP_OPT_X_SASL_SSF_MAX = (LDAP_OPT_X_SASL_SSF_MAX);
inline constexpr auto value_LDAP_OPT_X_SASL_SSF_MIN = (LDAP_OPT_X_SASL_SSF_MIN);
inline constexpr auto value_LDAP_OPT_X_SASL_USERNAME = (LDAP_OPT_X_SASL_USERNAME);
inline constexpr auto value_LDAP_OPT_X_TLS = (LDAP_OPT_X_TLS);
inline constexpr auto value_LDAP_OPT_X_TLS_ALLOW = (LDAP_OPT_X_TLS_ALLOW);
inline constexpr auto value_LDAP_OPT_X_TLS_CACERT = (LDAP_OPT_X_TLS_CACERT);
inline constexpr auto value_LDAP_OPT_X_TLS_CACERTDIR = (LDAP_OPT_X_TLS_CACERTDIR);
inline constexpr auto value_LDAP_OPT_X_TLS_CACERTFILE = (LDAP_OPT_X_TLS_CACERTFILE);
inline constexpr auto value_LDAP_OPT_X_TLS_CERT = (LDAP_OPT_X_TLS_CERT);
inline constexpr auto value_LDAP_OPT_X_TLS_CERTFILE = (LDAP_OPT_X_TLS_CERTFILE);
inline constexpr auto value_LDAP_OPT_X_TLS_CIPHER = (LDAP_OPT_X_TLS_CIPHER);
inline constexpr auto value_LDAP_OPT_X_TLS_CIPHER_SUITE = (LDAP_OPT_X_TLS_CIPHER_SUITE);
inline constexpr auto value_LDAP_OPT_X_TLS_CONNECT_ARG = (LDAP_OPT_X_TLS_CONNECT_ARG);
inline constexpr auto value_LDAP_OPT_X_TLS_CONNECT_CB = (LDAP_OPT_X_TLS_CONNECT_CB);
inline constexpr auto value_LDAP_OPT_X_TLS_CRLCHECK = (LDAP_OPT_X_TLS_CRLCHECK);
inline constexpr auto value_LDAP_OPT_X_TLS_CRLFILE = (LDAP_OPT_X_TLS_CRLFILE);
inline constexpr auto value_LDAP_OPT_X_TLS_CRL_ALL = (LDAP_OPT_X_TLS_CRL_ALL);
inline constexpr auto value_LDAP_OPT_X_TLS_CRL_NONE = (LDAP_OPT_X_TLS_CRL_NONE);
inline constexpr auto value_LDAP_OPT_X_TLS_CRL_PEER = (LDAP_OPT_X_TLS_CRL_PEER);
inline constexpr auto value_LDAP_OPT_X_TLS_CTX = (LDAP_OPT_X_TLS_CTX);
inline constexpr auto value_LDAP_OPT_X_TLS_DEMAND = (LDAP_OPT_X_TLS_DEMAND);
inline constexpr auto value_LDAP_OPT_X_TLS_DHFILE = (LDAP_OPT_X_TLS_DHFILE);
inline constexpr auto value_LDAP_OPT_X_TLS_ECNAME = (LDAP_OPT_X_TLS_ECNAME);
inline constexpr auto value_LDAP_OPT_X_TLS_HARD = (LDAP_OPT_X_TLS_HARD);
inline constexpr auto value_LDAP_OPT_X_TLS_KEY = (LDAP_OPT_X_TLS_KEY);
inline constexpr auto value_LDAP_OPT_X_TLS_KEYFILE = (LDAP_OPT_X_TLS_KEYFILE);
inline constexpr auto value_LDAP_OPT_X_TLS_NEVER = (LDAP_OPT_X_TLS_NEVER);
inline constexpr auto value_LDAP_OPT_X_TLS_NEWCTX = (LDAP_OPT_X_TLS_NEWCTX);
inline constexpr auto value_LDAP_OPT_X_TLS_PACKAGE = (LDAP_OPT_X_TLS_PACKAGE);
inline constexpr auto value_LDAP_OPT_X_TLS_PEERCERT = (LDAP_OPT_X_TLS_PEERCERT);
inline constexpr auto value_LDAP_OPT_X_TLS_PEERKEY_HASH = (LDAP_OPT_X_TLS_PEERKEY_HASH);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_MAX = (LDAP_OPT_X_TLS_PROTOCOL_MAX);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_MIN = (LDAP_OPT_X_TLS_PROTOCOL_MIN);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_SSL2 = (LDAP_OPT_X_TLS_PROTOCOL_SSL2);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_SSL3 = (LDAP_OPT_X_TLS_PROTOCOL_SSL3);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_0 = (LDAP_OPT_X_TLS_PROTOCOL_TLS1_0);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_1 = (LDAP_OPT_X_TLS_PROTOCOL_TLS1_1);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_2 = (LDAP_OPT_X_TLS_PROTOCOL_TLS1_2);
inline constexpr auto value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_3 = (LDAP_OPT_X_TLS_PROTOCOL_TLS1_3);
inline constexpr auto value_LDAP_OPT_X_TLS_RANDOM_FILE = (LDAP_OPT_X_TLS_RANDOM_FILE);
inline constexpr auto value_LDAP_OPT_X_TLS_REQUIRE_CERT = (LDAP_OPT_X_TLS_REQUIRE_CERT);
inline constexpr auto value_LDAP_OPT_X_TLS_REQUIRE_SAN = (LDAP_OPT_X_TLS_REQUIRE_SAN);
inline constexpr auto value_LDAP_OPT_X_TLS_SSL_CTX = (LDAP_OPT_X_TLS_SSL_CTX);
inline constexpr auto value_LDAP_OPT_X_TLS_TRY = (LDAP_OPT_X_TLS_TRY);
inline constexpr auto value_LDAP_OPT_X_TLS_VERSION = (LDAP_OPT_X_TLS_VERSION);
inline constexpr auto value_LDAP_OTHER = (LDAP_OTHER);
inline constexpr auto value_LDAP_PARAM_ERROR = (LDAP_PARAM_ERROR);
inline constexpr auto value_LDAP_PARTIAL_RESULTS = (LDAP_PARTIAL_RESULTS);
inline constexpr auto value_LDAP_PORT = (LDAP_PORT);
inline constexpr auto value_LDAP_PROTOCOL_ERROR = (LDAP_PROTOCOL_ERROR);
inline constexpr auto value_LDAP_PROTO_EXT = (LDAP_PROTO_EXT);
inline constexpr auto value_LDAP_PROTO_IPC = (LDAP_PROTO_IPC);
inline constexpr auto value_LDAP_PROTO_TCP = (LDAP_PROTO_TCP);
inline constexpr auto value_LDAP_PROTO_UDP = (LDAP_PROTO_UDP);
inline constexpr auto value_LDAP_PROXIED_AUTHORIZATION_DENIED = (LDAP_PROXIED_AUTHORIZATION_DENIED);
inline constexpr auto value_LDAP_REFERRAL = (LDAP_REFERRAL);
inline constexpr auto value_LDAP_REFERRALS_PREFERRED = (LDAP_REFERRALS_PREFERRED);
inline constexpr auto value_LDAP_REFERRALS_REQUIRED = (LDAP_REFERRALS_REQUIRED);
inline constexpr auto value_LDAP_REFERRAL_LIMIT_EXCEEDED = (LDAP_REFERRAL_LIMIT_EXCEEDED);
inline constexpr auto value_LDAP_REQ_ABANDON = (LDAP_REQ_ABANDON);
inline constexpr auto value_LDAP_REQ_ADD = (LDAP_REQ_ADD);
inline constexpr auto value_LDAP_REQ_BIND = (LDAP_REQ_BIND);
inline constexpr auto value_LDAP_REQ_COMPARE = (LDAP_REQ_COMPARE);
inline constexpr auto value_LDAP_REQ_DELETE = (LDAP_REQ_DELETE);
inline constexpr auto value_LDAP_REQ_EXTENDED = (LDAP_REQ_EXTENDED);
inline constexpr auto value_LDAP_REQ_MODDN = (LDAP_REQ_MODDN);
inline constexpr auto value_LDAP_REQ_MODIFY = (LDAP_REQ_MODIFY);
inline constexpr auto value_LDAP_REQ_MODRDN = (LDAP_REQ_MODRDN);
inline constexpr auto value_LDAP_REQ_RENAME = (LDAP_REQ_RENAME);
inline constexpr auto value_LDAP_REQ_SEARCH = (LDAP_REQ_SEARCH);
inline constexpr auto value_LDAP_REQ_UNBIND = (LDAP_REQ_UNBIND);
inline constexpr auto value_LDAP_RESULTS_TOO_LARGE = (LDAP_RESULTS_TOO_LARGE);
inline constexpr auto value_LDAP_RES_ADD = (LDAP_RES_ADD);
inline constexpr auto value_LDAP_RES_ANY = (LDAP_RES_ANY);
inline constexpr auto value_LDAP_RES_BIND = (LDAP_RES_BIND);
inline constexpr auto value_LDAP_RES_COMPARE = (LDAP_RES_COMPARE);
inline constexpr auto value_LDAP_RES_DELETE = (LDAP_RES_DELETE);
inline constexpr auto value_LDAP_RES_EXTENDED = (LDAP_RES_EXTENDED);
inline constexpr auto value_LDAP_RES_INTERMEDIATE = (LDAP_RES_INTERMEDIATE);
inline constexpr auto value_LDAP_RES_MODDN = (LDAP_RES_MODDN);
inline constexpr auto value_LDAP_RES_MODIFY = (LDAP_RES_MODIFY);
inline constexpr auto value_LDAP_RES_MODRDN = (LDAP_RES_MODRDN);
inline constexpr auto value_LDAP_RES_RENAME = (LDAP_RES_RENAME);
inline constexpr auto value_LDAP_RES_SEARCH_ENTRY = (LDAP_RES_SEARCH_ENTRY);
inline constexpr auto value_LDAP_RES_SEARCH_REFERENCE = (LDAP_RES_SEARCH_REFERENCE);
inline constexpr auto value_LDAP_RES_SEARCH_RESULT = (LDAP_RES_SEARCH_RESULT);
inline constexpr auto value_LDAP_RES_UNSOLICITED = (LDAP_RES_UNSOLICITED);
inline constexpr auto value_LDAP_ROOT_DSE = (LDAP_ROOT_DSE);
inline constexpr auto value_LDAP_SASL_AUTOMATIC = (LDAP_SASL_AUTOMATIC);
inline constexpr auto value_LDAP_SASL_BIND_IN_PROGRESS = (LDAP_SASL_BIND_IN_PROGRESS);
inline constexpr auto value_LDAP_SASL_INTERACTIVE = (LDAP_SASL_INTERACTIVE);
inline constexpr auto value_LDAP_SASL_NULL = (LDAP_SASL_NULL);
inline constexpr auto value_LDAP_SASL_QUIET = (LDAP_SASL_QUIET);
inline constexpr auto value_LDAP_SASL_SIMPLE = (LDAP_SASL_SIMPLE);
inline constexpr auto value_LDAP_SCHEMA_ABSTRACT = (LDAP_SCHEMA_ABSTRACT);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_ALL = (LDAP_SCHEMA_ALLOW_ALL);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_DESCR = (LDAP_SCHEMA_ALLOW_DESCR);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_DESCR_PREFIX = (LDAP_SCHEMA_ALLOW_DESCR_PREFIX);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_NONE = (LDAP_SCHEMA_ALLOW_NONE);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_NO_OID = (LDAP_SCHEMA_ALLOW_NO_OID);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_OID_MACRO = (LDAP_SCHEMA_ALLOW_OID_MACRO);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_OUT_OF_ORDER_FIELDS = (LDAP_SCHEMA_ALLOW_OUT_OF_ORDER_FIELDS);
inline constexpr auto value_LDAP_SCHEMA_ALLOW_QUOTED = (LDAP_SCHEMA_ALLOW_QUOTED);
inline constexpr auto value_LDAP_SCHEMA_AUXILIARY = (LDAP_SCHEMA_AUXILIARY);
inline constexpr auto value_LDAP_SCHEMA_DIRECTORY_OPERATION = (LDAP_SCHEMA_DIRECTORY_OPERATION);
inline constexpr auto value_LDAP_SCHEMA_DISTRIBUTED_OPERATION = (LDAP_SCHEMA_DISTRIBUTED_OPERATION);
inline constexpr auto value_LDAP_SCHEMA_DSA_OPERATION = (LDAP_SCHEMA_DSA_OPERATION);
inline constexpr auto value_LDAP_SCHEMA_NO = (LDAP_SCHEMA_NO);
inline constexpr auto value_LDAP_SCHEMA_SKIP = (LDAP_SCHEMA_SKIP);
inline constexpr auto value_LDAP_SCHEMA_STRUCTURAL = (LDAP_SCHEMA_STRUCTURAL);
inline constexpr auto value_LDAP_SCHEMA_USER_APPLICATIONS = (LDAP_SCHEMA_USER_APPLICATIONS);
inline constexpr auto value_LDAP_SCHEMA_YES = (LDAP_SCHEMA_YES);
inline constexpr auto value_LDAP_SCHERR_BADDESC = (LDAP_SCHERR_BADDESC);
inline constexpr auto value_LDAP_SCHERR_BADNAME = (LDAP_SCHERR_BADNAME);
inline constexpr auto value_LDAP_SCHERR_BADSUP = (LDAP_SCHERR_BADSUP);
inline constexpr auto value_LDAP_SCHERR_DUPOPT = (LDAP_SCHERR_DUPOPT);
inline constexpr auto value_LDAP_SCHERR_EMPTY = (LDAP_SCHERR_EMPTY);
inline constexpr auto value_LDAP_SCHERR_MISSING = (LDAP_SCHERR_MISSING);
inline constexpr auto value_LDAP_SCHERR_NODIGIT = (LDAP_SCHERR_NODIGIT);
inline constexpr auto value_LDAP_SCHERR_NOLEFTPAREN = (LDAP_SCHERR_NOLEFTPAREN);
inline constexpr auto value_LDAP_SCHERR_NORIGHTPAREN = (LDAP_SCHERR_NORIGHTPAREN);
inline constexpr auto value_LDAP_SCHERR_OUTOFMEM = (LDAP_SCHERR_OUTOFMEM);
inline constexpr auto value_LDAP_SCHERR_OUT_OF_ORDER = (LDAP_SCHERR_OUT_OF_ORDER);
inline constexpr auto value_LDAP_SCHERR_UNEXPTOKEN = (LDAP_SCHERR_UNEXPTOKEN);
inline constexpr auto value_LDAP_SCOPE_BASE = (LDAP_SCOPE_BASE);
inline constexpr auto value_LDAP_SCOPE_BASEOBJECT = (LDAP_SCOPE_BASEOBJECT);
inline constexpr auto value_LDAP_SCOPE_CHILDREN = (LDAP_SCOPE_CHILDREN);
inline constexpr auto value_LDAP_SCOPE_DEFAULT = (LDAP_SCOPE_DEFAULT);
inline constexpr auto value_LDAP_SCOPE_ONE = (LDAP_SCOPE_ONE);
inline constexpr auto value_LDAP_SCOPE_ONELEVEL = (LDAP_SCOPE_ONELEVEL);
inline constexpr auto value_LDAP_SCOPE_SUB = (LDAP_SCOPE_SUB);
inline constexpr auto value_LDAP_SCOPE_SUBORDINATE = (LDAP_SCOPE_SUBORDINATE);
inline constexpr auto value_LDAP_SCOPE_SUBTREE = (LDAP_SCOPE_SUBTREE);
inline constexpr auto value_LDAP_SEARCH_FLAG_DOMAIN_SCOPE = (LDAP_SEARCH_FLAG_DOMAIN_SCOPE);
inline constexpr auto value_LDAP_SEARCH_FLAG_PHANTOM_ROOT = (LDAP_SEARCH_FLAG_PHANTOM_ROOT);
inline constexpr auto value_LDAP_SERVER_DOWN = (LDAP_SERVER_DOWN);
inline constexpr auto value_LDAP_SIZELIMIT_EXCEEDED = (LDAP_SIZELIMIT_EXCEEDED);
inline constexpr auto value_LDAP_STRONGER_AUTH_REQUIRED = (LDAP_STRONGER_AUTH_REQUIRED);
inline constexpr auto value_LDAP_STRONG_AUTH_NOT_SUPPORTED = (LDAP_STRONG_AUTH_NOT_SUPPORTED);
inline constexpr auto value_LDAP_STRONG_AUTH_REQUIRED = (LDAP_STRONG_AUTH_REQUIRED);
inline constexpr auto value_LDAP_SUBSTRING_ANY = (LDAP_SUBSTRING_ANY);
inline constexpr auto value_LDAP_SUBSTRING_FINAL = (LDAP_SUBSTRING_FINAL);
inline constexpr auto value_LDAP_SUBSTRING_INITIAL = (LDAP_SUBSTRING_INITIAL);
inline constexpr auto value_LDAP_SUCCESS = (LDAP_SUCCESS);
inline constexpr auto value_LDAP_SYNC_ADD = (LDAP_SYNC_ADD);
inline constexpr auto value_LDAP_SYNC_DELETE = (LDAP_SYNC_DELETE);
inline constexpr auto value_LDAP_SYNC_INFO = (LDAP_SYNC_INFO);
inline constexpr auto value_LDAP_SYNC_MODIFY = (LDAP_SYNC_MODIFY);
inline constexpr auto value_LDAP_SYNC_NEW_COOKIE = (LDAP_SYNC_NEW_COOKIE);
inline constexpr auto value_LDAP_SYNC_NONE = (LDAP_SYNC_NONE);
inline constexpr auto value_LDAP_SYNC_OID = (LDAP_SYNC_OID);
inline constexpr auto value_LDAP_SYNC_PRESENT = (LDAP_SYNC_PRESENT);
inline constexpr auto value_LDAP_SYNC_REFRESH_AND_PERSIST = (LDAP_SYNC_REFRESH_AND_PERSIST);
inline constexpr auto value_LDAP_SYNC_REFRESH_DELETES = (LDAP_SYNC_REFRESH_DELETES);
inline constexpr auto value_LDAP_SYNC_REFRESH_ONLY = (LDAP_SYNC_REFRESH_ONLY);
inline constexpr auto value_LDAP_SYNC_REFRESH_PRESENTS = (LDAP_SYNC_REFRESH_PRESENTS);
inline constexpr auto value_LDAP_SYNC_REFRESH_REQUIRED = (LDAP_SYNC_REFRESH_REQUIRED);
inline constexpr auto value_LDAP_SYNC_RESERVED = (LDAP_SYNC_RESERVED);
inline constexpr auto value_LDAP_TAG_CONTROLS = (LDAP_TAG_CONTROLS);
inline constexpr auto value_LDAP_TAG_EXOP_MODIFY_PASSWD_GEN = (LDAP_TAG_EXOP_MODIFY_PASSWD_GEN);
inline constexpr auto value_LDAP_TAG_EXOP_MODIFY_PASSWD_ID = (LDAP_TAG_EXOP_MODIFY_PASSWD_ID);
inline constexpr auto value_LDAP_TAG_EXOP_MODIFY_PASSWD_NEW = (LDAP_TAG_EXOP_MODIFY_PASSWD_NEW);
inline constexpr auto value_LDAP_TAG_EXOP_MODIFY_PASSWD_OLD = (LDAP_TAG_EXOP_MODIFY_PASSWD_OLD);
inline constexpr auto value_LDAP_TAG_EXOP_REFRESH_REQ_DN = (LDAP_TAG_EXOP_REFRESH_REQ_DN);
inline constexpr auto value_LDAP_TAG_EXOP_REFRESH_REQ_TTL = (LDAP_TAG_EXOP_REFRESH_REQ_TTL);
inline constexpr auto value_LDAP_TAG_EXOP_REFRESH_RES_TTL = (LDAP_TAG_EXOP_REFRESH_RES_TTL);
inline constexpr auto value_LDAP_TAG_EXOP_REQ_OID = (LDAP_TAG_EXOP_REQ_OID);
inline constexpr auto value_LDAP_TAG_EXOP_REQ_VALUE = (LDAP_TAG_EXOP_REQ_VALUE);
inline constexpr auto value_LDAP_TAG_EXOP_RES_OID = (LDAP_TAG_EXOP_RES_OID);
inline constexpr auto value_LDAP_TAG_EXOP_RES_VALUE = (LDAP_TAG_EXOP_RES_VALUE);
inline constexpr auto value_LDAP_TAG_EXOP_VERIFY_CREDENTIALS_CONTROLS = (LDAP_TAG_EXOP_VERIFY_CREDENTIALS_CONTROLS);
inline constexpr auto value_LDAP_TAG_EXOP_VERIFY_CREDENTIALS_COOKIE = (LDAP_TAG_EXOP_VERIFY_CREDENTIALS_COOKIE);
inline constexpr auto value_LDAP_TAG_EXOP_VERIFY_CREDENTIALS_SCREDS = (LDAP_TAG_EXOP_VERIFY_CREDENTIALS_SCREDS);
inline constexpr auto value_LDAP_TAG_IM_RES_OID = (LDAP_TAG_IM_RES_OID);
inline constexpr auto value_LDAP_TAG_IM_RES_VALUE = (LDAP_TAG_IM_RES_VALUE);
inline constexpr auto value_LDAP_TAG_LDAPCRED = (LDAP_TAG_LDAPCRED);
inline constexpr auto value_LDAP_TAG_LDAPDN = (LDAP_TAG_LDAPDN);
inline constexpr auto value_LDAP_TAG_MESSAGE = (LDAP_TAG_MESSAGE);
inline constexpr auto value_LDAP_TAG_MSGID = (LDAP_TAG_MSGID);
inline constexpr auto value_LDAP_TAG_NEWSUPERIOR = (LDAP_TAG_NEWSUPERIOR);
inline constexpr auto value_LDAP_TAG_REFERRAL = (LDAP_TAG_REFERRAL);
inline constexpr auto value_LDAP_TAG_REFRESHDELETES = (LDAP_TAG_REFRESHDELETES);
inline constexpr auto value_LDAP_TAG_REFRESHDONE = (LDAP_TAG_REFRESHDONE);
inline constexpr auto value_LDAP_TAG_RELOAD_HINT = (LDAP_TAG_RELOAD_HINT);
inline constexpr auto value_LDAP_TAG_SASL_RES_CREDS = (LDAP_TAG_SASL_RES_CREDS);
inline constexpr auto value_LDAP_TAG_SYNC_COOKIE = (LDAP_TAG_SYNC_COOKIE);
inline constexpr auto value_LDAP_TAG_SYNC_ID_SET = (LDAP_TAG_SYNC_ID_SET);
inline constexpr auto value_LDAP_TAG_SYNC_NEW_COOKIE = (LDAP_TAG_SYNC_NEW_COOKIE);
inline constexpr auto value_LDAP_TAG_SYNC_REFRESH_DELETE = (LDAP_TAG_SYNC_REFRESH_DELETE);
inline constexpr auto value_LDAP_TAG_SYNC_REFRESH_PRESENT = (LDAP_TAG_SYNC_REFRESH_PRESENT);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_AVAILABLE = (LDAP_TAG_X_ACCOUNT_USABILITY_AVAILABLE);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_EXPIRED = (LDAP_TAG_X_ACCOUNT_USABILITY_EXPIRED);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_INACTIVE = (LDAP_TAG_X_ACCOUNT_USABILITY_INACTIVE);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_NOT_AVAILABLE = (LDAP_TAG_X_ACCOUNT_USABILITY_NOT_AVAILABLE);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_REMAINING_GRACE = (LDAP_TAG_X_ACCOUNT_USABILITY_REMAINING_GRACE);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_RESET = (LDAP_TAG_X_ACCOUNT_USABILITY_RESET);
inline constexpr auto value_LDAP_TAG_X_ACCOUNT_USABILITY_UNTIL_UNLOCK = (LDAP_TAG_X_ACCOUNT_USABILITY_UNTIL_UNLOCK);
inline constexpr auto value_LDAP_TIMELIMIT_EXCEEDED = (LDAP_TIMELIMIT_EXCEEDED);
inline constexpr auto value_LDAP_TIMEOUT = (LDAP_TIMEOUT);
inline constexpr auto value_LDAP_TOO_LATE = (LDAP_TOO_LATE);
inline constexpr auto value_LDAP_TXN = (LDAP_TXN);
inline constexpr auto value_LDAP_TXN_ID_INVALID = (LDAP_TXN_ID_INVALID);
inline constexpr auto value_LDAP_TXN_SPECIFY_OKAY = (LDAP_TXN_SPECIFY_OKAY);
inline constexpr auto value_LDAP_TYPE_OR_VALUE_EXISTS = (LDAP_TYPE_OR_VALUE_EXISTS);
inline constexpr auto value_LDAP_UCS4_INVALID = (LDAP_UCS4_INVALID);
inline constexpr auto value_LDAP_UNAVAILABLE = (LDAP_UNAVAILABLE);
inline constexpr auto value_LDAP_UNAVAILABLE_CRITICAL_EXTENSION = (LDAP_UNAVAILABLE_CRITICAL_EXTENSION);
inline constexpr auto value_LDAP_UNDEFINED_TYPE = (LDAP_UNDEFINED_TYPE);
inline constexpr auto value_LDAP_UNWILLING_TO_PERFORM = (LDAP_UNWILLING_TO_PERFORM);
inline constexpr auto value_LDAP_URLEXT_X_FAILEDNAME = (LDAP_URLEXT_X_FAILEDNAME);
inline constexpr auto value_LDAP_URLEXT_X_FAILEDNAMEOID = (LDAP_URLEXT_X_FAILEDNAMEOID);
inline constexpr auto value_LDAP_URLEXT_X_LOCALREF = (LDAP_URLEXT_X_LOCALREF);
inline constexpr auto value_LDAP_URLEXT_X_LOCALREFOID = (LDAP_URLEXT_X_LOCALREFOID);
inline constexpr auto value_LDAP_URLEXT_X_REFTYPE = (LDAP_URLEXT_X_REFTYPE);
inline constexpr auto value_LDAP_URLEXT_X_REFTYPEOID = (LDAP_URLEXT_X_REFTYPEOID);
inline constexpr auto value_LDAP_URLEXT_X_SEARCHEDSUBTREE = (LDAP_URLEXT_X_SEARCHEDSUBTREE);
inline constexpr auto value_LDAP_URLEXT_X_SEARCHEDSUBTREEOID = (LDAP_URLEXT_X_SEARCHEDSUBTREEOID);
inline constexpr auto value_LDAP_URL_ERR_BADATTRS = (LDAP_URL_ERR_BADATTRS);
inline constexpr auto value_LDAP_URL_ERR_BADENCLOSURE = (LDAP_URL_ERR_BADENCLOSURE);
inline constexpr auto value_LDAP_URL_ERR_BADEXTS = (LDAP_URL_ERR_BADEXTS);
inline constexpr auto value_LDAP_URL_ERR_BADFILTER = (LDAP_URL_ERR_BADFILTER);
inline constexpr auto value_LDAP_URL_ERR_BADHOST = (LDAP_URL_ERR_BADHOST);
inline constexpr auto value_LDAP_URL_ERR_BADSCHEME = (LDAP_URL_ERR_BADSCHEME);
inline constexpr auto value_LDAP_URL_ERR_BADSCOPE = (LDAP_URL_ERR_BADSCOPE);
inline constexpr auto value_LDAP_URL_ERR_BADURL = (LDAP_URL_ERR_BADURL);
inline constexpr auto value_LDAP_URL_ERR_MEM = (LDAP_URL_ERR_MEM);
inline constexpr auto value_LDAP_URL_ERR_PARAM = (LDAP_URL_ERR_PARAM);
inline constexpr auto value_LDAP_URL_SUCCESS = (LDAP_URL_SUCCESS);
inline constexpr auto value_LDAP_USER_CANCELLED = (LDAP_USER_CANCELLED);
inline constexpr auto value_LDAP_VENDOR_NAME = (LDAP_VENDOR_NAME);
inline constexpr auto value_LDAP_VENDOR_VERSION = (LDAP_VENDOR_VERSION);
inline constexpr auto value_LDAP_VENDOR_VERSION_MAJOR = (LDAP_VENDOR_VERSION_MAJOR);
inline constexpr auto value_LDAP_VENDOR_VERSION_MINOR = (LDAP_VENDOR_VERSION_MINOR);
inline constexpr auto value_LDAP_VENDOR_VERSION_PATCH = (LDAP_VENDOR_VERSION_PATCH);
inline constexpr auto value_LDAP_VERSION = (LDAP_VERSION);
inline constexpr auto value_LDAP_VERSION1 = (LDAP_VERSION1);
inline constexpr auto value_LDAP_VERSION2 = (LDAP_VERSION2);
inline constexpr auto value_LDAP_VERSION3 = (LDAP_VERSION3);
inline constexpr auto value_LDAP_VERSION_MAX = (LDAP_VERSION_MAX);
inline constexpr auto value_LDAP_VERSION_MIN = (LDAP_VERSION_MIN);
inline constexpr auto value_LDAP_VLV_ERROR = (LDAP_VLV_ERROR);
inline constexpr auto value_LDAP_X_ASSERTION_FAILED = (LDAP_X_ASSERTION_FAILED);
inline constexpr auto value_LDAP_X_CANNOT_CHAIN = (LDAP_X_CANNOT_CHAIN);
inline constexpr auto value_LDAP_X_CONNECTING = (LDAP_X_CONNECTING);
inline constexpr auto value_LDAP_X_DISTPROC_BASE = (LDAP_X_DISTPROC_BASE);
inline constexpr auto value_LDAP_X_INVALIDREFERENCE = (LDAP_X_INVALIDREFERENCE);
inline constexpr auto value_LDAP_X_NO_OPERATION = (LDAP_X_NO_OPERATION);
inline constexpr auto value_LDAP_X_NO_REFERRALS_FOUND = (LDAP_X_NO_REFERRALS_FOUND);
inline constexpr auto value_LDAP_X_PROXY_AUTHZ_FAILURE = (LDAP_X_PROXY_AUTHZ_FAILURE);
inline constexpr auto value_LDAP_X_SYNC_REFRESH_REQUIRED = (LDAP_X_SYNC_REFRESH_REQUIRED);
inline constexpr auto value_LDIF_DEFAULT_ADD = (LDIF_DEFAULT_ADD);
inline constexpr auto value_LDIF_ENTRIES_ONLY = (LDIF_ENTRIES_ONLY);
inline constexpr auto value_LDIF_LINE_WIDTH = (LDIF_LINE_WIDTH);
inline constexpr auto value_LDIF_LINE_WIDTH_MAX = (LDIF_LINE_WIDTH_MAX);
inline constexpr auto value_LDIF_MODS_ONLY = (LDIF_MODS_ONLY);
inline constexpr auto value_LDIF_NO_CONTROLS = (LDIF_NO_CONTROLS);
inline constexpr auto value_LDIF_NO_DN = (LDIF_NO_DN);
inline constexpr auto value_LDIF_PUT_B64 = (LDIF_PUT_B64);
inline constexpr auto value_LDIF_PUT_BINARY = (LDIF_PUT_BINARY);
inline constexpr auto value_LDIF_PUT_COMMENT = (LDIF_PUT_COMMENT);
inline constexpr auto value_LDIF_PUT_NOVALUE = (LDIF_PUT_NOVALUE);
inline constexpr auto value_LDIF_PUT_SEP = (LDIF_PUT_SEP);
inline constexpr auto value_LDIF_PUT_TEXT = (LDIF_PUT_TEXT);
inline constexpr auto value_LDIF_PUT_URL = (LDIF_PUT_URL);
inline constexpr auto value_LDIF_PUT_VALUE = (LDIF_PUT_VALUE);
inline int bvcmp(const ::berval* a, const ::berval* b) { return ber_bvcmp(a, b); }
inline ::berval* bvstr(const char* text) { return ber_bvstr(text); }
inline ::berval* bvstrdup(const char* text) { return ber_bvstrdup(text); }
}  // namespace mwrap_openldap_capture

#undef LBER_BIG_TAG_MASK
#undef LBER_BITSTRING
#undef LBER_BOOLEAN
#undef LBER_BV_ALLOC
#undef LBER_BV_NOTERM
#undef LBER_BV_STRING
#undef LBER_CLASS_APPLICATION
#undef LBER_CLASS_CONTEXT
#undef LBER_CLASS_MASK
#undef LBER_CLASS_PRIVATE
#undef LBER_CLASS_UNIVERSAL
#undef LBER_CONSTRUCTED
#undef LBER_DEFAULT
#undef LBER_ENCODING_MASK
#undef LBER_ENUMERATED
#undef LBER_ERROR
#undef LBER_ERROR_MEMORY
#undef LBER_ERROR_NONE
#undef LBER_ERROR_PARAM
#undef LBER_FLUSH_FREE_ALWAYS
#undef LBER_FLUSH_FREE_NEVER
#undef LBER_FLUSH_FREE_ON_ERROR
#undef LBER_FLUSH_FREE_ON_SUCCESS
#undef LBER_INTEGER
#undef LBER_INT_T
#undef LBER_LEN_T
#undef LBER_MORE_TAG_MASK
#undef LBER_NULL
#undef LBER_OCTETSTRING
#undef LBER_OPT_BER_BYTES_TO_WRITE
#undef LBER_OPT_BER_DEBUG
#undef LBER_OPT_BER_MEMCTX
#undef LBER_OPT_BER_OPTIONS
#undef LBER_OPT_BER_REMAINING_BYTES
#undef LBER_OPT_BER_TOTAL_BYTES
#undef LBER_OPT_BYTES_TO_WRITE
#undef LBER_OPT_DEBUG_LEVEL
#undef LBER_OPT_ERROR
#undef LBER_OPT_ERROR_FN
#undef LBER_OPT_LOG_PRINT_FILE
#undef LBER_OPT_LOG_PRINT_FN
#undef LBER_OPT_LOG_PROC
#undef LBER_OPT_MEMORY_FNS
#undef LBER_OPT_MEMORY_INUSE
#undef LBER_OPT_OFF
#undef LBER_OPT_ON
#undef LBER_OPT_REMAINING_BYTES
#undef LBER_OPT_SOCKBUF_DEBUG
#undef LBER_OPT_SOCKBUF_DESC
#undef LBER_OPT_SOCKBUF_OPTIONS
#undef LBER_OPT_SUCCESS
#undef LBER_OPT_TOTAL_BYTES
#undef LBER_PRIMITIVE
#undef LBER_SBIOD_LEVEL_APPLICATION
#undef LBER_SBIOD_LEVEL_PROVIDER
#undef LBER_SBIOD_LEVEL_TRANSPORT
#undef LBER_SB_OPT_DATA_READY
#undef LBER_SB_OPT_DRAIN
#undef LBER_SB_OPT_GET_FD
#undef LBER_SB_OPT_GET_MAX_INCOMING
#undef LBER_SB_OPT_GET_SSL
#undef LBER_SB_OPT_HAS_IO
#undef LBER_SB_OPT_NEEDS_READ
#undef LBER_SB_OPT_NEEDS_WRITE
#undef LBER_SB_OPT_OPT_MAX
#undef LBER_SB_OPT_SET_FD
#undef LBER_SB_OPT_SET_MAX_INCOMING
#undef LBER_SB_OPT_SET_NONBLOCK
#undef LBER_SB_OPT_SET_READAHEAD
#undef LBER_SB_OPT_UNGET_BUF
#undef LBER_SEQUENCE
#undef LBER_SET
#undef LBER_SOCKET_T
#undef LBER_TAG_T
#undef LBER_USE_DER
#undef LDAPS_PORT
#undef LDAP_ADMINLIMIT_EXCEEDED
#undef LDAP_AFFECTS_MULTIPLE_DSAS
#undef LDAP_ALIAS_DEREF_PROBLEM
#undef LDAP_ALIAS_PROBLEM
#undef LDAP_ALL_OPERATIONAL_ATTRIBUTES
#undef LDAP_ALL_USER_ATTRIBUTES
#undef LDAP_ALREADY_EXISTS
#undef LDAP_API_FEATURE_CANCEL
#undef LDAP_API_FEATURE_OPERATION_THREAD_SAFE
#undef LDAP_API_FEATURE_PAGED_RESULTS
#undef LDAP_API_FEATURE_PASSWD_MODIFY
#undef LDAP_API_FEATURE_PASSWORD_POLICY
#undef LDAP_API_FEATURE_REFRESH
#undef LDAP_API_FEATURE_SERVER_SIDE_SORT
#undef LDAP_API_FEATURE_SESSION_THREAD_SAFE
#undef LDAP_API_FEATURE_THREAD_SAFE
#undef LDAP_API_FEATURE_TURN
#undef LDAP_API_FEATURE_VERIFY_CREDENTIALS
#undef LDAP_API_FEATURE_VIRTUAL_LIST_VIEW
#undef LDAP_API_FEATURE_WHOAMI
#undef LDAP_API_FEATURE_X_OPENLDAP
#undef LDAP_API_FEATURE_X_OPENLDAP_REENTRANT
#undef LDAP_API_FEATURE_X_OPENLDAP_THREAD_SAFE
#undef LDAP_API_INFO_VERSION
#undef LDAP_API_VERSION
#undef LDAP_ASSERTION_FAILED
#undef LDAP_AUTH_KRBV4
#undef LDAP_AUTH_KRBV41
#undef LDAP_AUTH_KRBV42
#undef LDAP_AUTH_METHOD_NOT_SUPPORTED
#undef LDAP_AUTH_NEGOTIATE
#undef LDAP_AUTH_NONE
#undef LDAP_AUTH_SASL
#undef LDAP_AUTH_SIMPLE
#undef LDAP_AUTH_UNKNOWN
#undef LDAP_AVA_BINARY
#undef LDAP_AVA_FREE_ATTR
#undef LDAP_AVA_FREE_VALUE
#undef LDAP_AVA_NONPRINTABLE
#undef LDAP_AVA_NULL
#undef LDAP_AVA_STRING
#undef LDAP_BUSY
#undef LDAP_CANCELLED
#undef LDAP_CANNOT_CANCEL
#undef LDAP_CHAINING_PREFERRED
#undef LDAP_CHAINING_REQUIRED
#undef LDAP_CLIENT_LOOP
#undef LDAP_COMPARE_FALSE
#undef LDAP_COMPARE_TRUE
#undef LDAP_CONFIDENTIALITY_REQUIRED
#undef LDAP_CONNECT_ERROR
#undef LDAP_CONSTRAINT_VIOLATION
#undef LDAP_CONTROL_ASSERT
#undef LDAP_CONTROL_AUTHZID_REQUEST
#undef LDAP_CONTROL_AUTHZID_RESPONSE
#undef LDAP_CONTROL_DONTUSECOPY
#undef LDAP_CONTROL_DUPENT
#undef LDAP_CONTROL_DUPENT_ENTRY
#undef LDAP_CONTROL_DUPENT_REQUEST
#undef LDAP_CONTROL_DUPENT_RESPONSE
#undef LDAP_CONTROL_MANAGEDIT
#undef LDAP_CONTROL_MANAGEDSAIT
#undef LDAP_CONTROL_NOOP
#undef LDAP_CONTROL_NOT_FOUND
#undef LDAP_CONTROL_NO_SUBORDINATES
#undef LDAP_CONTROL_PAGEDRESULTS
#undef LDAP_CONTROL_PASSWORDPOLICYREQUEST
#undef LDAP_CONTROL_PASSWORDPOLICYRESPONSE
#undef LDAP_CONTROL_PERSIST_ENTRY_CHANGE_ADD
#undef LDAP_CONTROL_PERSIST_ENTRY_CHANGE_DELETE
#undef LDAP_CONTROL_PERSIST_ENTRY_CHANGE_MODIFY
#undef LDAP_CONTROL_PERSIST_ENTRY_CHANGE_NOTICE
#undef LDAP_CONTROL_PERSIST_ENTRY_CHANGE_RENAME
#undef LDAP_CONTROL_PERSIST_REQUEST
#undef LDAP_CONTROL_POST_READ
#undef LDAP_CONTROL_PRE_READ
#undef LDAP_CONTROL_PROXY_AUTHZ
#undef LDAP_CONTROL_RELAX
#undef LDAP_CONTROL_SLURP
#undef LDAP_CONTROL_SORTREQUEST
#undef LDAP_CONTROL_SORTRESPONSE
#undef LDAP_CONTROL_SUBENTRIES
#undef LDAP_CONTROL_SYNC
#undef LDAP_CONTROL_SYNC_DONE
#undef LDAP_CONTROL_SYNC_STATE
#undef LDAP_CONTROL_TXN_SPEC
#undef LDAP_CONTROL_VALSORT
#undef LDAP_CONTROL_VALUESRETURNFILTER
#undef LDAP_CONTROL_VLVREQUEST
#undef LDAP_CONTROL_VLVRESPONSE
#undef LDAP_CONTROL_X_ACCOUNT_USABILITY
#undef LDAP_CONTROL_X_CHAINING_BEHAVIOR
#undef LDAP_CONTROL_X_DEREF
#undef LDAP_CONTROL_X_DIRSYNC
#undef LDAP_CONTROL_X_DIRSYNC_ANCESTORS_FIRST
#undef LDAP_CONTROL_X_DIRSYNC_INCREMENTAL_VALUES
#undef LDAP_CONTROL_X_DIRSYNC_OBJECT_SECURITY
#undef LDAP_CONTROL_X_DIRSYNC_PUBLIC_DATA_ONLY
#undef LDAP_CONTROL_X_DOMAIN_SCOPE
#undef LDAP_CONTROL_X_EXTENDED_DN
#undef LDAP_CONTROL_X_INCREMENTAL_VALUES
#undef LDAP_CONTROL_X_LAZY_COMMIT
#undef LDAP_CONTROL_X_PASSWORD_EXPIRED
#undef LDAP_CONTROL_X_PASSWORD_EXPIRING
#undef LDAP_CONTROL_X_PERMISSIVE_MODIFY
#undef LDAP_CONTROL_X_RETURNCONTREF
#undef LDAP_CONTROL_X_SEARCH_OPTIONS
#undef LDAP_CONTROL_X_SERVER_NOTIFICATION
#undef LDAP_CONTROL_X_SESSION_TRACKING
#undef LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_MULTI_SESSION_ID
#undef LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_SESSION_ID
#undef LDAP_CONTROL_X_SESSION_TRACKING_USERNAME
#undef LDAP_CONTROL_X_SHOW_DELETED
#undef LDAP_CONTROL_X_TREE_DELETE
#undef LDAP_CONTROL_X_WHATFAILED
#undef LDAP_CUP_INVALID_DATA
#undef LDAP_CUP_RELOAD_REQUIRED
#undef LDAP_CUP_RESOURCES_EXHAUSTED
#undef LDAP_CUP_SECURITY_VIOLATION
#undef LDAP_CUP_UNSUPPORTED_SCHEME
#undef LDAP_DECODING_ERROR
#undef LDAP_DEREF_ALWAYS
#undef LDAP_DEREF_FINDING
#undef LDAP_DEREF_NEVER
#undef LDAP_DEREF_SEARCHING
#undef LDAP_DN_FORMAT_AD_CANONICAL
#undef LDAP_DN_FORMAT_DCE
#undef LDAP_DN_FORMAT_LBER
#undef LDAP_DN_FORMAT_LDAP
#undef LDAP_DN_FORMAT_LDAPV2
#undef LDAP_DN_FORMAT_LDAPV3
#undef LDAP_DN_FORMAT_MASK
#undef LDAP_DN_FORMAT_UFN
#undef LDAP_DN_PEDANTIC
#undef LDAP_DN_PRETTY
#undef LDAP_DN_P_NOLEADTRAILSPACES
#undef LDAP_DN_P_NOSPACEAFTERRDN
#undef LDAP_DN_SKIP
#undef LDAP_ENCODING_ERROR
#undef LDAP_EXOP_CANCEL
#undef LDAP_EXOP_MODIFY_PASSWD
#undef LDAP_EXOP_REFRESH
#undef LDAP_EXOP_START_TLS
#undef LDAP_EXOP_TURN
#undef LDAP_EXOP_TXN_ABORTED_NOTICE
#undef LDAP_EXOP_TXN_END
#undef LDAP_EXOP_TXN_START
#undef LDAP_EXOP_VERIFY_CREDENTIALS
#undef LDAP_EXOP_WHO_AM_I
#undef LDAP_EXOP_X_CANCEL
#undef LDAP_EXOP_X_CHAINEDREQUEST
#undef LDAP_EXOP_X_TURN
#undef LDAP_EXOP_X_VERIFY_CREDENTIALS
#undef LDAP_EXOP_X_WHO_AM_I
#undef LDAP_FEATURE_ABSOLUTE_FILTERS
#undef LDAP_FEATURE_ALL_OP_ATTRS
#undef LDAP_FEATURE_CHILDREN_SCOPE
#undef LDAP_FEATURE_INFO_VERSION
#undef LDAP_FEATURE_LANGUAGE_RANGE_OPTIONS
#undef LDAP_FEATURE_LANGUAGE_TAG_OPTIONS
#undef LDAP_FEATURE_MODIFY_INCREMENT
#undef LDAP_FEATURE_OBJECTCLASS_ATTRS
#undef LDAP_FEATURE_SUBORDINATE_SCOPE
#undef LDAP_FEATURE_X_CANCHAINOPS
#undef LDAP_FILTER_AND
#undef LDAP_FILTER_APPROX
#undef LDAP_FILTER_EQUALITY
#undef LDAP_FILTER_ERROR
#undef LDAP_FILTER_EXT
#undef LDAP_FILTER_EXT_DNATTRS
#undef LDAP_FILTER_EXT_OID
#undef LDAP_FILTER_EXT_TYPE
#undef LDAP_FILTER_EXT_VALUE
#undef LDAP_FILTER_GE
#undef LDAP_FILTER_LE
#undef LDAP_FILTER_NOT
#undef LDAP_FILTER_OR
#undef LDAP_FILTER_PRESENT
#undef LDAP_FILTER_SUBSTRINGS
#undef LDAP_INAPPROPRIATE_AUTH
#undef LDAP_INAPPROPRIATE_MATCHING
#undef LDAP_INSUFFICIENT_ACCESS
#undef LDAP_INVALID_CREDENTIALS
#undef LDAP_INVALID_DN_SYNTAX
#undef LDAP_INVALID_SYNTAX
#undef LDAP_IS_LEAF
#undef LDAP_LOCAL_ERROR
#undef LDAP_LOOP_DETECT
#undef LDAP_MAXINT
#undef LDAP_MAX_UTF8_LEN
#undef LDAP_MOD_ADD
#undef LDAP_MOD_BVALUES
#undef LDAP_MOD_DELETE
#undef LDAP_MOD_INCREMENT
#undef LDAP_MOD_OP
#undef LDAP_MOD_REPLACE
#undef LDAP_MORE_RESULTS_TO_RETURN
#undef LDAP_MSG_ALL
#undef LDAP_MSG_ONE
#undef LDAP_MSG_RECEIVED
#undef LDAP_NAMING_VIOLATION
#undef LDAP_NOTICE_DISCONNECT
#undef LDAP_NOTICE_OF_DISCONNECTION
#undef LDAP_NOT_ALLOWED_ON_NONLEAF
#undef LDAP_NOT_ALLOWED_ON_RDN
#undef LDAP_NOT_SUPPORTED
#undef LDAP_NO_ATTRS
#undef LDAP_NO_LIMIT
#undef LDAP_NO_MEMORY
#undef LDAP_NO_OBJECT_CLASS_MODS
#undef LDAP_NO_RESULTS_RETURNED
#undef LDAP_NO_SUCH_ATTRIBUTE
#undef LDAP_NO_SUCH_OBJECT
#undef LDAP_NO_SUCH_OPERATION
#undef LDAP_OBJECT_CLASS_VIOLATION
#undef LDAP_OPERATIONS_ERROR
#undef LDAP_OPT_API_EXTENSION_BASE
#undef LDAP_OPT_API_FEATURE_INFO
#undef LDAP_OPT_API_INFO
#undef LDAP_OPT_CLIENT_CONTROLS
#undef LDAP_OPT_CONNECT_ASYNC
#undef LDAP_OPT_CONNECT_CB
#undef LDAP_OPT_DEBUG_LEVEL
#undef LDAP_OPT_DEFBASE
#undef LDAP_OPT_DEREF
#undef LDAP_OPT_DESC
#undef LDAP_OPT_DIAGNOSTIC_MESSAGE
#undef LDAP_OPT_ENCRYPT
#undef LDAP_OPT_ERROR
#undef LDAP_OPT_ERROR_NUMBER
#undef LDAP_OPT_ERROR_STRING
#undef LDAP_OPT_HOST_NAME
#undef LDAP_OPT_KEEPCONN
#undef LDAP_OPT_MATCHED_DN
#undef LDAP_OPT_NETWORK_TIMEOUT
#undef LDAP_OPT_OFF
#undef LDAP_OPT_ON
#undef LDAP_OPT_PRIVATE_EXTENSION_BASE
#undef LDAP_OPT_PROTOCOL_VERSION
#undef LDAP_OPT_REFERRALS
#undef LDAP_OPT_REFERRAL_URLS
#undef LDAP_OPT_REFHOPLIMIT
#undef LDAP_OPT_RESTART
#undef LDAP_OPT_RESULT_CODE
#undef LDAP_OPT_SASL_METHOD
#undef LDAP_OPT_SECURITY_CONTEXT
#undef LDAP_OPT_SERVER_CONTROLS
#undef LDAP_OPT_SESSION_REFCNT
#undef LDAP_OPT_SIGN
#undef LDAP_OPT_SIZELIMIT
#undef LDAP_OPT_SOCKBUF
#undef LDAP_OPT_SOCKET_BIND_ADDRESSES
#undef LDAP_OPT_SSPI_FLAGS
#undef LDAP_OPT_SUCCESS
#undef LDAP_OPT_TCP_USER_TIMEOUT
#undef LDAP_OPT_TIMELIMIT
#undef LDAP_OPT_TIMEOUT
#undef LDAP_OPT_URI
#undef LDAP_OPT_X_KEEPALIVE_IDLE
#undef LDAP_OPT_X_KEEPALIVE_INTERVAL
#undef LDAP_OPT_X_KEEPALIVE_PROBES
#undef LDAP_OPT_X_SASL_AUTHCID
#undef LDAP_OPT_X_SASL_AUTHZID
#undef LDAP_OPT_X_SASL_CBINDING
#undef LDAP_OPT_X_SASL_CBINDING_NONE
#undef LDAP_OPT_X_SASL_CBINDING_TLS_ENDPOINT
#undef LDAP_OPT_X_SASL_CBINDING_TLS_UNIQUE
#undef LDAP_OPT_X_SASL_GSS_CREDS
#undef LDAP_OPT_X_SASL_MAXBUFSIZE
#undef LDAP_OPT_X_SASL_MECH
#undef LDAP_OPT_X_SASL_MECHLIST
#undef LDAP_OPT_X_SASL_NOCANON
#undef LDAP_OPT_X_SASL_REALM
#undef LDAP_OPT_X_SASL_SECPROPS
#undef LDAP_OPT_X_SASL_SSF
#undef LDAP_OPT_X_SASL_SSF_EXTERNAL
#undef LDAP_OPT_X_SASL_SSF_MAX
#undef LDAP_OPT_X_SASL_SSF_MIN
#undef LDAP_OPT_X_SASL_USERNAME
#undef LDAP_OPT_X_TLS
#undef LDAP_OPT_X_TLS_ALLOW
#undef LDAP_OPT_X_TLS_CACERT
#undef LDAP_OPT_X_TLS_CACERTDIR
#undef LDAP_OPT_X_TLS_CACERTFILE
#undef LDAP_OPT_X_TLS_CERT
#undef LDAP_OPT_X_TLS_CERTFILE
#undef LDAP_OPT_X_TLS_CIPHER
#undef LDAP_OPT_X_TLS_CIPHER_SUITE
#undef LDAP_OPT_X_TLS_CONNECT_ARG
#undef LDAP_OPT_X_TLS_CONNECT_CB
#undef LDAP_OPT_X_TLS_CRLCHECK
#undef LDAP_OPT_X_TLS_CRLFILE
#undef LDAP_OPT_X_TLS_CRL_ALL
#undef LDAP_OPT_X_TLS_CRL_NONE
#undef LDAP_OPT_X_TLS_CRL_PEER
#undef LDAP_OPT_X_TLS_CTX
#undef LDAP_OPT_X_TLS_DEMAND
#undef LDAP_OPT_X_TLS_DHFILE
#undef LDAP_OPT_X_TLS_ECNAME
#undef LDAP_OPT_X_TLS_HARD
#undef LDAP_OPT_X_TLS_KEY
#undef LDAP_OPT_X_TLS_KEYFILE
#undef LDAP_OPT_X_TLS_NEVER
#undef LDAP_OPT_X_TLS_NEWCTX
#undef LDAP_OPT_X_TLS_PACKAGE
#undef LDAP_OPT_X_TLS_PEERCERT
#undef LDAP_OPT_X_TLS_PEERKEY_HASH
#undef LDAP_OPT_X_TLS_PROTOCOL_MAX
#undef LDAP_OPT_X_TLS_PROTOCOL_MIN
#undef LDAP_OPT_X_TLS_PROTOCOL_SSL2
#undef LDAP_OPT_X_TLS_PROTOCOL_SSL3
#undef LDAP_OPT_X_TLS_PROTOCOL_TLS1_0
#undef LDAP_OPT_X_TLS_PROTOCOL_TLS1_1
#undef LDAP_OPT_X_TLS_PROTOCOL_TLS1_2
#undef LDAP_OPT_X_TLS_PROTOCOL_TLS1_3
#undef LDAP_OPT_X_TLS_RANDOM_FILE
#undef LDAP_OPT_X_TLS_REQUIRE_CERT
#undef LDAP_OPT_X_TLS_REQUIRE_SAN
#undef LDAP_OPT_X_TLS_SSL_CTX
#undef LDAP_OPT_X_TLS_TRY
#undef LDAP_OPT_X_TLS_VERSION
#undef LDAP_OTHER
#undef LDAP_PARAM_ERROR
#undef LDAP_PARTIAL_RESULTS
#undef LDAP_PORT
#undef LDAP_PROTOCOL_ERROR
#undef LDAP_PROTO_EXT
#undef LDAP_PROTO_IPC
#undef LDAP_PROTO_TCP
#undef LDAP_PROTO_UDP
#undef LDAP_PROXIED_AUTHORIZATION_DENIED
#undef LDAP_REFERRAL
#undef LDAP_REFERRALS_PREFERRED
#undef LDAP_REFERRALS_REQUIRED
#undef LDAP_REFERRAL_LIMIT_EXCEEDED
#undef LDAP_REQ_ABANDON
#undef LDAP_REQ_ADD
#undef LDAP_REQ_BIND
#undef LDAP_REQ_COMPARE
#undef LDAP_REQ_DELETE
#undef LDAP_REQ_EXTENDED
#undef LDAP_REQ_MODDN
#undef LDAP_REQ_MODIFY
#undef LDAP_REQ_MODRDN
#undef LDAP_REQ_RENAME
#undef LDAP_REQ_SEARCH
#undef LDAP_REQ_UNBIND
#undef LDAP_RESULTS_TOO_LARGE
#undef LDAP_RES_ADD
#undef LDAP_RES_ANY
#undef LDAP_RES_BIND
#undef LDAP_RES_COMPARE
#undef LDAP_RES_DELETE
#undef LDAP_RES_EXTENDED
#undef LDAP_RES_INTERMEDIATE
#undef LDAP_RES_MODDN
#undef LDAP_RES_MODIFY
#undef LDAP_RES_MODRDN
#undef LDAP_RES_RENAME
#undef LDAP_RES_SEARCH_ENTRY
#undef LDAP_RES_SEARCH_REFERENCE
#undef LDAP_RES_SEARCH_RESULT
#undef LDAP_RES_UNSOLICITED
#undef LDAP_ROOT_DSE
#undef LDAP_SASL_AUTOMATIC
#undef LDAP_SASL_BIND_IN_PROGRESS
#undef LDAP_SASL_INTERACTIVE
#undef LDAP_SASL_NULL
#undef LDAP_SASL_QUIET
#undef LDAP_SASL_SIMPLE
#undef LDAP_SCHEMA_ABSTRACT
#undef LDAP_SCHEMA_ALLOW_ALL
#undef LDAP_SCHEMA_ALLOW_DESCR
#undef LDAP_SCHEMA_ALLOW_DESCR_PREFIX
#undef LDAP_SCHEMA_ALLOW_NONE
#undef LDAP_SCHEMA_ALLOW_NO_OID
#undef LDAP_SCHEMA_ALLOW_OID_MACRO
#undef LDAP_SCHEMA_ALLOW_OUT_OF_ORDER_FIELDS
#undef LDAP_SCHEMA_ALLOW_QUOTED
#undef LDAP_SCHEMA_AUXILIARY
#undef LDAP_SCHEMA_DIRECTORY_OPERATION
#undef LDAP_SCHEMA_DISTRIBUTED_OPERATION
#undef LDAP_SCHEMA_DSA_OPERATION
#undef LDAP_SCHEMA_NO
#undef LDAP_SCHEMA_SKIP
#undef LDAP_SCHEMA_STRUCTURAL
#undef LDAP_SCHEMA_USER_APPLICATIONS
#undef LDAP_SCHEMA_YES
#undef LDAP_SCHERR_BADDESC
#undef LDAP_SCHERR_BADNAME
#undef LDAP_SCHERR_BADSUP
#undef LDAP_SCHERR_DUPOPT
#undef LDAP_SCHERR_EMPTY
#undef LDAP_SCHERR_MISSING
#undef LDAP_SCHERR_NODIGIT
#undef LDAP_SCHERR_NOLEFTPAREN
#undef LDAP_SCHERR_NORIGHTPAREN
#undef LDAP_SCHERR_OUTOFMEM
#undef LDAP_SCHERR_OUT_OF_ORDER
#undef LDAP_SCHERR_UNEXPTOKEN
#undef LDAP_SCOPE_BASE
#undef LDAP_SCOPE_BASEOBJECT
#undef LDAP_SCOPE_CHILDREN
#undef LDAP_SCOPE_DEFAULT
#undef LDAP_SCOPE_ONE
#undef LDAP_SCOPE_ONELEVEL
#undef LDAP_SCOPE_SUB
#undef LDAP_SCOPE_SUBORDINATE
#undef LDAP_SCOPE_SUBTREE
#undef LDAP_SEARCH_FLAG_DOMAIN_SCOPE
#undef LDAP_SEARCH_FLAG_PHANTOM_ROOT
#undef LDAP_SERVER_DOWN
#undef LDAP_SIZELIMIT_EXCEEDED
#undef LDAP_STRONGER_AUTH_REQUIRED
#undef LDAP_STRONG_AUTH_NOT_SUPPORTED
#undef LDAP_STRONG_AUTH_REQUIRED
#undef LDAP_SUBSTRING_ANY
#undef LDAP_SUBSTRING_FINAL
#undef LDAP_SUBSTRING_INITIAL
#undef LDAP_SUCCESS
#undef LDAP_SYNC_ADD
#undef LDAP_SYNC_DELETE
#undef LDAP_SYNC_INFO
#undef LDAP_SYNC_MODIFY
#undef LDAP_SYNC_NEW_COOKIE
#undef LDAP_SYNC_NONE
#undef LDAP_SYNC_OID
#undef LDAP_SYNC_PRESENT
#undef LDAP_SYNC_REFRESH_AND_PERSIST
#undef LDAP_SYNC_REFRESH_DELETES
#undef LDAP_SYNC_REFRESH_ONLY
#undef LDAP_SYNC_REFRESH_PRESENTS
#undef LDAP_SYNC_REFRESH_REQUIRED
#undef LDAP_SYNC_RESERVED
#undef LDAP_TAG_CONTROLS
#undef LDAP_TAG_EXOP_MODIFY_PASSWD_GEN
#undef LDAP_TAG_EXOP_MODIFY_PASSWD_ID
#undef LDAP_TAG_EXOP_MODIFY_PASSWD_NEW
#undef LDAP_TAG_EXOP_MODIFY_PASSWD_OLD
#undef LDAP_TAG_EXOP_REFRESH_REQ_DN
#undef LDAP_TAG_EXOP_REFRESH_REQ_TTL
#undef LDAP_TAG_EXOP_REFRESH_RES_TTL
#undef LDAP_TAG_EXOP_REQ_OID
#undef LDAP_TAG_EXOP_REQ_VALUE
#undef LDAP_TAG_EXOP_RES_OID
#undef LDAP_TAG_EXOP_RES_VALUE
#undef LDAP_TAG_EXOP_VERIFY_CREDENTIALS_CONTROLS
#undef LDAP_TAG_EXOP_VERIFY_CREDENTIALS_COOKIE
#undef LDAP_TAG_EXOP_VERIFY_CREDENTIALS_SCREDS
#undef LDAP_TAG_IM_RES_OID
#undef LDAP_TAG_IM_RES_VALUE
#undef LDAP_TAG_LDAPCRED
#undef LDAP_TAG_LDAPDN
#undef LDAP_TAG_MESSAGE
#undef LDAP_TAG_MSGID
#undef LDAP_TAG_NEWSUPERIOR
#undef LDAP_TAG_REFERRAL
#undef LDAP_TAG_REFRESHDELETES
#undef LDAP_TAG_REFRESHDONE
#undef LDAP_TAG_RELOAD_HINT
#undef LDAP_TAG_SASL_RES_CREDS
#undef LDAP_TAG_SYNC_COOKIE
#undef LDAP_TAG_SYNC_ID_SET
#undef LDAP_TAG_SYNC_NEW_COOKIE
#undef LDAP_TAG_SYNC_REFRESH_DELETE
#undef LDAP_TAG_SYNC_REFRESH_PRESENT
#undef LDAP_TAG_X_ACCOUNT_USABILITY_AVAILABLE
#undef LDAP_TAG_X_ACCOUNT_USABILITY_EXPIRED
#undef LDAP_TAG_X_ACCOUNT_USABILITY_INACTIVE
#undef LDAP_TAG_X_ACCOUNT_USABILITY_NOT_AVAILABLE
#undef LDAP_TAG_X_ACCOUNT_USABILITY_REMAINING_GRACE
#undef LDAP_TAG_X_ACCOUNT_USABILITY_RESET
#undef LDAP_TAG_X_ACCOUNT_USABILITY_UNTIL_UNLOCK
#undef LDAP_TIMELIMIT_EXCEEDED
#undef LDAP_TIMEOUT
#undef LDAP_TOO_LATE
#undef LDAP_TXN
#undef LDAP_TXN_ID_INVALID
#undef LDAP_TXN_SPECIFY_OKAY
#undef LDAP_TYPE_OR_VALUE_EXISTS
#undef LDAP_UCS4_INVALID
#undef LDAP_UNAVAILABLE
#undef LDAP_UNAVAILABLE_CRITICAL_EXTENSION
#undef LDAP_UNDEFINED_TYPE
#undef LDAP_UNWILLING_TO_PERFORM
#undef LDAP_URLEXT_X_FAILEDNAME
#undef LDAP_URLEXT_X_FAILEDNAMEOID
#undef LDAP_URLEXT_X_LOCALREF
#undef LDAP_URLEXT_X_LOCALREFOID
#undef LDAP_URLEXT_X_REFTYPE
#undef LDAP_URLEXT_X_REFTYPEOID
#undef LDAP_URLEXT_X_SEARCHEDSUBTREE
#undef LDAP_URLEXT_X_SEARCHEDSUBTREEOID
#undef LDAP_URL_ERR_BADATTRS
#undef LDAP_URL_ERR_BADENCLOSURE
#undef LDAP_URL_ERR_BADEXTS
#undef LDAP_URL_ERR_BADFILTER
#undef LDAP_URL_ERR_BADHOST
#undef LDAP_URL_ERR_BADSCHEME
#undef LDAP_URL_ERR_BADSCOPE
#undef LDAP_URL_ERR_BADURL
#undef LDAP_URL_ERR_MEM
#undef LDAP_URL_ERR_PARAM
#undef LDAP_URL_SUCCESS
#undef LDAP_USER_CANCELLED
#undef LDAP_VENDOR_NAME
#undef LDAP_VENDOR_VERSION
#undef LDAP_VENDOR_VERSION_MAJOR
#undef LDAP_VENDOR_VERSION_MINOR
#undef LDAP_VENDOR_VERSION_PATCH
#undef LDAP_VERSION
#undef LDAP_VERSION1
#undef LDAP_VERSION2
#undef LDAP_VERSION3
#undef LDAP_VERSION_MAX
#undef LDAP_VERSION_MIN
#undef LDAP_VLV_ERROR
#undef LDAP_X_ASSERTION_FAILED
#undef LDAP_X_CANNOT_CHAIN
#undef LDAP_X_CONNECTING
#undef LDAP_X_DISTPROC_BASE
#undef LDAP_X_INVALIDREFERENCE
#undef LDAP_X_NO_OPERATION
#undef LDAP_X_NO_REFERRALS_FOUND
#undef LDAP_X_PROXY_AUTHZ_FAILURE
#undef LDAP_X_SYNC_REFRESH_REQUIRED
#undef LDIF_DEFAULT_ADD
#undef LDIF_ENTRIES_ONLY
#undef LDIF_LINE_WIDTH
#undef LDIF_LINE_WIDTH_MAX
#undef LDIF_MODS_ONLY
#undef LDIF_NO_CONTROLS
#undef LDIF_NO_DN
#undef LDIF_PUT_B64
#undef LDIF_PUT_BINARY
#undef LDIF_PUT_COMMENT
#undef LDIF_PUT_NOVALUE
#undef LDIF_PUT_SEP
#undef LDIF_PUT_TEXT
#undef LDIF_PUT_URL
#undef LDIF_PUT_VALUE
#undef ber_errno

#undef LBER_SBIOD_CTRL_NEXT
#undef LBER_SBIOD_READ_NEXT
#undef LBER_SBIOD_WRITE_NEXT
#undef LDAP_API_ERROR
#undef LDAP_API_RESULT
#undef LDAP_ATTR_ERROR
#undef LDAP_E_ERROR
#undef LDAP_NAME_ERROR
#undef LDAP_OPT_X_TLS_PROTOCOL
#undef LDAP_RANGE
#undef LDAP_SECURITY_ERROR
#undef LDAP_SERVICE_ERROR
#undef LDAP_UPDATE_ERROR
#undef LDAP_X_ERROR
#undef LDIF_BASE64_LEN
#undef LDIF_LINE_WIDTH_WRAP
#undef LDIF_SIZE_NEEDED
#undef LDIF_SIZE_NEEDED_WRAP
#undef ber_bvcmp
#undef ber_bvstr
#undef ber_bvstrdup

export module mcpplibs.mwrap.openldap.macros;

export namespace mcpplibs::mwrap::openldap::macros {
inline constexpr auto LBER_BIG_TAG_MASK = mwrap_openldap_capture::value_LBER_BIG_TAG_MASK;
inline constexpr auto LBER_BITSTRING = mwrap_openldap_capture::value_LBER_BITSTRING;
inline constexpr auto LBER_BOOLEAN = mwrap_openldap_capture::value_LBER_BOOLEAN;
inline constexpr auto LBER_BV_ALLOC = mwrap_openldap_capture::value_LBER_BV_ALLOC;
inline constexpr auto LBER_BV_NOTERM = mwrap_openldap_capture::value_LBER_BV_NOTERM;
inline constexpr auto LBER_BV_STRING = mwrap_openldap_capture::value_LBER_BV_STRING;
inline constexpr auto LBER_CLASS_APPLICATION = mwrap_openldap_capture::value_LBER_CLASS_APPLICATION;
inline constexpr auto LBER_CLASS_CONTEXT = mwrap_openldap_capture::value_LBER_CLASS_CONTEXT;
inline constexpr auto LBER_CLASS_MASK = mwrap_openldap_capture::value_LBER_CLASS_MASK;
inline constexpr auto LBER_CLASS_PRIVATE = mwrap_openldap_capture::value_LBER_CLASS_PRIVATE;
inline constexpr auto LBER_CLASS_UNIVERSAL = mwrap_openldap_capture::value_LBER_CLASS_UNIVERSAL;
inline constexpr auto LBER_CONSTRUCTED = mwrap_openldap_capture::value_LBER_CONSTRUCTED;
inline constexpr auto LBER_DEFAULT = mwrap_openldap_capture::value_LBER_DEFAULT;
inline constexpr auto LBER_ENCODING_MASK = mwrap_openldap_capture::value_LBER_ENCODING_MASK;
inline constexpr auto LBER_ENUMERATED = mwrap_openldap_capture::value_LBER_ENUMERATED;
inline constexpr auto LBER_ERROR = mwrap_openldap_capture::value_LBER_ERROR;
inline constexpr auto LBER_ERROR_MEMORY = mwrap_openldap_capture::value_LBER_ERROR_MEMORY;
inline constexpr auto LBER_ERROR_NONE = mwrap_openldap_capture::value_LBER_ERROR_NONE;
inline constexpr auto LBER_ERROR_PARAM = mwrap_openldap_capture::value_LBER_ERROR_PARAM;
inline constexpr auto LBER_FLUSH_FREE_ALWAYS = mwrap_openldap_capture::value_LBER_FLUSH_FREE_ALWAYS;
inline constexpr auto LBER_FLUSH_FREE_NEVER = mwrap_openldap_capture::value_LBER_FLUSH_FREE_NEVER;
inline constexpr auto LBER_FLUSH_FREE_ON_ERROR = mwrap_openldap_capture::value_LBER_FLUSH_FREE_ON_ERROR;
inline constexpr auto LBER_FLUSH_FREE_ON_SUCCESS = mwrap_openldap_capture::value_LBER_FLUSH_FREE_ON_SUCCESS;
inline constexpr auto LBER_INTEGER = mwrap_openldap_capture::value_LBER_INTEGER;
using LBER_INT_T = int;
using LBER_LEN_T = long;
inline constexpr auto LBER_MORE_TAG_MASK = mwrap_openldap_capture::value_LBER_MORE_TAG_MASK;
inline constexpr auto LBER_NULL = mwrap_openldap_capture::value_LBER_NULL;
inline constexpr auto LBER_OCTETSTRING = mwrap_openldap_capture::value_LBER_OCTETSTRING;
inline constexpr auto LBER_OPT_BER_BYTES_TO_WRITE = mwrap_openldap_capture::value_LBER_OPT_BER_BYTES_TO_WRITE;
inline constexpr auto LBER_OPT_BER_DEBUG = mwrap_openldap_capture::value_LBER_OPT_BER_DEBUG;
inline constexpr auto LBER_OPT_BER_MEMCTX = mwrap_openldap_capture::value_LBER_OPT_BER_MEMCTX;
inline constexpr auto LBER_OPT_BER_OPTIONS = mwrap_openldap_capture::value_LBER_OPT_BER_OPTIONS;
inline constexpr auto LBER_OPT_BER_REMAINING_BYTES = mwrap_openldap_capture::value_LBER_OPT_BER_REMAINING_BYTES;
inline constexpr auto LBER_OPT_BER_TOTAL_BYTES = mwrap_openldap_capture::value_LBER_OPT_BER_TOTAL_BYTES;
inline constexpr auto LBER_OPT_BYTES_TO_WRITE = mwrap_openldap_capture::value_LBER_OPT_BYTES_TO_WRITE;
inline constexpr auto LBER_OPT_DEBUG_LEVEL = mwrap_openldap_capture::value_LBER_OPT_DEBUG_LEVEL;
inline constexpr auto LBER_OPT_ERROR = mwrap_openldap_capture::value_LBER_OPT_ERROR;
inline constexpr auto LBER_OPT_ERROR_FN = mwrap_openldap_capture::value_LBER_OPT_ERROR_FN;
inline constexpr auto LBER_OPT_LOG_PRINT_FILE = mwrap_openldap_capture::value_LBER_OPT_LOG_PRINT_FILE;
inline constexpr auto LBER_OPT_LOG_PRINT_FN = mwrap_openldap_capture::value_LBER_OPT_LOG_PRINT_FN;
inline constexpr auto LBER_OPT_LOG_PROC = mwrap_openldap_capture::value_LBER_OPT_LOG_PROC;
inline constexpr auto LBER_OPT_MEMORY_FNS = mwrap_openldap_capture::value_LBER_OPT_MEMORY_FNS;
inline constexpr auto LBER_OPT_MEMORY_INUSE = mwrap_openldap_capture::value_LBER_OPT_MEMORY_INUSE;
inline constexpr auto LBER_OPT_OFF = mwrap_openldap_capture::value_LBER_OPT_OFF;
inline constexpr auto LBER_OPT_ON = mwrap_openldap_capture::value_LBER_OPT_ON;
inline constexpr auto LBER_OPT_REMAINING_BYTES = mwrap_openldap_capture::value_LBER_OPT_REMAINING_BYTES;
inline constexpr auto LBER_OPT_SOCKBUF_DEBUG = mwrap_openldap_capture::value_LBER_OPT_SOCKBUF_DEBUG;
inline constexpr auto LBER_OPT_SOCKBUF_DESC = mwrap_openldap_capture::value_LBER_OPT_SOCKBUF_DESC;
inline constexpr auto LBER_OPT_SOCKBUF_OPTIONS = mwrap_openldap_capture::value_LBER_OPT_SOCKBUF_OPTIONS;
inline constexpr auto LBER_OPT_SUCCESS = mwrap_openldap_capture::value_LBER_OPT_SUCCESS;
inline constexpr auto LBER_OPT_TOTAL_BYTES = mwrap_openldap_capture::value_LBER_OPT_TOTAL_BYTES;
inline constexpr auto LBER_PRIMITIVE = mwrap_openldap_capture::value_LBER_PRIMITIVE;
inline constexpr auto LBER_SBIOD_LEVEL_APPLICATION = mwrap_openldap_capture::value_LBER_SBIOD_LEVEL_APPLICATION;
inline constexpr auto LBER_SBIOD_LEVEL_PROVIDER = mwrap_openldap_capture::value_LBER_SBIOD_LEVEL_PROVIDER;
inline constexpr auto LBER_SBIOD_LEVEL_TRANSPORT = mwrap_openldap_capture::value_LBER_SBIOD_LEVEL_TRANSPORT;
inline constexpr auto LBER_SB_OPT_DATA_READY = mwrap_openldap_capture::value_LBER_SB_OPT_DATA_READY;
inline constexpr auto LBER_SB_OPT_DRAIN = mwrap_openldap_capture::value_LBER_SB_OPT_DRAIN;
inline constexpr auto LBER_SB_OPT_GET_FD = mwrap_openldap_capture::value_LBER_SB_OPT_GET_FD;
inline constexpr auto LBER_SB_OPT_GET_MAX_INCOMING = mwrap_openldap_capture::value_LBER_SB_OPT_GET_MAX_INCOMING;
inline constexpr auto LBER_SB_OPT_GET_SSL = mwrap_openldap_capture::value_LBER_SB_OPT_GET_SSL;
inline constexpr auto LBER_SB_OPT_HAS_IO = mwrap_openldap_capture::value_LBER_SB_OPT_HAS_IO;
inline constexpr auto LBER_SB_OPT_NEEDS_READ = mwrap_openldap_capture::value_LBER_SB_OPT_NEEDS_READ;
inline constexpr auto LBER_SB_OPT_NEEDS_WRITE = mwrap_openldap_capture::value_LBER_SB_OPT_NEEDS_WRITE;
inline constexpr auto LBER_SB_OPT_OPT_MAX = mwrap_openldap_capture::value_LBER_SB_OPT_OPT_MAX;
inline constexpr auto LBER_SB_OPT_SET_FD = mwrap_openldap_capture::value_LBER_SB_OPT_SET_FD;
inline constexpr auto LBER_SB_OPT_SET_MAX_INCOMING = mwrap_openldap_capture::value_LBER_SB_OPT_SET_MAX_INCOMING;
inline constexpr auto LBER_SB_OPT_SET_NONBLOCK = mwrap_openldap_capture::value_LBER_SB_OPT_SET_NONBLOCK;
inline constexpr auto LBER_SB_OPT_SET_READAHEAD = mwrap_openldap_capture::value_LBER_SB_OPT_SET_READAHEAD;
inline constexpr auto LBER_SB_OPT_UNGET_BUF = mwrap_openldap_capture::value_LBER_SB_OPT_UNGET_BUF;
inline constexpr auto LBER_SEQUENCE = mwrap_openldap_capture::value_LBER_SEQUENCE;
inline constexpr auto LBER_SET = mwrap_openldap_capture::value_LBER_SET;
using LBER_SOCKET_T = int;
using LBER_TAG_T = long;
inline constexpr auto LBER_USE_DER = mwrap_openldap_capture::value_LBER_USE_DER;
inline constexpr auto LDAPS_PORT = mwrap_openldap_capture::value_LDAPS_PORT;
inline constexpr auto LDAP_ADMINLIMIT_EXCEEDED = mwrap_openldap_capture::value_LDAP_ADMINLIMIT_EXCEEDED;
inline constexpr auto LDAP_AFFECTS_MULTIPLE_DSAS = mwrap_openldap_capture::value_LDAP_AFFECTS_MULTIPLE_DSAS;
inline constexpr auto LDAP_ALIAS_DEREF_PROBLEM = mwrap_openldap_capture::value_LDAP_ALIAS_DEREF_PROBLEM;
inline constexpr auto LDAP_ALIAS_PROBLEM = mwrap_openldap_capture::value_LDAP_ALIAS_PROBLEM;
inline constexpr auto LDAP_ALL_OPERATIONAL_ATTRIBUTES = mwrap_openldap_capture::value_LDAP_ALL_OPERATIONAL_ATTRIBUTES;
inline constexpr auto LDAP_ALL_USER_ATTRIBUTES = mwrap_openldap_capture::value_LDAP_ALL_USER_ATTRIBUTES;
inline constexpr auto LDAP_ALREADY_EXISTS = mwrap_openldap_capture::value_LDAP_ALREADY_EXISTS;
inline constexpr auto LDAP_API_FEATURE_CANCEL = mwrap_openldap_capture::value_LDAP_API_FEATURE_CANCEL;
inline constexpr auto LDAP_API_FEATURE_OPERATION_THREAD_SAFE = mwrap_openldap_capture::value_LDAP_API_FEATURE_OPERATION_THREAD_SAFE;
inline constexpr auto LDAP_API_FEATURE_PAGED_RESULTS = mwrap_openldap_capture::value_LDAP_API_FEATURE_PAGED_RESULTS;
inline constexpr auto LDAP_API_FEATURE_PASSWD_MODIFY = mwrap_openldap_capture::value_LDAP_API_FEATURE_PASSWD_MODIFY;
inline constexpr auto LDAP_API_FEATURE_PASSWORD_POLICY = mwrap_openldap_capture::value_LDAP_API_FEATURE_PASSWORD_POLICY;
inline constexpr auto LDAP_API_FEATURE_REFRESH = mwrap_openldap_capture::value_LDAP_API_FEATURE_REFRESH;
inline constexpr auto LDAP_API_FEATURE_SERVER_SIDE_SORT = mwrap_openldap_capture::value_LDAP_API_FEATURE_SERVER_SIDE_SORT;
inline constexpr auto LDAP_API_FEATURE_SESSION_THREAD_SAFE = mwrap_openldap_capture::value_LDAP_API_FEATURE_SESSION_THREAD_SAFE;
inline constexpr auto LDAP_API_FEATURE_THREAD_SAFE = mwrap_openldap_capture::value_LDAP_API_FEATURE_THREAD_SAFE;
inline constexpr auto LDAP_API_FEATURE_TURN = mwrap_openldap_capture::value_LDAP_API_FEATURE_TURN;
inline constexpr auto LDAP_API_FEATURE_VERIFY_CREDENTIALS = mwrap_openldap_capture::value_LDAP_API_FEATURE_VERIFY_CREDENTIALS;
inline constexpr auto LDAP_API_FEATURE_VIRTUAL_LIST_VIEW = mwrap_openldap_capture::value_LDAP_API_FEATURE_VIRTUAL_LIST_VIEW;
inline constexpr auto LDAP_API_FEATURE_WHOAMI = mwrap_openldap_capture::value_LDAP_API_FEATURE_WHOAMI;
inline constexpr auto LDAP_API_FEATURE_X_OPENLDAP = mwrap_openldap_capture::value_LDAP_API_FEATURE_X_OPENLDAP;
inline constexpr auto LDAP_API_FEATURE_X_OPENLDAP_REENTRANT = mwrap_openldap_capture::value_LDAP_API_FEATURE_X_OPENLDAP_REENTRANT;
inline constexpr auto LDAP_API_FEATURE_X_OPENLDAP_THREAD_SAFE = mwrap_openldap_capture::value_LDAP_API_FEATURE_X_OPENLDAP_THREAD_SAFE;
inline constexpr auto LDAP_API_INFO_VERSION = mwrap_openldap_capture::value_LDAP_API_INFO_VERSION;
inline constexpr auto LDAP_API_VERSION = mwrap_openldap_capture::value_LDAP_API_VERSION;
inline constexpr auto LDAP_ASSERTION_FAILED = mwrap_openldap_capture::value_LDAP_ASSERTION_FAILED;
inline constexpr auto LDAP_AUTH_KRBV4 = mwrap_openldap_capture::value_LDAP_AUTH_KRBV4;
inline constexpr auto LDAP_AUTH_KRBV41 = mwrap_openldap_capture::value_LDAP_AUTH_KRBV41;
inline constexpr auto LDAP_AUTH_KRBV42 = mwrap_openldap_capture::value_LDAP_AUTH_KRBV42;
inline constexpr auto LDAP_AUTH_METHOD_NOT_SUPPORTED = mwrap_openldap_capture::value_LDAP_AUTH_METHOD_NOT_SUPPORTED;
inline constexpr auto LDAP_AUTH_NEGOTIATE = mwrap_openldap_capture::value_LDAP_AUTH_NEGOTIATE;
inline constexpr auto LDAP_AUTH_NONE = mwrap_openldap_capture::value_LDAP_AUTH_NONE;
inline constexpr auto LDAP_AUTH_SASL = mwrap_openldap_capture::value_LDAP_AUTH_SASL;
inline constexpr auto LDAP_AUTH_SIMPLE = mwrap_openldap_capture::value_LDAP_AUTH_SIMPLE;
inline constexpr auto LDAP_AUTH_UNKNOWN = mwrap_openldap_capture::value_LDAP_AUTH_UNKNOWN;
inline constexpr auto LDAP_AVA_BINARY = mwrap_openldap_capture::value_LDAP_AVA_BINARY;
inline constexpr auto LDAP_AVA_FREE_ATTR = mwrap_openldap_capture::value_LDAP_AVA_FREE_ATTR;
inline constexpr auto LDAP_AVA_FREE_VALUE = mwrap_openldap_capture::value_LDAP_AVA_FREE_VALUE;
inline constexpr auto LDAP_AVA_NONPRINTABLE = mwrap_openldap_capture::value_LDAP_AVA_NONPRINTABLE;
inline constexpr auto LDAP_AVA_NULL = mwrap_openldap_capture::value_LDAP_AVA_NULL;
inline constexpr auto LDAP_AVA_STRING = mwrap_openldap_capture::value_LDAP_AVA_STRING;
inline constexpr auto LDAP_BUSY = mwrap_openldap_capture::value_LDAP_BUSY;
inline constexpr auto LDAP_CANCELLED = mwrap_openldap_capture::value_LDAP_CANCELLED;
inline constexpr auto LDAP_CANNOT_CANCEL = mwrap_openldap_capture::value_LDAP_CANNOT_CANCEL;
inline constexpr auto LDAP_CHAINING_PREFERRED = mwrap_openldap_capture::value_LDAP_CHAINING_PREFERRED;
inline constexpr auto LDAP_CHAINING_REQUIRED = mwrap_openldap_capture::value_LDAP_CHAINING_REQUIRED;
inline constexpr auto LDAP_CLIENT_LOOP = mwrap_openldap_capture::value_LDAP_CLIENT_LOOP;
inline constexpr auto LDAP_COMPARE_FALSE = mwrap_openldap_capture::value_LDAP_COMPARE_FALSE;
inline constexpr auto LDAP_COMPARE_TRUE = mwrap_openldap_capture::value_LDAP_COMPARE_TRUE;
inline constexpr auto LDAP_CONFIDENTIALITY_REQUIRED = mwrap_openldap_capture::value_LDAP_CONFIDENTIALITY_REQUIRED;
inline constexpr auto LDAP_CONNECT_ERROR = mwrap_openldap_capture::value_LDAP_CONNECT_ERROR;
inline constexpr auto LDAP_CONSTRAINT_VIOLATION = mwrap_openldap_capture::value_LDAP_CONSTRAINT_VIOLATION;
inline constexpr auto LDAP_CONTROL_ASSERT = mwrap_openldap_capture::value_LDAP_CONTROL_ASSERT;
inline constexpr auto LDAP_CONTROL_AUTHZID_REQUEST = mwrap_openldap_capture::value_LDAP_CONTROL_AUTHZID_REQUEST;
inline constexpr auto LDAP_CONTROL_AUTHZID_RESPONSE = mwrap_openldap_capture::value_LDAP_CONTROL_AUTHZID_RESPONSE;
inline constexpr auto LDAP_CONTROL_DONTUSECOPY = mwrap_openldap_capture::value_LDAP_CONTROL_DONTUSECOPY;
inline constexpr auto LDAP_CONTROL_DUPENT = mwrap_openldap_capture::value_LDAP_CONTROL_DUPENT;
inline constexpr auto LDAP_CONTROL_DUPENT_ENTRY = mwrap_openldap_capture::value_LDAP_CONTROL_DUPENT_ENTRY;
inline constexpr auto LDAP_CONTROL_DUPENT_REQUEST = mwrap_openldap_capture::value_LDAP_CONTROL_DUPENT_REQUEST;
inline constexpr auto LDAP_CONTROL_DUPENT_RESPONSE = mwrap_openldap_capture::value_LDAP_CONTROL_DUPENT_RESPONSE;
inline constexpr auto LDAP_CONTROL_MANAGEDIT = mwrap_openldap_capture::value_LDAP_CONTROL_MANAGEDIT;
inline constexpr auto LDAP_CONTROL_MANAGEDSAIT = mwrap_openldap_capture::value_LDAP_CONTROL_MANAGEDSAIT;
inline constexpr auto LDAP_CONTROL_NOOP = mwrap_openldap_capture::value_LDAP_CONTROL_NOOP;
inline constexpr auto LDAP_CONTROL_NOT_FOUND = mwrap_openldap_capture::value_LDAP_CONTROL_NOT_FOUND;
inline constexpr auto LDAP_CONTROL_NO_SUBORDINATES = mwrap_openldap_capture::value_LDAP_CONTROL_NO_SUBORDINATES;
inline constexpr auto LDAP_CONTROL_PAGEDRESULTS = mwrap_openldap_capture::value_LDAP_CONTROL_PAGEDRESULTS;
inline constexpr auto LDAP_CONTROL_PASSWORDPOLICYREQUEST = mwrap_openldap_capture::value_LDAP_CONTROL_PASSWORDPOLICYREQUEST;
inline constexpr auto LDAP_CONTROL_PASSWORDPOLICYRESPONSE = mwrap_openldap_capture::value_LDAP_CONTROL_PASSWORDPOLICYRESPONSE;
inline constexpr auto LDAP_CONTROL_PERSIST_ENTRY_CHANGE_ADD = mwrap_openldap_capture::value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_ADD;
inline constexpr auto LDAP_CONTROL_PERSIST_ENTRY_CHANGE_DELETE = mwrap_openldap_capture::value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_DELETE;
inline constexpr auto LDAP_CONTROL_PERSIST_ENTRY_CHANGE_MODIFY = mwrap_openldap_capture::value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_MODIFY;
inline constexpr auto LDAP_CONTROL_PERSIST_ENTRY_CHANGE_NOTICE = mwrap_openldap_capture::value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_NOTICE;
inline constexpr auto LDAP_CONTROL_PERSIST_ENTRY_CHANGE_RENAME = mwrap_openldap_capture::value_LDAP_CONTROL_PERSIST_ENTRY_CHANGE_RENAME;
inline constexpr auto LDAP_CONTROL_PERSIST_REQUEST = mwrap_openldap_capture::value_LDAP_CONTROL_PERSIST_REQUEST;
inline constexpr auto LDAP_CONTROL_POST_READ = mwrap_openldap_capture::value_LDAP_CONTROL_POST_READ;
inline constexpr auto LDAP_CONTROL_PRE_READ = mwrap_openldap_capture::value_LDAP_CONTROL_PRE_READ;
inline constexpr auto LDAP_CONTROL_PROXY_AUTHZ = mwrap_openldap_capture::value_LDAP_CONTROL_PROXY_AUTHZ;
inline constexpr auto LDAP_CONTROL_RELAX = mwrap_openldap_capture::value_LDAP_CONTROL_RELAX;
inline constexpr auto LDAP_CONTROL_SLURP = mwrap_openldap_capture::value_LDAP_CONTROL_SLURP;
inline constexpr auto LDAP_CONTROL_SORTREQUEST = mwrap_openldap_capture::value_LDAP_CONTROL_SORTREQUEST;
inline constexpr auto LDAP_CONTROL_SORTRESPONSE = mwrap_openldap_capture::value_LDAP_CONTROL_SORTRESPONSE;
inline constexpr auto LDAP_CONTROL_SUBENTRIES = mwrap_openldap_capture::value_LDAP_CONTROL_SUBENTRIES;
inline constexpr auto LDAP_CONTROL_SYNC = mwrap_openldap_capture::value_LDAP_CONTROL_SYNC;
inline constexpr auto LDAP_CONTROL_SYNC_DONE = mwrap_openldap_capture::value_LDAP_CONTROL_SYNC_DONE;
inline constexpr auto LDAP_CONTROL_SYNC_STATE = mwrap_openldap_capture::value_LDAP_CONTROL_SYNC_STATE;
inline constexpr auto LDAP_CONTROL_TXN_SPEC = mwrap_openldap_capture::value_LDAP_CONTROL_TXN_SPEC;
inline constexpr auto LDAP_CONTROL_VALSORT = mwrap_openldap_capture::value_LDAP_CONTROL_VALSORT;
inline constexpr auto LDAP_CONTROL_VALUESRETURNFILTER = mwrap_openldap_capture::value_LDAP_CONTROL_VALUESRETURNFILTER;
inline constexpr auto LDAP_CONTROL_VLVREQUEST = mwrap_openldap_capture::value_LDAP_CONTROL_VLVREQUEST;
inline constexpr auto LDAP_CONTROL_VLVRESPONSE = mwrap_openldap_capture::value_LDAP_CONTROL_VLVRESPONSE;
inline constexpr auto LDAP_CONTROL_X_ACCOUNT_USABILITY = mwrap_openldap_capture::value_LDAP_CONTROL_X_ACCOUNT_USABILITY;
inline constexpr auto LDAP_CONTROL_X_CHAINING_BEHAVIOR = mwrap_openldap_capture::value_LDAP_CONTROL_X_CHAINING_BEHAVIOR;
inline constexpr auto LDAP_CONTROL_X_DEREF = mwrap_openldap_capture::value_LDAP_CONTROL_X_DEREF;
inline constexpr auto LDAP_CONTROL_X_DIRSYNC = mwrap_openldap_capture::value_LDAP_CONTROL_X_DIRSYNC;
inline constexpr auto LDAP_CONTROL_X_DIRSYNC_ANCESTORS_FIRST = mwrap_openldap_capture::value_LDAP_CONTROL_X_DIRSYNC_ANCESTORS_FIRST;
inline constexpr auto LDAP_CONTROL_X_DIRSYNC_INCREMENTAL_VALUES = mwrap_openldap_capture::value_LDAP_CONTROL_X_DIRSYNC_INCREMENTAL_VALUES;
inline constexpr auto LDAP_CONTROL_X_DIRSYNC_OBJECT_SECURITY = mwrap_openldap_capture::value_LDAP_CONTROL_X_DIRSYNC_OBJECT_SECURITY;
inline constexpr auto LDAP_CONTROL_X_DIRSYNC_PUBLIC_DATA_ONLY = mwrap_openldap_capture::value_LDAP_CONTROL_X_DIRSYNC_PUBLIC_DATA_ONLY;
inline constexpr auto LDAP_CONTROL_X_DOMAIN_SCOPE = mwrap_openldap_capture::value_LDAP_CONTROL_X_DOMAIN_SCOPE;
inline constexpr auto LDAP_CONTROL_X_EXTENDED_DN = mwrap_openldap_capture::value_LDAP_CONTROL_X_EXTENDED_DN;
inline constexpr auto LDAP_CONTROL_X_INCREMENTAL_VALUES = mwrap_openldap_capture::value_LDAP_CONTROL_X_INCREMENTAL_VALUES;
inline constexpr auto LDAP_CONTROL_X_LAZY_COMMIT = mwrap_openldap_capture::value_LDAP_CONTROL_X_LAZY_COMMIT;
inline constexpr auto LDAP_CONTROL_X_PASSWORD_EXPIRED = mwrap_openldap_capture::value_LDAP_CONTROL_X_PASSWORD_EXPIRED;
inline constexpr auto LDAP_CONTROL_X_PASSWORD_EXPIRING = mwrap_openldap_capture::value_LDAP_CONTROL_X_PASSWORD_EXPIRING;
inline constexpr auto LDAP_CONTROL_X_PERMISSIVE_MODIFY = mwrap_openldap_capture::value_LDAP_CONTROL_X_PERMISSIVE_MODIFY;
inline constexpr auto LDAP_CONTROL_X_RETURNCONTREF = mwrap_openldap_capture::value_LDAP_CONTROL_X_RETURNCONTREF;
inline constexpr auto LDAP_CONTROL_X_SEARCH_OPTIONS = mwrap_openldap_capture::value_LDAP_CONTROL_X_SEARCH_OPTIONS;
inline constexpr auto LDAP_CONTROL_X_SERVER_NOTIFICATION = mwrap_openldap_capture::value_LDAP_CONTROL_X_SERVER_NOTIFICATION;
inline constexpr auto LDAP_CONTROL_X_SESSION_TRACKING = mwrap_openldap_capture::value_LDAP_CONTROL_X_SESSION_TRACKING;
inline constexpr auto LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_MULTI_SESSION_ID = mwrap_openldap_capture::value_LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_MULTI_SESSION_ID;
inline constexpr auto LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_SESSION_ID = mwrap_openldap_capture::value_LDAP_CONTROL_X_SESSION_TRACKING_RADIUS_ACCT_SESSION_ID;
inline constexpr auto LDAP_CONTROL_X_SESSION_TRACKING_USERNAME = mwrap_openldap_capture::value_LDAP_CONTROL_X_SESSION_TRACKING_USERNAME;
inline constexpr auto LDAP_CONTROL_X_SHOW_DELETED = mwrap_openldap_capture::value_LDAP_CONTROL_X_SHOW_DELETED;
inline constexpr auto LDAP_CONTROL_X_TREE_DELETE = mwrap_openldap_capture::value_LDAP_CONTROL_X_TREE_DELETE;
inline constexpr auto LDAP_CONTROL_X_WHATFAILED = mwrap_openldap_capture::value_LDAP_CONTROL_X_WHATFAILED;
inline constexpr auto LDAP_CUP_INVALID_DATA = mwrap_openldap_capture::value_LDAP_CUP_INVALID_DATA;
inline constexpr auto LDAP_CUP_RELOAD_REQUIRED = mwrap_openldap_capture::value_LDAP_CUP_RELOAD_REQUIRED;
inline constexpr auto LDAP_CUP_RESOURCES_EXHAUSTED = mwrap_openldap_capture::value_LDAP_CUP_RESOURCES_EXHAUSTED;
inline constexpr auto LDAP_CUP_SECURITY_VIOLATION = mwrap_openldap_capture::value_LDAP_CUP_SECURITY_VIOLATION;
inline constexpr auto LDAP_CUP_UNSUPPORTED_SCHEME = mwrap_openldap_capture::value_LDAP_CUP_UNSUPPORTED_SCHEME;
inline constexpr auto LDAP_DECODING_ERROR = mwrap_openldap_capture::value_LDAP_DECODING_ERROR;
inline constexpr auto LDAP_DEREF_ALWAYS = mwrap_openldap_capture::value_LDAP_DEREF_ALWAYS;
inline constexpr auto LDAP_DEREF_FINDING = mwrap_openldap_capture::value_LDAP_DEREF_FINDING;
inline constexpr auto LDAP_DEREF_NEVER = mwrap_openldap_capture::value_LDAP_DEREF_NEVER;
inline constexpr auto LDAP_DEREF_SEARCHING = mwrap_openldap_capture::value_LDAP_DEREF_SEARCHING;
inline constexpr auto LDAP_DN_FORMAT_AD_CANONICAL = mwrap_openldap_capture::value_LDAP_DN_FORMAT_AD_CANONICAL;
inline constexpr auto LDAP_DN_FORMAT_DCE = mwrap_openldap_capture::value_LDAP_DN_FORMAT_DCE;
inline constexpr auto LDAP_DN_FORMAT_LBER = mwrap_openldap_capture::value_LDAP_DN_FORMAT_LBER;
inline constexpr auto LDAP_DN_FORMAT_LDAP = mwrap_openldap_capture::value_LDAP_DN_FORMAT_LDAP;
inline constexpr auto LDAP_DN_FORMAT_LDAPV2 = mwrap_openldap_capture::value_LDAP_DN_FORMAT_LDAPV2;
inline constexpr auto LDAP_DN_FORMAT_LDAPV3 = mwrap_openldap_capture::value_LDAP_DN_FORMAT_LDAPV3;
inline constexpr auto LDAP_DN_FORMAT_MASK = mwrap_openldap_capture::value_LDAP_DN_FORMAT_MASK;
inline constexpr auto LDAP_DN_FORMAT_UFN = mwrap_openldap_capture::value_LDAP_DN_FORMAT_UFN;
inline constexpr auto LDAP_DN_PEDANTIC = mwrap_openldap_capture::value_LDAP_DN_PEDANTIC;
inline constexpr auto LDAP_DN_PRETTY = mwrap_openldap_capture::value_LDAP_DN_PRETTY;
inline constexpr auto LDAP_DN_P_NOLEADTRAILSPACES = mwrap_openldap_capture::value_LDAP_DN_P_NOLEADTRAILSPACES;
inline constexpr auto LDAP_DN_P_NOSPACEAFTERRDN = mwrap_openldap_capture::value_LDAP_DN_P_NOSPACEAFTERRDN;
inline constexpr auto LDAP_DN_SKIP = mwrap_openldap_capture::value_LDAP_DN_SKIP;
inline constexpr auto LDAP_ENCODING_ERROR = mwrap_openldap_capture::value_LDAP_ENCODING_ERROR;
inline constexpr auto LDAP_EXOP_CANCEL = mwrap_openldap_capture::value_LDAP_EXOP_CANCEL;
inline constexpr auto LDAP_EXOP_MODIFY_PASSWD = mwrap_openldap_capture::value_LDAP_EXOP_MODIFY_PASSWD;
inline constexpr auto LDAP_EXOP_REFRESH = mwrap_openldap_capture::value_LDAP_EXOP_REFRESH;
inline constexpr auto LDAP_EXOP_START_TLS = mwrap_openldap_capture::value_LDAP_EXOP_START_TLS;
inline constexpr auto LDAP_EXOP_TURN = mwrap_openldap_capture::value_LDAP_EXOP_TURN;
inline constexpr auto LDAP_EXOP_TXN_ABORTED_NOTICE = mwrap_openldap_capture::value_LDAP_EXOP_TXN_ABORTED_NOTICE;
inline constexpr auto LDAP_EXOP_TXN_END = mwrap_openldap_capture::value_LDAP_EXOP_TXN_END;
inline constexpr auto LDAP_EXOP_TXN_START = mwrap_openldap_capture::value_LDAP_EXOP_TXN_START;
inline constexpr auto LDAP_EXOP_VERIFY_CREDENTIALS = mwrap_openldap_capture::value_LDAP_EXOP_VERIFY_CREDENTIALS;
inline constexpr auto LDAP_EXOP_WHO_AM_I = mwrap_openldap_capture::value_LDAP_EXOP_WHO_AM_I;
inline constexpr auto LDAP_EXOP_X_CANCEL = mwrap_openldap_capture::value_LDAP_EXOP_X_CANCEL;
inline constexpr auto LDAP_EXOP_X_CHAINEDREQUEST = mwrap_openldap_capture::value_LDAP_EXOP_X_CHAINEDREQUEST;
inline constexpr auto LDAP_EXOP_X_TURN = mwrap_openldap_capture::value_LDAP_EXOP_X_TURN;
inline constexpr auto LDAP_EXOP_X_VERIFY_CREDENTIALS = mwrap_openldap_capture::value_LDAP_EXOP_X_VERIFY_CREDENTIALS;
inline constexpr auto LDAP_EXOP_X_WHO_AM_I = mwrap_openldap_capture::value_LDAP_EXOP_X_WHO_AM_I;
inline constexpr auto LDAP_FEATURE_ABSOLUTE_FILTERS = mwrap_openldap_capture::value_LDAP_FEATURE_ABSOLUTE_FILTERS;
inline constexpr auto LDAP_FEATURE_ALL_OP_ATTRS = mwrap_openldap_capture::value_LDAP_FEATURE_ALL_OP_ATTRS;
inline constexpr auto LDAP_FEATURE_CHILDREN_SCOPE = mwrap_openldap_capture::value_LDAP_FEATURE_CHILDREN_SCOPE;
inline constexpr auto LDAP_FEATURE_INFO_VERSION = mwrap_openldap_capture::value_LDAP_FEATURE_INFO_VERSION;
inline constexpr auto LDAP_FEATURE_LANGUAGE_RANGE_OPTIONS = mwrap_openldap_capture::value_LDAP_FEATURE_LANGUAGE_RANGE_OPTIONS;
inline constexpr auto LDAP_FEATURE_LANGUAGE_TAG_OPTIONS = mwrap_openldap_capture::value_LDAP_FEATURE_LANGUAGE_TAG_OPTIONS;
inline constexpr auto LDAP_FEATURE_MODIFY_INCREMENT = mwrap_openldap_capture::value_LDAP_FEATURE_MODIFY_INCREMENT;
inline constexpr auto LDAP_FEATURE_OBJECTCLASS_ATTRS = mwrap_openldap_capture::value_LDAP_FEATURE_OBJECTCLASS_ATTRS;
inline constexpr auto LDAP_FEATURE_SUBORDINATE_SCOPE = mwrap_openldap_capture::value_LDAP_FEATURE_SUBORDINATE_SCOPE;
inline constexpr auto LDAP_FEATURE_X_CANCHAINOPS = mwrap_openldap_capture::value_LDAP_FEATURE_X_CANCHAINOPS;
inline constexpr auto LDAP_FILTER_AND = mwrap_openldap_capture::value_LDAP_FILTER_AND;
inline constexpr auto LDAP_FILTER_APPROX = mwrap_openldap_capture::value_LDAP_FILTER_APPROX;
inline constexpr auto LDAP_FILTER_EQUALITY = mwrap_openldap_capture::value_LDAP_FILTER_EQUALITY;
inline constexpr auto LDAP_FILTER_ERROR = mwrap_openldap_capture::value_LDAP_FILTER_ERROR;
inline constexpr auto LDAP_FILTER_EXT = mwrap_openldap_capture::value_LDAP_FILTER_EXT;
inline constexpr auto LDAP_FILTER_EXT_DNATTRS = mwrap_openldap_capture::value_LDAP_FILTER_EXT_DNATTRS;
inline constexpr auto LDAP_FILTER_EXT_OID = mwrap_openldap_capture::value_LDAP_FILTER_EXT_OID;
inline constexpr auto LDAP_FILTER_EXT_TYPE = mwrap_openldap_capture::value_LDAP_FILTER_EXT_TYPE;
inline constexpr auto LDAP_FILTER_EXT_VALUE = mwrap_openldap_capture::value_LDAP_FILTER_EXT_VALUE;
inline constexpr auto LDAP_FILTER_GE = mwrap_openldap_capture::value_LDAP_FILTER_GE;
inline constexpr auto LDAP_FILTER_LE = mwrap_openldap_capture::value_LDAP_FILTER_LE;
inline constexpr auto LDAP_FILTER_NOT = mwrap_openldap_capture::value_LDAP_FILTER_NOT;
inline constexpr auto LDAP_FILTER_OR = mwrap_openldap_capture::value_LDAP_FILTER_OR;
inline constexpr auto LDAP_FILTER_PRESENT = mwrap_openldap_capture::value_LDAP_FILTER_PRESENT;
inline constexpr auto LDAP_FILTER_SUBSTRINGS = mwrap_openldap_capture::value_LDAP_FILTER_SUBSTRINGS;
inline constexpr auto LDAP_INAPPROPRIATE_AUTH = mwrap_openldap_capture::value_LDAP_INAPPROPRIATE_AUTH;
inline constexpr auto LDAP_INAPPROPRIATE_MATCHING = mwrap_openldap_capture::value_LDAP_INAPPROPRIATE_MATCHING;
inline constexpr auto LDAP_INSUFFICIENT_ACCESS = mwrap_openldap_capture::value_LDAP_INSUFFICIENT_ACCESS;
inline constexpr auto LDAP_INVALID_CREDENTIALS = mwrap_openldap_capture::value_LDAP_INVALID_CREDENTIALS;
inline constexpr auto LDAP_INVALID_DN_SYNTAX = mwrap_openldap_capture::value_LDAP_INVALID_DN_SYNTAX;
inline constexpr auto LDAP_INVALID_SYNTAX = mwrap_openldap_capture::value_LDAP_INVALID_SYNTAX;
inline constexpr auto LDAP_IS_LEAF = mwrap_openldap_capture::value_LDAP_IS_LEAF;
inline constexpr auto LDAP_LOCAL_ERROR = mwrap_openldap_capture::value_LDAP_LOCAL_ERROR;
inline constexpr auto LDAP_LOOP_DETECT = mwrap_openldap_capture::value_LDAP_LOOP_DETECT;
inline constexpr auto LDAP_MAXINT = mwrap_openldap_capture::value_LDAP_MAXINT;
inline constexpr auto LDAP_MAX_UTF8_LEN = mwrap_openldap_capture::value_LDAP_MAX_UTF8_LEN;
inline constexpr auto LDAP_MOD_ADD = mwrap_openldap_capture::value_LDAP_MOD_ADD;
inline constexpr auto LDAP_MOD_BVALUES = mwrap_openldap_capture::value_LDAP_MOD_BVALUES;
inline constexpr auto LDAP_MOD_DELETE = mwrap_openldap_capture::value_LDAP_MOD_DELETE;
inline constexpr auto LDAP_MOD_INCREMENT = mwrap_openldap_capture::value_LDAP_MOD_INCREMENT;
inline constexpr auto LDAP_MOD_OP = mwrap_openldap_capture::value_LDAP_MOD_OP;
inline constexpr auto LDAP_MOD_REPLACE = mwrap_openldap_capture::value_LDAP_MOD_REPLACE;
inline constexpr auto LDAP_MORE_RESULTS_TO_RETURN = mwrap_openldap_capture::value_LDAP_MORE_RESULTS_TO_RETURN;
inline constexpr auto LDAP_MSG_ALL = mwrap_openldap_capture::value_LDAP_MSG_ALL;
inline constexpr auto LDAP_MSG_ONE = mwrap_openldap_capture::value_LDAP_MSG_ONE;
inline constexpr auto LDAP_MSG_RECEIVED = mwrap_openldap_capture::value_LDAP_MSG_RECEIVED;
inline constexpr auto LDAP_NAMING_VIOLATION = mwrap_openldap_capture::value_LDAP_NAMING_VIOLATION;
inline constexpr auto LDAP_NOTICE_DISCONNECT = mwrap_openldap_capture::value_LDAP_NOTICE_DISCONNECT;
inline constexpr auto LDAP_NOTICE_OF_DISCONNECTION = mwrap_openldap_capture::value_LDAP_NOTICE_OF_DISCONNECTION;
inline constexpr auto LDAP_NOT_ALLOWED_ON_NONLEAF = mwrap_openldap_capture::value_LDAP_NOT_ALLOWED_ON_NONLEAF;
inline constexpr auto LDAP_NOT_ALLOWED_ON_RDN = mwrap_openldap_capture::value_LDAP_NOT_ALLOWED_ON_RDN;
inline constexpr auto LDAP_NOT_SUPPORTED = mwrap_openldap_capture::value_LDAP_NOT_SUPPORTED;
inline constexpr auto LDAP_NO_ATTRS = mwrap_openldap_capture::value_LDAP_NO_ATTRS;
inline constexpr auto LDAP_NO_LIMIT = mwrap_openldap_capture::value_LDAP_NO_LIMIT;
inline constexpr auto LDAP_NO_MEMORY = mwrap_openldap_capture::value_LDAP_NO_MEMORY;
inline constexpr auto LDAP_NO_OBJECT_CLASS_MODS = mwrap_openldap_capture::value_LDAP_NO_OBJECT_CLASS_MODS;
inline constexpr auto LDAP_NO_RESULTS_RETURNED = mwrap_openldap_capture::value_LDAP_NO_RESULTS_RETURNED;
inline constexpr auto LDAP_NO_SUCH_ATTRIBUTE = mwrap_openldap_capture::value_LDAP_NO_SUCH_ATTRIBUTE;
inline constexpr auto LDAP_NO_SUCH_OBJECT = mwrap_openldap_capture::value_LDAP_NO_SUCH_OBJECT;
inline constexpr auto LDAP_NO_SUCH_OPERATION = mwrap_openldap_capture::value_LDAP_NO_SUCH_OPERATION;
inline constexpr auto LDAP_OBJECT_CLASS_VIOLATION = mwrap_openldap_capture::value_LDAP_OBJECT_CLASS_VIOLATION;
inline constexpr auto LDAP_OPERATIONS_ERROR = mwrap_openldap_capture::value_LDAP_OPERATIONS_ERROR;
inline constexpr auto LDAP_OPT_API_EXTENSION_BASE = mwrap_openldap_capture::value_LDAP_OPT_API_EXTENSION_BASE;
inline constexpr auto LDAP_OPT_API_FEATURE_INFO = mwrap_openldap_capture::value_LDAP_OPT_API_FEATURE_INFO;
inline constexpr auto LDAP_OPT_API_INFO = mwrap_openldap_capture::value_LDAP_OPT_API_INFO;
inline constexpr auto LDAP_OPT_CLIENT_CONTROLS = mwrap_openldap_capture::value_LDAP_OPT_CLIENT_CONTROLS;
inline constexpr auto LDAP_OPT_CONNECT_ASYNC = mwrap_openldap_capture::value_LDAP_OPT_CONNECT_ASYNC;
inline constexpr auto LDAP_OPT_CONNECT_CB = mwrap_openldap_capture::value_LDAP_OPT_CONNECT_CB;
inline constexpr auto LDAP_OPT_DEBUG_LEVEL = mwrap_openldap_capture::value_LDAP_OPT_DEBUG_LEVEL;
inline constexpr auto LDAP_OPT_DEFBASE = mwrap_openldap_capture::value_LDAP_OPT_DEFBASE;
inline constexpr auto LDAP_OPT_DEREF = mwrap_openldap_capture::value_LDAP_OPT_DEREF;
inline constexpr auto LDAP_OPT_DESC = mwrap_openldap_capture::value_LDAP_OPT_DESC;
inline constexpr auto LDAP_OPT_DIAGNOSTIC_MESSAGE = mwrap_openldap_capture::value_LDAP_OPT_DIAGNOSTIC_MESSAGE;
inline constexpr auto LDAP_OPT_ENCRYPT = mwrap_openldap_capture::value_LDAP_OPT_ENCRYPT;
inline constexpr auto LDAP_OPT_ERROR = mwrap_openldap_capture::value_LDAP_OPT_ERROR;
inline constexpr auto LDAP_OPT_ERROR_NUMBER = mwrap_openldap_capture::value_LDAP_OPT_ERROR_NUMBER;
inline constexpr auto LDAP_OPT_ERROR_STRING = mwrap_openldap_capture::value_LDAP_OPT_ERROR_STRING;
inline constexpr auto LDAP_OPT_HOST_NAME = mwrap_openldap_capture::value_LDAP_OPT_HOST_NAME;
inline constexpr auto LDAP_OPT_KEEPCONN = mwrap_openldap_capture::value_LDAP_OPT_KEEPCONN;
inline constexpr auto LDAP_OPT_MATCHED_DN = mwrap_openldap_capture::value_LDAP_OPT_MATCHED_DN;
inline constexpr auto LDAP_OPT_NETWORK_TIMEOUT = mwrap_openldap_capture::value_LDAP_OPT_NETWORK_TIMEOUT;
inline constexpr auto LDAP_OPT_OFF = mwrap_openldap_capture::value_LDAP_OPT_OFF;
inline constexpr auto LDAP_OPT_ON = mwrap_openldap_capture::value_LDAP_OPT_ON;
inline constexpr auto LDAP_OPT_PRIVATE_EXTENSION_BASE = mwrap_openldap_capture::value_LDAP_OPT_PRIVATE_EXTENSION_BASE;
inline constexpr auto LDAP_OPT_PROTOCOL_VERSION = mwrap_openldap_capture::value_LDAP_OPT_PROTOCOL_VERSION;
inline constexpr auto LDAP_OPT_REFERRALS = mwrap_openldap_capture::value_LDAP_OPT_REFERRALS;
inline constexpr auto LDAP_OPT_REFERRAL_URLS = mwrap_openldap_capture::value_LDAP_OPT_REFERRAL_URLS;
inline constexpr auto LDAP_OPT_REFHOPLIMIT = mwrap_openldap_capture::value_LDAP_OPT_REFHOPLIMIT;
inline constexpr auto LDAP_OPT_RESTART = mwrap_openldap_capture::value_LDAP_OPT_RESTART;
inline constexpr auto LDAP_OPT_RESULT_CODE = mwrap_openldap_capture::value_LDAP_OPT_RESULT_CODE;
inline constexpr auto LDAP_OPT_SASL_METHOD = mwrap_openldap_capture::value_LDAP_OPT_SASL_METHOD;
inline constexpr auto LDAP_OPT_SECURITY_CONTEXT = mwrap_openldap_capture::value_LDAP_OPT_SECURITY_CONTEXT;
inline constexpr auto LDAP_OPT_SERVER_CONTROLS = mwrap_openldap_capture::value_LDAP_OPT_SERVER_CONTROLS;
inline constexpr auto LDAP_OPT_SESSION_REFCNT = mwrap_openldap_capture::value_LDAP_OPT_SESSION_REFCNT;
inline constexpr auto LDAP_OPT_SIGN = mwrap_openldap_capture::value_LDAP_OPT_SIGN;
inline constexpr auto LDAP_OPT_SIZELIMIT = mwrap_openldap_capture::value_LDAP_OPT_SIZELIMIT;
inline constexpr auto LDAP_OPT_SOCKBUF = mwrap_openldap_capture::value_LDAP_OPT_SOCKBUF;
inline constexpr auto LDAP_OPT_SOCKET_BIND_ADDRESSES = mwrap_openldap_capture::value_LDAP_OPT_SOCKET_BIND_ADDRESSES;
inline constexpr auto LDAP_OPT_SSPI_FLAGS = mwrap_openldap_capture::value_LDAP_OPT_SSPI_FLAGS;
inline constexpr auto LDAP_OPT_SUCCESS = mwrap_openldap_capture::value_LDAP_OPT_SUCCESS;
inline constexpr auto LDAP_OPT_TCP_USER_TIMEOUT = mwrap_openldap_capture::value_LDAP_OPT_TCP_USER_TIMEOUT;
inline constexpr auto LDAP_OPT_TIMELIMIT = mwrap_openldap_capture::value_LDAP_OPT_TIMELIMIT;
inline constexpr auto LDAP_OPT_TIMEOUT = mwrap_openldap_capture::value_LDAP_OPT_TIMEOUT;
inline constexpr auto LDAP_OPT_URI = mwrap_openldap_capture::value_LDAP_OPT_URI;
inline constexpr auto LDAP_OPT_X_KEEPALIVE_IDLE = mwrap_openldap_capture::value_LDAP_OPT_X_KEEPALIVE_IDLE;
inline constexpr auto LDAP_OPT_X_KEEPALIVE_INTERVAL = mwrap_openldap_capture::value_LDAP_OPT_X_KEEPALIVE_INTERVAL;
inline constexpr auto LDAP_OPT_X_KEEPALIVE_PROBES = mwrap_openldap_capture::value_LDAP_OPT_X_KEEPALIVE_PROBES;
inline constexpr auto LDAP_OPT_X_SASL_AUTHCID = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_AUTHCID;
inline constexpr auto LDAP_OPT_X_SASL_AUTHZID = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_AUTHZID;
inline constexpr auto LDAP_OPT_X_SASL_CBINDING = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_CBINDING;
inline constexpr auto LDAP_OPT_X_SASL_CBINDING_NONE = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_CBINDING_NONE;
inline constexpr auto LDAP_OPT_X_SASL_CBINDING_TLS_ENDPOINT = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_CBINDING_TLS_ENDPOINT;
inline constexpr auto LDAP_OPT_X_SASL_CBINDING_TLS_UNIQUE = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_CBINDING_TLS_UNIQUE;
inline constexpr auto LDAP_OPT_X_SASL_GSS_CREDS = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_GSS_CREDS;
inline constexpr auto LDAP_OPT_X_SASL_MAXBUFSIZE = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_MAXBUFSIZE;
inline constexpr auto LDAP_OPT_X_SASL_MECH = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_MECH;
inline constexpr auto LDAP_OPT_X_SASL_MECHLIST = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_MECHLIST;
inline constexpr auto LDAP_OPT_X_SASL_NOCANON = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_NOCANON;
inline constexpr auto LDAP_OPT_X_SASL_REALM = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_REALM;
inline constexpr auto LDAP_OPT_X_SASL_SECPROPS = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_SECPROPS;
inline constexpr auto LDAP_OPT_X_SASL_SSF = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_SSF;
inline constexpr auto LDAP_OPT_X_SASL_SSF_EXTERNAL = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_SSF_EXTERNAL;
inline constexpr auto LDAP_OPT_X_SASL_SSF_MAX = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_SSF_MAX;
inline constexpr auto LDAP_OPT_X_SASL_SSF_MIN = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_SSF_MIN;
inline constexpr auto LDAP_OPT_X_SASL_USERNAME = mwrap_openldap_capture::value_LDAP_OPT_X_SASL_USERNAME;
inline constexpr auto LDAP_OPT_X_TLS = mwrap_openldap_capture::value_LDAP_OPT_X_TLS;
inline constexpr auto LDAP_OPT_X_TLS_ALLOW = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_ALLOW;
inline constexpr auto LDAP_OPT_X_TLS_CACERT = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CACERT;
inline constexpr auto LDAP_OPT_X_TLS_CACERTDIR = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CACERTDIR;
inline constexpr auto LDAP_OPT_X_TLS_CACERTFILE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CACERTFILE;
inline constexpr auto LDAP_OPT_X_TLS_CERT = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CERT;
inline constexpr auto LDAP_OPT_X_TLS_CERTFILE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CERTFILE;
inline constexpr auto LDAP_OPT_X_TLS_CIPHER = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CIPHER;
inline constexpr auto LDAP_OPT_X_TLS_CIPHER_SUITE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CIPHER_SUITE;
inline constexpr auto LDAP_OPT_X_TLS_CONNECT_ARG = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CONNECT_ARG;
inline constexpr auto LDAP_OPT_X_TLS_CONNECT_CB = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CONNECT_CB;
inline constexpr auto LDAP_OPT_X_TLS_CRLCHECK = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CRLCHECK;
inline constexpr auto LDAP_OPT_X_TLS_CRLFILE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CRLFILE;
inline constexpr auto LDAP_OPT_X_TLS_CRL_ALL = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CRL_ALL;
inline constexpr auto LDAP_OPT_X_TLS_CRL_NONE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CRL_NONE;
inline constexpr auto LDAP_OPT_X_TLS_CRL_PEER = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CRL_PEER;
inline constexpr auto LDAP_OPT_X_TLS_CTX = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_CTX;
inline constexpr auto LDAP_OPT_X_TLS_DEMAND = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_DEMAND;
inline constexpr auto LDAP_OPT_X_TLS_DHFILE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_DHFILE;
inline constexpr auto LDAP_OPT_X_TLS_ECNAME = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_ECNAME;
inline constexpr auto LDAP_OPT_X_TLS_HARD = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_HARD;
inline constexpr auto LDAP_OPT_X_TLS_KEY = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_KEY;
inline constexpr auto LDAP_OPT_X_TLS_KEYFILE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_KEYFILE;
inline constexpr auto LDAP_OPT_X_TLS_NEVER = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_NEVER;
inline constexpr auto LDAP_OPT_X_TLS_NEWCTX = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_NEWCTX;
inline constexpr auto LDAP_OPT_X_TLS_PACKAGE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PACKAGE;
inline constexpr auto LDAP_OPT_X_TLS_PEERCERT = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PEERCERT;
inline constexpr auto LDAP_OPT_X_TLS_PEERKEY_HASH = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PEERKEY_HASH;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_MAX = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_MAX;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_MIN = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_MIN;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_SSL2 = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_SSL2;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_SSL3 = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_SSL3;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_TLS1_0 = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_0;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_TLS1_1 = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_1;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_TLS1_2 = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_2;
inline constexpr auto LDAP_OPT_X_TLS_PROTOCOL_TLS1_3 = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_PROTOCOL_TLS1_3;
inline constexpr auto LDAP_OPT_X_TLS_RANDOM_FILE = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_RANDOM_FILE;
inline constexpr auto LDAP_OPT_X_TLS_REQUIRE_CERT = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_REQUIRE_CERT;
inline constexpr auto LDAP_OPT_X_TLS_REQUIRE_SAN = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_REQUIRE_SAN;
inline constexpr auto LDAP_OPT_X_TLS_SSL_CTX = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_SSL_CTX;
inline constexpr auto LDAP_OPT_X_TLS_TRY = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_TRY;
inline constexpr auto LDAP_OPT_X_TLS_VERSION = mwrap_openldap_capture::value_LDAP_OPT_X_TLS_VERSION;
inline constexpr auto LDAP_OTHER = mwrap_openldap_capture::value_LDAP_OTHER;
inline constexpr auto LDAP_PARAM_ERROR = mwrap_openldap_capture::value_LDAP_PARAM_ERROR;
inline constexpr auto LDAP_PARTIAL_RESULTS = mwrap_openldap_capture::value_LDAP_PARTIAL_RESULTS;
inline constexpr auto LDAP_PORT = mwrap_openldap_capture::value_LDAP_PORT;
inline constexpr auto LDAP_PROTOCOL_ERROR = mwrap_openldap_capture::value_LDAP_PROTOCOL_ERROR;
inline constexpr auto LDAP_PROTO_EXT = mwrap_openldap_capture::value_LDAP_PROTO_EXT;
inline constexpr auto LDAP_PROTO_IPC = mwrap_openldap_capture::value_LDAP_PROTO_IPC;
inline constexpr auto LDAP_PROTO_TCP = mwrap_openldap_capture::value_LDAP_PROTO_TCP;
inline constexpr auto LDAP_PROTO_UDP = mwrap_openldap_capture::value_LDAP_PROTO_UDP;
inline constexpr auto LDAP_PROXIED_AUTHORIZATION_DENIED = mwrap_openldap_capture::value_LDAP_PROXIED_AUTHORIZATION_DENIED;
inline constexpr auto LDAP_REFERRAL = mwrap_openldap_capture::value_LDAP_REFERRAL;
inline constexpr auto LDAP_REFERRALS_PREFERRED = mwrap_openldap_capture::value_LDAP_REFERRALS_PREFERRED;
inline constexpr auto LDAP_REFERRALS_REQUIRED = mwrap_openldap_capture::value_LDAP_REFERRALS_REQUIRED;
inline constexpr auto LDAP_REFERRAL_LIMIT_EXCEEDED = mwrap_openldap_capture::value_LDAP_REFERRAL_LIMIT_EXCEEDED;
inline constexpr auto LDAP_REQ_ABANDON = mwrap_openldap_capture::value_LDAP_REQ_ABANDON;
inline constexpr auto LDAP_REQ_ADD = mwrap_openldap_capture::value_LDAP_REQ_ADD;
inline constexpr auto LDAP_REQ_BIND = mwrap_openldap_capture::value_LDAP_REQ_BIND;
inline constexpr auto LDAP_REQ_COMPARE = mwrap_openldap_capture::value_LDAP_REQ_COMPARE;
inline constexpr auto LDAP_REQ_DELETE = mwrap_openldap_capture::value_LDAP_REQ_DELETE;
inline constexpr auto LDAP_REQ_EXTENDED = mwrap_openldap_capture::value_LDAP_REQ_EXTENDED;
inline constexpr auto LDAP_REQ_MODDN = mwrap_openldap_capture::value_LDAP_REQ_MODDN;
inline constexpr auto LDAP_REQ_MODIFY = mwrap_openldap_capture::value_LDAP_REQ_MODIFY;
inline constexpr auto LDAP_REQ_MODRDN = mwrap_openldap_capture::value_LDAP_REQ_MODRDN;
inline constexpr auto LDAP_REQ_RENAME = mwrap_openldap_capture::value_LDAP_REQ_RENAME;
inline constexpr auto LDAP_REQ_SEARCH = mwrap_openldap_capture::value_LDAP_REQ_SEARCH;
inline constexpr auto LDAP_REQ_UNBIND = mwrap_openldap_capture::value_LDAP_REQ_UNBIND;
inline constexpr auto LDAP_RESULTS_TOO_LARGE = mwrap_openldap_capture::value_LDAP_RESULTS_TOO_LARGE;
inline constexpr auto LDAP_RES_ADD = mwrap_openldap_capture::value_LDAP_RES_ADD;
inline constexpr auto LDAP_RES_ANY = mwrap_openldap_capture::value_LDAP_RES_ANY;
inline constexpr auto LDAP_RES_BIND = mwrap_openldap_capture::value_LDAP_RES_BIND;
inline constexpr auto LDAP_RES_COMPARE = mwrap_openldap_capture::value_LDAP_RES_COMPARE;
inline constexpr auto LDAP_RES_DELETE = mwrap_openldap_capture::value_LDAP_RES_DELETE;
inline constexpr auto LDAP_RES_EXTENDED = mwrap_openldap_capture::value_LDAP_RES_EXTENDED;
inline constexpr auto LDAP_RES_INTERMEDIATE = mwrap_openldap_capture::value_LDAP_RES_INTERMEDIATE;
inline constexpr auto LDAP_RES_MODDN = mwrap_openldap_capture::value_LDAP_RES_MODDN;
inline constexpr auto LDAP_RES_MODIFY = mwrap_openldap_capture::value_LDAP_RES_MODIFY;
inline constexpr auto LDAP_RES_MODRDN = mwrap_openldap_capture::value_LDAP_RES_MODRDN;
inline constexpr auto LDAP_RES_RENAME = mwrap_openldap_capture::value_LDAP_RES_RENAME;
inline constexpr auto LDAP_RES_SEARCH_ENTRY = mwrap_openldap_capture::value_LDAP_RES_SEARCH_ENTRY;
inline constexpr auto LDAP_RES_SEARCH_REFERENCE = mwrap_openldap_capture::value_LDAP_RES_SEARCH_REFERENCE;
inline constexpr auto LDAP_RES_SEARCH_RESULT = mwrap_openldap_capture::value_LDAP_RES_SEARCH_RESULT;
inline constexpr auto LDAP_RES_UNSOLICITED = mwrap_openldap_capture::value_LDAP_RES_UNSOLICITED;
inline constexpr auto LDAP_ROOT_DSE = mwrap_openldap_capture::value_LDAP_ROOT_DSE;
inline constexpr auto LDAP_SASL_AUTOMATIC = mwrap_openldap_capture::value_LDAP_SASL_AUTOMATIC;
inline constexpr auto LDAP_SASL_BIND_IN_PROGRESS = mwrap_openldap_capture::value_LDAP_SASL_BIND_IN_PROGRESS;
inline constexpr auto LDAP_SASL_INTERACTIVE = mwrap_openldap_capture::value_LDAP_SASL_INTERACTIVE;
inline constexpr auto LDAP_SASL_NULL = mwrap_openldap_capture::value_LDAP_SASL_NULL;
inline constexpr auto LDAP_SASL_QUIET = mwrap_openldap_capture::value_LDAP_SASL_QUIET;
inline constexpr auto LDAP_SASL_SIMPLE = mwrap_openldap_capture::value_LDAP_SASL_SIMPLE;
inline constexpr auto LDAP_SCHEMA_ABSTRACT = mwrap_openldap_capture::value_LDAP_SCHEMA_ABSTRACT;
inline constexpr auto LDAP_SCHEMA_ALLOW_ALL = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_ALL;
inline constexpr auto LDAP_SCHEMA_ALLOW_DESCR = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_DESCR;
inline constexpr auto LDAP_SCHEMA_ALLOW_DESCR_PREFIX = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_DESCR_PREFIX;
inline constexpr auto LDAP_SCHEMA_ALLOW_NONE = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_NONE;
inline constexpr auto LDAP_SCHEMA_ALLOW_NO_OID = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_NO_OID;
inline constexpr auto LDAP_SCHEMA_ALLOW_OID_MACRO = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_OID_MACRO;
inline constexpr auto LDAP_SCHEMA_ALLOW_OUT_OF_ORDER_FIELDS = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_OUT_OF_ORDER_FIELDS;
inline constexpr auto LDAP_SCHEMA_ALLOW_QUOTED = mwrap_openldap_capture::value_LDAP_SCHEMA_ALLOW_QUOTED;
inline constexpr auto LDAP_SCHEMA_AUXILIARY = mwrap_openldap_capture::value_LDAP_SCHEMA_AUXILIARY;
inline constexpr auto LDAP_SCHEMA_DIRECTORY_OPERATION = mwrap_openldap_capture::value_LDAP_SCHEMA_DIRECTORY_OPERATION;
inline constexpr auto LDAP_SCHEMA_DISTRIBUTED_OPERATION = mwrap_openldap_capture::value_LDAP_SCHEMA_DISTRIBUTED_OPERATION;
inline constexpr auto LDAP_SCHEMA_DSA_OPERATION = mwrap_openldap_capture::value_LDAP_SCHEMA_DSA_OPERATION;
inline constexpr auto LDAP_SCHEMA_NO = mwrap_openldap_capture::value_LDAP_SCHEMA_NO;
inline constexpr auto LDAP_SCHEMA_SKIP = mwrap_openldap_capture::value_LDAP_SCHEMA_SKIP;
inline constexpr auto LDAP_SCHEMA_STRUCTURAL = mwrap_openldap_capture::value_LDAP_SCHEMA_STRUCTURAL;
inline constexpr auto LDAP_SCHEMA_USER_APPLICATIONS = mwrap_openldap_capture::value_LDAP_SCHEMA_USER_APPLICATIONS;
inline constexpr auto LDAP_SCHEMA_YES = mwrap_openldap_capture::value_LDAP_SCHEMA_YES;
inline constexpr auto LDAP_SCHERR_BADDESC = mwrap_openldap_capture::value_LDAP_SCHERR_BADDESC;
inline constexpr auto LDAP_SCHERR_BADNAME = mwrap_openldap_capture::value_LDAP_SCHERR_BADNAME;
inline constexpr auto LDAP_SCHERR_BADSUP = mwrap_openldap_capture::value_LDAP_SCHERR_BADSUP;
inline constexpr auto LDAP_SCHERR_DUPOPT = mwrap_openldap_capture::value_LDAP_SCHERR_DUPOPT;
inline constexpr auto LDAP_SCHERR_EMPTY = mwrap_openldap_capture::value_LDAP_SCHERR_EMPTY;
inline constexpr auto LDAP_SCHERR_MISSING = mwrap_openldap_capture::value_LDAP_SCHERR_MISSING;
inline constexpr auto LDAP_SCHERR_NODIGIT = mwrap_openldap_capture::value_LDAP_SCHERR_NODIGIT;
inline constexpr auto LDAP_SCHERR_NOLEFTPAREN = mwrap_openldap_capture::value_LDAP_SCHERR_NOLEFTPAREN;
inline constexpr auto LDAP_SCHERR_NORIGHTPAREN = mwrap_openldap_capture::value_LDAP_SCHERR_NORIGHTPAREN;
inline constexpr auto LDAP_SCHERR_OUTOFMEM = mwrap_openldap_capture::value_LDAP_SCHERR_OUTOFMEM;
inline constexpr auto LDAP_SCHERR_OUT_OF_ORDER = mwrap_openldap_capture::value_LDAP_SCHERR_OUT_OF_ORDER;
inline constexpr auto LDAP_SCHERR_UNEXPTOKEN = mwrap_openldap_capture::value_LDAP_SCHERR_UNEXPTOKEN;
inline constexpr auto LDAP_SCOPE_BASE = mwrap_openldap_capture::value_LDAP_SCOPE_BASE;
inline constexpr auto LDAP_SCOPE_BASEOBJECT = mwrap_openldap_capture::value_LDAP_SCOPE_BASEOBJECT;
inline constexpr auto LDAP_SCOPE_CHILDREN = mwrap_openldap_capture::value_LDAP_SCOPE_CHILDREN;
inline constexpr auto LDAP_SCOPE_DEFAULT = mwrap_openldap_capture::value_LDAP_SCOPE_DEFAULT;
inline constexpr auto LDAP_SCOPE_ONE = mwrap_openldap_capture::value_LDAP_SCOPE_ONE;
inline constexpr auto LDAP_SCOPE_ONELEVEL = mwrap_openldap_capture::value_LDAP_SCOPE_ONELEVEL;
inline constexpr auto LDAP_SCOPE_SUB = mwrap_openldap_capture::value_LDAP_SCOPE_SUB;
inline constexpr auto LDAP_SCOPE_SUBORDINATE = mwrap_openldap_capture::value_LDAP_SCOPE_SUBORDINATE;
inline constexpr auto LDAP_SCOPE_SUBTREE = mwrap_openldap_capture::value_LDAP_SCOPE_SUBTREE;
inline constexpr auto LDAP_SEARCH_FLAG_DOMAIN_SCOPE = mwrap_openldap_capture::value_LDAP_SEARCH_FLAG_DOMAIN_SCOPE;
inline constexpr auto LDAP_SEARCH_FLAG_PHANTOM_ROOT = mwrap_openldap_capture::value_LDAP_SEARCH_FLAG_PHANTOM_ROOT;
inline constexpr auto LDAP_SERVER_DOWN = mwrap_openldap_capture::value_LDAP_SERVER_DOWN;
inline constexpr auto LDAP_SIZELIMIT_EXCEEDED = mwrap_openldap_capture::value_LDAP_SIZELIMIT_EXCEEDED;
inline constexpr auto LDAP_STRONGER_AUTH_REQUIRED = mwrap_openldap_capture::value_LDAP_STRONGER_AUTH_REQUIRED;
inline constexpr auto LDAP_STRONG_AUTH_NOT_SUPPORTED = mwrap_openldap_capture::value_LDAP_STRONG_AUTH_NOT_SUPPORTED;
inline constexpr auto LDAP_STRONG_AUTH_REQUIRED = mwrap_openldap_capture::value_LDAP_STRONG_AUTH_REQUIRED;
inline constexpr auto LDAP_SUBSTRING_ANY = mwrap_openldap_capture::value_LDAP_SUBSTRING_ANY;
inline constexpr auto LDAP_SUBSTRING_FINAL = mwrap_openldap_capture::value_LDAP_SUBSTRING_FINAL;
inline constexpr auto LDAP_SUBSTRING_INITIAL = mwrap_openldap_capture::value_LDAP_SUBSTRING_INITIAL;
inline constexpr auto LDAP_SUCCESS = mwrap_openldap_capture::value_LDAP_SUCCESS;
inline constexpr auto LDAP_SYNC_ADD = mwrap_openldap_capture::value_LDAP_SYNC_ADD;
inline constexpr auto LDAP_SYNC_DELETE = mwrap_openldap_capture::value_LDAP_SYNC_DELETE;
inline constexpr auto LDAP_SYNC_INFO = mwrap_openldap_capture::value_LDAP_SYNC_INFO;
inline constexpr auto LDAP_SYNC_MODIFY = mwrap_openldap_capture::value_LDAP_SYNC_MODIFY;
inline constexpr auto LDAP_SYNC_NEW_COOKIE = mwrap_openldap_capture::value_LDAP_SYNC_NEW_COOKIE;
inline constexpr auto LDAP_SYNC_NONE = mwrap_openldap_capture::value_LDAP_SYNC_NONE;
inline constexpr auto LDAP_SYNC_OID = mwrap_openldap_capture::value_LDAP_SYNC_OID;
inline constexpr auto LDAP_SYNC_PRESENT = mwrap_openldap_capture::value_LDAP_SYNC_PRESENT;
inline constexpr auto LDAP_SYNC_REFRESH_AND_PERSIST = mwrap_openldap_capture::value_LDAP_SYNC_REFRESH_AND_PERSIST;
inline constexpr auto LDAP_SYNC_REFRESH_DELETES = mwrap_openldap_capture::value_LDAP_SYNC_REFRESH_DELETES;
inline constexpr auto LDAP_SYNC_REFRESH_ONLY = mwrap_openldap_capture::value_LDAP_SYNC_REFRESH_ONLY;
inline constexpr auto LDAP_SYNC_REFRESH_PRESENTS = mwrap_openldap_capture::value_LDAP_SYNC_REFRESH_PRESENTS;
inline constexpr auto LDAP_SYNC_REFRESH_REQUIRED = mwrap_openldap_capture::value_LDAP_SYNC_REFRESH_REQUIRED;
inline constexpr auto LDAP_SYNC_RESERVED = mwrap_openldap_capture::value_LDAP_SYNC_RESERVED;
inline constexpr auto LDAP_TAG_CONTROLS = mwrap_openldap_capture::value_LDAP_TAG_CONTROLS;
inline constexpr auto LDAP_TAG_EXOP_MODIFY_PASSWD_GEN = mwrap_openldap_capture::value_LDAP_TAG_EXOP_MODIFY_PASSWD_GEN;
inline constexpr auto LDAP_TAG_EXOP_MODIFY_PASSWD_ID = mwrap_openldap_capture::value_LDAP_TAG_EXOP_MODIFY_PASSWD_ID;
inline constexpr auto LDAP_TAG_EXOP_MODIFY_PASSWD_NEW = mwrap_openldap_capture::value_LDAP_TAG_EXOP_MODIFY_PASSWD_NEW;
inline constexpr auto LDAP_TAG_EXOP_MODIFY_PASSWD_OLD = mwrap_openldap_capture::value_LDAP_TAG_EXOP_MODIFY_PASSWD_OLD;
inline constexpr auto LDAP_TAG_EXOP_REFRESH_REQ_DN = mwrap_openldap_capture::value_LDAP_TAG_EXOP_REFRESH_REQ_DN;
inline constexpr auto LDAP_TAG_EXOP_REFRESH_REQ_TTL = mwrap_openldap_capture::value_LDAP_TAG_EXOP_REFRESH_REQ_TTL;
inline constexpr auto LDAP_TAG_EXOP_REFRESH_RES_TTL = mwrap_openldap_capture::value_LDAP_TAG_EXOP_REFRESH_RES_TTL;
inline constexpr auto LDAP_TAG_EXOP_REQ_OID = mwrap_openldap_capture::value_LDAP_TAG_EXOP_REQ_OID;
inline constexpr auto LDAP_TAG_EXOP_REQ_VALUE = mwrap_openldap_capture::value_LDAP_TAG_EXOP_REQ_VALUE;
inline constexpr auto LDAP_TAG_EXOP_RES_OID = mwrap_openldap_capture::value_LDAP_TAG_EXOP_RES_OID;
inline constexpr auto LDAP_TAG_EXOP_RES_VALUE = mwrap_openldap_capture::value_LDAP_TAG_EXOP_RES_VALUE;
inline constexpr auto LDAP_TAG_EXOP_VERIFY_CREDENTIALS_CONTROLS = mwrap_openldap_capture::value_LDAP_TAG_EXOP_VERIFY_CREDENTIALS_CONTROLS;
inline constexpr auto LDAP_TAG_EXOP_VERIFY_CREDENTIALS_COOKIE = mwrap_openldap_capture::value_LDAP_TAG_EXOP_VERIFY_CREDENTIALS_COOKIE;
inline constexpr auto LDAP_TAG_EXOP_VERIFY_CREDENTIALS_SCREDS = mwrap_openldap_capture::value_LDAP_TAG_EXOP_VERIFY_CREDENTIALS_SCREDS;
inline constexpr auto LDAP_TAG_IM_RES_OID = mwrap_openldap_capture::value_LDAP_TAG_IM_RES_OID;
inline constexpr auto LDAP_TAG_IM_RES_VALUE = mwrap_openldap_capture::value_LDAP_TAG_IM_RES_VALUE;
inline constexpr auto LDAP_TAG_LDAPCRED = mwrap_openldap_capture::value_LDAP_TAG_LDAPCRED;
inline constexpr auto LDAP_TAG_LDAPDN = mwrap_openldap_capture::value_LDAP_TAG_LDAPDN;
inline constexpr auto LDAP_TAG_MESSAGE = mwrap_openldap_capture::value_LDAP_TAG_MESSAGE;
inline constexpr auto LDAP_TAG_MSGID = mwrap_openldap_capture::value_LDAP_TAG_MSGID;
inline constexpr auto LDAP_TAG_NEWSUPERIOR = mwrap_openldap_capture::value_LDAP_TAG_NEWSUPERIOR;
inline constexpr auto LDAP_TAG_REFERRAL = mwrap_openldap_capture::value_LDAP_TAG_REFERRAL;
inline constexpr auto LDAP_TAG_REFRESHDELETES = mwrap_openldap_capture::value_LDAP_TAG_REFRESHDELETES;
inline constexpr auto LDAP_TAG_REFRESHDONE = mwrap_openldap_capture::value_LDAP_TAG_REFRESHDONE;
inline constexpr auto LDAP_TAG_RELOAD_HINT = mwrap_openldap_capture::value_LDAP_TAG_RELOAD_HINT;
inline constexpr auto LDAP_TAG_SASL_RES_CREDS = mwrap_openldap_capture::value_LDAP_TAG_SASL_RES_CREDS;
inline constexpr auto LDAP_TAG_SYNC_COOKIE = mwrap_openldap_capture::value_LDAP_TAG_SYNC_COOKIE;
inline constexpr auto LDAP_TAG_SYNC_ID_SET = mwrap_openldap_capture::value_LDAP_TAG_SYNC_ID_SET;
inline constexpr auto LDAP_TAG_SYNC_NEW_COOKIE = mwrap_openldap_capture::value_LDAP_TAG_SYNC_NEW_COOKIE;
inline constexpr auto LDAP_TAG_SYNC_REFRESH_DELETE = mwrap_openldap_capture::value_LDAP_TAG_SYNC_REFRESH_DELETE;
inline constexpr auto LDAP_TAG_SYNC_REFRESH_PRESENT = mwrap_openldap_capture::value_LDAP_TAG_SYNC_REFRESH_PRESENT;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_AVAILABLE = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_AVAILABLE;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_EXPIRED = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_EXPIRED;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_INACTIVE = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_INACTIVE;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_NOT_AVAILABLE = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_NOT_AVAILABLE;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_REMAINING_GRACE = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_REMAINING_GRACE;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_RESET = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_RESET;
inline constexpr auto LDAP_TAG_X_ACCOUNT_USABILITY_UNTIL_UNLOCK = mwrap_openldap_capture::value_LDAP_TAG_X_ACCOUNT_USABILITY_UNTIL_UNLOCK;
inline constexpr auto LDAP_TIMELIMIT_EXCEEDED = mwrap_openldap_capture::value_LDAP_TIMELIMIT_EXCEEDED;
inline constexpr auto LDAP_TIMEOUT = mwrap_openldap_capture::value_LDAP_TIMEOUT;
inline constexpr auto LDAP_TOO_LATE = mwrap_openldap_capture::value_LDAP_TOO_LATE;
inline constexpr auto LDAP_TXN = mwrap_openldap_capture::value_LDAP_TXN;
inline constexpr auto LDAP_TXN_ID_INVALID = mwrap_openldap_capture::value_LDAP_TXN_ID_INVALID;
inline constexpr auto LDAP_TXN_SPECIFY_OKAY = mwrap_openldap_capture::value_LDAP_TXN_SPECIFY_OKAY;
inline constexpr auto LDAP_TYPE_OR_VALUE_EXISTS = mwrap_openldap_capture::value_LDAP_TYPE_OR_VALUE_EXISTS;
inline constexpr auto LDAP_UCS4_INVALID = mwrap_openldap_capture::value_LDAP_UCS4_INVALID;
inline constexpr auto LDAP_UNAVAILABLE = mwrap_openldap_capture::value_LDAP_UNAVAILABLE;
inline constexpr auto LDAP_UNAVAILABLE_CRITICAL_EXTENSION = mwrap_openldap_capture::value_LDAP_UNAVAILABLE_CRITICAL_EXTENSION;
inline constexpr auto LDAP_UNDEFINED_TYPE = mwrap_openldap_capture::value_LDAP_UNDEFINED_TYPE;
inline constexpr auto LDAP_UNWILLING_TO_PERFORM = mwrap_openldap_capture::value_LDAP_UNWILLING_TO_PERFORM;
inline constexpr auto LDAP_URLEXT_X_FAILEDNAME = mwrap_openldap_capture::value_LDAP_URLEXT_X_FAILEDNAME;
inline constexpr auto LDAP_URLEXT_X_FAILEDNAMEOID = mwrap_openldap_capture::value_LDAP_URLEXT_X_FAILEDNAMEOID;
inline constexpr auto LDAP_URLEXT_X_LOCALREF = mwrap_openldap_capture::value_LDAP_URLEXT_X_LOCALREF;
inline constexpr auto LDAP_URLEXT_X_LOCALREFOID = mwrap_openldap_capture::value_LDAP_URLEXT_X_LOCALREFOID;
inline constexpr auto LDAP_URLEXT_X_REFTYPE = mwrap_openldap_capture::value_LDAP_URLEXT_X_REFTYPE;
inline constexpr auto LDAP_URLEXT_X_REFTYPEOID = mwrap_openldap_capture::value_LDAP_URLEXT_X_REFTYPEOID;
inline constexpr auto LDAP_URLEXT_X_SEARCHEDSUBTREE = mwrap_openldap_capture::value_LDAP_URLEXT_X_SEARCHEDSUBTREE;
inline constexpr auto LDAP_URLEXT_X_SEARCHEDSUBTREEOID = mwrap_openldap_capture::value_LDAP_URLEXT_X_SEARCHEDSUBTREEOID;
inline constexpr auto LDAP_URL_ERR_BADATTRS = mwrap_openldap_capture::value_LDAP_URL_ERR_BADATTRS;
inline constexpr auto LDAP_URL_ERR_BADENCLOSURE = mwrap_openldap_capture::value_LDAP_URL_ERR_BADENCLOSURE;
inline constexpr auto LDAP_URL_ERR_BADEXTS = mwrap_openldap_capture::value_LDAP_URL_ERR_BADEXTS;
inline constexpr auto LDAP_URL_ERR_BADFILTER = mwrap_openldap_capture::value_LDAP_URL_ERR_BADFILTER;
inline constexpr auto LDAP_URL_ERR_BADHOST = mwrap_openldap_capture::value_LDAP_URL_ERR_BADHOST;
inline constexpr auto LDAP_URL_ERR_BADSCHEME = mwrap_openldap_capture::value_LDAP_URL_ERR_BADSCHEME;
inline constexpr auto LDAP_URL_ERR_BADSCOPE = mwrap_openldap_capture::value_LDAP_URL_ERR_BADSCOPE;
inline constexpr auto LDAP_URL_ERR_BADURL = mwrap_openldap_capture::value_LDAP_URL_ERR_BADURL;
inline constexpr auto LDAP_URL_ERR_MEM = mwrap_openldap_capture::value_LDAP_URL_ERR_MEM;
inline constexpr auto LDAP_URL_ERR_PARAM = mwrap_openldap_capture::value_LDAP_URL_ERR_PARAM;
inline constexpr auto LDAP_URL_SUCCESS = mwrap_openldap_capture::value_LDAP_URL_SUCCESS;
inline constexpr auto LDAP_USER_CANCELLED = mwrap_openldap_capture::value_LDAP_USER_CANCELLED;
inline constexpr auto LDAP_VENDOR_NAME = mwrap_openldap_capture::value_LDAP_VENDOR_NAME;
inline constexpr auto LDAP_VENDOR_VERSION = mwrap_openldap_capture::value_LDAP_VENDOR_VERSION;
inline constexpr auto LDAP_VENDOR_VERSION_MAJOR = mwrap_openldap_capture::value_LDAP_VENDOR_VERSION_MAJOR;
inline constexpr auto LDAP_VENDOR_VERSION_MINOR = mwrap_openldap_capture::value_LDAP_VENDOR_VERSION_MINOR;
inline constexpr auto LDAP_VENDOR_VERSION_PATCH = mwrap_openldap_capture::value_LDAP_VENDOR_VERSION_PATCH;
inline constexpr auto LDAP_VERSION = mwrap_openldap_capture::value_LDAP_VERSION;
inline constexpr auto LDAP_VERSION1 = mwrap_openldap_capture::value_LDAP_VERSION1;
inline constexpr auto LDAP_VERSION2 = mwrap_openldap_capture::value_LDAP_VERSION2;
inline constexpr auto LDAP_VERSION3 = mwrap_openldap_capture::value_LDAP_VERSION3;
inline constexpr auto LDAP_VERSION_MAX = mwrap_openldap_capture::value_LDAP_VERSION_MAX;
inline constexpr auto LDAP_VERSION_MIN = mwrap_openldap_capture::value_LDAP_VERSION_MIN;
inline constexpr auto LDAP_VLV_ERROR = mwrap_openldap_capture::value_LDAP_VLV_ERROR;
inline constexpr auto LDAP_X_ASSERTION_FAILED = mwrap_openldap_capture::value_LDAP_X_ASSERTION_FAILED;
inline constexpr auto LDAP_X_CANNOT_CHAIN = mwrap_openldap_capture::value_LDAP_X_CANNOT_CHAIN;
inline constexpr auto LDAP_X_CONNECTING = mwrap_openldap_capture::value_LDAP_X_CONNECTING;
inline constexpr auto LDAP_X_DISTPROC_BASE = mwrap_openldap_capture::value_LDAP_X_DISTPROC_BASE;
inline constexpr auto LDAP_X_INVALIDREFERENCE = mwrap_openldap_capture::value_LDAP_X_INVALIDREFERENCE;
inline constexpr auto LDAP_X_NO_OPERATION = mwrap_openldap_capture::value_LDAP_X_NO_OPERATION;
inline constexpr auto LDAP_X_NO_REFERRALS_FOUND = mwrap_openldap_capture::value_LDAP_X_NO_REFERRALS_FOUND;
inline constexpr auto LDAP_X_PROXY_AUTHZ_FAILURE = mwrap_openldap_capture::value_LDAP_X_PROXY_AUTHZ_FAILURE;
inline constexpr auto LDAP_X_SYNC_REFRESH_REQUIRED = mwrap_openldap_capture::value_LDAP_X_SYNC_REFRESH_REQUIRED;
inline constexpr auto LDIF_DEFAULT_ADD = mwrap_openldap_capture::value_LDIF_DEFAULT_ADD;
inline constexpr auto LDIF_ENTRIES_ONLY = mwrap_openldap_capture::value_LDIF_ENTRIES_ONLY;
inline constexpr auto LDIF_LINE_WIDTH = mwrap_openldap_capture::value_LDIF_LINE_WIDTH;
inline constexpr auto LDIF_LINE_WIDTH_MAX = mwrap_openldap_capture::value_LDIF_LINE_WIDTH_MAX;
inline constexpr auto LDIF_MODS_ONLY = mwrap_openldap_capture::value_LDIF_MODS_ONLY;
inline constexpr auto LDIF_NO_CONTROLS = mwrap_openldap_capture::value_LDIF_NO_CONTROLS;
inline constexpr auto LDIF_NO_DN = mwrap_openldap_capture::value_LDIF_NO_DN;
inline constexpr auto LDIF_PUT_B64 = mwrap_openldap_capture::value_LDIF_PUT_B64;
inline constexpr auto LDIF_PUT_BINARY = mwrap_openldap_capture::value_LDIF_PUT_BINARY;
inline constexpr auto LDIF_PUT_COMMENT = mwrap_openldap_capture::value_LDIF_PUT_COMMENT;
inline constexpr auto LDIF_PUT_NOVALUE = mwrap_openldap_capture::value_LDIF_PUT_NOVALUE;
inline constexpr auto LDIF_PUT_SEP = mwrap_openldap_capture::value_LDIF_PUT_SEP;
inline constexpr auto LDIF_PUT_TEXT = mwrap_openldap_capture::value_LDIF_PUT_TEXT;
inline constexpr auto LDIF_PUT_URL = mwrap_openldap_capture::value_LDIF_PUT_URL;
inline constexpr auto LDIF_PUT_VALUE = mwrap_openldap_capture::value_LDIF_PUT_VALUE;

// Function-like macros: each is a function of the same name.
inline constexpr bool LDAP_RANGE(long n, long low, long high) { return low <= n && n <= high; }
inline constexpr bool LDAP_ATTR_ERROR(int n) { return LDAP_RANGE(n, 0x10, 0x15); }
inline constexpr bool LDAP_NAME_ERROR(int n) { return LDAP_RANGE(n, 0x20, 0x24); }
inline constexpr bool LDAP_SECURITY_ERROR(int n) { return LDAP_RANGE(n, 0x2F, 0x32); }
inline constexpr bool LDAP_SERVICE_ERROR(int n) { return LDAP_RANGE(n, 0x31, 0x36); }
inline constexpr bool LDAP_UPDATE_ERROR(int n) { return LDAP_RANGE(n, 0x40, 0x47); }
inline constexpr bool LDAP_API_ERROR(int n) { return n < 0; }
inline constexpr bool LDAP_API_RESULT(int n) { return n <= 0; }
inline constexpr bool LDAP_E_ERROR(int n) { return LDAP_RANGE(n, 0x1000, 0x3FFF); }
inline constexpr bool LDAP_X_ERROR(int n) { return LDAP_RANGE(n, 0x4000, 0xFFFF); }
inline constexpr int LDAP_OPT_X_TLS_PROTOCOL(int major, int minor) { return (major << 8) + minor; }
inline constexpr ::ber_len_t LDIF_BASE64_LEN(::ber_len_t length) { return (length * 4 / 3) + 3; }
inline constexpr ::ber_len_t LDIF_LINE_WIDTH_WRAP(::ber_len_t wrap) { return wrap == 0 ? LDIF_LINE_WIDTH : wrap; }
inline constexpr ::ber_len_t LDIF_SIZE_NEEDED_WRAP(::ber_len_t name, ::ber_len_t value, ::ber_len_t wrap) {
    const ::ber_len_t base = LDIF_BASE64_LEN(value);
    return name + 4 + base
           + (wrap == 0 ? ((base + name + 3) / (LDIF_LINE_WIDTH - 1) * 2)
                        : ((wrap > LDIF_LINE_WIDTH_MAX - 1) ? 0 : ((base + name + 3) / (wrap - 1) * 2)));
}
inline constexpr ::ber_len_t LDIF_SIZE_NEEDED(::ber_len_t name, ::ber_len_t value) {
    return LDIF_SIZE_NEEDED_WRAP(name, value, 0);
}
inline int ber_bvcmp(const ::berval* a, const ::berval* b) { return mwrap_openldap_capture::bvcmp(a, b); }
inline ::berval* ber_bvstr(const char* text) { return mwrap_openldap_capture::bvstr(text); }
inline ::berval* ber_bvstrdup(const char* text) { return mwrap_openldap_capture::bvstrdup(text); }
inline int LBER_SBIOD_READ_NEXT(::Sockbuf_IO_Desc* layer, void* buffer, ::ber_len_t length) {
    return static_cast<int>(layer->sbiod_next->sbiod_io->sbi_read(layer->sbiod_next, buffer, length));
}
inline int LBER_SBIOD_WRITE_NEXT(::Sockbuf_IO_Desc* layer, void* buffer, ::ber_len_t length) {
    return static_cast<int>(layer->sbiod_next->sbiod_io->sbi_write(layer->sbiod_next, buffer, length));
}
inline int LBER_SBIOD_CTRL_NEXT(::Sockbuf_IO_Desc* layer, int option, void* argument) {
    return layer->sbiod_next ? layer->sbiod_next->sbiod_io->sbi_ctrl(layer->sbiod_next, option, argument) : 0;
}
}  // namespace mcpplibs::mwrap::openldap::macros
