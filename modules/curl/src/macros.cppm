// mcpplibs.mwrap.curl.macros — the macros of <curl/curl.h> under their original names in
// mcpplibs::mwrap::curl::macros (a named module cannot export a macro): the constants and the version
// helpers as functions.
module;
#include <cstddef>
#include <cstdint>
#include <curl/curl.h>
#include <curl/curlver.h>
#include <curl/system.h>
#include <curl/easy.h>
#include <curl/multi.h>
#include <curl/urlapi.h>
#include <curl/options.h>
#include <curl/header.h>
#include <curl/websockets.h>
#include <curl/mprintf.h>

namespace mwrap_curl_capture {
inline constexpr auto value_CURLALTSVC_H1 = (CURLALTSVC_H1);
inline constexpr auto value_CURLALTSVC_H2 = (CURLALTSVC_H2);
inline constexpr auto value_CURLALTSVC_H3 = (CURLALTSVC_H3);
inline constexpr auto value_CURLALTSVC_READONLYFILE = (CURLALTSVC_READONLYFILE);
inline constexpr auto value_CURLAUTH_ANY = (CURLAUTH_ANY);
inline constexpr auto value_CURLAUTH_ANYSAFE = (CURLAUTH_ANYSAFE);
inline constexpr auto value_CURLAUTH_AWS_SIGV4 = (CURLAUTH_AWS_SIGV4);
inline constexpr auto value_CURLAUTH_BASIC = (CURLAUTH_BASIC);
inline constexpr auto value_CURLAUTH_BEARER = (CURLAUTH_BEARER);
inline constexpr auto value_CURLAUTH_DIGEST = (CURLAUTH_DIGEST);
inline constexpr auto value_CURLAUTH_DIGEST_IE = (CURLAUTH_DIGEST_IE);
inline constexpr auto value_CURLAUTH_GSSAPI = (CURLAUTH_GSSAPI);
inline constexpr auto value_CURLAUTH_GSSNEGOTIATE = (CURLAUTH_GSSNEGOTIATE);
inline constexpr auto value_CURLAUTH_NEGOTIATE = (CURLAUTH_NEGOTIATE);
inline constexpr auto value_CURLAUTH_NONE = (CURLAUTH_NONE);
inline constexpr auto value_CURLAUTH_NTLM = (CURLAUTH_NTLM);
inline constexpr auto value_CURLAUTH_NTLM_WB = (CURLAUTH_NTLM_WB);
inline constexpr auto value_CURLAUTH_ONLY = (CURLAUTH_ONLY);
inline constexpr auto value_CURLE_ALREADY_COMPLETE = (CURLE_ALREADY_COMPLETE);
inline constexpr auto value_CURLE_BAD_CALLING_ORDER = (CURLE_BAD_CALLING_ORDER);
inline constexpr auto value_CURLE_BAD_PASSWORD_ENTERED = (CURLE_BAD_PASSWORD_ENTERED);
inline constexpr auto value_CURLE_CONV_FAILED = (CURLE_CONV_FAILED);
inline constexpr auto value_CURLE_CONV_REQD = (CURLE_CONV_REQD);
inline constexpr auto value_CURLE_FTP_ACCESS_DENIED = (CURLE_FTP_ACCESS_DENIED);
inline constexpr auto value_CURLE_FTP_BAD_DOWNLOAD_RESUME = (CURLE_FTP_BAD_DOWNLOAD_RESUME);
inline constexpr auto value_CURLE_FTP_CANT_RECONNECT = (CURLE_FTP_CANT_RECONNECT);
inline constexpr auto value_CURLE_FTP_COULDNT_GET_SIZE = (CURLE_FTP_COULDNT_GET_SIZE);
inline constexpr auto value_CURLE_FTP_COULDNT_SET_ASCII = (CURLE_FTP_COULDNT_SET_ASCII);
inline constexpr auto value_CURLE_FTP_COULDNT_SET_BINARY = (CURLE_FTP_COULDNT_SET_BINARY);
inline constexpr auto value_CURLE_FTP_COULDNT_STOR_FILE = (CURLE_FTP_COULDNT_STOR_FILE);
inline constexpr auto value_CURLE_FTP_PARTIAL_FILE = (CURLE_FTP_PARTIAL_FILE);
inline constexpr auto value_CURLE_FTP_QUOTE_ERROR = (CURLE_FTP_QUOTE_ERROR);
inline constexpr auto value_CURLE_FTP_SSL_FAILED = (CURLE_FTP_SSL_FAILED);
inline constexpr auto value_CURLE_FTP_USER_PASSWORD_INCORRECT = (CURLE_FTP_USER_PASSWORD_INCORRECT);
inline constexpr auto value_CURLE_FTP_WEIRD_SERVER_REPLY = (CURLE_FTP_WEIRD_SERVER_REPLY);
inline constexpr auto value_CURLE_FTP_WEIRD_USER_REPLY = (CURLE_FTP_WEIRD_USER_REPLY);
inline constexpr auto value_CURLE_FTP_WRITE_ERROR = (CURLE_FTP_WRITE_ERROR);
inline constexpr auto value_CURLE_FUNCTION_NOT_FOUND = (CURLE_FUNCTION_NOT_FOUND);
inline constexpr auto value_CURLE_HTTP_NOT_FOUND = (CURLE_HTTP_NOT_FOUND);
inline constexpr auto value_CURLE_HTTP_PORT_FAILED = (CURLE_HTTP_PORT_FAILED);
inline constexpr auto value_CURLE_HTTP_POST_ERROR = (CURLE_HTTP_POST_ERROR);
inline constexpr auto value_CURLE_HTTP_RANGE_ERROR = (CURLE_HTTP_RANGE_ERROR);
inline constexpr auto value_CURLE_LDAP_INVALID_URL = (CURLE_LDAP_INVALID_URL);
inline constexpr auto value_CURLE_LIBRARY_NOT_FOUND = (CURLE_LIBRARY_NOT_FOUND);
inline constexpr auto value_CURLE_MALFORMAT_USER = (CURLE_MALFORMAT_USER);
inline constexpr auto value_CURLE_OBSOLETE = (CURLE_OBSOLETE);
inline constexpr auto value_CURLE_OBSOLETE10 = (CURLE_OBSOLETE10);
inline constexpr auto value_CURLE_OBSOLETE12 = (CURLE_OBSOLETE12);
inline constexpr auto value_CURLE_OBSOLETE16 = (CURLE_OBSOLETE16);
inline constexpr auto value_CURLE_OPERATION_TIMEOUTED = (CURLE_OPERATION_TIMEOUTED);
inline constexpr auto value_CURLE_SHARE_IN_USE = (CURLE_SHARE_IN_USE);
inline constexpr auto value_CURLE_SSL_CACERT = (CURLE_SSL_CACERT);
inline constexpr auto value_CURLE_SSL_PEER_CERTIFICATE = (CURLE_SSL_PEER_CERTIFICATE);
inline constexpr auto value_CURLE_TELNET_OPTION_SYNTAX = (CURLE_TELNET_OPTION_SYNTAX);
inline constexpr auto value_CURLE_TFTP_DISKFULL = (CURLE_TFTP_DISKFULL);
inline constexpr auto value_CURLE_TFTP_EXISTS = (CURLE_TFTP_EXISTS);
inline constexpr auto value_CURLE_UNKNOWN_TELNET_OPTION = (CURLE_UNKNOWN_TELNET_OPTION);
inline constexpr auto value_CURLE_URL_MALFORMAT_USER = (CURLE_URL_MALFORMAT_USER);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_FILENAME = (CURLFINFOFLAG_KNOWN_FILENAME);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_FILETYPE = (CURLFINFOFLAG_KNOWN_FILETYPE);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_GID = (CURLFINFOFLAG_KNOWN_GID);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_HLINKCOUNT = (CURLFINFOFLAG_KNOWN_HLINKCOUNT);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_PERM = (CURLFINFOFLAG_KNOWN_PERM);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_SIZE = (CURLFINFOFLAG_KNOWN_SIZE);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_TIME = (CURLFINFOFLAG_KNOWN_TIME);
inline constexpr auto value_CURLFINFOFLAG_KNOWN_UID = (CURLFINFOFLAG_KNOWN_UID);
inline constexpr auto value_CURLFOLLOW_ALL = (CURLFOLLOW_ALL);
inline constexpr auto value_CURLFOLLOW_FIRSTONLY = (CURLFOLLOW_FIRSTONLY);
inline constexpr auto value_CURLFOLLOW_OBEYCODE = (CURLFOLLOW_OBEYCODE);
inline constexpr auto value_CURLFTPAUTH_DEFAULT = (CURLFTPAUTH_DEFAULT);
inline constexpr auto value_CURLFTPAUTH_SSL = (CURLFTPAUTH_SSL);
inline constexpr auto value_CURLFTPAUTH_TLS = (CURLFTPAUTH_TLS);
inline constexpr auto value_CURLFTPMETHOD_DEFAULT = (CURLFTPMETHOD_DEFAULT);
inline constexpr auto value_CURLFTPMETHOD_MULTICWD = (CURLFTPMETHOD_MULTICWD);
inline constexpr auto value_CURLFTPMETHOD_NOCWD = (CURLFTPMETHOD_NOCWD);
inline constexpr auto value_CURLFTPMETHOD_SINGLECWD = (CURLFTPMETHOD_SINGLECWD);
inline constexpr auto value_CURLFTPSSL_ALL = (CURLFTPSSL_ALL);
inline constexpr auto value_CURLFTPSSL_CCC_ACTIVE = (CURLFTPSSL_CCC_ACTIVE);
inline constexpr auto value_CURLFTPSSL_CCC_NONE = (CURLFTPSSL_CCC_NONE);
inline constexpr auto value_CURLFTPSSL_CCC_PASSIVE = (CURLFTPSSL_CCC_PASSIVE);
inline constexpr auto value_CURLFTPSSL_CONTROL = (CURLFTPSSL_CONTROL);
inline constexpr auto value_CURLFTPSSL_LAST = (CURLFTPSSL_LAST);
inline constexpr auto value_CURLFTPSSL_NONE = (CURLFTPSSL_NONE);
inline constexpr auto value_CURLFTPSSL_TRY = (CURLFTPSSL_TRY);
inline constexpr auto value_CURLFTP_CREATE_DIR = (CURLFTP_CREATE_DIR);
inline constexpr auto value_CURLFTP_CREATE_DIR_NONE = (CURLFTP_CREATE_DIR_NONE);
inline constexpr auto value_CURLFTP_CREATE_DIR_RETRY = (CURLFTP_CREATE_DIR_RETRY);
inline constexpr auto value_CURLGSSAPI_DELEGATION_FLAG = (CURLGSSAPI_DELEGATION_FLAG);
inline constexpr auto value_CURLGSSAPI_DELEGATION_NONE = (CURLGSSAPI_DELEGATION_NONE);
inline constexpr auto value_CURLGSSAPI_DELEGATION_POLICY_FLAG = (CURLGSSAPI_DELEGATION_POLICY_FLAG);
inline constexpr auto value_CURLHEADER_SEPARATE = (CURLHEADER_SEPARATE);
inline constexpr auto value_CURLHEADER_UNIFIED = (CURLHEADER_UNIFIED);
inline constexpr auto value_CURLHSTS_ENABLE = (CURLHSTS_ENABLE);
inline constexpr auto value_CURLHSTS_READONLYFILE = (CURLHSTS_READONLYFILE);
inline constexpr auto value_CURLH_1XX = (CURLH_1XX);
inline constexpr auto value_CURLH_CONNECT = (CURLH_CONNECT);
inline constexpr auto value_CURLH_HEADER = (CURLH_HEADER);
inline constexpr auto value_CURLH_PSEUDO = (CURLH_PSEUDO);
inline constexpr auto value_CURLH_TRAILER = (CURLH_TRAILER);
inline constexpr auto value_CURLINFO_DOUBLE = (CURLINFO_DOUBLE);
inline constexpr auto value_CURLINFO_HTTP_CODE = (CURLINFO_HTTP_CODE);
inline constexpr auto value_CURLINFO_LONG = (CURLINFO_LONG);
inline constexpr auto value_CURLINFO_MASK = (CURLINFO_MASK);
inline constexpr auto value_CURLINFO_OFF_T = (CURLINFO_OFF_T);
inline constexpr auto value_CURLINFO_PTR = (CURLINFO_PTR);
inline constexpr auto value_CURLINFO_SLIST = (CURLINFO_SLIST);
inline constexpr auto value_CURLINFO_SOCKET = (CURLINFO_SOCKET);
inline constexpr auto value_CURLINFO_STRING = (CURLINFO_STRING);
inline constexpr auto value_CURLINFO_TYPEMASK = (CURLINFO_TYPEMASK);
inline constexpr auto value_CURLMIMEOPT_FORMESCAPE = (CURLMIMEOPT_FORMESCAPE);
inline constexpr auto value_CURLMNOTIFY_EASY_DONE = (CURLMNOTIFY_EASY_DONE);
inline constexpr auto value_CURLMNOTIFY_INFO_READ = (CURLMNOTIFY_INFO_READ);
inline constexpr auto value_CURLMNWC_CLEAR_ALL = (CURLMNWC_CLEAR_ALL);
inline constexpr auto value_CURLMNWC_CLEAR_CONNS = (CURLMNWC_CLEAR_CONNS);
inline constexpr auto value_CURLMNWC_CLEAR_DNS = (CURLMNWC_CLEAR_DNS);
inline constexpr auto value_CURLM_CALL_MULTI_SOCKET = (CURLM_CALL_MULTI_SOCKET);
inline constexpr auto value_CURLOPTTYPE_BLOB = (CURLOPTTYPE_BLOB);
inline constexpr auto value_CURLOPTTYPE_CBPOINT = (CURLOPTTYPE_CBPOINT);
inline constexpr auto value_CURLOPTTYPE_FUNCTIONPOINT = (CURLOPTTYPE_FUNCTIONPOINT);
inline constexpr auto value_CURLOPTTYPE_LONG = (CURLOPTTYPE_LONG);
inline constexpr auto value_CURLOPTTYPE_OBJECTPOINT = (CURLOPTTYPE_OBJECTPOINT);
inline constexpr auto value_CURLOPTTYPE_OFF_T = (CURLOPTTYPE_OFF_T);
inline constexpr auto value_CURLOPTTYPE_SLISTPOINT = (CURLOPTTYPE_SLISTPOINT);
inline constexpr auto value_CURLOPTTYPE_STRINGPOINT = (CURLOPTTYPE_STRINGPOINT);
inline constexpr auto value_CURLOPTTYPE_VALUES = (CURLOPTTYPE_VALUES);
inline constexpr auto value_CURLOPT_CLOSEPOLICY = (CURLOPT_CLOSEPOLICY);
inline constexpr auto value_CURLOPT_ENCODING = (CURLOPT_ENCODING);
inline constexpr auto value_CURLOPT_FILE = (CURLOPT_FILE);
inline constexpr auto value_CURLOPT_FTPAPPEND = (CURLOPT_FTPAPPEND);
inline constexpr auto value_CURLOPT_FTPLISTONLY = (CURLOPT_FTPLISTONLY);
inline constexpr auto value_CURLOPT_FTP_RESPONSE_TIMEOUT = (CURLOPT_FTP_RESPONSE_TIMEOUT);
inline constexpr auto value_CURLOPT_FTP_SSL = (CURLOPT_FTP_SSL);
inline constexpr auto value_CURLOPT_INFILE = (CURLOPT_INFILE);
inline constexpr auto value_CURLOPT_KRB4LEVEL = (CURLOPT_KRB4LEVEL);
inline constexpr auto value_CURLOPT_MAIL_RCPT_ALLLOWFAILS = (CURLOPT_MAIL_RCPT_ALLLOWFAILS);
inline constexpr auto value_CURLOPT_OBSOLETE40 = (CURLOPT_OBSOLETE40);
inline constexpr auto value_CURLOPT_OBSOLETE72 = (CURLOPT_OBSOLETE72);
inline constexpr auto value_CURLOPT_POST301 = (CURLOPT_POST301);
inline constexpr auto value_CURLOPT_PROGRESSDATA = (CURLOPT_PROGRESSDATA);
inline constexpr auto value_CURLOPT_RTSPHEADER = (CURLOPT_RTSPHEADER);
inline constexpr auto value_CURLOPT_SSLCERTPASSWD = (CURLOPT_SSLCERTPASSWD);
inline constexpr auto value_CURLOPT_SSLKEYPASSWD = (CURLOPT_SSLKEYPASSWD);
inline constexpr auto value_CURLOPT_WRITEHEADER = (CURLOPT_WRITEHEADER);
inline constexpr auto value_CURLOPT_WRITEINFO = (CURLOPT_WRITEINFO);
inline constexpr auto value_CURLOT_FLAG_ALIAS = (CURLOT_FLAG_ALIAS);
inline constexpr auto value_CURLPAUSE_ALL = (CURLPAUSE_ALL);
inline constexpr auto value_CURLPAUSE_CONT = (CURLPAUSE_CONT);
inline constexpr auto value_CURLPAUSE_RECV = (CURLPAUSE_RECV);
inline constexpr auto value_CURLPAUSE_RECV_CONT = (CURLPAUSE_RECV_CONT);
inline constexpr auto value_CURLPAUSE_SEND = (CURLPAUSE_SEND);
inline constexpr auto value_CURLPAUSE_SEND_CONT = (CURLPAUSE_SEND_CONT);
inline constexpr auto value_CURLPIPE_HTTP1 = (CURLPIPE_HTTP1);
inline constexpr auto value_CURLPIPE_MULTIPLEX = (CURLPIPE_MULTIPLEX);
inline constexpr auto value_CURLPIPE_NOTHING = (CURLPIPE_NOTHING);
inline constexpr auto value_CURLPROTO_ALL = (CURLPROTO_ALL);
inline constexpr auto value_CURLPROTO_DICT = (CURLPROTO_DICT);
inline constexpr auto value_CURLPROTO_FILE = (CURLPROTO_FILE);
inline constexpr auto value_CURLPROTO_FTP = (CURLPROTO_FTP);
inline constexpr auto value_CURLPROTO_FTPS = (CURLPROTO_FTPS);
inline constexpr auto value_CURLPROTO_GOPHER = (CURLPROTO_GOPHER);
inline constexpr auto value_CURLPROTO_GOPHERS = (CURLPROTO_GOPHERS);
inline constexpr auto value_CURLPROTO_HTTP = (CURLPROTO_HTTP);
inline constexpr auto value_CURLPROTO_HTTPS = (CURLPROTO_HTTPS);
inline constexpr auto value_CURLPROTO_IMAP = (CURLPROTO_IMAP);
inline constexpr auto value_CURLPROTO_IMAPS = (CURLPROTO_IMAPS);
inline constexpr auto value_CURLPROTO_LDAP = (CURLPROTO_LDAP);
inline constexpr auto value_CURLPROTO_LDAPS = (CURLPROTO_LDAPS);
inline constexpr auto value_CURLPROTO_MQTT = (CURLPROTO_MQTT);
inline constexpr auto value_CURLPROTO_POP3 = (CURLPROTO_POP3);
inline constexpr auto value_CURLPROTO_POP3S = (CURLPROTO_POP3S);
inline constexpr auto value_CURLPROTO_RTMP = (CURLPROTO_RTMP);
inline constexpr auto value_CURLPROTO_RTMPE = (CURLPROTO_RTMPE);
inline constexpr auto value_CURLPROTO_RTMPS = (CURLPROTO_RTMPS);
inline constexpr auto value_CURLPROTO_RTMPT = (CURLPROTO_RTMPT);
inline constexpr auto value_CURLPROTO_RTMPTE = (CURLPROTO_RTMPTE);
inline constexpr auto value_CURLPROTO_RTMPTS = (CURLPROTO_RTMPTS);
inline constexpr auto value_CURLPROTO_RTSP = (CURLPROTO_RTSP);
inline constexpr auto value_CURLPROTO_SCP = (CURLPROTO_SCP);
inline constexpr auto value_CURLPROTO_SFTP = (CURLPROTO_SFTP);
inline constexpr auto value_CURLPROTO_SMB = (CURLPROTO_SMB);
inline constexpr auto value_CURLPROTO_SMBS = (CURLPROTO_SMBS);
inline constexpr auto value_CURLPROTO_SMTP = (CURLPROTO_SMTP);
inline constexpr auto value_CURLPROTO_SMTPS = (CURLPROTO_SMTPS);
inline constexpr auto value_CURLPROTO_TELNET = (CURLPROTO_TELNET);
inline constexpr auto value_CURLPROTO_TFTP = (CURLPROTO_TFTP);
inline constexpr auto value_CURLPROXY_HTTP = (CURLPROXY_HTTP);
inline constexpr auto value_CURLPROXY_HTTPS = (CURLPROXY_HTTPS);
inline constexpr auto value_CURLPROXY_HTTPS2 = (CURLPROXY_HTTPS2);
inline constexpr auto value_CURLPROXY_HTTPS3 = (CURLPROXY_HTTPS3);
inline constexpr auto value_CURLPROXY_HTTP_1_0 = (CURLPROXY_HTTP_1_0);
inline constexpr auto value_CURLPROXY_SOCKS4 = (CURLPROXY_SOCKS4);
inline constexpr auto value_CURLPROXY_SOCKS4A = (CURLPROXY_SOCKS4A);
inline constexpr auto value_CURLPROXY_SOCKS5 = (CURLPROXY_SOCKS5);
inline constexpr auto value_CURLPROXY_SOCKS5_HOSTNAME = (CURLPROXY_SOCKS5_HOSTNAME);
inline constexpr auto value_CURLSSH_AUTH_AGENT = (CURLSSH_AUTH_AGENT);
inline constexpr auto value_CURLSSH_AUTH_ANY = (CURLSSH_AUTH_ANY);
inline constexpr auto value_CURLSSH_AUTH_DEFAULT = (CURLSSH_AUTH_DEFAULT);
inline constexpr auto value_CURLSSH_AUTH_GSSAPI = (CURLSSH_AUTH_GSSAPI);
inline constexpr auto value_CURLSSH_AUTH_HOST = (CURLSSH_AUTH_HOST);
inline constexpr auto value_CURLSSH_AUTH_KEYBOARD = (CURLSSH_AUTH_KEYBOARD);
inline constexpr auto value_CURLSSH_AUTH_NONE = (CURLSSH_AUTH_NONE);
inline constexpr auto value_CURLSSH_AUTH_PASSWORD = (CURLSSH_AUTH_PASSWORD);
inline constexpr auto value_CURLSSH_AUTH_PUBLICKEY = (CURLSSH_AUTH_PUBLICKEY);
inline constexpr auto value_CURLSSLBACKEND_AWSLC = (CURLSSLBACKEND_AWSLC);
inline constexpr auto value_CURLSSLBACKEND_BORINGSSL = (CURLSSLBACKEND_BORINGSSL);
inline constexpr auto value_CURLSSLBACKEND_CYASSL = (CURLSSLBACKEND_CYASSL);
inline constexpr auto value_CURLSSLBACKEND_DARWINSSL = (CURLSSLBACKEND_DARWINSSL);
inline constexpr auto value_CURLSSLBACKEND_LIBRESSL = (CURLSSLBACKEND_LIBRESSL);
inline constexpr auto value_CURLSSLOPT_ALLOW_BEAST = (CURLSSLOPT_ALLOW_BEAST);
inline constexpr auto value_CURLSSLOPT_AUTO_CLIENT_CERT = (CURLSSLOPT_AUTO_CLIENT_CERT);
inline constexpr auto value_CURLSSLOPT_EARLYDATA = (CURLSSLOPT_EARLYDATA);
inline constexpr auto value_CURLSSLOPT_NATIVE_CA = (CURLSSLOPT_NATIVE_CA);
inline constexpr auto value_CURLSSLOPT_NO_PARTIALCHAIN = (CURLSSLOPT_NO_PARTIALCHAIN);
inline constexpr auto value_CURLSSLOPT_NO_REVOKE = (CURLSSLOPT_NO_REVOKE);
inline constexpr auto value_CURLSSLOPT_REVOKE_BEST_EFFORT = (CURLSSLOPT_REVOKE_BEST_EFFORT);
inline constexpr auto value_CURLULFLAG_ANSWERED = (CURLULFLAG_ANSWERED);
inline constexpr auto value_CURLULFLAG_DELETED = (CURLULFLAG_DELETED);
inline constexpr auto value_CURLULFLAG_DRAFT = (CURLULFLAG_DRAFT);
inline constexpr auto value_CURLULFLAG_FLAGGED = (CURLULFLAG_FLAGGED);
inline constexpr auto value_CURLULFLAG_SEEN = (CURLULFLAG_SEEN);
inline constexpr auto value_CURLUSESSL_ALL = (CURLUSESSL_ALL);
inline constexpr auto value_CURLUSESSL_CONTROL = (CURLUSESSL_CONTROL);
inline constexpr auto value_CURLUSESSL_NONE = (CURLUSESSL_NONE);
inline constexpr auto value_CURLUSESSL_TRY = (CURLUSESSL_TRY);
inline constexpr auto value_CURLU_ALLOW_SPACE = (CURLU_ALLOW_SPACE);
inline constexpr auto value_CURLU_APPENDQUERY = (CURLU_APPENDQUERY);
inline constexpr auto value_CURLU_DEFAULT_PORT = (CURLU_DEFAULT_PORT);
inline constexpr auto value_CURLU_DEFAULT_SCHEME = (CURLU_DEFAULT_SCHEME);
inline constexpr auto value_CURLU_DISALLOW_USER = (CURLU_DISALLOW_USER);
inline constexpr auto value_CURLU_GET_EMPTY = (CURLU_GET_EMPTY);
inline constexpr auto value_CURLU_GUESS_SCHEME = (CURLU_GUESS_SCHEME);
inline constexpr auto value_CURLU_NON_SUPPORT_SCHEME = (CURLU_NON_SUPPORT_SCHEME);
inline constexpr auto value_CURLU_NO_AUTHORITY = (CURLU_NO_AUTHORITY);
inline constexpr auto value_CURLU_NO_DEFAULT_PORT = (CURLU_NO_DEFAULT_PORT);
inline constexpr auto value_CURLU_NO_GUESS_SCHEME = (CURLU_NO_GUESS_SCHEME);
inline constexpr auto value_CURLU_PATH_AS_IS = (CURLU_PATH_AS_IS);
inline constexpr auto value_CURLU_PUNY2IDN = (CURLU_PUNY2IDN);
inline constexpr auto value_CURLU_PUNYCODE = (CURLU_PUNYCODE);
inline constexpr auto value_CURLU_URLDECODE = (CURLU_URLDECODE);
inline constexpr auto value_CURLU_URLENCODE = (CURLU_URLENCODE);
inline constexpr auto value_CURLVERSION_NOW = (CURLVERSION_NOW);
inline constexpr auto value_CURLWS_BINARY = (CURLWS_BINARY);
inline constexpr auto value_CURLWS_CLOSE = (CURLWS_CLOSE);
inline constexpr auto value_CURLWS_CONT = (CURLWS_CONT);
inline constexpr auto value_CURLWS_NOAUTOPONG = (CURLWS_NOAUTOPONG);
inline constexpr auto value_CURLWS_OFFSET = (CURLWS_OFFSET);
inline constexpr auto value_CURLWS_PING = (CURLWS_PING);
inline constexpr auto value_CURLWS_PONG = (CURLWS_PONG);
inline constexpr auto value_CURLWS_RAW_MODE = (CURLWS_RAW_MODE);
inline constexpr auto value_CURLWS_TEXT = (CURLWS_TEXT);
inline constexpr auto value_CURL_BLOB_COPY = (CURL_BLOB_COPY);
inline constexpr auto value_CURL_BLOB_NOCOPY = (CURL_BLOB_NOCOPY);
inline constexpr auto value_CURL_CHUNK_BGN_FUNC_FAIL = (CURL_CHUNK_BGN_FUNC_FAIL);
inline constexpr auto value_CURL_CHUNK_BGN_FUNC_OK = (CURL_CHUNK_BGN_FUNC_OK);
inline constexpr auto value_CURL_CHUNK_BGN_FUNC_SKIP = (CURL_CHUNK_BGN_FUNC_SKIP);
inline constexpr auto value_CURL_CHUNK_END_FUNC_FAIL = (CURL_CHUNK_END_FUNC_FAIL);
inline constexpr auto value_CURL_CHUNK_END_FUNC_OK = (CURL_CHUNK_END_FUNC_OK);
inline constexpr auto value_CURL_CSELECT_ERR = (CURL_CSELECT_ERR);
inline constexpr auto value_CURL_CSELECT_IN = (CURL_CSELECT_IN);
inline constexpr auto value_CURL_CSELECT_OUT = (CURL_CSELECT_OUT);
inline constexpr auto value_CURL_ERROR_SIZE = (CURL_ERROR_SIZE);
inline constexpr auto value_CURL_FNMATCHFUNC_FAIL = (CURL_FNMATCHFUNC_FAIL);
inline constexpr auto value_CURL_FNMATCHFUNC_MATCH = (CURL_FNMATCHFUNC_MATCH);
inline constexpr auto value_CURL_FNMATCHFUNC_NOMATCH = (CURL_FNMATCHFUNC_NOMATCH);
inline constexpr auto value_CURL_FORMAT_CURL_OFF_T = (CURL_FORMAT_CURL_OFF_T);
inline constexpr auto value_CURL_FORMAT_CURL_OFF_TU = (CURL_FORMAT_CURL_OFF_TU);
inline constexpr auto value_CURL_GLOBAL_ACK_EINTR = (CURL_GLOBAL_ACK_EINTR);
inline constexpr auto value_CURL_GLOBAL_ALL = (CURL_GLOBAL_ALL);
inline constexpr auto value_CURL_GLOBAL_DEFAULT = (CURL_GLOBAL_DEFAULT);
inline constexpr auto value_CURL_GLOBAL_NOTHING = (CURL_GLOBAL_NOTHING);
inline constexpr auto value_CURL_GLOBAL_SSL = (CURL_GLOBAL_SSL);
inline constexpr auto value_CURL_GLOBAL_WIN32 = (CURL_GLOBAL_WIN32);
inline constexpr auto value_CURL_HET_DEFAULT = (CURL_HET_DEFAULT);
inline constexpr auto value_CURL_HTTPPOST_BUFFER = (CURL_HTTPPOST_BUFFER);
inline constexpr auto value_CURL_HTTPPOST_CALLBACK = (CURL_HTTPPOST_CALLBACK);
inline constexpr auto value_CURL_HTTPPOST_FILENAME = (CURL_HTTPPOST_FILENAME);
inline constexpr auto value_CURL_HTTPPOST_LARGE = (CURL_HTTPPOST_LARGE);
inline constexpr auto value_CURL_HTTPPOST_PTRBUFFER = (CURL_HTTPPOST_PTRBUFFER);
inline constexpr auto value_CURL_HTTPPOST_PTRCONTENTS = (CURL_HTTPPOST_PTRCONTENTS);
inline constexpr auto value_CURL_HTTPPOST_PTRNAME = (CURL_HTTPPOST_PTRNAME);
inline constexpr auto value_CURL_HTTPPOST_READFILE = (CURL_HTTPPOST_READFILE);
inline constexpr auto value_CURL_HTTP_VERSION_1_0 = (CURL_HTTP_VERSION_1_0);
inline constexpr auto value_CURL_HTTP_VERSION_1_1 = (CURL_HTTP_VERSION_1_1);
inline constexpr auto value_CURL_HTTP_VERSION_2 = (CURL_HTTP_VERSION_2);
inline constexpr auto value_CURL_HTTP_VERSION_2TLS = (CURL_HTTP_VERSION_2TLS);
inline constexpr auto value_CURL_HTTP_VERSION_2_0 = (CURL_HTTP_VERSION_2_0);
inline constexpr auto value_CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE = (CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE);
inline constexpr auto value_CURL_HTTP_VERSION_3 = (CURL_HTTP_VERSION_3);
inline constexpr auto value_CURL_HTTP_VERSION_3ONLY = (CURL_HTTP_VERSION_3ONLY);
inline constexpr auto value_CURL_HTTP_VERSION_LAST = (CURL_HTTP_VERSION_LAST);
inline constexpr auto value_CURL_HTTP_VERSION_NONE = (CURL_HTTP_VERSION_NONE);
inline constexpr auto value_CURL_IPRESOLVE_V4 = (CURL_IPRESOLVE_V4);
inline constexpr auto value_CURL_IPRESOLVE_V6 = (CURL_IPRESOLVE_V6);
inline constexpr auto value_CURL_IPRESOLVE_WHATEVER = (CURL_IPRESOLVE_WHATEVER);
inline constexpr auto value_CURL_MAX_HTTP_HEADER = (CURL_MAX_HTTP_HEADER);
inline constexpr auto value_CURL_MAX_READ_SIZE = (CURL_MAX_READ_SIZE);
inline constexpr auto value_CURL_MAX_WRITE_SIZE = (CURL_MAX_WRITE_SIZE);
inline constexpr auto value_CURL_NETRC_IGNORED = (CURL_NETRC_IGNORED);
inline constexpr auto value_CURL_NETRC_OPTIONAL = (CURL_NETRC_OPTIONAL);
inline constexpr auto value_CURL_NETRC_REQUIRED = (CURL_NETRC_REQUIRED);
inline constexpr auto value_CURL_POLL_IN = (CURL_POLL_IN);
inline constexpr auto value_CURL_POLL_INOUT = (CURL_POLL_INOUT);
inline constexpr auto value_CURL_POLL_NONE = (CURL_POLL_NONE);
inline constexpr auto value_CURL_POLL_OUT = (CURL_POLL_OUT);
inline constexpr auto value_CURL_POLL_REMOVE = (CURL_POLL_REMOVE);
inline constexpr auto value_CURL_PREREQFUNC_ABORT = (CURL_PREREQFUNC_ABORT);
inline constexpr auto value_CURL_PREREQFUNC_OK = (CURL_PREREQFUNC_OK);
inline constexpr auto value_CURL_PROGRESSFUNC_CONTINUE = (CURL_PROGRESSFUNC_CONTINUE);
inline constexpr auto value_CURL_PUSH_DENY = (CURL_PUSH_DENY);
inline constexpr auto value_CURL_PUSH_ERROROUT = (CURL_PUSH_ERROROUT);
inline constexpr auto value_CURL_PUSH_OK = (CURL_PUSH_OK);
inline constexpr auto value_CURL_READFUNC_ABORT = (CURL_READFUNC_ABORT);
inline constexpr auto value_CURL_READFUNC_PAUSE = (CURL_READFUNC_PAUSE);
inline constexpr auto value_CURL_REDIR_GET_ALL = (CURL_REDIR_GET_ALL);
inline constexpr auto value_CURL_REDIR_POST_301 = (CURL_REDIR_POST_301);
inline constexpr auto value_CURL_REDIR_POST_302 = (CURL_REDIR_POST_302);
inline constexpr auto value_CURL_REDIR_POST_303 = (CURL_REDIR_POST_303);
inline constexpr auto value_CURL_REDIR_POST_ALL = (CURL_REDIR_POST_ALL);
inline constexpr auto value_CURL_RTSPREQ_ANNOUNCE = (CURL_RTSPREQ_ANNOUNCE);
inline constexpr auto value_CURL_RTSPREQ_DESCRIBE = (CURL_RTSPREQ_DESCRIBE);
inline constexpr auto value_CURL_RTSPREQ_GET_PARAMETER = (CURL_RTSPREQ_GET_PARAMETER);
inline constexpr auto value_CURL_RTSPREQ_LAST = (CURL_RTSPREQ_LAST);
inline constexpr auto value_CURL_RTSPREQ_NONE = (CURL_RTSPREQ_NONE);
inline constexpr auto value_CURL_RTSPREQ_OPTIONS = (CURL_RTSPREQ_OPTIONS);
inline constexpr auto value_CURL_RTSPREQ_PAUSE = (CURL_RTSPREQ_PAUSE);
inline constexpr auto value_CURL_RTSPREQ_PLAY = (CURL_RTSPREQ_PLAY);
inline constexpr auto value_CURL_RTSPREQ_RECEIVE = (CURL_RTSPREQ_RECEIVE);
inline constexpr auto value_CURL_RTSPREQ_RECORD = (CURL_RTSPREQ_RECORD);
inline constexpr auto value_CURL_RTSPREQ_SETUP = (CURL_RTSPREQ_SETUP);
inline constexpr auto value_CURL_RTSPREQ_SET_PARAMETER = (CURL_RTSPREQ_SET_PARAMETER);
inline constexpr auto value_CURL_RTSPREQ_TEARDOWN = (CURL_RTSPREQ_TEARDOWN);
inline constexpr auto value_CURL_SEEKFUNC_CANTSEEK = (CURL_SEEKFUNC_CANTSEEK);
inline constexpr auto value_CURL_SEEKFUNC_FAIL = (CURL_SEEKFUNC_FAIL);
inline constexpr auto value_CURL_SEEKFUNC_OK = (CURL_SEEKFUNC_OK);
inline constexpr auto value_CURL_SOCKET_BAD = (CURL_SOCKET_BAD);
inline constexpr auto value_CURL_SOCKET_TIMEOUT = (CURL_SOCKET_TIMEOUT);
inline constexpr auto value_CURL_SOCKOPT_ALREADY_CONNECTED = (CURL_SOCKOPT_ALREADY_CONNECTED);
inline constexpr auto value_CURL_SOCKOPT_ERROR = (CURL_SOCKOPT_ERROR);
inline constexpr auto value_CURL_SOCKOPT_OK = (CURL_SOCKOPT_OK);
inline constexpr auto value_CURL_SSLVERSION_DEFAULT = (CURL_SSLVERSION_DEFAULT);
inline constexpr auto value_CURL_SSLVERSION_LAST = (CURL_SSLVERSION_LAST);
inline constexpr auto value_CURL_SSLVERSION_MAX_DEFAULT = (CURL_SSLVERSION_MAX_DEFAULT);
inline constexpr auto value_CURL_SSLVERSION_MAX_LAST = (CURL_SSLVERSION_MAX_LAST);
inline constexpr auto value_CURL_SSLVERSION_MAX_NONE = (CURL_SSLVERSION_MAX_NONE);
inline constexpr auto value_CURL_SSLVERSION_MAX_TLSv1_0 = (CURL_SSLVERSION_MAX_TLSv1_0);
inline constexpr auto value_CURL_SSLVERSION_MAX_TLSv1_1 = (CURL_SSLVERSION_MAX_TLSv1_1);
inline constexpr auto value_CURL_SSLVERSION_MAX_TLSv1_2 = (CURL_SSLVERSION_MAX_TLSv1_2);
inline constexpr auto value_CURL_SSLVERSION_MAX_TLSv1_3 = (CURL_SSLVERSION_MAX_TLSv1_3);
inline constexpr auto value_CURL_SSLVERSION_SSLv2 = (CURL_SSLVERSION_SSLv2);
inline constexpr auto value_CURL_SSLVERSION_SSLv3 = (CURL_SSLVERSION_SSLv3);
inline constexpr auto value_CURL_SSLVERSION_TLSv1 = (CURL_SSLVERSION_TLSv1);
inline constexpr auto value_CURL_SSLVERSION_TLSv1_0 = (CURL_SSLVERSION_TLSv1_0);
inline constexpr auto value_CURL_SSLVERSION_TLSv1_1 = (CURL_SSLVERSION_TLSv1_1);
inline constexpr auto value_CURL_SSLVERSION_TLSv1_2 = (CURL_SSLVERSION_TLSv1_2);
inline constexpr auto value_CURL_SSLVERSION_TLSv1_3 = (CURL_SSLVERSION_TLSv1_3);
inline constexpr auto value_CURL_TIMECOND_IFMODSINCE = (CURL_TIMECOND_IFMODSINCE);
inline constexpr auto value_CURL_TIMECOND_IFUNMODSINCE = (CURL_TIMECOND_IFUNMODSINCE);
inline constexpr auto value_CURL_TIMECOND_LASTMOD = (CURL_TIMECOND_LASTMOD);
inline constexpr auto value_CURL_TIMECOND_NONE = (CURL_TIMECOND_NONE);
inline constexpr auto value_CURL_TLSAUTH_NONE = (CURL_TLSAUTH_NONE);
inline constexpr auto value_CURL_TLSAUTH_SRP = (CURL_TLSAUTH_SRP);
inline constexpr auto value_CURL_TRAILERFUNC_ABORT = (CURL_TRAILERFUNC_ABORT);
inline constexpr auto value_CURL_TRAILERFUNC_OK = (CURL_TRAILERFUNC_OK);
inline constexpr auto value_CURL_UPKEEP_INTERVAL_DEFAULT = (CURL_UPKEEP_INTERVAL_DEFAULT);
inline constexpr auto value_CURL_VERSION_ALTSVC = (CURL_VERSION_ALTSVC);
inline constexpr auto value_CURL_VERSION_ASYNCHDNS = (CURL_VERSION_ASYNCHDNS);
inline constexpr auto value_CURL_VERSION_BROTLI = (CURL_VERSION_BROTLI);
inline constexpr auto value_CURL_VERSION_CONV = (CURL_VERSION_CONV);
inline constexpr auto value_CURL_VERSION_CURLDEBUG = (CURL_VERSION_CURLDEBUG);
inline constexpr auto value_CURL_VERSION_DEBUG = (CURL_VERSION_DEBUG);
inline constexpr auto value_CURL_VERSION_GSASL = (CURL_VERSION_GSASL);
inline constexpr auto value_CURL_VERSION_GSSAPI = (CURL_VERSION_GSSAPI);
inline constexpr auto value_CURL_VERSION_GSSNEGOTIATE = (CURL_VERSION_GSSNEGOTIATE);
inline constexpr auto value_CURL_VERSION_HSTS = (CURL_VERSION_HSTS);
inline constexpr auto value_CURL_VERSION_HTTP2 = (CURL_VERSION_HTTP2);
inline constexpr auto value_CURL_VERSION_HTTP3 = (CURL_VERSION_HTTP3);
inline constexpr auto value_CURL_VERSION_HTTPS_PROXY = (CURL_VERSION_HTTPS_PROXY);
inline constexpr auto value_CURL_VERSION_IDN = (CURL_VERSION_IDN);
inline constexpr auto value_CURL_VERSION_IPV6 = (CURL_VERSION_IPV6);
inline constexpr auto value_CURL_VERSION_KERBEROS4 = (CURL_VERSION_KERBEROS4);
inline constexpr auto value_CURL_VERSION_KERBEROS5 = (CURL_VERSION_KERBEROS5);
inline constexpr auto value_CURL_VERSION_LARGEFILE = (CURL_VERSION_LARGEFILE);
inline constexpr auto value_CURL_VERSION_LIBZ = (CURL_VERSION_LIBZ);
inline constexpr auto value_CURL_VERSION_MULTI_SSL = (CURL_VERSION_MULTI_SSL);
inline constexpr auto value_CURL_VERSION_NTLM = (CURL_VERSION_NTLM);
inline constexpr auto value_CURL_VERSION_NTLM_WB = (CURL_VERSION_NTLM_WB);
inline constexpr auto value_CURL_VERSION_PSL = (CURL_VERSION_PSL);
inline constexpr auto value_CURL_VERSION_SPNEGO = (CURL_VERSION_SPNEGO);
inline constexpr auto value_CURL_VERSION_SSL = (CURL_VERSION_SSL);
inline constexpr auto value_CURL_VERSION_SSPI = (CURL_VERSION_SSPI);
inline constexpr auto value_CURL_VERSION_THREADSAFE = (CURL_VERSION_THREADSAFE);
inline constexpr auto value_CURL_VERSION_TLSAUTH_SRP = (CURL_VERSION_TLSAUTH_SRP);
inline constexpr auto value_CURL_VERSION_UNICODE = (CURL_VERSION_UNICODE);
inline constexpr auto value_CURL_VERSION_UNIX_SOCKETS = (CURL_VERSION_UNIX_SOCKETS);
inline constexpr auto value_CURL_VERSION_ZSTD = (CURL_VERSION_ZSTD);
inline constexpr auto value_CURL_WAIT_POLLIN = (CURL_WAIT_POLLIN);
inline constexpr auto value_CURL_WAIT_POLLOUT = (CURL_WAIT_POLLOUT);
inline constexpr auto value_CURL_WAIT_POLLPRI = (CURL_WAIT_POLLPRI);
inline constexpr auto value_CURL_WRITEFUNC_ERROR = (CURL_WRITEFUNC_ERROR);
inline constexpr auto value_CURL_WRITEFUNC_PAUSE = (CURL_WRITEFUNC_PAUSE);
inline constexpr auto value_CURL_ZERO_TERMINATED = (CURL_ZERO_TERMINATED);
inline constexpr auto value_LIBCURL_COPYRIGHT = (LIBCURL_COPYRIGHT);
inline constexpr auto value_LIBCURL_TIMESTAMP = (LIBCURL_TIMESTAMP);
inline constexpr auto value_LIBCURL_VERSION = (LIBCURL_VERSION);
inline constexpr auto value_LIBCURL_VERSION_MAJOR = (LIBCURL_VERSION_MAJOR);
inline constexpr auto value_LIBCURL_VERSION_MINOR = (LIBCURL_VERSION_MINOR);
inline constexpr auto value_LIBCURL_VERSION_NUM = (LIBCURL_VERSION_NUM);
inline constexpr auto value_LIBCURL_VERSION_PATCH = (LIBCURL_VERSION_PATCH);
}  // namespace mwrap_curl_capture

