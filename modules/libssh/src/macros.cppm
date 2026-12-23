// mcpplibs.mwrap.libssh.macros — the macros of libssh's headers that are values or computations, under their
// original names in mcpplibs::mwrap::libssh::macros (a named module cannot export a macro).
module;
#include <libssh/libssh.h>
#include <libssh/sftp.h>
#include <libssh/server.h>
#include <libssh/sftpserver.h>
#include <libssh/callbacks.h>
#include <libssh/legacy.h>
#include <libssh/ssh2.h>
#include <libssh/libssh_version.h>

namespace mwrap_libssh_capture {
inline constexpr auto value_LIBSFTP_VERSION = (LIBSFTP_VERSION);
inline constexpr auto value_LIBSSH_SK_API_VERSION_MAJOR = (LIBSSH_SK_API_VERSION_MAJOR);
inline constexpr auto value_LIBSSH_VERSION_INT = (LIBSSH_VERSION_INT);
inline constexpr auto value_LIBSSH_VERSION_MAJOR = (LIBSSH_VERSION_MAJOR);
inline constexpr auto value_LIBSSH_VERSION_MICRO = (LIBSSH_VERSION_MICRO);
inline constexpr auto value_LIBSSH_VERSION_MINOR = (LIBSSH_VERSION_MINOR);
inline constexpr auto value_MD5_DIGEST_LEN = (MD5_DIGEST_LEN);
inline constexpr auto value_SFTP_CLOSE = (SFTP_CLOSE);
inline constexpr auto value_SFTP_EXTENDED = (SFTP_EXTENDED);
inline constexpr auto value_SFTP_FSETSTAT = (SFTP_FSETSTAT);
inline constexpr auto value_SFTP_FSTAT = (SFTP_FSTAT);
inline constexpr auto value_SFTP_LSTAT = (SFTP_LSTAT);
inline constexpr auto value_SFTP_MKDIR = (SFTP_MKDIR);
inline constexpr auto value_SFTP_OPEN = (SFTP_OPEN);
inline constexpr auto value_SFTP_OPENDIR = (SFTP_OPENDIR);
inline constexpr auto value_SFTP_READ = (SFTP_READ);
inline constexpr auto value_SFTP_READDIR = (SFTP_READDIR);
inline constexpr auto value_SFTP_READLINK = (SFTP_READLINK);
inline constexpr auto value_SFTP_REALPATH = (SFTP_REALPATH);
inline constexpr auto value_SFTP_REMOVE = (SFTP_REMOVE);
inline constexpr auto value_SFTP_RENAME = (SFTP_RENAME);
inline constexpr auto value_SFTP_RMDIR = (SFTP_RMDIR);
inline constexpr auto value_SFTP_SETSTAT = (SFTP_SETSTAT);
inline constexpr auto value_SFTP_STAT = (SFTP_STAT);
inline constexpr auto value_SFTP_SYMLINK = (SFTP_SYMLINK);
inline constexpr auto value_SFTP_WRITE = (SFTP_WRITE);
inline constexpr auto value_SSH2_DISCONNECT_AUTH_CANCELLED_BY_USER = (SSH2_DISCONNECT_AUTH_CANCELLED_BY_USER);
inline constexpr auto value_SSH2_DISCONNECT_BY_APPLICATION = (SSH2_DISCONNECT_BY_APPLICATION);
inline constexpr auto value_SSH2_DISCONNECT_COMPRESSION_ERROR = (SSH2_DISCONNECT_COMPRESSION_ERROR);
inline constexpr auto value_SSH2_DISCONNECT_CONNECTION_LOST = (SSH2_DISCONNECT_CONNECTION_LOST);
inline constexpr auto value_SSH2_DISCONNECT_HOST_AUTHENTICATION_FAILED = (SSH2_DISCONNECT_HOST_AUTHENTICATION_FAILED);
inline constexpr auto value_SSH2_DISCONNECT_HOST_KEY_NOT_VERIFIABLE = (SSH2_DISCONNECT_HOST_KEY_NOT_VERIFIABLE);
inline constexpr auto value_SSH2_DISCONNECT_HOST_NOT_ALLOWED_TO_CONNECT = (SSH2_DISCONNECT_HOST_NOT_ALLOWED_TO_CONNECT);
inline constexpr auto value_SSH2_DISCONNECT_ILLEGAL_USER_NAME = (SSH2_DISCONNECT_ILLEGAL_USER_NAME);
inline constexpr auto value_SSH2_DISCONNECT_KEY_EXCHANGE_FAILED = (SSH2_DISCONNECT_KEY_EXCHANGE_FAILED);
inline constexpr auto value_SSH2_DISCONNECT_MAC_ERROR = (SSH2_DISCONNECT_MAC_ERROR);
inline constexpr auto value_SSH2_DISCONNECT_NO_MORE_AUTH_METHODS_AVAILABLE = (SSH2_DISCONNECT_NO_MORE_AUTH_METHODS_AVAILABLE);
inline constexpr auto value_SSH2_DISCONNECT_PROTOCOL_ERROR = (SSH2_DISCONNECT_PROTOCOL_ERROR);
inline constexpr auto value_SSH2_DISCONNECT_PROTOCOL_VERSION_NOT_SUPPORTED = (SSH2_DISCONNECT_PROTOCOL_VERSION_NOT_SUPPORTED);
inline constexpr auto value_SSH2_DISCONNECT_RESERVED = (SSH2_DISCONNECT_RESERVED);
inline constexpr auto value_SSH2_DISCONNECT_SERVICE_NOT_AVAILABLE = (SSH2_DISCONNECT_SERVICE_NOT_AVAILABLE);
inline constexpr auto value_SSH2_DISCONNECT_TOO_MANY_CONNECTIONS = (SSH2_DISCONNECT_TOO_MANY_CONNECTIONS);
inline constexpr auto value_SSH2_EXTENDED_DATA_STDERR = (SSH2_EXTENDED_DATA_STDERR);
inline constexpr auto value_SSH2_MSG_CHANNEL_CLOSE = (SSH2_MSG_CHANNEL_CLOSE);
inline constexpr auto value_SSH2_MSG_CHANNEL_DATA = (SSH2_MSG_CHANNEL_DATA);
inline constexpr auto value_SSH2_MSG_CHANNEL_EOF = (SSH2_MSG_CHANNEL_EOF);
inline constexpr auto value_SSH2_MSG_CHANNEL_EXTENDED_DATA = (SSH2_MSG_CHANNEL_EXTENDED_DATA);
inline constexpr auto value_SSH2_MSG_CHANNEL_FAILURE = (SSH2_MSG_CHANNEL_FAILURE);
inline constexpr auto value_SSH2_MSG_CHANNEL_OPEN = (SSH2_MSG_CHANNEL_OPEN);
inline constexpr auto value_SSH2_MSG_CHANNEL_OPEN_CONFIRMATION = (SSH2_MSG_CHANNEL_OPEN_CONFIRMATION);
inline constexpr auto value_SSH2_MSG_CHANNEL_OPEN_FAILURE = (SSH2_MSG_CHANNEL_OPEN_FAILURE);
inline constexpr auto value_SSH2_MSG_CHANNEL_REQUEST = (SSH2_MSG_CHANNEL_REQUEST);
inline constexpr auto value_SSH2_MSG_CHANNEL_SUCCESS = (SSH2_MSG_CHANNEL_SUCCESS);
inline constexpr auto value_SSH2_MSG_CHANNEL_WINDOW_ADJUST = (SSH2_MSG_CHANNEL_WINDOW_ADJUST);
inline constexpr auto value_SSH2_MSG_DEBUG = (SSH2_MSG_DEBUG);
inline constexpr auto value_SSH2_MSG_DISCONNECT = (SSH2_MSG_DISCONNECT);
inline constexpr auto value_SSH2_MSG_EXT_INFO = (SSH2_MSG_EXT_INFO);
inline constexpr auto value_SSH2_MSG_GLOBAL_REQUEST = (SSH2_MSG_GLOBAL_REQUEST);
inline constexpr auto value_SSH2_MSG_IGNORE = (SSH2_MSG_IGNORE);
inline constexpr auto value_SSH2_MSG_KEXDH_INIT = (SSH2_MSG_KEXDH_INIT);
inline constexpr auto value_SSH2_MSG_KEXDH_REPLY = (SSH2_MSG_KEXDH_REPLY);
inline constexpr auto value_SSH2_MSG_KEXGSS_COMPLETE = (SSH2_MSG_KEXGSS_COMPLETE);
inline constexpr auto value_SSH2_MSG_KEXGSS_CONTINUE = (SSH2_MSG_KEXGSS_CONTINUE);
inline constexpr auto value_SSH2_MSG_KEXGSS_ERROR = (SSH2_MSG_KEXGSS_ERROR);
inline constexpr auto value_SSH2_MSG_KEXGSS_GROUP = (SSH2_MSG_KEXGSS_GROUP);
inline constexpr auto value_SSH2_MSG_KEXGSS_GROUPREQ = (SSH2_MSG_KEXGSS_GROUPREQ);
inline constexpr auto value_SSH2_MSG_KEXGSS_HOSTKEY = (SSH2_MSG_KEXGSS_HOSTKEY);
inline constexpr auto value_SSH2_MSG_KEXGSS_INIT = (SSH2_MSG_KEXGSS_INIT);
inline constexpr auto value_SSH2_MSG_KEXINIT = (SSH2_MSG_KEXINIT);
inline constexpr auto value_SSH2_MSG_KEX_DH_GEX_GROUP = (SSH2_MSG_KEX_DH_GEX_GROUP);
inline constexpr auto value_SSH2_MSG_KEX_DH_GEX_INIT = (SSH2_MSG_KEX_DH_GEX_INIT);
inline constexpr auto value_SSH2_MSG_KEX_DH_GEX_REPLY = (SSH2_MSG_KEX_DH_GEX_REPLY);
inline constexpr auto value_SSH2_MSG_KEX_DH_GEX_REQUEST = (SSH2_MSG_KEX_DH_GEX_REQUEST);
inline constexpr auto value_SSH2_MSG_KEX_DH_GEX_REQUEST_OLD = (SSH2_MSG_KEX_DH_GEX_REQUEST_OLD);
inline constexpr auto value_SSH2_MSG_KEX_ECDH_INIT = (SSH2_MSG_KEX_ECDH_INIT);
inline constexpr auto value_SSH2_MSG_KEX_ECDH_REPLY = (SSH2_MSG_KEX_ECDH_REPLY);
inline constexpr auto value_SSH2_MSG_KEX_HYBRID_INIT = (SSH2_MSG_KEX_HYBRID_INIT);
inline constexpr auto value_SSH2_MSG_KEX_HYBRID_REPLY = (SSH2_MSG_KEX_HYBRID_REPLY);
inline constexpr auto value_SSH2_MSG_NEWKEYS = (SSH2_MSG_NEWKEYS);
inline constexpr auto value_SSH2_MSG_REQUEST_FAILURE = (SSH2_MSG_REQUEST_FAILURE);
inline constexpr auto value_SSH2_MSG_REQUEST_SUCCESS = (SSH2_MSG_REQUEST_SUCCESS);
inline constexpr auto value_SSH2_MSG_SERVICE_ACCEPT = (SSH2_MSG_SERVICE_ACCEPT);
inline constexpr auto value_SSH2_MSG_SERVICE_REQUEST = (SSH2_MSG_SERVICE_REQUEST);
inline constexpr auto value_SSH2_MSG_UNIMPLEMENTED = (SSH2_MSG_UNIMPLEMENTED);
inline constexpr auto value_SSH2_MSG_USERAUTH_BANNER = (SSH2_MSG_USERAUTH_BANNER);
inline constexpr auto value_SSH2_MSG_USERAUTH_FAILURE = (SSH2_MSG_USERAUTH_FAILURE);
inline constexpr auto value_SSH2_MSG_USERAUTH_GSSAPI_ERROR = (SSH2_MSG_USERAUTH_GSSAPI_ERROR);
inline constexpr auto value_SSH2_MSG_USERAUTH_GSSAPI_ERRTOK = (SSH2_MSG_USERAUTH_GSSAPI_ERRTOK);
inline constexpr auto value_SSH2_MSG_USERAUTH_GSSAPI_EXCHANGE_COMPLETE = (SSH2_MSG_USERAUTH_GSSAPI_EXCHANGE_COMPLETE);
inline constexpr auto value_SSH2_MSG_USERAUTH_GSSAPI_MIC = (SSH2_MSG_USERAUTH_GSSAPI_MIC);
inline constexpr auto value_SSH2_MSG_USERAUTH_GSSAPI_RESPONSE = (SSH2_MSG_USERAUTH_GSSAPI_RESPONSE);
inline constexpr auto value_SSH2_MSG_USERAUTH_GSSAPI_TOKEN = (SSH2_MSG_USERAUTH_GSSAPI_TOKEN);
inline constexpr auto value_SSH2_MSG_USERAUTH_INFO_REQUEST = (SSH2_MSG_USERAUTH_INFO_REQUEST);
inline constexpr auto value_SSH2_MSG_USERAUTH_INFO_RESPONSE = (SSH2_MSG_USERAUTH_INFO_RESPONSE);
inline constexpr auto value_SSH2_MSG_USERAUTH_PASSWD_CHANGEREQ = (SSH2_MSG_USERAUTH_PASSWD_CHANGEREQ);
inline constexpr auto value_SSH2_MSG_USERAUTH_PK_OK = (SSH2_MSG_USERAUTH_PK_OK);
inline constexpr auto value_SSH2_MSG_USERAUTH_REQUEST = (SSH2_MSG_USERAUTH_REQUEST);
inline constexpr auto value_SSH2_MSG_USERAUTH_SUCCESS = (SSH2_MSG_USERAUTH_SUCCESS);
inline constexpr auto value_SSH2_OPEN_ADMINISTRATIVELY_PROHIBITED = (SSH2_OPEN_ADMINISTRATIVELY_PROHIBITED);
inline constexpr auto value_SSH2_OPEN_CONNECT_FAILED = (SSH2_OPEN_CONNECT_FAILED);
inline constexpr auto value_SSH2_OPEN_RESOURCE_SHORTAGE = (SSH2_OPEN_RESOURCE_SHORTAGE);
inline constexpr auto value_SSH2_OPEN_UNKNOWN_CHANNEL_TYPE = (SSH2_OPEN_UNKNOWN_CHANNEL_TYPE);
inline constexpr auto value_SSH_ADDRSTRLEN = (SSH_ADDRSTRLEN);
inline constexpr auto value_SSH_AGAIN = (SSH_AGAIN);
inline constexpr auto value_SSH_AUTH_METHOD_GSSAPI_KEYEX = (SSH_AUTH_METHOD_GSSAPI_KEYEX);
inline constexpr auto value_SSH_AUTH_METHOD_GSSAPI_MIC = (SSH_AUTH_METHOD_GSSAPI_MIC);
inline constexpr auto value_SSH_AUTH_METHOD_HOSTBASED = (SSH_AUTH_METHOD_HOSTBASED);
inline constexpr auto value_SSH_AUTH_METHOD_INTERACTIVE = (SSH_AUTH_METHOD_INTERACTIVE);
inline constexpr auto value_SSH_AUTH_METHOD_NONE = (SSH_AUTH_METHOD_NONE);
inline constexpr auto value_SSH_AUTH_METHOD_PASSWORD = (SSH_AUTH_METHOD_PASSWORD);
inline constexpr auto value_SSH_AUTH_METHOD_PUBLICKEY = (SSH_AUTH_METHOD_PUBLICKEY);
inline constexpr auto value_SSH_AUTH_METHOD_UNKNOWN = (SSH_AUTH_METHOD_UNKNOWN);
inline constexpr auto value_SSH_CLOSED = (SSH_CLOSED);
inline constexpr auto value_SSH_CLOSED_ERROR = (SSH_CLOSED_ERROR);
inline constexpr auto value_SSH_COMP = (SSH_COMP);
inline constexpr auto value_SSH_CRYPT = (SSH_CRYPT);
inline constexpr auto value_SSH_EOF = (SSH_EOF);
inline constexpr auto value_SSH_ERROR = (SSH_ERROR);
inline constexpr auto value_SSH_FILEXFER_ATTR_ACCESSTIME = (SSH_FILEXFER_ATTR_ACCESSTIME);
inline constexpr auto value_SSH_FILEXFER_ATTR_ACL = (SSH_FILEXFER_ATTR_ACL);
inline constexpr auto value_SSH_FILEXFER_ATTR_ACMODTIME = (SSH_FILEXFER_ATTR_ACMODTIME);
inline constexpr auto value_SSH_FILEXFER_ATTR_CREATETIME = (SSH_FILEXFER_ATTR_CREATETIME);
inline constexpr auto value_SSH_FILEXFER_ATTR_EXTENDED = (SSH_FILEXFER_ATTR_EXTENDED);
inline constexpr auto value_SSH_FILEXFER_ATTR_MODIFYTIME = (SSH_FILEXFER_ATTR_MODIFYTIME);
inline constexpr auto value_SSH_FILEXFER_ATTR_OWNERGROUP = (SSH_FILEXFER_ATTR_OWNERGROUP);
inline constexpr auto value_SSH_FILEXFER_ATTR_PERMISSIONS = (SSH_FILEXFER_ATTR_PERMISSIONS);
inline constexpr auto value_SSH_FILEXFER_ATTR_SIZE = (SSH_FILEXFER_ATTR_SIZE);
inline constexpr auto value_SSH_FILEXFER_ATTR_SUBSECOND_TIMES = (SSH_FILEXFER_ATTR_SUBSECOND_TIMES);
inline constexpr auto value_SSH_FILEXFER_ATTR_UIDGID = (SSH_FILEXFER_ATTR_UIDGID);
inline constexpr auto value_SSH_FILEXFER_TYPE_DIRECTORY = (SSH_FILEXFER_TYPE_DIRECTORY);
inline constexpr auto value_SSH_FILEXFER_TYPE_REGULAR = (SSH_FILEXFER_TYPE_REGULAR);
inline constexpr auto value_SSH_FILEXFER_TYPE_SPECIAL = (SSH_FILEXFER_TYPE_SPECIAL);
inline constexpr auto value_SSH_FILEXFER_TYPE_SYMLINK = (SSH_FILEXFER_TYPE_SYMLINK);
inline constexpr auto value_SSH_FILEXFER_TYPE_UNKNOWN = (SSH_FILEXFER_TYPE_UNKNOWN);
inline constexpr auto value_SSH_FXE_STATVFS_ST_NOSUID = (SSH_FXE_STATVFS_ST_NOSUID);
inline constexpr auto value_SSH_FXE_STATVFS_ST_RDONLY = (SSH_FXE_STATVFS_ST_RDONLY);
inline constexpr auto value_SSH_FXF_APPEND = (SSH_FXF_APPEND);
inline constexpr auto value_SSH_FXF_CREAT = (SSH_FXF_CREAT);
inline constexpr auto value_SSH_FXF_EXCL = (SSH_FXF_EXCL);
inline constexpr auto value_SSH_FXF_READ = (SSH_FXF_READ);
inline constexpr auto value_SSH_FXF_RENAME_ATOMIC = (SSH_FXF_RENAME_ATOMIC);
inline constexpr auto value_SSH_FXF_RENAME_NATIVE = (SSH_FXF_RENAME_NATIVE);
inline constexpr auto value_SSH_FXF_RENAME_OVERWRITE = (SSH_FXF_RENAME_OVERWRITE);
inline constexpr auto value_SSH_FXF_TEXT = (SSH_FXF_TEXT);
inline constexpr auto value_SSH_FXF_TRUNC = (SSH_FXF_TRUNC);
inline constexpr auto value_SSH_FXF_WRITE = (SSH_FXF_WRITE);
inline constexpr auto value_SSH_FXP_ATTRS = (SSH_FXP_ATTRS);
inline constexpr auto value_SSH_FXP_CLOSE = (SSH_FXP_CLOSE);
inline constexpr auto value_SSH_FXP_DATA = (SSH_FXP_DATA);
inline constexpr auto value_SSH_FXP_EXTENDED = (SSH_FXP_EXTENDED);
inline constexpr auto value_SSH_FXP_EXTENDED_REPLY = (SSH_FXP_EXTENDED_REPLY);
inline constexpr auto value_SSH_FXP_FSETSTAT = (SSH_FXP_FSETSTAT);
inline constexpr auto value_SSH_FXP_FSTAT = (SSH_FXP_FSTAT);
inline constexpr auto value_SSH_FXP_HANDLE = (SSH_FXP_HANDLE);
inline constexpr auto value_SSH_FXP_INIT = (SSH_FXP_INIT);
inline constexpr auto value_SSH_FXP_LSTAT = (SSH_FXP_LSTAT);
inline constexpr auto value_SSH_FXP_MKDIR = (SSH_FXP_MKDIR);
inline constexpr auto value_SSH_FXP_NAME = (SSH_FXP_NAME);
inline constexpr auto value_SSH_FXP_OPEN = (SSH_FXP_OPEN);
inline constexpr auto value_SSH_FXP_OPENDIR = (SSH_FXP_OPENDIR);
inline constexpr auto value_SSH_FXP_READ = (SSH_FXP_READ);
inline constexpr auto value_SSH_FXP_READDIR = (SSH_FXP_READDIR);
inline constexpr auto value_SSH_FXP_READLINK = (SSH_FXP_READLINK);
inline constexpr auto value_SSH_FXP_REALPATH = (SSH_FXP_REALPATH);
inline constexpr auto value_SSH_FXP_REMOVE = (SSH_FXP_REMOVE);
inline constexpr auto value_SSH_FXP_RENAME = (SSH_FXP_RENAME);
inline constexpr auto value_SSH_FXP_RMDIR = (SSH_FXP_RMDIR);
inline constexpr auto value_SSH_FXP_SETSTAT = (SSH_FXP_SETSTAT);
inline constexpr auto value_SSH_FXP_STAT = (SSH_FXP_STAT);
inline constexpr auto value_SSH_FXP_STATUS = (SSH_FXP_STATUS);
inline constexpr auto value_SSH_FXP_SYMLINK = (SSH_FXP_SYMLINK);
inline constexpr auto value_SSH_FXP_VERSION = (SSH_FXP_VERSION);
inline constexpr auto value_SSH_FXP_WRITE = (SSH_FXP_WRITE);
inline constexpr auto value_SSH_FX_BAD_MESSAGE = (SSH_FX_BAD_MESSAGE);
inline constexpr auto value_SSH_FX_CONNECTION_LOST = (SSH_FX_CONNECTION_LOST);
inline constexpr auto value_SSH_FX_EOF = (SSH_FX_EOF);
inline constexpr auto value_SSH_FX_FAILURE = (SSH_FX_FAILURE);
inline constexpr auto value_SSH_FX_FILE_ALREADY_EXISTS = (SSH_FX_FILE_ALREADY_EXISTS);
inline constexpr auto value_SSH_FX_INVALID_HANDLE = (SSH_FX_INVALID_HANDLE);
inline constexpr auto value_SSH_FX_NO_CONNECTION = (SSH_FX_NO_CONNECTION);
inline constexpr auto value_SSH_FX_NO_MEDIA = (SSH_FX_NO_MEDIA);
inline constexpr auto value_SSH_FX_NO_SUCH_FILE = (SSH_FX_NO_SUCH_FILE);
inline constexpr auto value_SSH_FX_NO_SUCH_PATH = (SSH_FX_NO_SUCH_PATH);
inline constexpr auto value_SSH_FX_OK = (SSH_FX_OK);
inline constexpr auto value_SSH_FX_OP_UNSUPPORTED = (SSH_FX_OP_UNSUPPORTED);
inline constexpr auto value_SSH_FX_PERMISSION_DENIED = (SSH_FX_PERMISSION_DENIED);
inline constexpr auto value_SSH_FX_WRITE_PROTECT = (SSH_FX_WRITE_PROTECT);
inline constexpr auto value_SSH_INVALID_SOCKET = (SSH_INVALID_SOCKET);
inline constexpr auto value_SSH_LANG = (SSH_LANG);
inline constexpr auto value_SSH_LOG_DEBUG = (SSH_LOG_DEBUG);
inline constexpr auto value_SSH_LOG_INFO = (SSH_LOG_INFO);
inline constexpr auto value_SSH_LOG_NONE = (SSH_LOG_NONE);
inline constexpr auto value_SSH_LOG_RARE = (SSH_LOG_RARE);
inline constexpr auto value_SSH_LOG_TRACE = (SSH_LOG_TRACE);
inline constexpr auto value_SSH_LOG_WARN = (SSH_LOG_WARN);
inline constexpr auto value_SSH_MAC = (SSH_MAC);
inline constexpr auto value_SSH_OK = (SSH_OK);
inline constexpr auto value_SSH_PACKET_NOT_USED = (SSH_PACKET_NOT_USED);
inline constexpr auto value_SSH_PACKET_USED = (SSH_PACKET_USED);
inline constexpr auto value_SSH_READ_PENDING = (SSH_READ_PENDING);
inline constexpr auto value_SSH_SK_FORCE_OPERATION = (SSH_SK_FORCE_OPERATION);
inline constexpr auto value_SSH_SK_OPTION_NAME_DEVICE_PATH = (SSH_SK_OPTION_NAME_DEVICE_PATH);
inline constexpr auto value_SSH_SK_OPTION_NAME_USER_ID = (SSH_SK_OPTION_NAME_USER_ID);
inline constexpr auto value_SSH_SK_RESIDENT_KEY = (SSH_SK_RESIDENT_KEY);
inline constexpr auto value_SSH_SK_USER_PRESENCE_REQD = (SSH_SK_USER_PRESENCE_REQD);
inline constexpr auto value_SSH_SK_USER_VERIFICATION_REQD = (SSH_SK_USER_VERIFICATION_REQD);
inline constexpr auto value_SSH_SOCKET_CONNECTED_ERROR = (SSH_SOCKET_CONNECTED_ERROR);
inline constexpr auto value_SSH_SOCKET_CONNECTED_OK = (SSH_SOCKET_CONNECTED_OK);
inline constexpr auto value_SSH_SOCKET_CONNECTED_TIMEOUT = (SSH_SOCKET_CONNECTED_TIMEOUT);
inline constexpr auto value_SSH_SOCKET_EXCEPTION_EOF = (SSH_SOCKET_EXCEPTION_EOF);
inline constexpr auto value_SSH_SOCKET_EXCEPTION_ERROR = (SSH_SOCKET_EXCEPTION_ERROR);
inline constexpr auto value_SSH_SOCKET_FLOW_WRITEWILLBLOCK = (SSH_SOCKET_FLOW_WRITEWILLBLOCK);
inline constexpr auto value_SSH_SOCKET_FLOW_WRITEWONTBLOCK = (SSH_SOCKET_FLOW_WRITEWONTBLOCK);
inline constexpr auto value_SSH_S_IFBLK = (SSH_S_IFBLK);
inline constexpr auto value_SSH_S_IFCHR = (SSH_S_IFCHR);
inline constexpr auto value_SSH_S_IFDIR = (SSH_S_IFDIR);
inline constexpr auto value_SSH_S_IFIFO = (SSH_S_IFIFO);
inline constexpr auto value_SSH_S_IFLNK = (SSH_S_IFLNK);
inline constexpr auto value_SSH_S_IFMT = (SSH_S_IFMT);
inline constexpr auto value_SSH_S_IFREG = (SSH_S_IFREG);
inline constexpr auto value_SSH_S_IFSOCK = (SSH_S_IFSOCK);
inline constexpr auto value_SSH_WRITE_PENDING = (SSH_WRITE_PENDING);
}  // namespace mwrap_libssh_capture

