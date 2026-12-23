// mcpplibs.mwrap.cyrus_sasl.macros — the constants of the SASL headers under their original names in
// mcpplibs::mwrap::cyrus_sasl::macros (a named module cannot export a macro).
module;
#include <cstddef>
#include <sasl.h>
#include <saslutil.h>
#include <saslplug.h>
#include <prop.h>

namespace mwrap_cyrus_sasl_capture {
inline constexpr auto value_HMAC_MD5_SIZE = (HMAC_MD5_SIZE);
inline constexpr auto value_PROP_DEFAULT = (PROP_DEFAULT);
inline constexpr auto value_SASL_APPNAME = (SASL_APPNAME);
inline constexpr auto value_SASL_AUTHSOURCE = (SASL_AUTHSOURCE);
inline constexpr auto value_SASL_AUTHUSER = (SASL_AUTHUSER);
inline constexpr auto value_SASL_AUTH_EXTERNAL = (SASL_AUTH_EXTERNAL);
inline constexpr auto value_SASL_AUXPROP_AUTHZID = (SASL_AUXPROP_AUTHZID);
inline constexpr auto value_SASL_AUXPROP_OVERRIDE = (SASL_AUXPROP_OVERRIDE);
inline constexpr auto value_SASL_AUXPROP_PLUG_VERSION = (SASL_AUXPROP_PLUG_VERSION);
inline constexpr auto value_SASL_AUXPROP_VERIFY_AGAINST_HASH = (SASL_AUXPROP_VERIFY_AGAINST_HASH);
inline constexpr auto value_SASL_AUX_ALL = (SASL_AUX_ALL);
inline constexpr auto value_SASL_AUX_FULLNAME = (SASL_AUX_FULLNAME);
inline constexpr auto value_SASL_AUX_GIDNUM = (SASL_AUX_GIDNUM);
inline constexpr auto value_SASL_AUX_HOMEDIR = (SASL_AUX_HOMEDIR);
inline constexpr auto value_SASL_AUX_MAILADDR = (SASL_AUX_MAILADDR);
inline constexpr auto value_SASL_AUX_MAILCHAN = (SASL_AUX_MAILCHAN);
inline constexpr auto value_SASL_AUX_PASSWORD = (SASL_AUX_PASSWORD);
inline constexpr auto value_SASL_AUX_PASSWORD_PROP = (SASL_AUX_PASSWORD_PROP);
inline constexpr auto value_SASL_AUX_SHELL = (SASL_AUX_SHELL);
inline constexpr auto value_SASL_AUX_UIDNUM = (SASL_AUX_UIDNUM);
inline constexpr auto value_SASL_AUX_UNIXMBX = (SASL_AUX_UNIXMBX);
inline constexpr auto value_SASL_BADAUTH = (SASL_BADAUTH);
inline constexpr auto value_SASL_BADBINDING = (SASL_BADBINDING);
inline constexpr auto value_SASL_BADMAC = (SASL_BADMAC);
inline constexpr auto value_SASL_BADPARAM = (SASL_BADPARAM);
inline constexpr auto value_SASL_BADPROT = (SASL_BADPROT);
inline constexpr auto value_SASL_BADSERV = (SASL_BADSERV);
inline constexpr auto value_SASL_BADVERS = (SASL_BADVERS);
inline constexpr auto value_SASL_BUFOVER = (SASL_BUFOVER);
inline constexpr auto value_SASL_CALLBACK = (SASL_CALLBACK);
inline constexpr auto value_SASL_CANONUSER_PLUG_VERSION = (SASL_CANONUSER_PLUG_VERSION);
inline constexpr auto value_SASL_CB_AUTHNAME = (SASL_CB_AUTHNAME);
inline constexpr auto value_SASL_CB_CANON_USER = (SASL_CB_CANON_USER);
inline constexpr auto value_SASL_CB_CNONCE = (SASL_CB_CNONCE);
inline constexpr auto value_SASL_CB_ECHOPROMPT = (SASL_CB_ECHOPROMPT);
inline constexpr auto value_SASL_CB_GETCONFPATH = (SASL_CB_GETCONFPATH);
inline constexpr auto value_SASL_CB_GETOPT = (SASL_CB_GETOPT);
inline constexpr auto value_SASL_CB_GETPATH = (SASL_CB_GETPATH);
inline constexpr auto value_SASL_CB_GETREALM = (SASL_CB_GETREALM);
inline constexpr auto value_SASL_CB_LANGUAGE = (SASL_CB_LANGUAGE);
inline constexpr auto value_SASL_CB_LIST_END = (SASL_CB_LIST_END);
inline constexpr auto value_SASL_CB_LOG = (SASL_CB_LOG);
inline constexpr auto value_SASL_CB_NOECHOPROMPT = (SASL_CB_NOECHOPROMPT);
inline constexpr auto value_SASL_CB_PASS = (SASL_CB_PASS);
inline constexpr auto value_SASL_CB_PROXY_POLICY = (SASL_CB_PROXY_POLICY);
inline constexpr auto value_SASL_CB_SERVER_USERDB_CHECKPASS = (SASL_CB_SERVER_USERDB_CHECKPASS);
inline constexpr auto value_SASL_CB_SERVER_USERDB_SETPASS = (SASL_CB_SERVER_USERDB_SETPASS);
inline constexpr auto value_SASL_CB_USER = (SASL_CB_USER);
inline constexpr auto value_SASL_CB_VERIFYFILE = (SASL_CB_VERIFYFILE);
inline constexpr auto value_SASL_CHANNEL_BINDING = (SASL_CHANNEL_BINDING);
inline constexpr auto value_SASL_CLIENT_PLUG_VERSION = (SASL_CLIENT_PLUG_VERSION);
inline constexpr auto value_SASL_CONFIGERR = (SASL_CONFIGERR);
inline constexpr auto value_SASL_CONSTRAINT_VIOLAT = (SASL_CONSTRAINT_VIOLAT);
inline constexpr auto value_SASL_CONTINUE = (SASL_CONTINUE);
inline constexpr auto value_SASL_CU_ASIS_MASK = (SASL_CU_ASIS_MASK);
inline constexpr auto value_SASL_CU_AUTHID = (SASL_CU_AUTHID);
inline constexpr auto value_SASL_CU_AUTHZID = (SASL_CU_AUTHZID);
inline constexpr auto value_SASL_CU_EXTERNALLY_VERIFIED = (SASL_CU_EXTERNALLY_VERIFIED);
inline constexpr auto value_SASL_CU_NONE = (SASL_CU_NONE);
inline constexpr auto value_SASL_CU_OVERRIDE = (SASL_CU_OVERRIDE);
inline constexpr auto value_SASL_CU_VERIFY_AGAINST_HASH = (SASL_CU_VERIFY_AGAINST_HASH);
inline constexpr auto value_SASL_DEFUSERREALM = (SASL_DEFUSERREALM);
inline constexpr auto value_SASL_DELEGATEDCREDS = (SASL_DELEGATEDCREDS);
inline constexpr auto value_SASL_DISABLED = (SASL_DISABLED);
inline constexpr auto value_SASL_ENCRYPT = (SASL_ENCRYPT);
inline constexpr auto value_SASL_EXPIRED = (SASL_EXPIRED);
inline constexpr auto value_SASL_FAIL = (SASL_FAIL);
inline constexpr auto value_SASL_FEAT_ALLOWS_PROXY = (SASL_FEAT_ALLOWS_PROXY);
inline constexpr auto value_SASL_FEAT_CHANNEL_BINDING = (SASL_FEAT_CHANNEL_BINDING);
inline constexpr auto value_SASL_FEAT_DONTUSE_USERPASSWD = (SASL_FEAT_DONTUSE_USERPASSWD);
inline constexpr auto value_SASL_FEAT_GETSECRET = (SASL_FEAT_GETSECRET);
inline constexpr auto value_SASL_FEAT_GSS_FRAMING = (SASL_FEAT_GSS_FRAMING);
inline constexpr auto value_SASL_FEAT_NEEDSERVERFQDN = (SASL_FEAT_NEEDSERVERFQDN);
inline constexpr auto value_SASL_FEAT_SERVER_FIRST = (SASL_FEAT_SERVER_FIRST);
inline constexpr auto value_SASL_FEAT_SERVICE = (SASL_FEAT_SERVICE);
inline constexpr auto value_SASL_FEAT_SUPPORTS_HTTP = (SASL_FEAT_SUPPORTS_HTTP);
inline constexpr auto value_SASL_FEAT_WANT_CLIENT_FIRST = (SASL_FEAT_WANT_CLIENT_FIRST);
inline constexpr auto value_SASL_GETOPTCTX = (SASL_GETOPTCTX);
inline constexpr auto value_SASL_GSS_CREDS = (SASL_GSS_CREDS);
inline constexpr auto value_SASL_GSS_LOCAL_NAME = (SASL_GSS_LOCAL_NAME);
inline constexpr auto value_SASL_GSS_PEER_NAME = (SASL_GSS_PEER_NAME);
inline constexpr auto value_SASL_HTTP_REQUEST = (SASL_HTTP_REQUEST);
inline constexpr auto value_SASL_INTERACT = (SASL_INTERACT);
inline constexpr auto value_SASL_IPLOCALPORT = (SASL_IPLOCALPORT);
inline constexpr auto value_SASL_IPREMOTEPORT = (SASL_IPREMOTEPORT);
inline constexpr auto value_SASL_LOG_DEBUG = (SASL_LOG_DEBUG);
inline constexpr auto value_SASL_LOG_ERR = (SASL_LOG_ERR);
inline constexpr auto value_SASL_LOG_FAIL = (SASL_LOG_FAIL);
inline constexpr auto value_SASL_LOG_NONE = (SASL_LOG_NONE);
inline constexpr auto value_SASL_LOG_NOTE = (SASL_LOG_NOTE);
inline constexpr auto value_SASL_LOG_PASS = (SASL_LOG_PASS);
inline constexpr auto value_SASL_LOG_TRACE = (SASL_LOG_TRACE);
inline constexpr auto value_SASL_LOG_WARN = (SASL_LOG_WARN);
inline constexpr auto value_SASL_MAXOUTBUF = (SASL_MAXOUTBUF);
inline constexpr auto value_SASL_MECHNAME = (SASL_MECHNAME);
inline constexpr auto value_SASL_MECHNAMEMAX = (SASL_MECHNAMEMAX);
inline constexpr auto value_SASL_NEED_HTTP = (SASL_NEED_HTTP);
inline constexpr auto value_SASL_NEED_OLD_PASSWD = (SASL_NEED_OLD_PASSWD);
inline constexpr auto value_SASL_NEED_PROXY = (SASL_NEED_PROXY);
inline constexpr auto value_SASL_NOAUTHZ = (SASL_NOAUTHZ);
inline constexpr auto value_SASL_NOCHANGE = (SASL_NOCHANGE);
inline constexpr auto value_SASL_NOLOG = (SASL_NOLOG);
inline constexpr auto value_SASL_NOMECH = (SASL_NOMECH);
inline constexpr auto value_SASL_NOMEM = (SASL_NOMEM);
inline constexpr auto value_SASL_NOTDONE = (SASL_NOTDONE);
inline constexpr auto value_SASL_NOTINIT = (SASL_NOTINIT);
inline constexpr auto value_SASL_NOUSER = (SASL_NOUSER);
inline constexpr auto value_SASL_NOUSERPASS = (SASL_NOUSERPASS);
inline constexpr auto value_SASL_NOVERIFY = (SASL_NOVERIFY);
inline constexpr auto value_SASL_OK = (SASL_OK);
inline constexpr auto value_SASL_PATH_TYPE_CONFIG = (SASL_PATH_TYPE_CONFIG);
inline constexpr auto value_SASL_PATH_TYPE_PLUGIN = (SASL_PATH_TYPE_PLUGIN);
inline constexpr auto value_SASL_PLUGERR = (SASL_PLUGERR);
inline constexpr auto value_SASL_PWLOCK = (SASL_PWLOCK);
inline constexpr auto value_SASL_SEC_FORWARD_SECRECY = (SASL_SEC_FORWARD_SECRECY);
inline constexpr auto value_SASL_SEC_MAXIMUM = (SASL_SEC_MAXIMUM);
inline constexpr auto value_SASL_SEC_MUTUAL_AUTH = (SASL_SEC_MUTUAL_AUTH);
inline constexpr auto value_SASL_SEC_NOACTIVE = (SASL_SEC_NOACTIVE);
inline constexpr auto value_SASL_SEC_NOANONYMOUS = (SASL_SEC_NOANONYMOUS);
inline constexpr auto value_SASL_SEC_NODICTIONARY = (SASL_SEC_NODICTIONARY);
inline constexpr auto value_SASL_SEC_NOPLAINTEXT = (SASL_SEC_NOPLAINTEXT);
inline constexpr auto value_SASL_SEC_PASS_CREDENTIALS = (SASL_SEC_PASS_CREDENTIALS);
inline constexpr auto value_SASL_SEC_PROPS = (SASL_SEC_PROPS);
inline constexpr auto value_SASL_SERVERFQDN = (SASL_SERVERFQDN);
inline constexpr auto value_SASL_SERVER_PLUG_VERSION = (SASL_SERVER_PLUG_VERSION);
inline constexpr auto value_SASL_SERVICE = (SASL_SERVICE);
inline constexpr auto value_SASL_SET_CREATE = (SASL_SET_CREATE);
inline constexpr auto value_SASL_SET_CURMECH_ONLY = (SASL_SET_CURMECH_ONLY);
inline constexpr auto value_SASL_SET_DISABLE = (SASL_SET_DISABLE);
inline constexpr auto value_SASL_SET_NOPLAIN = (SASL_SET_NOPLAIN);
inline constexpr auto value_SASL_SET_REMOVE = (SASL_SET_REMOVE);
inline constexpr auto value_SASL_SSF = (SASL_SSF);
inline constexpr auto value_SASL_SSF_EXTERNAL = (SASL_SSF_EXTERNAL);
inline constexpr auto value_SASL_SUCCESS_DATA = (SASL_SUCCESS_DATA);
inline constexpr auto value_SASL_TOOWEAK = (SASL_TOOWEAK);
inline constexpr auto value_SASL_TRANS = (SASL_TRANS);
inline constexpr auto value_SASL_TRYAGAIN = (SASL_TRYAGAIN);
inline constexpr auto value_SASL_UNAVAIL = (SASL_UNAVAIL);
inline constexpr auto value_SASL_USERNAME = (SASL_USERNAME);
inline constexpr auto value_SASL_UTILS_VERSION = (SASL_UTILS_VERSION);
inline constexpr auto value_SASL_VERSION_FULL = (SASL_VERSION_FULL);
inline constexpr auto value_SASL_VERSION_MAJOR = (SASL_VERSION_MAJOR);
inline constexpr auto value_SASL_VERSION_MINOR = (SASL_VERSION_MINOR);
inline constexpr auto value_SASL_VERSION_STEP = (SASL_VERSION_STEP);
inline constexpr auto value_SASL_WEAKPASS = (SASL_WEAKPASS);
inline constexpr auto value_SASL_WRONGMECH = (SASL_WRONGMECH);
}  // namespace mwrap_cyrus_sasl_capture

