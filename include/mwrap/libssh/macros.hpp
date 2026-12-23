// The macros of libssh that a module cannot carry: they declare functions, take a member's name or build a
// string. Include this beside `import mcpplibs.mwrap.libssh;`.
#ifndef MWRAP_LIBSSH_MACROS_HPP
#define MWRAP_LIBSSH_MACROS_HPP

#define SSH_STRINGIFY(s) SSH_TOSTRING(s)
#define SSH_TOSTRING(s) #s

#define ssh_callbacks_exists(p, c) \
  ((p != nullptr) && ((char*)&((p)->c) < (char*)(p) + (p)->size) && ((p)->c != nullptr))

#define SSH_PACKET_CALLBACK(name) \
    int name(ssh_session session, uint8_t type, ssh_buffer packet, void* user)

#define SSH_SFTP_CALLBACK(name) \
    static int name(sftp_client_message message)

#endif