#undef LIBSFTP_VERSION
#undef LIBSSH_SK_API_VERSION_MAJOR
#undef LIBSSH_VERSION_INT
#undef LIBSSH_VERSION_MAJOR
#undef LIBSSH_VERSION_MICRO
#undef LIBSSH_VERSION_MINOR
#undef MD5_DIGEST_LEN
#undef SFTP_CLOSE
#undef SFTP_EXTENDED
#undef SFTP_FSETSTAT
#undef SFTP_FSTAT
#undef SFTP_LSTAT
#undef SFTP_MKDIR
#undef SFTP_OPEN
#undef SFTP_OPENDIR
#undef SFTP_READ
#undef SFTP_READDIR
#undef SFTP_READLINK
#undef SFTP_REALPATH
#undef SFTP_REMOVE
#undef SFTP_RENAME
#undef SFTP_RMDIR
#undef SFTP_SETSTAT
#undef SFTP_STAT
#undef SFTP_SYMLINK
#undef SFTP_WRITE
#undef SSH2_DISCONNECT_AUTH_CANCELLED_BY_USER
#undef SSH2_DISCONNECT_BY_APPLICATION
#undef SSH2_DISCONNECT_COMPRESSION_ERROR
#undef SSH2_DISCONNECT_CONNECTION_LOST
#undef SSH2_DISCONNECT_HOST_AUTHENTICATION_FAILED
#undef SSH2_DISCONNECT_HOST_KEY_NOT_VERIFIABLE
#undef SSH2_DISCONNECT_HOST_NOT_ALLOWED_TO_CONNECT
#undef SSH2_DISCONNECT_ILLEGAL_USER_NAME
#undef SSH2_DISCONNECT_KEY_EXCHANGE_FAILED
#undef SSH2_DISCONNECT_MAC_ERROR
#undef SSH2_DISCONNECT_NO_MORE_AUTH_METHODS_AVAILABLE
#undef SSH2_DISCONNECT_PROTOCOL_ERROR
#undef SSH2_DISCONNECT_PROTOCOL_VERSION_NOT_SUPPORTED
#undef SSH2_DISCONNECT_RESERVED
#undef SSH2_DISCONNECT_SERVICE_NOT_AVAILABLE
#undef SSH2_DISCONNECT_TOO_MANY_CONNECTIONS
#undef SSH2_EXTENDED_DATA_STDERR
#undef SSH2_MSG_CHANNEL_CLOSE
#undef SSH2_MSG_CHANNEL_DATA
#undef SSH2_MSG_CHANNEL_EOF
#undef SSH2_MSG_CHANNEL_EXTENDED_DATA
#undef SSH2_MSG_CHANNEL_FAILURE
#undef SSH2_MSG_CHANNEL_OPEN
#undef SSH2_MSG_CHANNEL_OPEN_CONFIRMATION
#undef SSH2_MSG_CHANNEL_OPEN_FAILURE
#undef SSH2_MSG_CHANNEL_REQUEST
#undef SSH2_MSG_CHANNEL_SUCCESS
#undef SSH2_MSG_CHANNEL_WINDOW_ADJUST
#undef SSH2_MSG_DEBUG
#undef SSH2_MSG_DISCONNECT
#undef SSH2_MSG_EXT_INFO
#undef SSH2_MSG_GLOBAL_REQUEST
#undef SSH2_MSG_IGNORE
#undef SSH2_MSG_KEXDH_INIT
#undef SSH2_MSG_KEXDH_REPLY
#undef SSH2_MSG_KEXGSS_COMPLETE
#undef SSH2_MSG_KEXGSS_CONTINUE
#undef SSH2_MSG_KEXGSS_ERROR
#undef SSH2_MSG_KEXGSS_GROUP
#undef SSH2_MSG_KEXGSS_GROUPREQ
#undef SSH2_MSG_KEXGSS_HOSTKEY
#undef SSH2_MSG_KEXGSS_INIT
#undef SSH2_MSG_KEXINIT
#undef SSH2_MSG_KEX_DH_GEX_GROUP
#undef SSH2_MSG_KEX_DH_GEX_INIT
#undef SSH2_MSG_KEX_DH_GEX_REPLY
#undef SSH2_MSG_KEX_DH_GEX_REQUEST
#undef SSH2_MSG_KEX_DH_GEX_REQUEST_OLD
#undef SSH2_MSG_KEX_ECDH_INIT
#undef SSH2_MSG_KEX_ECDH_REPLY
#undef SSH2_MSG_KEX_HYBRID_INIT
#undef SSH2_MSG_KEX_HYBRID_REPLY
#undef SSH2_MSG_NEWKEYS
#undef SSH2_MSG_REQUEST_FAILURE
#undef SSH2_MSG_REQUEST_SUCCESS
#undef SSH2_MSG_SERVICE_ACCEPT
#undef SSH2_MSG_SERVICE_REQUEST
#undef SSH2_MSG_UNIMPLEMENTED
#undef SSH2_MSG_USERAUTH_BANNER
#undef SSH2_MSG_USERAUTH_FAILURE
#undef SSH2_MSG_USERAUTH_GSSAPI_ERROR
#undef SSH2_MSG_USERAUTH_GSSAPI_ERRTOK
#undef SSH2_MSG_USERAUTH_GSSAPI_EXCHANGE_COMPLETE
#undef SSH2_MSG_USERAUTH_GSSAPI_MIC
#undef SSH2_MSG_USERAUTH_GSSAPI_RESPONSE
#undef SSH2_MSG_USERAUTH_GSSAPI_TOKEN
#undef SSH2_MSG_USERAUTH_INFO_REQUEST
#undef SSH2_MSG_USERAUTH_INFO_RESPONSE
#undef SSH2_MSG_USERAUTH_PASSWD_CHANGEREQ
#undef SSH2_MSG_USERAUTH_PK_OK
#undef SSH2_MSG_USERAUTH_REQUEST
#undef SSH2_MSG_USERAUTH_SUCCESS
#undef SSH2_OPEN_ADMINISTRATIVELY_PROHIBITED
#undef SSH2_OPEN_CONNECT_FAILED
#undef SSH2_OPEN_RESOURCE_SHORTAGE
#undef SSH2_OPEN_UNKNOWN_CHANNEL_TYPE
#undef SSH_ADDRSTRLEN
#undef SSH_AGAIN
#undef SSH_AUTH_METHOD_GSSAPI_KEYEX
#undef SSH_AUTH_METHOD_GSSAPI_MIC
#undef SSH_AUTH_METHOD_HOSTBASED
#undef SSH_AUTH_METHOD_INTERACTIVE
#undef SSH_AUTH_METHOD_NONE
#undef SSH_AUTH_METHOD_PASSWORD
#undef SSH_AUTH_METHOD_PUBLICKEY
#undef SSH_AUTH_METHOD_UNKNOWN
#undef SSH_CLOSED
#undef SSH_CLOSED_ERROR
#undef SSH_COMP
#undef SSH_CRYPT
#undef SSH_EOF
#undef SSH_ERROR
#undef SSH_FILEXFER_ATTR_ACCESSTIME
#undef SSH_FILEXFER_ATTR_ACL
#undef SSH_FILEXFER_ATTR_ACMODTIME
#undef SSH_FILEXFER_ATTR_CREATETIME
#undef SSH_FILEXFER_ATTR_EXTENDED
#undef SSH_FILEXFER_ATTR_MODIFYTIME
#undef SSH_FILEXFER_ATTR_OWNERGROUP
#undef SSH_FILEXFER_ATTR_PERMISSIONS
#undef SSH_FILEXFER_ATTR_SIZE
#undef SSH_FILEXFER_ATTR_SUBSECOND_TIMES
#undef SSH_FILEXFER_ATTR_UIDGID
#undef SSH_FILEXFER_TYPE_DIRECTORY
#undef SSH_FILEXFER_TYPE_REGULAR
#undef SSH_FILEXFER_TYPE_SPECIAL
#undef SSH_FILEXFER_TYPE_SYMLINK
#undef SSH_FILEXFER_TYPE_UNKNOWN
#undef SSH_FXE_STATVFS_ST_NOSUID
#undef SSH_FXE_STATVFS_ST_RDONLY
#undef SSH_FXF_APPEND
#undef SSH_FXF_CREAT
#undef SSH_FXF_EXCL
#undef SSH_FXF_READ
#undef SSH_FXF_RENAME_ATOMIC
#undef SSH_FXF_RENAME_NATIVE
#undef SSH_FXF_RENAME_OVERWRITE
#undef SSH_FXF_TEXT
#undef SSH_FXF_TRUNC
#undef SSH_FXF_WRITE
#undef SSH_FXP_ATTRS
#undef SSH_FXP_CLOSE
#undef SSH_FXP_DATA
#undef SSH_FXP_EXTENDED
#undef SSH_FXP_EXTENDED_REPLY
#undef SSH_FXP_FSETSTAT
#undef SSH_FXP_FSTAT
#undef SSH_FXP_HANDLE
#undef SSH_FXP_INIT
#undef SSH_FXP_LSTAT
#undef SSH_FXP_MKDIR
#undef SSH_FXP_NAME
#undef SSH_FXP_OPEN
#undef SSH_FXP_OPENDIR
#undef SSH_FXP_READ
#undef SSH_FXP_READDIR
#undef SSH_FXP_READLINK
#undef SSH_FXP_REALPATH
#undef SSH_FXP_REMOVE
#undef SSH_FXP_RENAME
#undef SSH_FXP_RMDIR
#undef SSH_FXP_SETSTAT
#undef SSH_FXP_STAT
#undef SSH_FXP_STATUS
#undef SSH_FXP_SYMLINK
#undef SSH_FXP_VERSION
#undef SSH_FXP_WRITE
#undef SSH_FX_BAD_MESSAGE
#undef SSH_FX_CONNECTION_LOST
#undef SSH_FX_EOF
#undef SSH_FX_FAILURE
#undef SSH_FX_FILE_ALREADY_EXISTS
#undef SSH_FX_INVALID_HANDLE
#undef SSH_FX_NO_CONNECTION
#undef SSH_FX_NO_MEDIA
#undef SSH_FX_NO_SUCH_FILE
#undef SSH_FX_NO_SUCH_PATH
#undef SSH_FX_OK
#undef SSH_FX_OP_UNSUPPORTED
#undef SSH_FX_PERMISSION_DENIED
#undef SSH_FX_WRITE_PROTECT
#undef SSH_INVALID_SOCKET
#undef SSH_LANG
#undef SSH_LOG_DEBUG
#undef SSH_LOG_INFO
#undef SSH_LOG_NONE
#undef SSH_LOG_RARE
#undef SSH_LOG_TRACE
#undef SSH_LOG_WARN
#undef SSH_MAC
#undef SSH_OK
#undef SSH_PACKET_NOT_USED
#undef SSH_PACKET_USED
#undef SSH_READ_PENDING
#undef SSH_SK_FORCE_OPERATION
#undef SSH_SK_OPTION_NAME_DEVICE_PATH
#undef SSH_SK_OPTION_NAME_USER_ID
#undef SSH_SK_RESIDENT_KEY
#undef SSH_SK_USER_PRESENCE_REQD
#undef SSH_SK_USER_VERIFICATION_REQD
#undef SSH_SOCKET_CONNECTED_ERROR
#undef SSH_SOCKET_CONNECTED_OK
#undef SSH_SOCKET_CONNECTED_TIMEOUT
#undef SSH_SOCKET_EXCEPTION_EOF
#undef SSH_SOCKET_EXCEPTION_ERROR
#undef SSH_SOCKET_FLOW_WRITEWILLBLOCK
#undef SSH_SOCKET_FLOW_WRITEWONTBLOCK
#undef SSH_S_IFBLK
#undef SSH_S_IFCHR
#undef SSH_S_IFDIR
#undef SSH_S_IFIFO
#undef SSH_S_IFLNK
#undef SSH_S_IFMT
#undef SSH_S_IFREG
#undef SSH_S_IFSOCK
#undef SSH_WRITE_PENDING