#undef CURLALTSVC_H1
#undef CURLALTSVC_H2
#undef CURLALTSVC_H3
#undef CURLALTSVC_READONLYFILE
#undef CURLAUTH_ANY
#undef CURLAUTH_ANYSAFE
#undef CURLAUTH_AWS_SIGV4
#undef CURLAUTH_BASIC
#undef CURLAUTH_BEARER
#undef CURLAUTH_DIGEST
#undef CURLAUTH_DIGEST_IE
#undef CURLAUTH_GSSAPI
#undef CURLAUTH_GSSNEGOTIATE
#undef CURLAUTH_NEGOTIATE
#undef CURLAUTH_NONE
#undef CURLAUTH_NTLM
#undef CURLAUTH_NTLM_WB
#undef CURLAUTH_ONLY
#undef CURLE_ALREADY_COMPLETE
#undef CURLE_BAD_CALLING_ORDER
#undef CURLE_BAD_PASSWORD_ENTERED
#undef CURLE_CONV_FAILED
#undef CURLE_CONV_REQD
#undef CURLE_FTP_ACCESS_DENIED
#undef CURLE_FTP_BAD_DOWNLOAD_RESUME
#undef CURLE_FTP_CANT_RECONNECT
#undef CURLE_FTP_COULDNT_GET_SIZE
#undef CURLE_FTP_COULDNT_SET_ASCII
#undef CURLE_FTP_COULDNT_SET_BINARY
#undef CURLE_FTP_COULDNT_STOR_FILE
#undef CURLE_FTP_PARTIAL_FILE
#undef CURLE_FTP_QUOTE_ERROR
#undef CURLE_FTP_SSL_FAILED
#undef CURLE_FTP_USER_PASSWORD_INCORRECT
#undef CURLE_FTP_WEIRD_SERVER_REPLY
#undef CURLE_FTP_WEIRD_USER_REPLY
#undef CURLE_FTP_WRITE_ERROR
#undef CURLE_FUNCTION_NOT_FOUND
#undef CURLE_HTTP_NOT_FOUND
#undef CURLE_HTTP_PORT_FAILED
#undef CURLE_HTTP_POST_ERROR
#undef CURLE_HTTP_RANGE_ERROR
#undef CURLE_LDAP_INVALID_URL
#undef CURLE_LIBRARY_NOT_FOUND
#undef CURLE_MALFORMAT_USER
#undef CURLE_OBSOLETE
#undef CURLE_OBSOLETE10
#undef CURLE_OBSOLETE12
#undef CURLE_OBSOLETE16
#undef CURLE_OPERATION_TIMEOUTED
#undef CURLE_SHARE_IN_USE
#undef CURLE_SSL_CACERT
#undef CURLE_SSL_PEER_CERTIFICATE
#undef CURLE_TELNET_OPTION_SYNTAX
#undef CURLE_TFTP_DISKFULL
#undef CURLE_TFTP_EXISTS
#undef CURLE_UNKNOWN_TELNET_OPTION
#undef CURLE_URL_MALFORMAT_USER
#undef CURLFINFOFLAG_KNOWN_FILENAME
#undef CURLFINFOFLAG_KNOWN_FILETYPE
#undef CURLFINFOFLAG_KNOWN_GID
#undef CURLFINFOFLAG_KNOWN_HLINKCOUNT
#undef CURLFINFOFLAG_KNOWN_PERM
#undef CURLFINFOFLAG_KNOWN_SIZE
#undef CURLFINFOFLAG_KNOWN_TIME
#undef CURLFINFOFLAG_KNOWN_UID
#undef CURLFOLLOW_ALL
#undef CURLFOLLOW_FIRSTONLY
#undef CURLFOLLOW_OBEYCODE
#undef CURLFTPAUTH_DEFAULT
#undef CURLFTPAUTH_SSL
#undef CURLFTPAUTH_TLS
#undef CURLFTPMETHOD_DEFAULT
#undef CURLFTPMETHOD_MULTICWD
#undef CURLFTPMETHOD_NOCWD
#undef CURLFTPMETHOD_SINGLECWD
#undef CURLFTPSSL_ALL
#undef CURLFTPSSL_CCC_ACTIVE
#undef CURLFTPSSL_CCC_NONE
#undef CURLFTPSSL_CCC_PASSIVE
#undef CURLFTPSSL_CONTROL
#undef CURLFTPSSL_LAST
#undef CURLFTPSSL_NONE
#undef CURLFTPSSL_TRY
#undef CURLFTP_CREATE_DIR
#undef CURLFTP_CREATE_DIR_NONE
#undef CURLFTP_CREATE_DIR_RETRY
#undef CURLGSSAPI_DELEGATION_FLAG
#undef CURLGSSAPI_DELEGATION_NONE
#undef CURLGSSAPI_DELEGATION_POLICY_FLAG
#undef CURLHEADER_SEPARATE
#undef CURLHEADER_UNIFIED
#undef CURLHSTS_ENABLE
#undef CURLHSTS_READONLYFILE
#undef CURLH_1XX
#undef CURLH_CONNECT
#undef CURLH_HEADER
#undef CURLH_PSEUDO
#undef CURLH_TRAILER
#undef CURLINFO_DOUBLE
#undef CURLINFO_HTTP_CODE
#undef CURLINFO_LONG
#undef CURLINFO_MASK
#undef CURLINFO_OFF_T
#undef CURLINFO_PTR
#undef CURLINFO_SLIST
#undef CURLINFO_SOCKET
#undef CURLINFO_STRING
#undef CURLINFO_TYPEMASK
#undef CURLMIMEOPT_FORMESCAPE
#undef CURLMNOTIFY_EASY_DONE
#undef CURLMNOTIFY_INFO_READ
#undef CURLMNWC_CLEAR_ALL
#undef CURLMNWC_CLEAR_CONNS
#undef CURLMNWC_CLEAR_DNS
#undef CURLM_CALL_MULTI_SOCKET
#undef CURLOPTTYPE_BLOB
#undef CURLOPTTYPE_CBPOINT
#undef CURLOPTTYPE_FUNCTIONPOINT
#undef CURLOPTTYPE_LONG
#undef CURLOPTTYPE_OBJECTPOINT
#undef CURLOPTTYPE_OFF_T
#undef CURLOPTTYPE_SLISTPOINT
#undef CURLOPTTYPE_STRINGPOINT
#undef CURLOPTTYPE_VALUES
#undef CURLOPT_CLOSEPOLICY
#undef CURLOPT_ENCODING
#undef CURLOPT_FILE
#undef CURLOPT_FTPAPPEND
#undef CURLOPT_FTPLISTONLY
#undef CURLOPT_FTP_RESPONSE_TIMEOUT
#undef CURLOPT_FTP_SSL
#undef CURLOPT_INFILE
#undef CURLOPT_KRB4LEVEL
#undef CURLOPT_MAIL_RCPT_ALLLOWFAILS
#undef CURLOPT_OBSOLETE40
#undef CURLOPT_OBSOLETE72
#undef CURLOPT_POST301
#undef CURLOPT_PROGRESSDATA
#undef CURLOPT_RTSPHEADER
#undef CURLOPT_SSLCERTPASSWD
#undef CURLOPT_SSLKEYPASSWD
#undef CURLOPT_WRITEHEADER
#undef CURLOPT_WRITEINFO
#undef CURLOT_FLAG_ALIAS
#undef CURLPAUSE_ALL
#undef CURLPAUSE_CONT
#undef CURLPAUSE_RECV
#undef CURLPAUSE_RECV_CONT
#undef CURLPAUSE_SEND
#undef CURLPAUSE_SEND_CONT
#undef CURLPIPE_HTTP1
#undef CURLPIPE_MULTIPLEX
#undef CURLPIPE_NOTHING
#undef CURLPROTO_ALL
#undef CURLPROTO_DICT
#undef CURLPROTO_FILE
#undef CURLPROTO_FTP
#undef CURLPROTO_FTPS
#undef CURLPROTO_GOPHER
#undef CURLPROTO_GOPHERS
#undef CURLPROTO_HTTP
#undef CURLPROTO_HTTPS
#undef CURLPROTO_IMAP
#undef CURLPROTO_IMAPS
#undef CURLPROTO_LDAP
#undef CURLPROTO_LDAPS
#undef CURLPROTO_MQTT
#undef CURLPROTO_POP3
#undef CURLPROTO_POP3S
#undef CURLPROTO_RTMP
#undef CURLPROTO_RTMPE
#undef CURLPROTO_RTMPS
#undef CURLPROTO_RTMPT
#undef CURLPROTO_RTMPTE
#undef CURLPROTO_RTMPTS
#undef CURLPROTO_RTSP
#undef CURLPROTO_SCP
#undef CURLPROTO_SFTP
#undef CURLPROTO_SMB
#undef CURLPROTO_SMBS
#undef CURLPROTO_SMTP
#undef CURLPROTO_SMTPS
#undef CURLPROTO_TELNET
#undef CURLPROTO_TFTP
#undef CURLPROXY_HTTP
#undef CURLPROXY_HTTPS
#undef CURLPROXY_HTTPS2
#undef CURLPROXY_HTTPS3
#undef CURLPROXY_HTTP_1_0
#undef CURLPROXY_SOCKS4
#undef CURLPROXY_SOCKS4A
#undef CURLPROXY_SOCKS5
#undef CURLPROXY_SOCKS5_HOSTNAME
#undef CURLSSH_AUTH_AGENT
#undef CURLSSH_AUTH_ANY
#undef CURLSSH_AUTH_DEFAULT
#undef CURLSSH_AUTH_GSSAPI
#undef CURLSSH_AUTH_HOST
#undef CURLSSH_AUTH_KEYBOARD
#undef CURLSSH_AUTH_NONE
#undef CURLSSH_AUTH_PASSWORD
#undef CURLSSH_AUTH_PUBLICKEY
#undef CURLSSLBACKEND_AWSLC
#undef CURLSSLBACKEND_BORINGSSL
#undef CURLSSLBACKEND_CYASSL
#undef CURLSSLBACKEND_DARWINSSL
#undef CURLSSLBACKEND_LIBRESSL
#undef CURLSSLOPT_ALLOW_BEAST
#undef CURLSSLOPT_AUTO_CLIENT_CERT
#undef CURLSSLOPT_EARLYDATA
#undef CURLSSLOPT_NATIVE_CA
#undef CURLSSLOPT_NO_PARTIALCHAIN
#undef CURLSSLOPT_NO_REVOKE
#undef CURLSSLOPT_REVOKE_BEST_EFFORT
#undef CURLULFLAG_ANSWERED
#undef CURLULFLAG_DELETED
#undef CURLULFLAG_DRAFT
#undef CURLULFLAG_FLAGGED
#undef CURLULFLAG_SEEN
#undef CURLUSESSL_ALL
#undef CURLUSESSL_CONTROL
#undef CURLUSESSL_NONE
#undef CURLUSESSL_TRY
#undef CURLU_ALLOW_SPACE
#undef CURLU_APPENDQUERY
#undef CURLU_DEFAULT_PORT
#undef CURLU_DEFAULT_SCHEME
#undef CURLU_DISALLOW_USER
#undef CURLU_GET_EMPTY
#undef CURLU_GUESS_SCHEME
#undef CURLU_NON_SUPPORT_SCHEME
#undef CURLU_NO_AUTHORITY
#undef CURLU_NO_DEFAULT_PORT
#undef CURLU_NO_GUESS_SCHEME
#undef CURLU_PATH_AS_IS
#undef CURLU_PUNY2IDN
#undef CURLU_PUNYCODE
#undef CURLU_URLDECODE
#undef CURLU_URLENCODE
#undef CURLVERSION_NOW
#undef CURLWS_BINARY
#undef CURLWS_CLOSE
#undef CURLWS_CONT
#undef CURLWS_NOAUTOPONG
#undef CURLWS_OFFSET
#undef CURLWS_PING
#undef CURLWS_PONG
#undef CURLWS_RAW_MODE
#undef CURLWS_TEXT
#undef CURL_BLOB_COPY
#undef CURL_BLOB_NOCOPY
#undef CURL_CHUNK_BGN_FUNC_FAIL
#undef CURL_CHUNK_BGN_FUNC_OK
#undef CURL_CHUNK_BGN_FUNC_SKIP
#undef CURL_CHUNK_END_FUNC_FAIL
#undef CURL_CHUNK_END_FUNC_OK
#undef CURL_CSELECT_ERR
#undef CURL_CSELECT_IN
#undef CURL_CSELECT_OUT
#undef CURL_ERROR_SIZE
#undef CURL_FNMATCHFUNC_FAIL
#undef CURL_FNMATCHFUNC_MATCH
#undef CURL_FNMATCHFUNC_NOMATCH
#undef CURL_FORMAT_CURL_OFF_T
#undef CURL_FORMAT_CURL_OFF_TU
#undef CURL_GLOBAL_ACK_EINTR
#undef CURL_GLOBAL_ALL
#undef CURL_GLOBAL_DEFAULT
#undef CURL_GLOBAL_NOTHING
#undef CURL_GLOBAL_SSL
#undef CURL_GLOBAL_WIN32
#undef CURL_HET_DEFAULT
#undef CURL_HTTPPOST_BUFFER
#undef CURL_HTTPPOST_CALLBACK
#undef CURL_HTTPPOST_FILENAME
#undef CURL_HTTPPOST_LARGE
#undef CURL_HTTPPOST_PTRBUFFER
#undef CURL_HTTPPOST_PTRCONTENTS
#undef CURL_HTTPPOST_PTRNAME
#undef CURL_HTTPPOST_READFILE
#undef CURL_HTTP_VERSION_1_0
#undef CURL_HTTP_VERSION_1_1
#undef CURL_HTTP_VERSION_2
#undef CURL_HTTP_VERSION_2TLS
#undef CURL_HTTP_VERSION_2_0
#undef CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE
#undef CURL_HTTP_VERSION_3
#undef CURL_HTTP_VERSION_3ONLY
#undef CURL_HTTP_VERSION_LAST
#undef CURL_HTTP_VERSION_NONE
#undef CURL_IPRESOLVE_V4
#undef CURL_IPRESOLVE_V6
#undef CURL_IPRESOLVE_WHATEVER
#undef CURL_MAX_HTTP_HEADER
#undef CURL_MAX_READ_SIZE
#undef CURL_MAX_WRITE_SIZE
#undef CURL_NETRC_IGNORED
#undef CURL_NETRC_OPTIONAL
#undef CURL_NETRC_REQUIRED
#undef CURL_POLL_IN
#undef CURL_POLL_INOUT
#undef CURL_POLL_NONE
#undef CURL_POLL_OUT
#undef CURL_POLL_REMOVE
#undef CURL_PREREQFUNC_ABORT
#undef CURL_PREREQFUNC_OK
#undef CURL_PROGRESSFUNC_CONTINUE
#undef CURL_PUSH_DENY
#undef CURL_PUSH_ERROROUT
#undef CURL_PUSH_OK
#undef CURL_READFUNC_ABORT
#undef CURL_READFUNC_PAUSE
#undef CURL_REDIR_GET_ALL
#undef CURL_REDIR_POST_301
#undef CURL_REDIR_POST_302
#undef CURL_REDIR_POST_303
#undef CURL_REDIR_POST_ALL
#undef CURL_RTSPREQ_ANNOUNCE
#undef CURL_RTSPREQ_DESCRIBE
#undef CURL_RTSPREQ_GET_PARAMETER
#undef CURL_RTSPREQ_LAST
#undef CURL_RTSPREQ_NONE
#undef CURL_RTSPREQ_OPTIONS
#undef CURL_RTSPREQ_PAUSE
#undef CURL_RTSPREQ_PLAY
#undef CURL_RTSPREQ_RECEIVE
#undef CURL_RTSPREQ_RECORD
#undef CURL_RTSPREQ_SETUP
#undef CURL_RTSPREQ_SET_PARAMETER
#undef CURL_RTSPREQ_TEARDOWN
#undef CURL_SEEKFUNC_CANTSEEK
#undef CURL_SEEKFUNC_FAIL
#undef CURL_SEEKFUNC_OK
#undef CURL_SOCKET_BAD
#undef CURL_SOCKET_TIMEOUT
#undef CURL_SOCKOPT_ALREADY_CONNECTED
#undef CURL_SOCKOPT_ERROR
#undef CURL_SOCKOPT_OK
#undef CURL_SSLVERSION_DEFAULT
#undef CURL_SSLVERSION_LAST
#undef CURL_SSLVERSION_MAX_DEFAULT
#undef CURL_SSLVERSION_MAX_LAST
#undef CURL_SSLVERSION_MAX_NONE
#undef CURL_SSLVERSION_MAX_TLSv1_0
#undef CURL_SSLVERSION_MAX_TLSv1_1
#undef CURL_SSLVERSION_MAX_TLSv1_2
#undef CURL_SSLVERSION_MAX_TLSv1_3
#undef CURL_SSLVERSION_SSLv2
#undef CURL_SSLVERSION_SSLv3
#undef CURL_SSLVERSION_TLSv1
#undef CURL_SSLVERSION_TLSv1_0
#undef CURL_SSLVERSION_TLSv1_1
#undef CURL_SSLVERSION_TLSv1_2
#undef CURL_SSLVERSION_TLSv1_3
#undef CURL_TIMECOND_IFMODSINCE
#undef CURL_TIMECOND_IFUNMODSINCE
#undef CURL_TIMECOND_LASTMOD
#undef CURL_TIMECOND_NONE
#undef CURL_TLSAUTH_NONE
#undef CURL_TLSAUTH_SRP
#undef CURL_TRAILERFUNC_ABORT
#undef CURL_TRAILERFUNC_OK
#undef CURL_UPKEEP_INTERVAL_DEFAULT
#undef CURL_VERSION_ALTSVC
#undef CURL_VERSION_ASYNCHDNS
#undef CURL_VERSION_BROTLI
#undef CURL_VERSION_CONV
#undef CURL_VERSION_CURLDEBUG
#undef CURL_VERSION_DEBUG
#undef CURL_VERSION_GSASL
#undef CURL_VERSION_GSSAPI
#undef CURL_VERSION_GSSNEGOTIATE
#undef CURL_VERSION_HSTS
#undef CURL_VERSION_HTTP2
#undef CURL_VERSION_HTTP3
#undef CURL_VERSION_HTTPS_PROXY
#undef CURL_VERSION_IDN
#undef CURL_VERSION_IPV6
#undef CURL_VERSION_KERBEROS4
#undef CURL_VERSION_KERBEROS5
#undef CURL_VERSION_LARGEFILE
#undef CURL_VERSION_LIBZ
#undef CURL_VERSION_MULTI_SSL
#undef CURL_VERSION_NTLM
#undef CURL_VERSION_NTLM_WB
#undef CURL_VERSION_PSL
#undef CURL_VERSION_SPNEGO
#undef CURL_VERSION_SSL
#undef CURL_VERSION_SSPI
#undef CURL_VERSION_THREADSAFE
#undef CURL_VERSION_TLSAUTH_SRP
#undef CURL_VERSION_UNICODE
#undef CURL_VERSION_UNIX_SOCKETS
#undef CURL_VERSION_ZSTD
#undef CURL_WAIT_POLLIN
#undef CURL_WAIT_POLLOUT
#undef CURL_WAIT_POLLPRI
#undef CURL_WRITEFUNC_ERROR
#undef CURL_WRITEFUNC_PAUSE
#undef CURL_ZERO_TERMINATED
#undef LIBCURL_COPYRIGHT
#undef LIBCURL_TIMESTAMP
#undef LIBCURL_VERSION
#undef LIBCURL_VERSION_MAJOR
#undef LIBCURL_VERSION_MINOR
#undef LIBCURL_VERSION_NUM
#undef LIBCURL_VERSION_PATCH
#undef curl_ftpssl