#undef HMAC_MD5_SIZE
#undef PROP_DEFAULT
#undef SASL_APPNAME
#undef SASL_AUTHSOURCE
#undef SASL_AUTHUSER
#undef SASL_AUTH_EXTERNAL
#undef SASL_AUXPROP_AUTHZID
#undef SASL_AUXPROP_OVERRIDE
#undef SASL_AUXPROP_PLUG_VERSION
#undef SASL_AUXPROP_VERIFY_AGAINST_HASH
#undef SASL_AUX_ALL
#undef SASL_AUX_END
#undef SASL_AUX_FULLNAME
#undef SASL_AUX_GIDNUM
#undef SASL_AUX_HOMEDIR
#undef SASL_AUX_MAILADDR
#undef SASL_AUX_MAILCHAN
#undef SASL_AUX_PASSWORD
#undef SASL_AUX_PASSWORD_PROP
#undef SASL_AUX_SHELL
#undef SASL_AUX_UIDNUM
#undef SASL_AUX_UNIXMBX
#undef SASL_BADAUTH
#undef SASL_BADBINDING
#undef SASL_BADMAC
#undef SASL_BADPARAM
#undef SASL_BADPROT
#undef SASL_BADSERV
#undef SASL_BADVERS
#undef SASL_BUFOVER
#undef SASL_CALLBACK
#undef SASL_CANONUSER_PLUG_VERSION
#undef SASL_CB_AUTHNAME
#undef SASL_CB_CANON_USER
#undef SASL_CB_CNONCE
#undef SASL_CB_ECHOPROMPT
#undef SASL_CB_GETCONFPATH
#undef SASL_CB_GETOPT
#undef SASL_CB_GETPATH
#undef SASL_CB_GETREALM
#undef SASL_CB_LANGUAGE
#undef SASL_CB_LIST_END
#undef SASL_CB_LOG
#undef SASL_CB_NOECHOPROMPT
#undef SASL_CB_PASS
#undef SASL_CB_PROXY_POLICY
#undef SASL_CB_SERVER_USERDB_CHECKPASS
#undef SASL_CB_SERVER_USERDB_SETPASS
#undef SASL_CB_USER
#undef SASL_CB_VERIFYFILE
#undef SASL_CHANNEL_BINDING
#undef SASL_CLIENT_PLUG_VERSION
#undef SASL_CONFIGERR
#undef SASL_CONSTRAINT_VIOLAT
#undef SASL_CONTINUE
#undef SASL_CU_ASIS_MASK
#undef SASL_CU_AUTHID
#undef SASL_CU_AUTHZID
#undef SASL_CU_EXTERNALLY_VERIFIED
#undef SASL_CU_NONE
#undef SASL_CU_OVERRIDE
#undef SASL_CU_VERIFY_AGAINST_HASH
#undef SASL_DEFUSERREALM
#undef SASL_DELEGATEDCREDS
#undef SASL_DISABLED
#undef SASL_ENCRYPT
#undef SASL_EXPIRED
#undef SASL_FAIL
#undef SASL_FEAT_ALLOWS_PROXY
#undef SASL_FEAT_CHANNEL_BINDING
#undef SASL_FEAT_DONTUSE_USERPASSWD
#undef SASL_FEAT_GETSECRET
#undef SASL_FEAT_GSS_FRAMING
#undef SASL_FEAT_NEEDSERVERFQDN
#undef SASL_FEAT_SERVER_FIRST
#undef SASL_FEAT_SERVICE
#undef SASL_FEAT_SUPPORTS_HTTP
#undef SASL_FEAT_WANT_CLIENT_FIRST
#undef SASL_GETOPTCTX
#undef SASL_GSS_CREDS
#undef SASL_GSS_LOCAL_NAME
#undef SASL_GSS_PEER_NAME
#undef SASL_HTTP_REQUEST
#undef SASL_INTERACT
#undef SASL_IPLOCALPORT
#undef SASL_IPREMOTEPORT
#undef SASL_LOG_DEBUG
#undef SASL_LOG_ERR
#undef SASL_LOG_FAIL
#undef SASL_LOG_NONE
#undef SASL_LOG_NOTE
#undef SASL_LOG_PASS
#undef SASL_LOG_TRACE
#undef SASL_LOG_WARN
#undef SASL_MAXOUTBUF
#undef SASL_MECHNAME
#undef SASL_MECHNAMEMAX
#undef SASL_NEED_HTTP
#undef SASL_NEED_OLD_PASSWD
#undef SASL_NEED_PROXY
#undef SASL_NOAUTHZ
#undef SASL_NOCHANGE
#undef SASL_NOLOG
#undef SASL_NOMECH
#undef SASL_NOMEM
#undef SASL_NOTDONE
#undef SASL_NOTINIT
#undef SASL_NOUSER
#undef SASL_NOUSERPASS
#undef SASL_NOVERIFY
#undef SASL_OK
#undef SASL_PATH_TYPE_CONFIG
#undef SASL_PATH_TYPE_PLUGIN
#undef SASL_PLUGERR
#undef SASL_PWLOCK
#undef SASL_SEC_FORWARD_SECRECY
#undef SASL_SEC_MAXIMUM
#undef SASL_SEC_MUTUAL_AUTH
#undef SASL_SEC_NOACTIVE
#undef SASL_SEC_NOANONYMOUS
#undef SASL_SEC_NODICTIONARY
#undef SASL_SEC_NOPLAINTEXT
#undef SASL_SEC_PASS_CREDENTIALS
#undef SASL_SEC_PROPS
#undef SASL_SERVERFQDN
#undef SASL_SERVER_PLUG_VERSION
#undef SASL_SERVICE
#undef SASL_SET_CREATE
#undef SASL_SET_CURMECH_ONLY
#undef SASL_SET_DISABLE
#undef SASL_SET_NOPLAIN
#undef SASL_SET_REMOVE
#undef SASL_SSF
#undef SASL_SSF_EXTERNAL
#undef SASL_SUCCESS_DATA
#undef SASL_TOOWEAK
#undef SASL_TRANS
#undef SASL_TRYAGAIN
#undef SASL_UNAVAIL
#undef SASL_USERNAME
#undef SASL_UTILS_VERSION
#undef SASL_VERSION_FULL
#undef SASL_VERSION_MAJOR
#undef SASL_VERSION_MINOR
#undef SASL_VERSION_STEP
#undef SASL_WEAKPASS
#undef SASL_WRONGMECH