#undef SFTP_AIO_FREE
#undef SSH_BUFFER_FREE
#undef SSH_CHANNEL_FREE
#undef SSH_KEY_FREE
#undef SSH_KNOWNHOSTS_ENTRY_FREE
#undef SSH_MESSAGE_FREE
#undef SSH_PKI_CTX_FREE
#undef SSH_STRING_FREE
#undef SSH_STRING_FREE_CHAR
#undef SSH_VERSION_INT
#undef ssh_callbacks_init

export module mcpplibs.mwrap.libssh.macros;

export namespace mcpplibs::mwrap::libssh::macros {
inline constexpr auto LIBSFTP_VERSION = mwrap_libssh_capture::value_LIBSFTP_VERSION;
inline constexpr auto LIBSSH_SK_API_VERSION_MAJOR = mwrap_libssh_capture::value_LIBSSH_SK_API_VERSION_MAJOR;
inline constexpr auto LIBSSH_VERSION_INT = mwrap_libssh_capture::value_LIBSSH_VERSION_INT;
inline constexpr auto LIBSSH_VERSION_MAJOR = mwrap_libssh_capture::value_LIBSSH_VERSION_MAJOR;
inline constexpr auto LIBSSH_VERSION_MICRO = mwrap_libssh_capture::value_LIBSSH_VERSION_MICRO;
inline constexpr auto LIBSSH_VERSION_MINOR = mwrap_libssh_capture::value_LIBSSH_VERSION_MINOR;
inline constexpr auto MD5_DIGEST_LEN = mwrap_libssh_capture::value_MD5_DIGEST_LEN;
inline constexpr auto SFTP_CLOSE = mwrap_libssh_capture::value_SFTP_CLOSE;
inline constexpr auto SFTP_EXTENDED = mwrap_libssh_capture::value_SFTP_EXTENDED;
inline constexpr auto SFTP_FSETSTAT = mwrap_libssh_capture::value_SFTP_FSETSTAT;
inline constexpr auto SFTP_FSTAT = mwrap_libssh_capture::value_SFTP_FSTAT;
inline constexpr auto SFTP_LSTAT = mwrap_libssh_capture::value_SFTP_LSTAT;
inline constexpr auto SFTP_MKDIR = mwrap_libssh_capture::value_SFTP_MKDIR;
inline constexpr auto SFTP_OPEN = mwrap_libssh_capture::value_SFTP_OPEN;
inline constexpr auto SFTP_OPENDIR = mwrap_libssh_capture::value_SFTP_OPENDIR;
inline constexpr auto SFTP_READ = mwrap_libssh_capture::value_SFTP_READ;
inline constexpr auto SFTP_READDIR = mwrap_libssh_capture::value_SFTP_READDIR;
inline constexpr auto SFTP_READLINK = mwrap_libssh_capture::value_SFTP_READLINK;
inline constexpr auto SFTP_REALPATH = mwrap_libssh_capture::value_SFTP_REALPATH;
inline constexpr auto SFTP_REMOVE = mwrap_libssh_capture::value_SFTP_REMOVE;
inline constexpr auto SFTP_RENAME = mwrap_libssh_capture::value_SFTP_RENAME;
inline constexpr auto SFTP_RMDIR = mwrap_libssh_capture::value_SFTP_RMDIR;
inline constexpr auto SFTP_SETSTAT = mwrap_libssh_capture::value_SFTP_SETSTAT;
inline constexpr auto SFTP_STAT = mwrap_libssh_capture::value_SFTP_STAT;
inline constexpr auto SFTP_SYMLINK = mwrap_libssh_capture::value_SFTP_SYMLINK;
inline constexpr auto SFTP_WRITE = mwrap_libssh_capture::value_SFTP_WRITE;
inline constexpr auto SSH2_DISCONNECT_AUTH_CANCELLED_BY_USER = mwrap_libssh_capture::value_SSH2_DISCONNECT_AUTH_CANCELLED_BY_USER;
inline constexpr auto SSH2_DISCONNECT_BY_APPLICATION = mwrap_libssh_capture::value_SSH2_DISCONNECT_BY_APPLICATION;
inline constexpr auto SSH2_DISCONNECT_COMPRESSION_ERROR = mwrap_libssh_capture::value_SSH2_DISCONNECT_COMPRESSION_ERROR;
inline constexpr auto SSH2_DISCONNECT_CONNECTION_LOST = mwrap_libssh_capture::value_SSH2_DISCONNECT_CONNECTION_LOST;
inline constexpr auto SSH2_DISCONNECT_HOST_AUTHENTICATION_FAILED = mwrap_libssh_capture::value_SSH2_DISCONNECT_HOST_AUTHENTICATION_FAILED;
inline constexpr auto SSH2_DISCONNECT_HOST_KEY_NOT_VERIFIABLE = mwrap_libssh_capture::value_SSH2_DISCONNECT_HOST_KEY_NOT_VERIFIABLE;
inline constexpr auto SSH2_DISCONNECT_HOST_NOT_ALLOWED_TO_CONNECT = mwrap_libssh_capture::value_SSH2_DISCONNECT_HOST_NOT_ALLOWED_TO_CONNECT;
inline constexpr auto SSH2_DISCONNECT_ILLEGAL_USER_NAME = mwrap_libssh_capture::value_SSH2_DISCONNECT_ILLEGAL_USER_NAME;
inline constexpr auto SSH2_DISCONNECT_KEY_EXCHANGE_FAILED = mwrap_libssh_capture::value_SSH2_DISCONNECT_KEY_EXCHANGE_FAILED;
inline constexpr auto SSH2_DISCONNECT_MAC_ERROR = mwrap_libssh_capture::value_SSH2_DISCONNECT_MAC_ERROR;
inline constexpr auto SSH2_DISCONNECT_NO_MORE_AUTH_METHODS_AVAILABLE = mwrap_libssh_capture::value_SSH2_DISCONNECT_NO_MORE_AUTH_METHODS_AVAILABLE;
inline constexpr auto SSH2_DISCONNECT_PROTOCOL_ERROR = mwrap_libssh_capture::value_SSH2_DISCONNECT_PROTOCOL_ERROR;
inline constexpr auto SSH2_DISCONNECT_PROTOCOL_VERSION_NOT_SUPPORTED = mwrap_libssh_capture::value_SSH2_DISCONNECT_PROTOCOL_VERSION_NOT_SUPPORTED;
inline constexpr auto SSH2_DISCONNECT_RESERVED = mwrap_libssh_capture::value_SSH2_DISCONNECT_RESERVED;
inline constexpr auto SSH2_DISCONNECT_SERVICE_NOT_AVAILABLE = mwrap_libssh_capture::value_SSH2_DISCONNECT_SERVICE_NOT_AVAILABLE;
inline constexpr auto SSH2_DISCONNECT_TOO_MANY_CONNECTIONS = mwrap_libssh_capture::value_SSH2_DISCONNECT_TOO_MANY_CONNECTIONS;
inline constexpr auto SSH2_EXTENDED_DATA_STDERR = mwrap_libssh_capture::value_SSH2_EXTENDED_DATA_STDERR;
inline constexpr auto SSH2_MSG_CHANNEL_CLOSE = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_CLOSE;
inline constexpr auto SSH2_MSG_CHANNEL_DATA = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_DATA;
inline constexpr auto SSH2_MSG_CHANNEL_EOF = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_EOF;
inline constexpr auto SSH2_MSG_CHANNEL_EXTENDED_DATA = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_EXTENDED_DATA;
inline constexpr auto SSH2_MSG_CHANNEL_FAILURE = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_FAILURE;
inline constexpr auto SSH2_MSG_CHANNEL_OPEN = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_OPEN;
inline constexpr auto SSH2_MSG_CHANNEL_OPEN_CONFIRMATION = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_OPEN_CONFIRMATION;
inline constexpr auto SSH2_MSG_CHANNEL_OPEN_FAILURE = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_OPEN_FAILURE;
inline constexpr auto SSH2_MSG_CHANNEL_REQUEST = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_REQUEST;
inline constexpr auto SSH2_MSG_CHANNEL_SUCCESS = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_SUCCESS;
inline constexpr auto SSH2_MSG_CHANNEL_WINDOW_ADJUST = mwrap_libssh_capture::value_SSH2_MSG_CHANNEL_WINDOW_ADJUST;
inline constexpr auto SSH2_MSG_DEBUG = mwrap_libssh_capture::value_SSH2_MSG_DEBUG;
inline constexpr auto SSH2_MSG_DISCONNECT = mwrap_libssh_capture::value_SSH2_MSG_DISCONNECT;
inline constexpr auto SSH2_MSG_EXT_INFO = mwrap_libssh_capture::value_SSH2_MSG_EXT_INFO;
inline constexpr auto SSH2_MSG_GLOBAL_REQUEST = mwrap_libssh_capture::value_SSH2_MSG_GLOBAL_REQUEST;
inline constexpr auto SSH2_MSG_IGNORE = mwrap_libssh_capture::value_SSH2_MSG_IGNORE;
inline constexpr auto SSH2_MSG_KEXDH_INIT = mwrap_libssh_capture::value_SSH2_MSG_KEXDH_INIT;
inline constexpr auto SSH2_MSG_KEXDH_REPLY = mwrap_libssh_capture::value_SSH2_MSG_KEXDH_REPLY;
inline constexpr auto SSH2_MSG_KEXGSS_COMPLETE = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_COMPLETE;
inline constexpr auto SSH2_MSG_KEXGSS_CONTINUE = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_CONTINUE;
inline constexpr auto SSH2_MSG_KEXGSS_ERROR = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_ERROR;
inline constexpr auto SSH2_MSG_KEXGSS_GROUP = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_GROUP;
inline constexpr auto SSH2_MSG_KEXGSS_GROUPREQ = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_GROUPREQ;
inline constexpr auto SSH2_MSG_KEXGSS_HOSTKEY = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_HOSTKEY;
inline constexpr auto SSH2_MSG_KEXGSS_INIT = mwrap_libssh_capture::value_SSH2_MSG_KEXGSS_INIT;
inline constexpr auto SSH2_MSG_KEXINIT = mwrap_libssh_capture::value_SSH2_MSG_KEXINIT;
inline constexpr auto SSH2_MSG_KEX_DH_GEX_GROUP = mwrap_libssh_capture::value_SSH2_MSG_KEX_DH_GEX_GROUP;
inline constexpr auto SSH2_MSG_KEX_DH_GEX_INIT = mwrap_libssh_capture::value_SSH2_MSG_KEX_DH_GEX_INIT;
inline constexpr auto SSH2_MSG_KEX_DH_GEX_REPLY = mwrap_libssh_capture::value_SSH2_MSG_KEX_DH_GEX_REPLY;
inline constexpr auto SSH2_MSG_KEX_DH_GEX_REQUEST = mwrap_libssh_capture::value_SSH2_MSG_KEX_DH_GEX_REQUEST;
inline constexpr auto SSH2_MSG_KEX_DH_GEX_REQUEST_OLD = mwrap_libssh_capture::value_SSH2_MSG_KEX_DH_GEX_REQUEST_OLD;
inline constexpr auto SSH2_MSG_KEX_ECDH_INIT = mwrap_libssh_capture::value_SSH2_MSG_KEX_ECDH_INIT;
inline constexpr auto SSH2_MSG_KEX_ECDH_REPLY = mwrap_libssh_capture::value_SSH2_MSG_KEX_ECDH_REPLY;
inline constexpr auto SSH2_MSG_KEX_HYBRID_INIT = mwrap_libssh_capture::value_SSH2_MSG_KEX_HYBRID_INIT;
inline constexpr auto SSH2_MSG_KEX_HYBRID_REPLY = mwrap_libssh_capture::value_SSH2_MSG_KEX_HYBRID_REPLY;
inline constexpr auto SSH2_MSG_NEWKEYS = mwrap_libssh_capture::value_SSH2_MSG_NEWKEYS;
inline constexpr auto SSH2_MSG_REQUEST_FAILURE = mwrap_libssh_capture::value_SSH2_MSG_REQUEST_FAILURE;
inline constexpr auto SSH2_MSG_REQUEST_SUCCESS = mwrap_libssh_capture::value_SSH2_MSG_REQUEST_SUCCESS;
inline constexpr auto SSH2_MSG_SERVICE_ACCEPT = mwrap_libssh_capture::value_SSH2_MSG_SERVICE_ACCEPT;
inline constexpr auto SSH2_MSG_SERVICE_REQUEST = mwrap_libssh_capture::value_SSH2_MSG_SERVICE_REQUEST;
inline constexpr auto SSH2_MSG_UNIMPLEMENTED = mwrap_libssh_capture::value_SSH2_MSG_UNIMPLEMENTED;
inline constexpr auto SSH2_MSG_USERAUTH_BANNER = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_BANNER;
inline constexpr auto SSH2_MSG_USERAUTH_FAILURE = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_FAILURE;
inline constexpr auto SSH2_MSG_USERAUTH_GSSAPI_ERROR = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_GSSAPI_ERROR;
inline constexpr auto SSH2_MSG_USERAUTH_GSSAPI_ERRTOK = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_GSSAPI_ERRTOK;
inline constexpr auto SSH2_MSG_USERAUTH_GSSAPI_EXCHANGE_COMPLETE = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_GSSAPI_EXCHANGE_COMPLETE;
inline constexpr auto SSH2_MSG_USERAUTH_GSSAPI_MIC = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_GSSAPI_MIC;
inline constexpr auto SSH2_MSG_USERAUTH_GSSAPI_RESPONSE = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_GSSAPI_RESPONSE;
inline constexpr auto SSH2_MSG_USERAUTH_GSSAPI_TOKEN = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_GSSAPI_TOKEN;
inline constexpr auto SSH2_MSG_USERAUTH_INFO_REQUEST = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_INFO_REQUEST;
inline constexpr auto SSH2_MSG_USERAUTH_INFO_RESPONSE = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_INFO_RESPONSE;
inline constexpr auto SSH2_MSG_USERAUTH_PASSWD_CHANGEREQ = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_PASSWD_CHANGEREQ;
inline constexpr auto SSH2_MSG_USERAUTH_PK_OK = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_PK_OK;
inline constexpr auto SSH2_MSG_USERAUTH_REQUEST = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_REQUEST;
inline constexpr auto SSH2_MSG_USERAUTH_SUCCESS = mwrap_libssh_capture::value_SSH2_MSG_USERAUTH_SUCCESS;
inline constexpr auto SSH2_OPEN_ADMINISTRATIVELY_PROHIBITED = mwrap_libssh_capture::value_SSH2_OPEN_ADMINISTRATIVELY_PROHIBITED;
inline constexpr auto SSH2_OPEN_CONNECT_FAILED = mwrap_libssh_capture::value_SSH2_OPEN_CONNECT_FAILED;
inline constexpr auto SSH2_OPEN_RESOURCE_SHORTAGE = mwrap_libssh_capture::value_SSH2_OPEN_RESOURCE_SHORTAGE;
inline constexpr auto SSH2_OPEN_UNKNOWN_CHANNEL_TYPE = mwrap_libssh_capture::value_SSH2_OPEN_UNKNOWN_CHANNEL_TYPE;
inline constexpr auto SSH_ADDRSTRLEN = mwrap_libssh_capture::value_SSH_ADDRSTRLEN;
inline constexpr auto SSH_AGAIN = mwrap_libssh_capture::value_SSH_AGAIN;
inline constexpr auto SSH_AUTH_METHOD_GSSAPI_KEYEX = mwrap_libssh_capture::value_SSH_AUTH_METHOD_GSSAPI_KEYEX;
inline constexpr auto SSH_AUTH_METHOD_GSSAPI_MIC = mwrap_libssh_capture::value_SSH_AUTH_METHOD_GSSAPI_MIC;
inline constexpr auto SSH_AUTH_METHOD_HOSTBASED = mwrap_libssh_capture::value_SSH_AUTH_METHOD_HOSTBASED;
inline constexpr auto SSH_AUTH_METHOD_INTERACTIVE = mwrap_libssh_capture::value_SSH_AUTH_METHOD_INTERACTIVE;
inline constexpr auto SSH_AUTH_METHOD_NONE = mwrap_libssh_capture::value_SSH_AUTH_METHOD_NONE;
inline constexpr auto SSH_AUTH_METHOD_PASSWORD = mwrap_libssh_capture::value_SSH_AUTH_METHOD_PASSWORD;
inline constexpr auto SSH_AUTH_METHOD_PUBLICKEY = mwrap_libssh_capture::value_SSH_AUTH_METHOD_PUBLICKEY;
inline constexpr auto SSH_AUTH_METHOD_UNKNOWN = mwrap_libssh_capture::value_SSH_AUTH_METHOD_UNKNOWN;
inline constexpr auto SSH_CLOSED = mwrap_libssh_capture::value_SSH_CLOSED;
inline constexpr auto SSH_CLOSED_ERROR = mwrap_libssh_capture::value_SSH_CLOSED_ERROR;
inline constexpr auto SSH_COMP = mwrap_libssh_capture::value_SSH_COMP;
inline constexpr auto SSH_CRYPT = mwrap_libssh_capture::value_SSH_CRYPT;
inline constexpr auto SSH_EOF = mwrap_libssh_capture::value_SSH_EOF;
inline constexpr auto SSH_ERROR = mwrap_libssh_capture::value_SSH_ERROR;
inline constexpr auto SSH_FILEXFER_ATTR_ACCESSTIME = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_ACCESSTIME;
inline constexpr auto SSH_FILEXFER_ATTR_ACL = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_ACL;
inline constexpr auto SSH_FILEXFER_ATTR_ACMODTIME = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_ACMODTIME;
inline constexpr auto SSH_FILEXFER_ATTR_CREATETIME = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_CREATETIME;
inline constexpr auto SSH_FILEXFER_ATTR_EXTENDED = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_EXTENDED;
inline constexpr auto SSH_FILEXFER_ATTR_MODIFYTIME = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_MODIFYTIME;
inline constexpr auto SSH_FILEXFER_ATTR_OWNERGROUP = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_OWNERGROUP;
inline constexpr auto SSH_FILEXFER_ATTR_PERMISSIONS = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_PERMISSIONS;
inline constexpr auto SSH_FILEXFER_ATTR_SIZE = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_SIZE;
inline constexpr auto SSH_FILEXFER_ATTR_SUBSECOND_TIMES = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_SUBSECOND_TIMES;
inline constexpr auto SSH_FILEXFER_ATTR_UIDGID = mwrap_libssh_capture::value_SSH_FILEXFER_ATTR_UIDGID;
inline constexpr auto SSH_FILEXFER_TYPE_DIRECTORY = mwrap_libssh_capture::value_SSH_FILEXFER_TYPE_DIRECTORY;
inline constexpr auto SSH_FILEXFER_TYPE_REGULAR = mwrap_libssh_capture::value_SSH_FILEXFER_TYPE_REGULAR;
inline constexpr auto SSH_FILEXFER_TYPE_SPECIAL = mwrap_libssh_capture::value_SSH_FILEXFER_TYPE_SPECIAL;
inline constexpr auto SSH_FILEXFER_TYPE_SYMLINK = mwrap_libssh_capture::value_SSH_FILEXFER_TYPE_SYMLINK;
inline constexpr auto SSH_FILEXFER_TYPE_UNKNOWN = mwrap_libssh_capture::value_SSH_FILEXFER_TYPE_UNKNOWN;
inline constexpr auto SSH_FXE_STATVFS_ST_NOSUID = mwrap_libssh_capture::value_SSH_FXE_STATVFS_ST_NOSUID;
inline constexpr auto SSH_FXE_STATVFS_ST_RDONLY = mwrap_libssh_capture::value_SSH_FXE_STATVFS_ST_RDONLY;
inline constexpr auto SSH_FXF_APPEND = mwrap_libssh_capture::value_SSH_FXF_APPEND;
inline constexpr auto SSH_FXF_CREAT = mwrap_libssh_capture::value_SSH_FXF_CREAT;
inline constexpr auto SSH_FXF_EXCL = mwrap_libssh_capture::value_SSH_FXF_EXCL;
inline constexpr auto SSH_FXF_READ = mwrap_libssh_capture::value_SSH_FXF_READ;
inline constexpr auto SSH_FXF_RENAME_ATOMIC = mwrap_libssh_capture::value_SSH_FXF_RENAME_ATOMIC;
inline constexpr auto SSH_FXF_RENAME_NATIVE = mwrap_libssh_capture::value_SSH_FXF_RENAME_NATIVE;
inline constexpr auto SSH_FXF_RENAME_OVERWRITE = mwrap_libssh_capture::value_SSH_FXF_RENAME_OVERWRITE;
inline constexpr auto SSH_FXF_TEXT = mwrap_libssh_capture::value_SSH_FXF_TEXT;
inline constexpr auto SSH_FXF_TRUNC = mwrap_libssh_capture::value_SSH_FXF_TRUNC;
inline constexpr auto SSH_FXF_WRITE = mwrap_libssh_capture::value_SSH_FXF_WRITE;
inline constexpr auto SSH_FXP_ATTRS = mwrap_libssh_capture::value_SSH_FXP_ATTRS;
inline constexpr auto SSH_FXP_CLOSE = mwrap_libssh_capture::value_SSH_FXP_CLOSE;
inline constexpr auto SSH_FXP_DATA = mwrap_libssh_capture::value_SSH_FXP_DATA;
inline constexpr auto SSH_FXP_EXTENDED = mwrap_libssh_capture::value_SSH_FXP_EXTENDED;
inline constexpr auto SSH_FXP_EXTENDED_REPLY = mwrap_libssh_capture::value_SSH_FXP_EXTENDED_REPLY;
inline constexpr auto SSH_FXP_FSETSTAT = mwrap_libssh_capture::value_SSH_FXP_FSETSTAT;
inline constexpr auto SSH_FXP_FSTAT = mwrap_libssh_capture::value_SSH_FXP_FSTAT;
inline constexpr auto SSH_FXP_HANDLE = mwrap_libssh_capture::value_SSH_FXP_HANDLE;
inline constexpr auto SSH_FXP_INIT = mwrap_libssh_capture::value_SSH_FXP_INIT;
inline constexpr auto SSH_FXP_LSTAT = mwrap_libssh_capture::value_SSH_FXP_LSTAT;
inline constexpr auto SSH_FXP_MKDIR = mwrap_libssh_capture::value_SSH_FXP_MKDIR;
inline constexpr auto SSH_FXP_NAME = mwrap_libssh_capture::value_SSH_FXP_NAME;
inline constexpr auto SSH_FXP_OPEN = mwrap_libssh_capture::value_SSH_FXP_OPEN;
inline constexpr auto SSH_FXP_OPENDIR = mwrap_libssh_capture::value_SSH_FXP_OPENDIR;
inline constexpr auto SSH_FXP_READ = mwrap_libssh_capture::value_SSH_FXP_READ;
inline constexpr auto SSH_FXP_READDIR = mwrap_libssh_capture::value_SSH_FXP_READDIR;
inline constexpr auto SSH_FXP_READLINK = mwrap_libssh_capture::value_SSH_FXP_READLINK;
inline constexpr auto SSH_FXP_REALPATH = mwrap_libssh_capture::value_SSH_FXP_REALPATH;
inline constexpr auto SSH_FXP_REMOVE = mwrap_libssh_capture::value_SSH_FXP_REMOVE;
inline constexpr auto SSH_FXP_RENAME = mwrap_libssh_capture::value_SSH_FXP_RENAME;
inline constexpr auto SSH_FXP_RMDIR = mwrap_libssh_capture::value_SSH_FXP_RMDIR;
inline constexpr auto SSH_FXP_SETSTAT = mwrap_libssh_capture::value_SSH_FXP_SETSTAT;
inline constexpr auto SSH_FXP_STAT = mwrap_libssh_capture::value_SSH_FXP_STAT;
inline constexpr auto SSH_FXP_STATUS = mwrap_libssh_capture::value_SSH_FXP_STATUS;
inline constexpr auto SSH_FXP_SYMLINK = mwrap_libssh_capture::value_SSH_FXP_SYMLINK;
inline constexpr auto SSH_FXP_VERSION = mwrap_libssh_capture::value_SSH_FXP_VERSION;
inline constexpr auto SSH_FXP_WRITE = mwrap_libssh_capture::value_SSH_FXP_WRITE;
inline constexpr auto SSH_FX_BAD_MESSAGE = mwrap_libssh_capture::value_SSH_FX_BAD_MESSAGE;
inline constexpr auto SSH_FX_CONNECTION_LOST = mwrap_libssh_capture::value_SSH_FX_CONNECTION_LOST;
inline constexpr auto SSH_FX_EOF = mwrap_libssh_capture::value_SSH_FX_EOF;
inline constexpr auto SSH_FX_FAILURE = mwrap_libssh_capture::value_SSH_FX_FAILURE;
inline constexpr auto SSH_FX_FILE_ALREADY_EXISTS = mwrap_libssh_capture::value_SSH_FX_FILE_ALREADY_EXISTS;
inline constexpr auto SSH_FX_INVALID_HANDLE = mwrap_libssh_capture::value_SSH_FX_INVALID_HANDLE;
inline constexpr auto SSH_FX_NO_CONNECTION = mwrap_libssh_capture::value_SSH_FX_NO_CONNECTION;
inline constexpr auto SSH_FX_NO_MEDIA = mwrap_libssh_capture::value_SSH_FX_NO_MEDIA;
inline constexpr auto SSH_FX_NO_SUCH_FILE = mwrap_libssh_capture::value_SSH_FX_NO_SUCH_FILE;
inline constexpr auto SSH_FX_NO_SUCH_PATH = mwrap_libssh_capture::value_SSH_FX_NO_SUCH_PATH;
inline constexpr auto SSH_FX_OK = mwrap_libssh_capture::value_SSH_FX_OK;
inline constexpr auto SSH_FX_OP_UNSUPPORTED = mwrap_libssh_capture::value_SSH_FX_OP_UNSUPPORTED;
inline constexpr auto SSH_FX_PERMISSION_DENIED = mwrap_libssh_capture::value_SSH_FX_PERMISSION_DENIED;
inline constexpr auto SSH_FX_WRITE_PROTECT = mwrap_libssh_capture::value_SSH_FX_WRITE_PROTECT;
inline constexpr auto SSH_INVALID_SOCKET = mwrap_libssh_capture::value_SSH_INVALID_SOCKET;
inline constexpr auto SSH_LANG = mwrap_libssh_capture::value_SSH_LANG;
inline constexpr auto SSH_LOG_DEBUG = mwrap_libssh_capture::value_SSH_LOG_DEBUG;
inline constexpr auto SSH_LOG_INFO = mwrap_libssh_capture::value_SSH_LOG_INFO;
inline constexpr auto SSH_LOG_NONE = mwrap_libssh_capture::value_SSH_LOG_NONE;
inline constexpr auto SSH_LOG_RARE = mwrap_libssh_capture::value_SSH_LOG_RARE;
inline constexpr auto SSH_LOG_TRACE = mwrap_libssh_capture::value_SSH_LOG_TRACE;
inline constexpr auto SSH_LOG_WARN = mwrap_libssh_capture::value_SSH_LOG_WARN;
inline constexpr auto SSH_MAC = mwrap_libssh_capture::value_SSH_MAC;
inline constexpr auto SSH_OK = mwrap_libssh_capture::value_SSH_OK;
inline constexpr auto SSH_PACKET_NOT_USED = mwrap_libssh_capture::value_SSH_PACKET_NOT_USED;
inline constexpr auto SSH_PACKET_USED = mwrap_libssh_capture::value_SSH_PACKET_USED;
inline constexpr auto SSH_READ_PENDING = mwrap_libssh_capture::value_SSH_READ_PENDING;
inline constexpr auto SSH_SK_FORCE_OPERATION = mwrap_libssh_capture::value_SSH_SK_FORCE_OPERATION;
inline constexpr auto SSH_SK_OPTION_NAME_DEVICE_PATH = mwrap_libssh_capture::value_SSH_SK_OPTION_NAME_DEVICE_PATH;
inline constexpr auto SSH_SK_OPTION_NAME_USER_ID = mwrap_libssh_capture::value_SSH_SK_OPTION_NAME_USER_ID;
inline constexpr auto SSH_SK_RESIDENT_KEY = mwrap_libssh_capture::value_SSH_SK_RESIDENT_KEY;
inline constexpr auto SSH_SK_USER_PRESENCE_REQD = mwrap_libssh_capture::value_SSH_SK_USER_PRESENCE_REQD;
inline constexpr auto SSH_SK_USER_VERIFICATION_REQD = mwrap_libssh_capture::value_SSH_SK_USER_VERIFICATION_REQD;
inline constexpr auto SSH_SOCKET_CONNECTED_ERROR = mwrap_libssh_capture::value_SSH_SOCKET_CONNECTED_ERROR;
inline constexpr auto SSH_SOCKET_CONNECTED_OK = mwrap_libssh_capture::value_SSH_SOCKET_CONNECTED_OK;
inline constexpr auto SSH_SOCKET_CONNECTED_TIMEOUT = mwrap_libssh_capture::value_SSH_SOCKET_CONNECTED_TIMEOUT;
inline constexpr auto SSH_SOCKET_EXCEPTION_EOF = mwrap_libssh_capture::value_SSH_SOCKET_EXCEPTION_EOF;
inline constexpr auto SSH_SOCKET_EXCEPTION_ERROR = mwrap_libssh_capture::value_SSH_SOCKET_EXCEPTION_ERROR;
inline constexpr auto SSH_SOCKET_FLOW_WRITEWILLBLOCK = mwrap_libssh_capture::value_SSH_SOCKET_FLOW_WRITEWILLBLOCK;
inline constexpr auto SSH_SOCKET_FLOW_WRITEWONTBLOCK = mwrap_libssh_capture::value_SSH_SOCKET_FLOW_WRITEWONTBLOCK;
inline constexpr auto SSH_S_IFBLK = mwrap_libssh_capture::value_SSH_S_IFBLK;
inline constexpr auto SSH_S_IFCHR = mwrap_libssh_capture::value_SSH_S_IFCHR;
inline constexpr auto SSH_S_IFDIR = mwrap_libssh_capture::value_SSH_S_IFDIR;
inline constexpr auto SSH_S_IFIFO = mwrap_libssh_capture::value_SSH_S_IFIFO;
inline constexpr auto SSH_S_IFLNK = mwrap_libssh_capture::value_SSH_S_IFLNK;
inline constexpr auto SSH_S_IFMT = mwrap_libssh_capture::value_SSH_S_IFMT;
inline constexpr auto SSH_S_IFREG = mwrap_libssh_capture::value_SSH_S_IFREG;
inline constexpr auto SSH_S_IFSOCK = mwrap_libssh_capture::value_SSH_S_IFSOCK;
inline constexpr auto SSH_WRITE_PENDING = mwrap_libssh_capture::value_SSH_WRITE_PENDING;

