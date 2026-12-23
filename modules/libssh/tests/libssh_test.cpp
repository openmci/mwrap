// The client and the server of libssh talk to each other over the loopback address.

#include <functional>
#include <string>
#include <thread>
#include <utility>

#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif

import mcpplibs.mwrap.libssh;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libssh::macros;

#if defined(_WIN32)
using native_socket = SOCKET;
inline void close_socket(native_socket s) { closesocket(s); }
#else
using native_socket = int;
inline void close_socket(native_socket s) { close(s); }
#endif

struct served {
    ssh_channel channel = nullptr;
    ssh_channel_callbacks_struct callbacks{};
    std::string command;
    bool answered = false;
    std::string error;
};

int accept_password(ssh_session, const char* user, const char* password, void*) {
    return std::string(user) == "tester" && std::string(password) == "secret" ? SSH_AUTH_SUCCESS
                                                                            : SSH_AUTH_DENIED;
}

int take_command(ssh_session, ssh_channel, const char* command, void* data) {
    static_cast<served*>(data)->command = command;
    return 0;
}

ssh_channel open_channel(ssh_session session, void* data) {
    served* state = static_cast<served*>(data);
    state->channel = ssh_channel_new(session);
    state->callbacks.userdata = state;
    state->callbacks.channel_exec_request_function = take_command;
    macros::ssh_callbacks_init(&state->callbacks);
    ssh_set_channel_callbacks(state->channel, &state->callbacks);
    return state->channel;
}

// Accepts one connection, answers one exec request with "ran: <command>" and exit status 7.
void serve(native_socket listener, ssh_key host_key, served& state) {
    const native_socket peer = accept(listener, nullptr, nullptr);
    ssh_bind bind = ssh_bind_new();
    bool process_config = false;
    ssh_bind_options_set(bind, SSH_BIND_OPTIONS_PROCESS_CONFIG, &process_config);
    ssh_bind_options_set(bind, SSH_BIND_OPTIONS_IMPORT_KEY, host_key);  // the bind owns the key from here
    ssh_session session = ssh_new();
    ssh_server_callbacks_struct callbacks{};
    callbacks.userdata = &state;
    callbacks.auth_password_function = accept_password;
    callbacks.channel_open_request_session_function = open_channel;
    macros::ssh_callbacks_init(&callbacks);
    ssh_event event = nullptr;
    if (ssh_bind_accept_fd(bind, session, static_cast<socket_t>(peer)) != macros::SSH_OK) {
        state.error = ssh_get_error(bind);
    } else {
        ssh_set_server_callbacks(session, &callbacks);
        ssh_set_auth_methods(session, static_cast<int>(macros::SSH_AUTH_METHOD_PASSWORD));
        if (ssh_handle_key_exchange(session) != macros::SSH_OK) {
            state.error = ssh_get_error(session);
        } else {
            event = ssh_event_new();
            ssh_event_add_session(event, session);
            while (ssh_event_dopoll(event, 10000) != macros::SSH_ERROR && ssh_is_connected(session)) {
                if (!state.answered && !state.command.empty()) {
                    const std::string answer = "ran: " + state.command;
                    ssh_channel_write(state.channel, answer.data(), static_cast<uint32_t>(answer.size()));
                    ssh_channel_request_send_exit_status(state.channel, 7);
                    ssh_channel_send_eof(state.channel);
                    ssh_channel_close(state.channel);
                    state.answered = true;
                }
            }
        }
    }
    if (event != nullptr) {
        ssh_event_free(event);
    }
    ssh_disconnect(session);
    ssh_free(session);
    ssh_bind_free(bind);
}