#undef SASL_CB_CRITICAL
#undef SASL_CB_PRESENT
#undef SASL_GET_HASH_STRENGTH
#undef SASL_SET_HASH_STRENGTH_BITS
#undef _sasl_hmac_md5_update

export module mcpplibs.mwrap.cyrus_sasl.macros;

export namespace mcpplibs::mwrap::cyrus_sasl::macros {
inline constexpr auto HMAC_MD5_SIZE = mwrap_cyrus_sasl_capture::value_HMAC_MD5_SIZE;
inline constexpr auto PROP_DEFAULT = mwrap_cyrus_sasl_capture::value_PROP_DEFAULT;
inline constexpr auto SASL_APPNAME = mwrap_cyrus_sasl_capture::value_SASL_APPNAME;
inline constexpr auto SASL_AUTHSOURCE = mwrap_cyrus_sasl_capture::value_SASL_AUTHSOURCE;
inline constexpr auto SASL_AUTHUSER = mwrap_cyrus_sasl_capture::value_SASL_AUTHUSER;
inline constexpr auto SASL_AUTH_EXTERNAL = mwrap_cyrus_sasl_capture::value_SASL_AUTH_EXTERNAL;
inline constexpr auto SASL_AUXPROP_AUTHZID = mwrap_cyrus_sasl_capture::value_SASL_AUXPROP_AUTHZID;
inline constexpr auto SASL_AUXPROP_OVERRIDE = mwrap_cyrus_sasl_capture::value_SASL_AUXPROP_OVERRIDE;
inline constexpr auto SASL_AUXPROP_PLUG_VERSION = mwrap_cyrus_sasl_capture::value_SASL_AUXPROP_PLUG_VERSION;
inline constexpr auto SASL_AUXPROP_VERIFY_AGAINST_HASH = mwrap_cyrus_sasl_capture::value_SASL_AUXPROP_VERIFY_AGAINST_HASH;
inline constexpr auto SASL_AUX_ALL = mwrap_cyrus_sasl_capture::value_SASL_AUX_ALL;
inline constexpr std::nullptr_t SASL_AUX_END = nullptr;
inline constexpr auto SASL_AUX_FULLNAME = mwrap_cyrus_sasl_capture::value_SASL_AUX_FULLNAME;
inline constexpr auto SASL_AUX_GIDNUM = mwrap_cyrus_sasl_capture::value_SASL_AUX_GIDNUM;
inline constexpr auto SASL_AUX_HOMEDIR = mwrap_cyrus_sasl_capture::value_SASL_AUX_HOMEDIR;
inline constexpr auto SASL_AUX_MAILADDR = mwrap_cyrus_sasl_capture::value_SASL_AUX_MAILADDR;
inline constexpr auto SASL_AUX_MAILCHAN = mwrap_cyrus_sasl_capture::value_SASL_AUX_MAILCHAN;
inline constexpr auto SASL_AUX_PASSWORD = mwrap_cyrus_sasl_capture::value_SASL_AUX_PASSWORD;
inline constexpr auto SASL_AUX_PASSWORD_PROP = mwrap_cyrus_sasl_capture::value_SASL_AUX_PASSWORD_PROP;
inline constexpr auto SASL_AUX_SHELL = mwrap_cyrus_sasl_capture::value_SASL_AUX_SHELL;
inline constexpr auto SASL_AUX_UIDNUM = mwrap_cyrus_sasl_capture::value_SASL_AUX_UIDNUM;
inline constexpr auto SASL_AUX_UNIXMBX = mwrap_cyrus_sasl_capture::value_SASL_AUX_UNIXMBX;
inline constexpr auto SASL_BADAUTH = mwrap_cyrus_sasl_capture::value_SASL_BADAUTH;
inline constexpr auto SASL_BADBINDING = mwrap_cyrus_sasl_capture::value_SASL_BADBINDING;
inline constexpr auto SASL_BADMAC = mwrap_cyrus_sasl_capture::value_SASL_BADMAC;
inline constexpr auto SASL_BADPARAM = mwrap_cyrus_sasl_capture::value_SASL_BADPARAM;
inline constexpr auto SASL_BADPROT = mwrap_cyrus_sasl_capture::value_SASL_BADPROT;
inline constexpr auto SASL_BADSERV = mwrap_cyrus_sasl_capture::value_SASL_BADSERV;
inline constexpr auto SASL_BADVERS = mwrap_cyrus_sasl_capture::value_SASL_BADVERS;
inline constexpr auto SASL_BUFOVER = mwrap_cyrus_sasl_capture::value_SASL_BUFOVER;
inline constexpr auto SASL_CALLBACK = mwrap_cyrus_sasl_capture::value_SASL_CALLBACK;
inline constexpr auto SASL_CANONUSER_PLUG_VERSION = mwrap_cyrus_sasl_capture::value_SASL_CANONUSER_PLUG_VERSION;
inline constexpr auto SASL_CB_AUTHNAME = mwrap_cyrus_sasl_capture::value_SASL_CB_AUTHNAME;
inline constexpr auto SASL_CB_CANON_USER = mwrap_cyrus_sasl_capture::value_SASL_CB_CANON_USER;
inline constexpr auto SASL_CB_CNONCE = mwrap_cyrus_sasl_capture::value_SASL_CB_CNONCE;
inline constexpr auto SASL_CB_ECHOPROMPT = mwrap_cyrus_sasl_capture::value_SASL_CB_ECHOPROMPT;
inline constexpr auto SASL_CB_GETCONFPATH = mwrap_cyrus_sasl_capture::value_SASL_CB_GETCONFPATH;
inline constexpr auto SASL_CB_GETOPT = mwrap_cyrus_sasl_capture::value_SASL_CB_GETOPT;
inline constexpr auto SASL_CB_GETPATH = mwrap_cyrus_sasl_capture::value_SASL_CB_GETPATH;
inline constexpr auto SASL_CB_GETREALM = mwrap_cyrus_sasl_capture::value_SASL_CB_GETREALM;
inline constexpr auto SASL_CB_LANGUAGE = mwrap_cyrus_sasl_capture::value_SASL_CB_LANGUAGE;
inline constexpr auto SASL_CB_LIST_END = mwrap_cyrus_sasl_capture::value_SASL_CB_LIST_END;
inline constexpr auto SASL_CB_LOG = mwrap_cyrus_sasl_capture::value_SASL_CB_LOG;
inline constexpr auto SASL_CB_NOECHOPROMPT = mwrap_cyrus_sasl_capture::value_SASL_CB_NOECHOPROMPT;
inline constexpr auto SASL_CB_PASS = mwrap_cyrus_sasl_capture::value_SASL_CB_PASS;
inline constexpr auto SASL_CB_PROXY_POLICY = mwrap_cyrus_sasl_capture::value_SASL_CB_PROXY_POLICY;
inline constexpr auto SASL_CB_SERVER_USERDB_CHECKPASS = mwrap_cyrus_sasl_capture::value_SASL_CB_SERVER_USERDB_CHECKPASS;
inline constexpr auto SASL_CB_SERVER_USERDB_SETPASS = mwrap_cyrus_sasl_capture::value_SASL_CB_SERVER_USERDB_SETPASS;
inline constexpr auto SASL_CB_USER = mwrap_cyrus_sasl_capture::value_SASL_CB_USER;
inline constexpr auto SASL_CB_VERIFYFILE = mwrap_cyrus_sasl_capture::value_SASL_CB_VERIFYFILE;
inline constexpr auto SASL_CHANNEL_BINDING = mwrap_cyrus_sasl_capture::value_SASL_CHANNEL_BINDING;
inline constexpr auto SASL_CLIENT_PLUG_VERSION = mwrap_cyrus_sasl_capture::value_SASL_CLIENT_PLUG_VERSION;
inline constexpr auto SASL_CONFIGERR = mwrap_cyrus_sasl_capture::value_SASL_CONFIGERR;
inline constexpr auto SASL_CONSTRAINT_VIOLAT = mwrap_cyrus_sasl_capture::value_SASL_CONSTRAINT_VIOLAT;
inline constexpr auto SASL_CONTINUE = mwrap_cyrus_sasl_capture::value_SASL_CONTINUE;
inline constexpr auto SASL_CU_ASIS_MASK = mwrap_cyrus_sasl_capture::value_SASL_CU_ASIS_MASK;
inline constexpr auto SASL_CU_AUTHID = mwrap_cyrus_sasl_capture::value_SASL_CU_AUTHID;
inline constexpr auto SASL_CU_AUTHZID = mwrap_cyrus_sasl_capture::value_SASL_CU_AUTHZID;
inline constexpr auto SASL_CU_EXTERNALLY_VERIFIED = mwrap_cyrus_sasl_capture::value_SASL_CU_EXTERNALLY_VERIFIED;
inline constexpr auto SASL_CU_NONE = mwrap_cyrus_sasl_capture::value_SASL_CU_NONE;
inline constexpr auto SASL_CU_OVERRIDE = mwrap_cyrus_sasl_capture::value_SASL_CU_OVERRIDE;
inline constexpr auto SASL_CU_VERIFY_AGAINST_HASH = mwrap_cyrus_sasl_capture::value_SASL_CU_VERIFY_AGAINST_HASH;
inline constexpr auto SASL_DEFUSERREALM = mwrap_cyrus_sasl_capture::value_SASL_DEFUSERREALM;
inline constexpr auto SASL_DELEGATEDCREDS = mwrap_cyrus_sasl_capture::value_SASL_DELEGATEDCREDS;
inline constexpr auto SASL_DISABLED = mwrap_cyrus_sasl_capture::value_SASL_DISABLED;
inline constexpr auto SASL_ENCRYPT = mwrap_cyrus_sasl_capture::value_SASL_ENCRYPT;
inline constexpr auto SASL_EXPIRED = mwrap_cyrus_sasl_capture::value_SASL_EXPIRED;
inline constexpr auto SASL_FAIL = mwrap_cyrus_sasl_capture::value_SASL_FAIL;
inline constexpr auto SASL_FEAT_ALLOWS_PROXY = mwrap_cyrus_sasl_capture::value_SASL_FEAT_ALLOWS_PROXY;
inline constexpr auto SASL_FEAT_CHANNEL_BINDING = mwrap_cyrus_sasl_capture::value_SASL_FEAT_CHANNEL_BINDING;
inline constexpr auto SASL_FEAT_DONTUSE_USERPASSWD = mwrap_cyrus_sasl_capture::value_SASL_FEAT_DONTUSE_USERPASSWD;
inline constexpr auto SASL_FEAT_GETSECRET = mwrap_cyrus_sasl_capture::value_SASL_FEAT_GETSECRET;
inline constexpr auto SASL_FEAT_GSS_FRAMING = mwrap_cyrus_sasl_capture::value_SASL_FEAT_GSS_FRAMING;
inline constexpr auto SASL_FEAT_NEEDSERVERFQDN = mwrap_cyrus_sasl_capture::value_SASL_FEAT_NEEDSERVERFQDN;
inline constexpr auto SASL_FEAT_SERVER_FIRST = mwrap_cyrus_sasl_capture::value_SASL_FEAT_SERVER_FIRST;
inline constexpr auto SASL_FEAT_SERVICE = mwrap_cyrus_sasl_capture::value_SASL_FEAT_SERVICE;
inline constexpr auto SASL_FEAT_SUPPORTS_HTTP = mwrap_cyrus_sasl_capture::value_SASL_FEAT_SUPPORTS_HTTP;
inline constexpr auto SASL_FEAT_WANT_CLIENT_FIRST = mwrap_cyrus_sasl_capture::value_SASL_FEAT_WANT_CLIENT_FIRST;
inline constexpr auto SASL_GETOPTCTX = mwrap_cyrus_sasl_capture::value_SASL_GETOPTCTX;
inline constexpr auto SASL_GSS_CREDS = mwrap_cyrus_sasl_capture::value_SASL_GSS_CREDS;
inline constexpr auto SASL_GSS_LOCAL_NAME = mwrap_cyrus_sasl_capture::value_SASL_GSS_LOCAL_NAME;
inline constexpr auto SASL_GSS_PEER_NAME = mwrap_cyrus_sasl_capture::value_SASL_GSS_PEER_NAME;
inline constexpr auto SASL_HTTP_REQUEST = mwrap_cyrus_sasl_capture::value_SASL_HTTP_REQUEST;
inline constexpr auto SASL_INTERACT = mwrap_cyrus_sasl_capture::value_SASL_INTERACT;
inline constexpr auto SASL_IPLOCALPORT = mwrap_cyrus_sasl_capture::value_SASL_IPLOCALPORT;
inline constexpr auto SASL_IPREMOTEPORT = mwrap_cyrus_sasl_capture::value_SASL_IPREMOTEPORT;
inline constexpr auto SASL_LOG_DEBUG = mwrap_cyrus_sasl_capture::value_SASL_LOG_DEBUG;
inline constexpr auto SASL_LOG_ERR = mwrap_cyrus_sasl_capture::value_SASL_LOG_ERR;
inline constexpr auto SASL_LOG_FAIL = mwrap_cyrus_sasl_capture::value_SASL_LOG_FAIL;
inline constexpr auto SASL_LOG_NONE = mwrap_cyrus_sasl_capture::value_SASL_LOG_NONE;
inline constexpr auto SASL_LOG_NOTE = mwrap_cyrus_sasl_capture::value_SASL_LOG_NOTE;
inline constexpr auto SASL_LOG_PASS = mwrap_cyrus_sasl_capture::value_SASL_LOG_PASS;
inline constexpr auto SASL_LOG_TRACE = mwrap_cyrus_sasl_capture::value_SASL_LOG_TRACE;
inline constexpr auto SASL_LOG_WARN = mwrap_cyrus_sasl_capture::value_SASL_LOG_WARN;
inline constexpr auto SASL_MAXOUTBUF = mwrap_cyrus_sasl_capture::value_SASL_MAXOUTBUF;
inline constexpr auto SASL_MECHNAME = mwrap_cyrus_sasl_capture::value_SASL_MECHNAME;
inline constexpr auto SASL_MECHNAMEMAX = mwrap_cyrus_sasl_capture::value_SASL_MECHNAMEMAX;
inline constexpr auto SASL_NEED_HTTP = mwrap_cyrus_sasl_capture::value_SASL_NEED_HTTP;
inline constexpr auto SASL_NEED_OLD_PASSWD = mwrap_cyrus_sasl_capture::value_SASL_NEED_OLD_PASSWD;
inline constexpr auto SASL_NEED_PROXY = mwrap_cyrus_sasl_capture::value_SASL_NEED_PROXY;
inline constexpr auto SASL_NOAUTHZ = mwrap_cyrus_sasl_capture::value_SASL_NOAUTHZ;
inline constexpr auto SASL_NOCHANGE = mwrap_cyrus_sasl_capture::value_SASL_NOCHANGE;
inline constexpr auto SASL_NOLOG = mwrap_cyrus_sasl_capture::value_SASL_NOLOG;
inline constexpr auto SASL_NOMECH = mwrap_cyrus_sasl_capture::value_SASL_NOMECH;
inline constexpr auto SASL_NOMEM = mwrap_cyrus_sasl_capture::value_SASL_NOMEM;
inline constexpr auto SASL_NOTDONE = mwrap_cyrus_sasl_capture::value_SASL_NOTDONE;
inline constexpr auto SASL_NOTINIT = mwrap_cyrus_sasl_capture::value_SASL_NOTINIT;
inline constexpr auto SASL_NOUSER = mwrap_cyrus_sasl_capture::value_SASL_NOUSER;
inline constexpr auto SASL_NOUSERPASS = mwrap_cyrus_sasl_capture::value_SASL_NOUSERPASS;
inline constexpr auto SASL_NOVERIFY = mwrap_cyrus_sasl_capture::value_SASL_NOVERIFY;
inline constexpr auto SASL_OK = mwrap_cyrus_sasl_capture::value_SASL_OK;
inline constexpr auto SASL_PATH_TYPE_CONFIG = mwrap_cyrus_sasl_capture::value_SASL_PATH_TYPE_CONFIG;
inline constexpr auto SASL_PATH_TYPE_PLUGIN = mwrap_cyrus_sasl_capture::value_SASL_PATH_TYPE_PLUGIN;
inline constexpr auto SASL_PLUGERR = mwrap_cyrus_sasl_capture::value_SASL_PLUGERR;
inline constexpr auto SASL_PWLOCK = mwrap_cyrus_sasl_capture::value_SASL_PWLOCK;
inline constexpr auto SASL_SEC_FORWARD_SECRECY = mwrap_cyrus_sasl_capture::value_SASL_SEC_FORWARD_SECRECY;
inline constexpr auto SASL_SEC_MAXIMUM = mwrap_cyrus_sasl_capture::value_SASL_SEC_MAXIMUM;
inline constexpr auto SASL_SEC_MUTUAL_AUTH = mwrap_cyrus_sasl_capture::value_SASL_SEC_MUTUAL_AUTH;
inline constexpr auto SASL_SEC_NOACTIVE = mwrap_cyrus_sasl_capture::value_SASL_SEC_NOACTIVE;
inline constexpr auto SASL_SEC_NOANONYMOUS = mwrap_cyrus_sasl_capture::value_SASL_SEC_NOANONYMOUS;
inline constexpr auto SASL_SEC_NODICTIONARY = mwrap_cyrus_sasl_capture::value_SASL_SEC_NODICTIONARY;
inline constexpr auto SASL_SEC_NOPLAINTEXT = mwrap_cyrus_sasl_capture::value_SASL_SEC_NOPLAINTEXT;
inline constexpr auto SASL_SEC_PASS_CREDENTIALS = mwrap_cyrus_sasl_capture::value_SASL_SEC_PASS_CREDENTIALS;
inline constexpr auto SASL_SEC_PROPS = mwrap_cyrus_sasl_capture::value_SASL_SEC_PROPS;
inline constexpr auto SASL_SERVERFQDN = mwrap_cyrus_sasl_capture::value_SASL_SERVERFQDN;
inline constexpr auto SASL_SERVER_PLUG_VERSION = mwrap_cyrus_sasl_capture::value_SASL_SERVER_PLUG_VERSION;
inline constexpr auto SASL_SERVICE = mwrap_cyrus_sasl_capture::value_SASL_SERVICE;
inline constexpr auto SASL_SET_CREATE = mwrap_cyrus_sasl_capture::value_SASL_SET_CREATE;
inline constexpr auto SASL_SET_CURMECH_ONLY = mwrap_cyrus_sasl_capture::value_SASL_SET_CURMECH_ONLY;
inline constexpr auto SASL_SET_DISABLE = mwrap_cyrus_sasl_capture::value_SASL_SET_DISABLE;
inline constexpr auto SASL_SET_NOPLAIN = mwrap_cyrus_sasl_capture::value_SASL_SET_NOPLAIN;
inline constexpr auto SASL_SET_REMOVE = mwrap_cyrus_sasl_capture::value_SASL_SET_REMOVE;
inline constexpr auto SASL_SSF = mwrap_cyrus_sasl_capture::value_SASL_SSF;
inline constexpr auto SASL_SSF_EXTERNAL = mwrap_cyrus_sasl_capture::value_SASL_SSF_EXTERNAL;
inline constexpr auto SASL_SUCCESS_DATA = mwrap_cyrus_sasl_capture::value_SASL_SUCCESS_DATA;
inline constexpr auto SASL_TOOWEAK = mwrap_cyrus_sasl_capture::value_SASL_TOOWEAK;
inline constexpr auto SASL_TRANS = mwrap_cyrus_sasl_capture::value_SASL_TRANS;
inline constexpr auto SASL_TRYAGAIN = mwrap_cyrus_sasl_capture::value_SASL_TRYAGAIN;
inline constexpr auto SASL_UNAVAIL = mwrap_cyrus_sasl_capture::value_SASL_UNAVAIL;
inline constexpr auto SASL_USERNAME = mwrap_cyrus_sasl_capture::value_SASL_USERNAME;
inline constexpr auto SASL_UTILS_VERSION = mwrap_cyrus_sasl_capture::value_SASL_UTILS_VERSION;
inline constexpr auto SASL_VERSION_FULL = mwrap_cyrus_sasl_capture::value_SASL_VERSION_FULL;
inline constexpr auto SASL_VERSION_MAJOR = mwrap_cyrus_sasl_capture::value_SASL_VERSION_MAJOR;
inline constexpr auto SASL_VERSION_MINOR = mwrap_cyrus_sasl_capture::value_SASL_VERSION_MINOR;
inline constexpr auto SASL_VERSION_STEP = mwrap_cyrus_sasl_capture::value_SASL_VERSION_STEP;
inline constexpr auto SASL_WEAKPASS = mwrap_cyrus_sasl_capture::value_SASL_WEAKPASS;
inline constexpr auto SASL_WRONGMECH = mwrap_cyrus_sasl_capture::value_SASL_WRONGMECH;

// The expression macros, as functions; the channel binding ones serve both sides' parameters.
template <class Params>
bool SASL_CB_PRESENT(const Params* params) { return params->cbinding != nullptr; }
template <class Params>
bool SASL_CB_CRITICAL(const Params* params) { return SASL_CB_PRESENT(params) && params->cbinding->critical; }
constexpr unsigned long SASL_GET_HASH_STRENGTH(unsigned long secflags) { return secflags >> 16; }
constexpr unsigned long SASL_SET_HASH_STRENGTH_BITS(unsigned long bits) { return (bits / 8) << 16; }
inline void _sasl_hmac_md5_update(HMAC_MD5_CTX* hmac, const unsigned char* text, unsigned int length) {
    ::_sasl_MD5Update(&hmac->ictx, const_cast<unsigned char*>(text), length);
}
}  // namespace mcpplibs::mwrap::cyrus_sasl::macros