        template <class T>
        inline void ssh_callbacks_init(T* callbacks) { callbacks->size = sizeof(*callbacks); }
        constexpr int SSH_VERSION_INT(int major, int minor, int micro) { return major << 16 | minor << 8 | micro; }
        inline void SSH_CHANNEL_FREE(::ssh_channel& object) {
    if (object != nullptr) { ::ssh_channel_free(object); object = nullptr; }
}
inline void SSH_KNOWNHOSTS_ENTRY_FREE(::ssh_knownhosts_entry*& object) {
    if (object != nullptr) { ::ssh_knownhosts_entry_free(object); object = nullptr; }
}
inline void SSH_MESSAGE_FREE(::ssh_message& object) {
    if (object != nullptr) { ::ssh_message_free(object); object = nullptr; }
}
inline void SSH_KEY_FREE(::ssh_key& object) {
    if (object != nullptr) { ::ssh_key_free(object); object = nullptr; }
}
inline void SSH_STRING_FREE(::ssh_string& object) {
    if (object != nullptr) { ::ssh_string_free(object); object = nullptr; }
}
inline void SSH_STRING_FREE_CHAR(char*& object) {
    if (object != nullptr) { ::ssh_string_free_char(object); object = nullptr; }
}
inline void SSH_BUFFER_FREE(::ssh_buffer& object) {
    if (object != nullptr) { ::ssh_buffer_free(object); object = nullptr; }
}
inline void SSH_PKI_CTX_FREE(::ssh_pki_ctx& object) {
    if (object != nullptr) { ::ssh_pki_ctx_free(object); object = nullptr; }
}
inline void SFTP_AIO_FREE(::sftp_aio& object) {
    if (object != nullptr) { ::sftp_aio_free(object); object = nullptr; }
}
}  // namespace mcpplibs::mwrap::libssh::macros