UTest ssh_keys{"a key is exported and read back", tag{"api"}, [] {
    expect(fatal(eq(ssh_init(), macros::SSH_OK)));
    expect(ssh_version(macros::LIBSSH_VERSION_INT) != nullptr);
    ssh_key key = nullptr;
    expect(fatal(eq(ssh_pki_generate_key(SSH_KEYTYPE_ED25519, nullptr, &key), macros::SSH_OK)));
    expect(eq(std::string(ssh_key_type_to_char(ssh_key_type(key))), std::string("ssh-ed25519")));
    char* text = nullptr;
    expect(fatal(eq(ssh_pki_export_pubkey_base64(key, &text), macros::SSH_OK)));
    ssh_key read = nullptr;
    expect(fatal(eq(ssh_pki_import_pubkey_base64(text, SSH_KEYTYPE_ED25519, &read), macros::SSH_OK)));
    expect(eq(ssh_key_cmp(key, read, SSH_KEY_CMP_PUBLIC), 0));
    macros::SSH_STRING_FREE_CHAR(text);
    macros::SSH_KEY_FREE(read);
    macros::SSH_KEY_FREE(key);
    expect(key == nullptr);
}};

UTest ssh_session_test{"a client runs a command on a server, compressed", tag{"api"}, [] {
    expect(fatal(eq(ssh_init(), macros::SSH_OK)));
    ssh_key host_key = nullptr;
    expect(fatal(eq(ssh_pki_generate_key(SSH_KEYTYPE_ED25519, nullptr, &host_key), macros::SSH_OK)));
    char* text = nullptr;
    ssh_pki_export_pubkey_base64(host_key, &text);
    ssh_key expected = nullptr;
    ssh_pki_import_pubkey_base64(text, SSH_KEYTYPE_ED25519, &expected);
    macros::SSH_STRING_FREE_CHAR(text);

    const native_socket listener = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    expect(fatal(eq(::bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address)), 0)));
    expect(fatal(eq(listen(listener, 1), 0)));
    socklen_t length = sizeof(address);
    getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);
    unsigned int port = ntohs(address.sin_port);

    served state;
    std::thread server(serve, listener, host_key, std::ref(state));

    ssh_session session = ssh_new();
    bool process_config = false;
    long timeout = 30;
    ssh_options_set(session, SSH_OPTIONS_PROCESS_CONFIG, &process_config);
    ssh_options_set(session, SSH_OPTIONS_HOST, "127.0.0.1");
    ssh_options_set(session, SSH_OPTIONS_PORT, &port);
    ssh_options_set(session, SSH_OPTIONS_USER, "tester");
    ssh_options_set(session, SSH_OPTIONS_COMPRESSION, "yes");
    ssh_options_set(session, SSH_OPTIONS_TIMEOUT, &timeout);
    const int connected = ssh_connect(session);
    expect(eq(connected, macros::SSH_OK)) << ssh_get_error(session);
    if (connected == macros::SSH_OK) {
        ssh_key shown = nullptr;
        expect(eq(ssh_get_server_publickey(session, &shown), macros::SSH_OK));
        expect(eq(ssh_key_cmp(shown, expected, SSH_KEY_CMP_PUBLIC), 0));
        macros::SSH_KEY_FREE(shown);
        expect(eq(std::string(ssh_get_cipher_in(session)).empty(), false));
        expect(ssh_userauth_password(session, nullptr, "wrong") == SSH_AUTH_DENIED);
        expect(ssh_userauth_password(session, nullptr, "secret") == SSH_AUTH_SUCCESS);
        ssh_channel channel = ssh_channel_new(session);
        expect(eq(ssh_channel_open_session(channel), macros::SSH_OK));
        expect(eq(ssh_channel_request_exec(channel, "hello"), macros::SSH_OK));
        std::string output;
        char buffer[64];
        for (int n; (n = ssh_channel_read(channel, buffer, sizeof(buffer), 0)) > 0;) {
            output.append(buffer, static_cast<std::size_t>(n));
        }
        expect(eq(output, std::string("ran: hello")));
        uint32_t status = 0;
        expect(eq(ssh_channel_get_exit_state(channel, &status, nullptr, nullptr), macros::SSH_OK));
        expect(eq(status, uint32_t{7}));
        ssh_channel_send_eof(channel);
        macros::SSH_CHANNEL_FREE(channel);
    }
    ssh_disconnect(session);
    ssh_free(session);
    server.join();
    close_socket(listener);
    expect(eq(state.error, std::string{}));
    expect(state.answered);
    macros::SSH_KEY_FREE(expected);
}};