#undef CURL_AT_LEAST_VERSION
#undef CURL_VERSION_BITS

export module mcpplibs.mwrap.curl.macros;

export namespace mcpplibs::mwrap::curl::macros {
inline constexpr auto CURLALTSVC_H1 = mwrap_curl_capture::value_CURLALTSVC_H1;
inline constexpr auto CURLALTSVC_H2 = mwrap_curl_capture::value_CURLALTSVC_H2;
inline constexpr auto CURLALTSVC_H3 = mwrap_curl_capture::value_CURLALTSVC_H3;
inline constexpr auto CURLALTSVC_READONLYFILE = mwrap_curl_capture::value_CURLALTSVC_READONLYFILE;
inline constexpr auto CURLAUTH_ANY = mwrap_curl_capture::value_CURLAUTH_ANY;
inline constexpr auto CURLAUTH_ANYSAFE = mwrap_curl_capture::value_CURLAUTH_ANYSAFE;
inline constexpr auto CURLAUTH_AWS_SIGV4 = mwrap_curl_capture::value_CURLAUTH_AWS_SIGV4;
inline constexpr auto CURLAUTH_BASIC = mwrap_curl_capture::value_CURLAUTH_BASIC;
inline constexpr auto CURLAUTH_BEARER = mwrap_curl_capture::value_CURLAUTH_BEARER;
inline constexpr auto CURLAUTH_DIGEST = mwrap_curl_capture::value_CURLAUTH_DIGEST;
inline constexpr auto CURLAUTH_DIGEST_IE = mwrap_curl_capture::value_CURLAUTH_DIGEST_IE;
inline constexpr auto CURLAUTH_GSSAPI = mwrap_curl_capture::value_CURLAUTH_GSSAPI;
inline constexpr auto CURLAUTH_GSSNEGOTIATE = mwrap_curl_capture::value_CURLAUTH_GSSNEGOTIATE;
inline constexpr auto CURLAUTH_NEGOTIATE = mwrap_curl_capture::value_CURLAUTH_NEGOTIATE;
inline constexpr auto CURLAUTH_NONE = mwrap_curl_capture::value_CURLAUTH_NONE;
inline constexpr auto CURLAUTH_NTLM = mwrap_curl_capture::value_CURLAUTH_NTLM;
inline constexpr auto CURLAUTH_NTLM_WB = mwrap_curl_capture::value_CURLAUTH_NTLM_WB;
inline constexpr auto CURLAUTH_ONLY = mwrap_curl_capture::value_CURLAUTH_ONLY;
inline constexpr auto CURLE_ALREADY_COMPLETE = mwrap_curl_capture::value_CURLE_ALREADY_COMPLETE;
inline constexpr auto CURLE_BAD_CALLING_ORDER = mwrap_curl_capture::value_CURLE_BAD_CALLING_ORDER;
inline constexpr auto CURLE_BAD_PASSWORD_ENTERED = mwrap_curl_capture::value_CURLE_BAD_PASSWORD_ENTERED;
inline constexpr auto CURLE_CONV_FAILED = mwrap_curl_capture::value_CURLE_CONV_FAILED;
inline constexpr auto CURLE_CONV_REQD = mwrap_curl_capture::value_CURLE_CONV_REQD;
inline constexpr auto CURLE_FTP_ACCESS_DENIED = mwrap_curl_capture::value_CURLE_FTP_ACCESS_DENIED;
inline constexpr auto CURLE_FTP_BAD_DOWNLOAD_RESUME = mwrap_curl_capture::value_CURLE_FTP_BAD_DOWNLOAD_RESUME;
inline constexpr auto CURLE_FTP_CANT_RECONNECT = mwrap_curl_capture::value_CURLE_FTP_CANT_RECONNECT;
inline constexpr auto CURLE_FTP_COULDNT_GET_SIZE = mwrap_curl_capture::value_CURLE_FTP_COULDNT_GET_SIZE;
inline constexpr auto CURLE_FTP_COULDNT_SET_ASCII = mwrap_curl_capture::value_CURLE_FTP_COULDNT_SET_ASCII;
inline constexpr auto CURLE_FTP_COULDNT_SET_BINARY = mwrap_curl_capture::value_CURLE_FTP_COULDNT_SET_BINARY;
inline constexpr auto CURLE_FTP_COULDNT_STOR_FILE = mwrap_curl_capture::value_CURLE_FTP_COULDNT_STOR_FILE;
inline constexpr auto CURLE_FTP_PARTIAL_FILE = mwrap_curl_capture::value_CURLE_FTP_PARTIAL_FILE;
inline constexpr auto CURLE_FTP_QUOTE_ERROR = mwrap_curl_capture::value_CURLE_FTP_QUOTE_ERROR;
inline constexpr auto CURLE_FTP_SSL_FAILED = mwrap_curl_capture::value_CURLE_FTP_SSL_FAILED;
inline constexpr auto CURLE_FTP_USER_PASSWORD_INCORRECT = mwrap_curl_capture::value_CURLE_FTP_USER_PASSWORD_INCORRECT;
inline constexpr auto CURLE_FTP_WEIRD_SERVER_REPLY = mwrap_curl_capture::value_CURLE_FTP_WEIRD_SERVER_REPLY;
inline constexpr auto CURLE_FTP_WEIRD_USER_REPLY = mwrap_curl_capture::value_CURLE_FTP_WEIRD_USER_REPLY;
inline constexpr auto CURLE_FTP_WRITE_ERROR = mwrap_curl_capture::value_CURLE_FTP_WRITE_ERROR;
inline constexpr auto CURLE_FUNCTION_NOT_FOUND = mwrap_curl_capture::value_CURLE_FUNCTION_NOT_FOUND;
inline constexpr auto CURLE_HTTP_NOT_FOUND = mwrap_curl_capture::value_CURLE_HTTP_NOT_FOUND;
inline constexpr auto CURLE_HTTP_PORT_FAILED = mwrap_curl_capture::value_CURLE_HTTP_PORT_FAILED;
inline constexpr auto CURLE_HTTP_POST_ERROR = mwrap_curl_capture::value_CURLE_HTTP_POST_ERROR;
inline constexpr auto CURLE_HTTP_RANGE_ERROR = mwrap_curl_capture::value_CURLE_HTTP_RANGE_ERROR;
inline constexpr auto CURLE_LDAP_INVALID_URL = mwrap_curl_capture::value_CURLE_LDAP_INVALID_URL;
inline constexpr auto CURLE_LIBRARY_NOT_FOUND = mwrap_curl_capture::value_CURLE_LIBRARY_NOT_FOUND;
inline constexpr auto CURLE_MALFORMAT_USER = mwrap_curl_capture::value_CURLE_MALFORMAT_USER;
inline constexpr auto CURLE_OBSOLETE = mwrap_curl_capture::value_CURLE_OBSOLETE;
inline constexpr auto CURLE_OBSOLETE10 = mwrap_curl_capture::value_CURLE_OBSOLETE10;
inline constexpr auto CURLE_OBSOLETE12 = mwrap_curl_capture::value_CURLE_OBSOLETE12;
inline constexpr auto CURLE_OBSOLETE16 = mwrap_curl_capture::value_CURLE_OBSOLETE16;
inline constexpr auto CURLE_OPERATION_TIMEOUTED = mwrap_curl_capture::value_CURLE_OPERATION_TIMEOUTED;
inline constexpr auto CURLE_SHARE_IN_USE = mwrap_curl_capture::value_CURLE_SHARE_IN_USE;
inline constexpr auto CURLE_SSL_CACERT = mwrap_curl_capture::value_CURLE_SSL_CACERT;
inline constexpr auto CURLE_SSL_PEER_CERTIFICATE = mwrap_curl_capture::value_CURLE_SSL_PEER_CERTIFICATE;
inline constexpr auto CURLE_TELNET_OPTION_SYNTAX = mwrap_curl_capture::value_CURLE_TELNET_OPTION_SYNTAX;
inline constexpr auto CURLE_TFTP_DISKFULL = mwrap_curl_capture::value_CURLE_TFTP_DISKFULL;
inline constexpr auto CURLE_TFTP_EXISTS = mwrap_curl_capture::value_CURLE_TFTP_EXISTS;
inline constexpr auto CURLE_UNKNOWN_TELNET_OPTION = mwrap_curl_capture::value_CURLE_UNKNOWN_TELNET_OPTION;
inline constexpr auto CURLE_URL_MALFORMAT_USER = mwrap_curl_capture::value_CURLE_URL_MALFORMAT_USER;
inline constexpr auto CURLFINFOFLAG_KNOWN_FILENAME = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_FILENAME;
inline constexpr auto CURLFINFOFLAG_KNOWN_FILETYPE = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_FILETYPE;
inline constexpr auto CURLFINFOFLAG_KNOWN_GID = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_GID;
inline constexpr auto CURLFINFOFLAG_KNOWN_HLINKCOUNT = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_HLINKCOUNT;
inline constexpr auto CURLFINFOFLAG_KNOWN_PERM = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_PERM;
inline constexpr auto CURLFINFOFLAG_KNOWN_SIZE = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_SIZE;
inline constexpr auto CURLFINFOFLAG_KNOWN_TIME = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_TIME;
inline constexpr auto CURLFINFOFLAG_KNOWN_UID = mwrap_curl_capture::value_CURLFINFOFLAG_KNOWN_UID;
inline constexpr auto CURLFOLLOW_ALL = mwrap_curl_capture::value_CURLFOLLOW_ALL;
inline constexpr auto CURLFOLLOW_FIRSTONLY = mwrap_curl_capture::value_CURLFOLLOW_FIRSTONLY;
inline constexpr auto CURLFOLLOW_OBEYCODE = mwrap_curl_capture::value_CURLFOLLOW_OBEYCODE;
inline constexpr auto CURLFTPAUTH_DEFAULT = mwrap_curl_capture::value_CURLFTPAUTH_DEFAULT;
inline constexpr auto CURLFTPAUTH_SSL = mwrap_curl_capture::value_CURLFTPAUTH_SSL;
inline constexpr auto CURLFTPAUTH_TLS = mwrap_curl_capture::value_CURLFTPAUTH_TLS;
inline constexpr auto CURLFTPMETHOD_DEFAULT = mwrap_curl_capture::value_CURLFTPMETHOD_DEFAULT;
inline constexpr auto CURLFTPMETHOD_MULTICWD = mwrap_curl_capture::value_CURLFTPMETHOD_MULTICWD;
inline constexpr auto CURLFTPMETHOD_NOCWD = mwrap_curl_capture::value_CURLFTPMETHOD_NOCWD;
inline constexpr auto CURLFTPMETHOD_SINGLECWD = mwrap_curl_capture::value_CURLFTPMETHOD_SINGLECWD;
inline constexpr auto CURLFTPSSL_ALL = mwrap_curl_capture::value_CURLFTPSSL_ALL;
inline constexpr auto CURLFTPSSL_CCC_ACTIVE = mwrap_curl_capture::value_CURLFTPSSL_CCC_ACTIVE;
inline constexpr auto CURLFTPSSL_CCC_NONE = mwrap_curl_capture::value_CURLFTPSSL_CCC_NONE;
inline constexpr auto CURLFTPSSL_CCC_PASSIVE = mwrap_curl_capture::value_CURLFTPSSL_CCC_PASSIVE;
inline constexpr auto CURLFTPSSL_CONTROL = mwrap_curl_capture::value_CURLFTPSSL_CONTROL;
inline constexpr auto CURLFTPSSL_LAST = mwrap_curl_capture::value_CURLFTPSSL_LAST;
inline constexpr auto CURLFTPSSL_NONE = mwrap_curl_capture::value_CURLFTPSSL_NONE;
inline constexpr auto CURLFTPSSL_TRY = mwrap_curl_capture::value_CURLFTPSSL_TRY;
inline constexpr auto CURLFTP_CREATE_DIR = mwrap_curl_capture::value_CURLFTP_CREATE_DIR;
inline constexpr auto CURLFTP_CREATE_DIR_NONE = mwrap_curl_capture::value_CURLFTP_CREATE_DIR_NONE;
inline constexpr auto CURLFTP_CREATE_DIR_RETRY = mwrap_curl_capture::value_CURLFTP_CREATE_DIR_RETRY;
inline constexpr auto CURLGSSAPI_DELEGATION_FLAG = mwrap_curl_capture::value_CURLGSSAPI_DELEGATION_FLAG;
inline constexpr auto CURLGSSAPI_DELEGATION_NONE = mwrap_curl_capture::value_CURLGSSAPI_DELEGATION_NONE;
inline constexpr auto CURLGSSAPI_DELEGATION_POLICY_FLAG = mwrap_curl_capture::value_CURLGSSAPI_DELEGATION_POLICY_FLAG;
inline constexpr auto CURLHEADER_SEPARATE = mwrap_curl_capture::value_CURLHEADER_SEPARATE;
inline constexpr auto CURLHEADER_UNIFIED = mwrap_curl_capture::value_CURLHEADER_UNIFIED;
inline constexpr auto CURLHSTS_ENABLE = mwrap_curl_capture::value_CURLHSTS_ENABLE;
inline constexpr auto CURLHSTS_READONLYFILE = mwrap_curl_capture::value_CURLHSTS_READONLYFILE;
inline constexpr auto CURLH_1XX = mwrap_curl_capture::value_CURLH_1XX;
inline constexpr auto CURLH_CONNECT = mwrap_curl_capture::value_CURLH_CONNECT;
inline constexpr auto CURLH_HEADER = mwrap_curl_capture::value_CURLH_HEADER;
inline constexpr auto CURLH_PSEUDO = mwrap_curl_capture::value_CURLH_PSEUDO;
inline constexpr auto CURLH_TRAILER = mwrap_curl_capture::value_CURLH_TRAILER;
inline constexpr auto CURLINFO_DOUBLE = mwrap_curl_capture::value_CURLINFO_DOUBLE;
inline constexpr auto CURLINFO_HTTP_CODE = mwrap_curl_capture::value_CURLINFO_HTTP_CODE;
inline constexpr auto CURLINFO_LONG = mwrap_curl_capture::value_CURLINFO_LONG;
inline constexpr auto CURLINFO_MASK = mwrap_curl_capture::value_CURLINFO_MASK;
inline constexpr auto CURLINFO_OFF_T = mwrap_curl_capture::value_CURLINFO_OFF_T;
inline constexpr auto CURLINFO_PTR = mwrap_curl_capture::value_CURLINFO_PTR;
inline constexpr auto CURLINFO_SLIST = mwrap_curl_capture::value_CURLINFO_SLIST;
inline constexpr auto CURLINFO_SOCKET = mwrap_curl_capture::value_CURLINFO_SOCKET;
inline constexpr auto CURLINFO_STRING = mwrap_curl_capture::value_CURLINFO_STRING;
inline constexpr auto CURLINFO_TYPEMASK = mwrap_curl_capture::value_CURLINFO_TYPEMASK;
inline constexpr auto CURLMIMEOPT_FORMESCAPE = mwrap_curl_capture::value_CURLMIMEOPT_FORMESCAPE;
inline constexpr auto CURLMNOTIFY_EASY_DONE = mwrap_curl_capture::value_CURLMNOTIFY_EASY_DONE;
inline constexpr auto CURLMNOTIFY_INFO_READ = mwrap_curl_capture::value_CURLMNOTIFY_INFO_READ;
inline constexpr auto CURLMNWC_CLEAR_ALL = mwrap_curl_capture::value_CURLMNWC_CLEAR_ALL;
inline constexpr auto CURLMNWC_CLEAR_CONNS = mwrap_curl_capture::value_CURLMNWC_CLEAR_CONNS;
inline constexpr auto CURLMNWC_CLEAR_DNS = mwrap_curl_capture::value_CURLMNWC_CLEAR_DNS;
inline constexpr auto CURLM_CALL_MULTI_SOCKET = mwrap_curl_capture::value_CURLM_CALL_MULTI_SOCKET;
inline constexpr auto CURLOPTTYPE_BLOB = mwrap_curl_capture::value_CURLOPTTYPE_BLOB;
inline constexpr auto CURLOPTTYPE_CBPOINT = mwrap_curl_capture::value_CURLOPTTYPE_CBPOINT;
inline constexpr auto CURLOPTTYPE_FUNCTIONPOINT = mwrap_curl_capture::value_CURLOPTTYPE_FUNCTIONPOINT;
inline constexpr auto CURLOPTTYPE_LONG = mwrap_curl_capture::value_CURLOPTTYPE_LONG;
inline constexpr auto CURLOPTTYPE_OBJECTPOINT = mwrap_curl_capture::value_CURLOPTTYPE_OBJECTPOINT;
inline constexpr auto CURLOPTTYPE_OFF_T = mwrap_curl_capture::value_CURLOPTTYPE_OFF_T;
inline constexpr auto CURLOPTTYPE_SLISTPOINT = mwrap_curl_capture::value_CURLOPTTYPE_SLISTPOINT;
inline constexpr auto CURLOPTTYPE_STRINGPOINT = mwrap_curl_capture::value_CURLOPTTYPE_STRINGPOINT;
inline constexpr auto CURLOPTTYPE_VALUES = mwrap_curl_capture::value_CURLOPTTYPE_VALUES;
inline constexpr auto CURLOPT_CLOSEPOLICY = mwrap_curl_capture::value_CURLOPT_CLOSEPOLICY;
inline constexpr auto CURLOPT_ENCODING = mwrap_curl_capture::value_CURLOPT_ENCODING;
inline constexpr auto CURLOPT_FILE = mwrap_curl_capture::value_CURLOPT_FILE;
inline constexpr auto CURLOPT_FTPAPPEND = mwrap_curl_capture::value_CURLOPT_FTPAPPEND;
inline constexpr auto CURLOPT_FTPLISTONLY = mwrap_curl_capture::value_CURLOPT_FTPLISTONLY;
inline constexpr auto CURLOPT_FTP_RESPONSE_TIMEOUT = mwrap_curl_capture::value_CURLOPT_FTP_RESPONSE_TIMEOUT;
inline constexpr auto CURLOPT_FTP_SSL = mwrap_curl_capture::value_CURLOPT_FTP_SSL;
inline constexpr auto CURLOPT_INFILE = mwrap_curl_capture::value_CURLOPT_INFILE;
inline constexpr auto CURLOPT_KRB4LEVEL = mwrap_curl_capture::value_CURLOPT_KRB4LEVEL;
inline constexpr auto CURLOPT_MAIL_RCPT_ALLLOWFAILS = mwrap_curl_capture::value_CURLOPT_MAIL_RCPT_ALLLOWFAILS;
inline constexpr auto CURLOPT_OBSOLETE40 = mwrap_curl_capture::value_CURLOPT_OBSOLETE40;
inline constexpr auto CURLOPT_OBSOLETE72 = mwrap_curl_capture::value_CURLOPT_OBSOLETE72;
inline constexpr auto CURLOPT_POST301 = mwrap_curl_capture::value_CURLOPT_POST301;
inline constexpr auto CURLOPT_PROGRESSDATA = mwrap_curl_capture::value_CURLOPT_PROGRESSDATA;
inline constexpr auto CURLOPT_RTSPHEADER = mwrap_curl_capture::value_CURLOPT_RTSPHEADER;
inline constexpr auto CURLOPT_SSLCERTPASSWD = mwrap_curl_capture::value_CURLOPT_SSLCERTPASSWD;
inline constexpr auto CURLOPT_SSLKEYPASSWD = mwrap_curl_capture::value_CURLOPT_SSLKEYPASSWD;
inline constexpr auto CURLOPT_WRITEHEADER = mwrap_curl_capture::value_CURLOPT_WRITEHEADER;
inline constexpr auto CURLOPT_WRITEINFO = mwrap_curl_capture::value_CURLOPT_WRITEINFO;
inline constexpr auto CURLOT_FLAG_ALIAS = mwrap_curl_capture::value_CURLOT_FLAG_ALIAS;
inline constexpr auto CURLPAUSE_ALL = mwrap_curl_capture::value_CURLPAUSE_ALL;
inline constexpr auto CURLPAUSE_CONT = mwrap_curl_capture::value_CURLPAUSE_CONT;
inline constexpr auto CURLPAUSE_RECV = mwrap_curl_capture::value_CURLPAUSE_RECV;
inline constexpr auto CURLPAUSE_RECV_CONT = mwrap_curl_capture::value_CURLPAUSE_RECV_CONT;
inline constexpr auto CURLPAUSE_SEND = mwrap_curl_capture::value_CURLPAUSE_SEND;
inline constexpr auto CURLPAUSE_SEND_CONT = mwrap_curl_capture::value_CURLPAUSE_SEND_CONT;
inline constexpr auto CURLPIPE_HTTP1 = mwrap_curl_capture::value_CURLPIPE_HTTP1;
inline constexpr auto CURLPIPE_MULTIPLEX = mwrap_curl_capture::value_CURLPIPE_MULTIPLEX;
inline constexpr auto CURLPIPE_NOTHING = mwrap_curl_capture::value_CURLPIPE_NOTHING;
inline constexpr auto CURLPROTO_ALL = mwrap_curl_capture::value_CURLPROTO_ALL;
inline constexpr auto CURLPROTO_DICT = mwrap_curl_capture::value_CURLPROTO_DICT;
inline constexpr auto CURLPROTO_FILE = mwrap_curl_capture::value_CURLPROTO_FILE;
inline constexpr auto CURLPROTO_FTP = mwrap_curl_capture::value_CURLPROTO_FTP;
inline constexpr auto CURLPROTO_FTPS = mwrap_curl_capture::value_CURLPROTO_FTPS;
inline constexpr auto CURLPROTO_GOPHER = mwrap_curl_capture::value_CURLPROTO_GOPHER;
inline constexpr auto CURLPROTO_GOPHERS = mwrap_curl_capture::value_CURLPROTO_GOPHERS;
inline constexpr auto CURLPROTO_HTTP = mwrap_curl_capture::value_CURLPROTO_HTTP;
inline constexpr auto CURLPROTO_HTTPS = mwrap_curl_capture::value_CURLPROTO_HTTPS;
inline constexpr auto CURLPROTO_IMAP = mwrap_curl_capture::value_CURLPROTO_IMAP;
inline constexpr auto CURLPROTO_IMAPS = mwrap_curl_capture::value_CURLPROTO_IMAPS;
inline constexpr auto CURLPROTO_LDAP = mwrap_curl_capture::value_CURLPROTO_LDAP;
inline constexpr auto CURLPROTO_LDAPS = mwrap_curl_capture::value_CURLPROTO_LDAPS;
inline constexpr auto CURLPROTO_MQTT = mwrap_curl_capture::value_CURLPROTO_MQTT;
inline constexpr auto CURLPROTO_POP3 = mwrap_curl_capture::value_CURLPROTO_POP3;
inline constexpr auto CURLPROTO_POP3S = mwrap_curl_capture::value_CURLPROTO_POP3S;
inline constexpr auto CURLPROTO_RTMP = mwrap_curl_capture::value_CURLPROTO_RTMP;
inline constexpr auto CURLPROTO_RTMPE = mwrap_curl_capture::value_CURLPROTO_RTMPE;
inline constexpr auto CURLPROTO_RTMPS = mwrap_curl_capture::value_CURLPROTO_RTMPS;
inline constexpr auto CURLPROTO_RTMPT = mwrap_curl_capture::value_CURLPROTO_RTMPT;
inline constexpr auto CURLPROTO_RTMPTE = mwrap_curl_capture::value_CURLPROTO_RTMPTE;
inline constexpr auto CURLPROTO_RTMPTS = mwrap_curl_capture::value_CURLPROTO_RTMPTS;
inline constexpr auto CURLPROTO_RTSP = mwrap_curl_capture::value_CURLPROTO_RTSP;
inline constexpr auto CURLPROTO_SCP = mwrap_curl_capture::value_CURLPROTO_SCP;
inline constexpr auto CURLPROTO_SFTP = mwrap_curl_capture::value_CURLPROTO_SFTP;
inline constexpr auto CURLPROTO_SMB = mwrap_curl_capture::value_CURLPROTO_SMB;
inline constexpr auto CURLPROTO_SMBS = mwrap_curl_capture::value_CURLPROTO_SMBS;
inline constexpr auto CURLPROTO_SMTP = mwrap_curl_capture::value_CURLPROTO_SMTP;
inline constexpr auto CURLPROTO_SMTPS = mwrap_curl_capture::value_CURLPROTO_SMTPS;
inline constexpr auto CURLPROTO_TELNET = mwrap_curl_capture::value_CURLPROTO_TELNET;
inline constexpr auto CURLPROTO_TFTP = mwrap_curl_capture::value_CURLPROTO_TFTP;
inline constexpr auto CURLPROXY_HTTP = mwrap_curl_capture::value_CURLPROXY_HTTP;
inline constexpr auto CURLPROXY_HTTPS = mwrap_curl_capture::value_CURLPROXY_HTTPS;
inline constexpr auto CURLPROXY_HTTPS2 = mwrap_curl_capture::value_CURLPROXY_HTTPS2;
inline constexpr auto CURLPROXY_HTTPS3 = mwrap_curl_capture::value_CURLPROXY_HTTPS3;
inline constexpr auto CURLPROXY_HTTP_1_0 = mwrap_curl_capture::value_CURLPROXY_HTTP_1_0;
inline constexpr auto CURLPROXY_SOCKS4 = mwrap_curl_capture::value_CURLPROXY_SOCKS4;
inline constexpr auto CURLPROXY_SOCKS4A = mwrap_curl_capture::value_CURLPROXY_SOCKS4A;
inline constexpr auto CURLPROXY_SOCKS5 = mwrap_curl_capture::value_CURLPROXY_SOCKS5;
inline constexpr auto CURLPROXY_SOCKS5_HOSTNAME = mwrap_curl_capture::value_CURLPROXY_SOCKS5_HOSTNAME;
inline constexpr auto CURLSSH_AUTH_AGENT = mwrap_curl_capture::value_CURLSSH_AUTH_AGENT;
inline constexpr auto CURLSSH_AUTH_ANY = mwrap_curl_capture::value_CURLSSH_AUTH_ANY;
inline constexpr auto CURLSSH_AUTH_DEFAULT = mwrap_curl_capture::value_CURLSSH_AUTH_DEFAULT;
inline constexpr auto CURLSSH_AUTH_GSSAPI = mwrap_curl_capture::value_CURLSSH_AUTH_GSSAPI;
inline constexpr auto CURLSSH_AUTH_HOST = mwrap_curl_capture::value_CURLSSH_AUTH_HOST;
inline constexpr auto CURLSSH_AUTH_KEYBOARD = mwrap_curl_capture::value_CURLSSH_AUTH_KEYBOARD;
inline constexpr auto CURLSSH_AUTH_NONE = mwrap_curl_capture::value_CURLSSH_AUTH_NONE;
inline constexpr auto CURLSSH_AUTH_PASSWORD = mwrap_curl_capture::value_CURLSSH_AUTH_PASSWORD;
inline constexpr auto CURLSSH_AUTH_PUBLICKEY = mwrap_curl_capture::value_CURLSSH_AUTH_PUBLICKEY;
inline constexpr auto CURLSSLBACKEND_AWSLC = mwrap_curl_capture::value_CURLSSLBACKEND_AWSLC;
inline constexpr auto CURLSSLBACKEND_BORINGSSL = mwrap_curl_capture::value_CURLSSLBACKEND_BORINGSSL;
inline constexpr auto CURLSSLBACKEND_CYASSL = mwrap_curl_capture::value_CURLSSLBACKEND_CYASSL;
inline constexpr auto CURLSSLBACKEND_DARWINSSL = mwrap_curl_capture::value_CURLSSLBACKEND_DARWINSSL;
inline constexpr auto CURLSSLBACKEND_LIBRESSL = mwrap_curl_capture::value_CURLSSLBACKEND_LIBRESSL;
inline constexpr auto CURLSSLOPT_ALLOW_BEAST = mwrap_curl_capture::value_CURLSSLOPT_ALLOW_BEAST;
inline constexpr auto CURLSSLOPT_AUTO_CLIENT_CERT = mwrap_curl_capture::value_CURLSSLOPT_AUTO_CLIENT_CERT;
inline constexpr auto CURLSSLOPT_EARLYDATA = mwrap_curl_capture::value_CURLSSLOPT_EARLYDATA;
inline constexpr auto CURLSSLOPT_NATIVE_CA = mwrap_curl_capture::value_CURLSSLOPT_NATIVE_CA;
inline constexpr auto CURLSSLOPT_NO_PARTIALCHAIN = mwrap_curl_capture::value_CURLSSLOPT_NO_PARTIALCHAIN;
inline constexpr auto CURLSSLOPT_NO_REVOKE = mwrap_curl_capture::value_CURLSSLOPT_NO_REVOKE;
inline constexpr auto CURLSSLOPT_REVOKE_BEST_EFFORT = mwrap_curl_capture::value_CURLSSLOPT_REVOKE_BEST_EFFORT;
inline constexpr auto CURLULFLAG_ANSWERED = mwrap_curl_capture::value_CURLULFLAG_ANSWERED;
inline constexpr auto CURLULFLAG_DELETED = mwrap_curl_capture::value_CURLULFLAG_DELETED;
inline constexpr auto CURLULFLAG_DRAFT = mwrap_curl_capture::value_CURLULFLAG_DRAFT;
inline constexpr auto CURLULFLAG_FLAGGED = mwrap_curl_capture::value_CURLULFLAG_FLAGGED;
inline constexpr auto CURLULFLAG_SEEN = mwrap_curl_capture::value_CURLULFLAG_SEEN;
inline constexpr auto CURLUSESSL_ALL = mwrap_curl_capture::value_CURLUSESSL_ALL;
inline constexpr auto CURLUSESSL_CONTROL = mwrap_curl_capture::value_CURLUSESSL_CONTROL;
inline constexpr auto CURLUSESSL_NONE = mwrap_curl_capture::value_CURLUSESSL_NONE;
inline constexpr auto CURLUSESSL_TRY = mwrap_curl_capture::value_CURLUSESSL_TRY;
inline constexpr auto CURLU_ALLOW_SPACE = mwrap_curl_capture::value_CURLU_ALLOW_SPACE;
inline constexpr auto CURLU_APPENDQUERY = mwrap_curl_capture::value_CURLU_APPENDQUERY;
inline constexpr auto CURLU_DEFAULT_PORT = mwrap_curl_capture::value_CURLU_DEFAULT_PORT;
inline constexpr auto CURLU_DEFAULT_SCHEME = mwrap_curl_capture::value_CURLU_DEFAULT_SCHEME;
inline constexpr auto CURLU_DISALLOW_USER = mwrap_curl_capture::value_CURLU_DISALLOW_USER;
inline constexpr auto CURLU_GET_EMPTY = mwrap_curl_capture::value_CURLU_GET_EMPTY;
inline constexpr auto CURLU_GUESS_SCHEME = mwrap_curl_capture::value_CURLU_GUESS_SCHEME;
inline constexpr auto CURLU_NON_SUPPORT_SCHEME = mwrap_curl_capture::value_CURLU_NON_SUPPORT_SCHEME;
inline constexpr auto CURLU_NO_AUTHORITY = mwrap_curl_capture::value_CURLU_NO_AUTHORITY;
inline constexpr auto CURLU_NO_DEFAULT_PORT = mwrap_curl_capture::value_CURLU_NO_DEFAULT_PORT;
inline constexpr auto CURLU_NO_GUESS_SCHEME = mwrap_curl_capture::value_CURLU_NO_GUESS_SCHEME;
inline constexpr auto CURLU_PATH_AS_IS = mwrap_curl_capture::value_CURLU_PATH_AS_IS;
inline constexpr auto CURLU_PUNY2IDN = mwrap_curl_capture::value_CURLU_PUNY2IDN;
inline constexpr auto CURLU_PUNYCODE = mwrap_curl_capture::value_CURLU_PUNYCODE;
inline constexpr auto CURLU_URLDECODE = mwrap_curl_capture::value_CURLU_URLDECODE;
inline constexpr auto CURLU_URLENCODE = mwrap_curl_capture::value_CURLU_URLENCODE;
inline constexpr auto CURLVERSION_NOW = mwrap_curl_capture::value_CURLVERSION_NOW;
inline constexpr auto CURLWS_BINARY = mwrap_curl_capture::value_CURLWS_BINARY;
inline constexpr auto CURLWS_CLOSE = mwrap_curl_capture::value_CURLWS_CLOSE;
inline constexpr auto CURLWS_CONT = mwrap_curl_capture::value_CURLWS_CONT;
inline constexpr auto CURLWS_NOAUTOPONG = mwrap_curl_capture::value_CURLWS_NOAUTOPONG;
inline constexpr auto CURLWS_OFFSET = mwrap_curl_capture::value_CURLWS_OFFSET;
inline constexpr auto CURLWS_PING = mwrap_curl_capture::value_CURLWS_PING;
inline constexpr auto CURLWS_PONG = mwrap_curl_capture::value_CURLWS_PONG;
inline constexpr auto CURLWS_RAW_MODE = mwrap_curl_capture::value_CURLWS_RAW_MODE;
inline constexpr auto CURLWS_TEXT = mwrap_curl_capture::value_CURLWS_TEXT;
inline constexpr auto CURL_BLOB_COPY = mwrap_curl_capture::value_CURL_BLOB_COPY;
inline constexpr auto CURL_BLOB_NOCOPY = mwrap_curl_capture::value_CURL_BLOB_NOCOPY;
inline constexpr auto CURL_CHUNK_BGN_FUNC_FAIL = mwrap_curl_capture::value_CURL_CHUNK_BGN_FUNC_FAIL;
inline constexpr auto CURL_CHUNK_BGN_FUNC_OK = mwrap_curl_capture::value_CURL_CHUNK_BGN_FUNC_OK;
inline constexpr auto CURL_CHUNK_BGN_FUNC_SKIP = mwrap_curl_capture::value_CURL_CHUNK_BGN_FUNC_SKIP;
inline constexpr auto CURL_CHUNK_END_FUNC_FAIL = mwrap_curl_capture::value_CURL_CHUNK_END_FUNC_FAIL;
inline constexpr auto CURL_CHUNK_END_FUNC_OK = mwrap_curl_capture::value_CURL_CHUNK_END_FUNC_OK;
inline constexpr auto CURL_CSELECT_ERR = mwrap_curl_capture::value_CURL_CSELECT_ERR;
inline constexpr auto CURL_CSELECT_IN = mwrap_curl_capture::value_CURL_CSELECT_IN;
inline constexpr auto CURL_CSELECT_OUT = mwrap_curl_capture::value_CURL_CSELECT_OUT;
inline constexpr auto CURL_ERROR_SIZE = mwrap_curl_capture::value_CURL_ERROR_SIZE;
inline constexpr auto CURL_FNMATCHFUNC_FAIL = mwrap_curl_capture::value_CURL_FNMATCHFUNC_FAIL;
inline constexpr auto CURL_FNMATCHFUNC_MATCH = mwrap_curl_capture::value_CURL_FNMATCHFUNC_MATCH;
inline constexpr auto CURL_FNMATCHFUNC_NOMATCH = mwrap_curl_capture::value_CURL_FNMATCHFUNC_NOMATCH;
inline constexpr auto CURL_FORMAT_CURL_OFF_T = mwrap_curl_capture::value_CURL_FORMAT_CURL_OFF_T;
inline constexpr auto CURL_FORMAT_CURL_OFF_TU = mwrap_curl_capture::value_CURL_FORMAT_CURL_OFF_TU;
inline constexpr auto CURL_GLOBAL_ACK_EINTR = mwrap_curl_capture::value_CURL_GLOBAL_ACK_EINTR;
inline constexpr auto CURL_GLOBAL_ALL = mwrap_curl_capture::value_CURL_GLOBAL_ALL;
inline constexpr auto CURL_GLOBAL_DEFAULT = mwrap_curl_capture::value_CURL_GLOBAL_DEFAULT;
inline constexpr auto CURL_GLOBAL_NOTHING = mwrap_curl_capture::value_CURL_GLOBAL_NOTHING;
inline constexpr auto CURL_GLOBAL_SSL = mwrap_curl_capture::value_CURL_GLOBAL_SSL;
inline constexpr auto CURL_GLOBAL_WIN32 = mwrap_curl_capture::value_CURL_GLOBAL_WIN32;
inline constexpr auto CURL_HET_DEFAULT = mwrap_curl_capture::value_CURL_HET_DEFAULT;
inline constexpr auto CURL_HTTPPOST_BUFFER = mwrap_curl_capture::value_CURL_HTTPPOST_BUFFER;
inline constexpr auto CURL_HTTPPOST_CALLBACK = mwrap_curl_capture::value_CURL_HTTPPOST_CALLBACK;
inline constexpr auto CURL_HTTPPOST_FILENAME = mwrap_curl_capture::value_CURL_HTTPPOST_FILENAME;
inline constexpr auto CURL_HTTPPOST_LARGE = mwrap_curl_capture::value_CURL_HTTPPOST_LARGE;
inline constexpr auto CURL_HTTPPOST_PTRBUFFER = mwrap_curl_capture::value_CURL_HTTPPOST_PTRBUFFER;
inline constexpr auto CURL_HTTPPOST_PTRCONTENTS = mwrap_curl_capture::value_CURL_HTTPPOST_PTRCONTENTS;
inline constexpr auto CURL_HTTPPOST_PTRNAME = mwrap_curl_capture::value_CURL_HTTPPOST_PTRNAME;
inline constexpr auto CURL_HTTPPOST_READFILE = mwrap_curl_capture::value_CURL_HTTPPOST_READFILE;
inline constexpr auto CURL_HTTP_VERSION_1_0 = mwrap_curl_capture::value_CURL_HTTP_VERSION_1_0;
inline constexpr auto CURL_HTTP_VERSION_1_1 = mwrap_curl_capture::value_CURL_HTTP_VERSION_1_1;
inline constexpr auto CURL_HTTP_VERSION_2 = mwrap_curl_capture::value_CURL_HTTP_VERSION_2;
inline constexpr auto CURL_HTTP_VERSION_2TLS = mwrap_curl_capture::value_CURL_HTTP_VERSION_2TLS;
inline constexpr auto CURL_HTTP_VERSION_2_0 = mwrap_curl_capture::value_CURL_HTTP_VERSION_2_0;
inline constexpr auto CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE = mwrap_curl_capture::value_CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE;
inline constexpr auto CURL_HTTP_VERSION_3 = mwrap_curl_capture::value_CURL_HTTP_VERSION_3;
inline constexpr auto CURL_HTTP_VERSION_3ONLY = mwrap_curl_capture::value_CURL_HTTP_VERSION_3ONLY;
inline constexpr auto CURL_HTTP_VERSION_LAST = mwrap_curl_capture::value_CURL_HTTP_VERSION_LAST;
inline constexpr auto CURL_HTTP_VERSION_NONE = mwrap_curl_capture::value_CURL_HTTP_VERSION_NONE;
inline constexpr auto CURL_IPRESOLVE_V4 = mwrap_curl_capture::value_CURL_IPRESOLVE_V4;
inline constexpr auto CURL_IPRESOLVE_V6 = mwrap_curl_capture::value_CURL_IPRESOLVE_V6;
inline constexpr auto CURL_IPRESOLVE_WHATEVER = mwrap_curl_capture::value_CURL_IPRESOLVE_WHATEVER;
inline constexpr auto CURL_MAX_HTTP_HEADER = mwrap_curl_capture::value_CURL_MAX_HTTP_HEADER;
inline constexpr auto CURL_MAX_READ_SIZE = mwrap_curl_capture::value_CURL_MAX_READ_SIZE;
inline constexpr auto CURL_MAX_WRITE_SIZE = mwrap_curl_capture::value_CURL_MAX_WRITE_SIZE;
inline constexpr auto CURL_NETRC_IGNORED = mwrap_curl_capture::value_CURL_NETRC_IGNORED;
inline constexpr auto CURL_NETRC_OPTIONAL = mwrap_curl_capture::value_CURL_NETRC_OPTIONAL;
inline constexpr auto CURL_NETRC_REQUIRED = mwrap_curl_capture::value_CURL_NETRC_REQUIRED;
inline constexpr auto CURL_POLL_IN = mwrap_curl_capture::value_CURL_POLL_IN;
inline constexpr auto CURL_POLL_INOUT = mwrap_curl_capture::value_CURL_POLL_INOUT;
inline constexpr auto CURL_POLL_NONE = mwrap_curl_capture::value_CURL_POLL_NONE;
inline constexpr auto CURL_POLL_OUT = mwrap_curl_capture::value_CURL_POLL_OUT;
inline constexpr auto CURL_POLL_REMOVE = mwrap_curl_capture::value_CURL_POLL_REMOVE;
inline constexpr auto CURL_PREREQFUNC_ABORT = mwrap_curl_capture::value_CURL_PREREQFUNC_ABORT;
inline constexpr auto CURL_PREREQFUNC_OK = mwrap_curl_capture::value_CURL_PREREQFUNC_OK;
inline constexpr auto CURL_PROGRESSFUNC_CONTINUE = mwrap_curl_capture::value_CURL_PROGRESSFUNC_CONTINUE;
inline constexpr auto CURL_PUSH_DENY = mwrap_curl_capture::value_CURL_PUSH_DENY;
inline constexpr auto CURL_PUSH_ERROROUT = mwrap_curl_capture::value_CURL_PUSH_ERROROUT;
inline constexpr auto CURL_PUSH_OK = mwrap_curl_capture::value_CURL_PUSH_OK;
inline constexpr auto CURL_READFUNC_ABORT = mwrap_curl_capture::value_CURL_READFUNC_ABORT;
inline constexpr auto CURL_READFUNC_PAUSE = mwrap_curl_capture::value_CURL_READFUNC_PAUSE;
inline constexpr auto CURL_REDIR_GET_ALL = mwrap_curl_capture::value_CURL_REDIR_GET_ALL;
inline constexpr auto CURL_REDIR_POST_301 = mwrap_curl_capture::value_CURL_REDIR_POST_301;
inline constexpr auto CURL_REDIR_POST_302 = mwrap_curl_capture::value_CURL_REDIR_POST_302;
inline constexpr auto CURL_REDIR_POST_303 = mwrap_curl_capture::value_CURL_REDIR_POST_303;
inline constexpr auto CURL_REDIR_POST_ALL = mwrap_curl_capture::value_CURL_REDIR_POST_ALL;
inline constexpr auto CURL_RTSPREQ_ANNOUNCE = mwrap_curl_capture::value_CURL_RTSPREQ_ANNOUNCE;
inline constexpr auto CURL_RTSPREQ_DESCRIBE = mwrap_curl_capture::value_CURL_RTSPREQ_DESCRIBE;
inline constexpr auto CURL_RTSPREQ_GET_PARAMETER = mwrap_curl_capture::value_CURL_RTSPREQ_GET_PARAMETER;
inline constexpr auto CURL_RTSPREQ_LAST = mwrap_curl_capture::value_CURL_RTSPREQ_LAST;
inline constexpr auto CURL_RTSPREQ_NONE = mwrap_curl_capture::value_CURL_RTSPREQ_NONE;
inline constexpr auto CURL_RTSPREQ_OPTIONS = mwrap_curl_capture::value_CURL_RTSPREQ_OPTIONS;
inline constexpr auto CURL_RTSPREQ_PAUSE = mwrap_curl_capture::value_CURL_RTSPREQ_PAUSE;
inline constexpr auto CURL_RTSPREQ_PLAY = mwrap_curl_capture::value_CURL_RTSPREQ_PLAY;
inline constexpr auto CURL_RTSPREQ_RECEIVE = mwrap_curl_capture::value_CURL_RTSPREQ_RECEIVE;
inline constexpr auto CURL_RTSPREQ_RECORD = mwrap_curl_capture::value_CURL_RTSPREQ_RECORD;
inline constexpr auto CURL_RTSPREQ_SETUP = mwrap_curl_capture::value_CURL_RTSPREQ_SETUP;
inline constexpr auto CURL_RTSPREQ_SET_PARAMETER = mwrap_curl_capture::value_CURL_RTSPREQ_SET_PARAMETER;
inline constexpr auto CURL_RTSPREQ_TEARDOWN = mwrap_curl_capture::value_CURL_RTSPREQ_TEARDOWN;
inline constexpr auto CURL_SEEKFUNC_CANTSEEK = mwrap_curl_capture::value_CURL_SEEKFUNC_CANTSEEK;
inline constexpr auto CURL_SEEKFUNC_FAIL = mwrap_curl_capture::value_CURL_SEEKFUNC_FAIL;
inline constexpr auto CURL_SEEKFUNC_OK = mwrap_curl_capture::value_CURL_SEEKFUNC_OK;
inline constexpr auto CURL_SOCKET_BAD = mwrap_curl_capture::value_CURL_SOCKET_BAD;
inline constexpr auto CURL_SOCKET_TIMEOUT = mwrap_curl_capture::value_CURL_SOCKET_TIMEOUT;
inline constexpr auto CURL_SOCKOPT_ALREADY_CONNECTED = mwrap_curl_capture::value_CURL_SOCKOPT_ALREADY_CONNECTED;
inline constexpr auto CURL_SOCKOPT_ERROR = mwrap_curl_capture::value_CURL_SOCKOPT_ERROR;
inline constexpr auto CURL_SOCKOPT_OK = mwrap_curl_capture::value_CURL_SOCKOPT_OK;
inline constexpr auto CURL_SSLVERSION_DEFAULT = mwrap_curl_capture::value_CURL_SSLVERSION_DEFAULT;
inline constexpr auto CURL_SSLVERSION_LAST = mwrap_curl_capture::value_CURL_SSLVERSION_LAST;
inline constexpr auto CURL_SSLVERSION_MAX_DEFAULT = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_DEFAULT;
inline constexpr auto CURL_SSLVERSION_MAX_LAST = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_LAST;
inline constexpr auto CURL_SSLVERSION_MAX_NONE = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_NONE;
inline constexpr auto CURL_SSLVERSION_MAX_TLSv1_0 = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_TLSv1_0;
inline constexpr auto CURL_SSLVERSION_MAX_TLSv1_1 = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_TLSv1_1;
inline constexpr auto CURL_SSLVERSION_MAX_TLSv1_2 = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_TLSv1_2;
inline constexpr auto CURL_SSLVERSION_MAX_TLSv1_3 = mwrap_curl_capture::value_CURL_SSLVERSION_MAX_TLSv1_3;
inline constexpr auto CURL_SSLVERSION_SSLv2 = mwrap_curl_capture::value_CURL_SSLVERSION_SSLv2;
inline constexpr auto CURL_SSLVERSION_SSLv3 = mwrap_curl_capture::value_CURL_SSLVERSION_SSLv3;
inline constexpr auto CURL_SSLVERSION_TLSv1 = mwrap_curl_capture::value_CURL_SSLVERSION_TLSv1;
inline constexpr auto CURL_SSLVERSION_TLSv1_0 = mwrap_curl_capture::value_CURL_SSLVERSION_TLSv1_0;
inline constexpr auto CURL_SSLVERSION_TLSv1_1 = mwrap_curl_capture::value_CURL_SSLVERSION_TLSv1_1;
inline constexpr auto CURL_SSLVERSION_TLSv1_2 = mwrap_curl_capture::value_CURL_SSLVERSION_TLSv1_2;
inline constexpr auto CURL_SSLVERSION_TLSv1_3 = mwrap_curl_capture::value_CURL_SSLVERSION_TLSv1_3;
inline constexpr auto CURL_TIMECOND_IFMODSINCE = mwrap_curl_capture::value_CURL_TIMECOND_IFMODSINCE;
inline constexpr auto CURL_TIMECOND_IFUNMODSINCE = mwrap_curl_capture::value_CURL_TIMECOND_IFUNMODSINCE;
inline constexpr auto CURL_TIMECOND_LASTMOD = mwrap_curl_capture::value_CURL_TIMECOND_LASTMOD;
inline constexpr auto CURL_TIMECOND_NONE = mwrap_curl_capture::value_CURL_TIMECOND_NONE;
inline constexpr auto CURL_TLSAUTH_NONE = mwrap_curl_capture::value_CURL_TLSAUTH_NONE;
inline constexpr auto CURL_TLSAUTH_SRP = mwrap_curl_capture::value_CURL_TLSAUTH_SRP;
inline constexpr auto CURL_TRAILERFUNC_ABORT = mwrap_curl_capture::value_CURL_TRAILERFUNC_ABORT;
inline constexpr auto CURL_TRAILERFUNC_OK = mwrap_curl_capture::value_CURL_TRAILERFUNC_OK;
inline constexpr auto CURL_UPKEEP_INTERVAL_DEFAULT = mwrap_curl_capture::value_CURL_UPKEEP_INTERVAL_DEFAULT;
inline constexpr auto CURL_VERSION_ALTSVC = mwrap_curl_capture::value_CURL_VERSION_ALTSVC;
inline constexpr auto CURL_VERSION_ASYNCHDNS = mwrap_curl_capture::value_CURL_VERSION_ASYNCHDNS;
inline constexpr auto CURL_VERSION_BROTLI = mwrap_curl_capture::value_CURL_VERSION_BROTLI;
inline constexpr auto CURL_VERSION_CONV = mwrap_curl_capture::value_CURL_VERSION_CONV;
inline constexpr auto CURL_VERSION_CURLDEBUG = mwrap_curl_capture::value_CURL_VERSION_CURLDEBUG;
inline constexpr auto CURL_VERSION_DEBUG = mwrap_curl_capture::value_CURL_VERSION_DEBUG;
inline constexpr auto CURL_VERSION_GSASL = mwrap_curl_capture::value_CURL_VERSION_GSASL;
inline constexpr auto CURL_VERSION_GSSAPI = mwrap_curl_capture::value_CURL_VERSION_GSSAPI;
inline constexpr auto CURL_VERSION_GSSNEGOTIATE = mwrap_curl_capture::value_CURL_VERSION_GSSNEGOTIATE;
inline constexpr auto CURL_VERSION_HSTS = mwrap_curl_capture::value_CURL_VERSION_HSTS;
inline constexpr auto CURL_VERSION_HTTP2 = mwrap_curl_capture::value_CURL_VERSION_HTTP2;
inline constexpr auto CURL_VERSION_HTTP3 = mwrap_curl_capture::value_CURL_VERSION_HTTP3;
inline constexpr auto CURL_VERSION_HTTPS_PROXY = mwrap_curl_capture::value_CURL_VERSION_HTTPS_PROXY;
inline constexpr auto CURL_VERSION_IDN = mwrap_curl_capture::value_CURL_VERSION_IDN;
inline constexpr auto CURL_VERSION_IPV6 = mwrap_curl_capture::value_CURL_VERSION_IPV6;
inline constexpr auto CURL_VERSION_KERBEROS4 = mwrap_curl_capture::value_CURL_VERSION_KERBEROS4;
inline constexpr auto CURL_VERSION_KERBEROS5 = mwrap_curl_capture::value_CURL_VERSION_KERBEROS5;
inline constexpr auto CURL_VERSION_LARGEFILE = mwrap_curl_capture::value_CURL_VERSION_LARGEFILE;
inline constexpr auto CURL_VERSION_LIBZ = mwrap_curl_capture::value_CURL_VERSION_LIBZ;
inline constexpr auto CURL_VERSION_MULTI_SSL = mwrap_curl_capture::value_CURL_VERSION_MULTI_SSL;
inline constexpr auto CURL_VERSION_NTLM = mwrap_curl_capture::value_CURL_VERSION_NTLM;
inline constexpr auto CURL_VERSION_NTLM_WB = mwrap_curl_capture::value_CURL_VERSION_NTLM_WB;
inline constexpr auto CURL_VERSION_PSL = mwrap_curl_capture::value_CURL_VERSION_PSL;
inline constexpr auto CURL_VERSION_SPNEGO = mwrap_curl_capture::value_CURL_VERSION_SPNEGO;
inline constexpr auto CURL_VERSION_SSL = mwrap_curl_capture::value_CURL_VERSION_SSL;
inline constexpr auto CURL_VERSION_SSPI = mwrap_curl_capture::value_CURL_VERSION_SSPI;
inline constexpr auto CURL_VERSION_THREADSAFE = mwrap_curl_capture::value_CURL_VERSION_THREADSAFE;
inline constexpr auto CURL_VERSION_TLSAUTH_SRP = mwrap_curl_capture::value_CURL_VERSION_TLSAUTH_SRP;
inline constexpr auto CURL_VERSION_UNICODE = mwrap_curl_capture::value_CURL_VERSION_UNICODE;
inline constexpr auto CURL_VERSION_UNIX_SOCKETS = mwrap_curl_capture::value_CURL_VERSION_UNIX_SOCKETS;
inline constexpr auto CURL_VERSION_ZSTD = mwrap_curl_capture::value_CURL_VERSION_ZSTD;
inline constexpr auto CURL_WAIT_POLLIN = mwrap_curl_capture::value_CURL_WAIT_POLLIN;
inline constexpr auto CURL_WAIT_POLLOUT = mwrap_curl_capture::value_CURL_WAIT_POLLOUT;
inline constexpr auto CURL_WAIT_POLLPRI = mwrap_curl_capture::value_CURL_WAIT_POLLPRI;
inline constexpr auto CURL_WRITEFUNC_ERROR = mwrap_curl_capture::value_CURL_WRITEFUNC_ERROR;
inline constexpr auto CURL_WRITEFUNC_PAUSE = mwrap_curl_capture::value_CURL_WRITEFUNC_PAUSE;
inline constexpr auto CURL_ZERO_TERMINATED = mwrap_curl_capture::value_CURL_ZERO_TERMINATED;
inline constexpr auto LIBCURL_COPYRIGHT = mwrap_curl_capture::value_LIBCURL_COPYRIGHT;
inline constexpr auto LIBCURL_TIMESTAMP = mwrap_curl_capture::value_LIBCURL_TIMESTAMP;
inline constexpr auto LIBCURL_VERSION = mwrap_curl_capture::value_LIBCURL_VERSION;
inline constexpr auto LIBCURL_VERSION_MAJOR = mwrap_curl_capture::value_LIBCURL_VERSION_MAJOR;
inline constexpr auto LIBCURL_VERSION_MINOR = mwrap_curl_capture::value_LIBCURL_VERSION_MINOR;
inline constexpr auto LIBCURL_VERSION_NUM = mwrap_curl_capture::value_LIBCURL_VERSION_NUM;
inline constexpr auto LIBCURL_VERSION_PATCH = mwrap_curl_capture::value_LIBCURL_VERSION_PATCH;
using curl_ftpssl = ::curl_usessl;

// The header's version helpers, as functions.
constexpr int CURL_VERSION_BITS(int x, int y, int z) { return x << 16 | y << 8 | z; }
constexpr bool CURL_AT_LEAST_VERSION(int x, int y, int z) { return LIBCURL_VERSION_NUM >= CURL_VERSION_BITS(x, y, z); }
}  // namespace mcpplibs::mwrap::curl::macros
