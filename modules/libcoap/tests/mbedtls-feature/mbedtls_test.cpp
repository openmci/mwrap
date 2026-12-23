// The libcoap-mbedtls feature: a DTLS session with a pre-shared key between a server and a client on the
// loopback.
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <netinet/in.h>
#include <sys/socket.h>
#endif
#include <cstdint>
#include <cstdlib>
#include <string>

import mcpplibs.mwrap.libcoap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libcoap::macros;

namespace {
std::string got;

void greet(coap_resource_t*, coap_session_t*, const coap_pdu_t*, const coap_string_t*, coap_pdu_t* response) {
    coap_pdu_set_code(response, COAP_RESPONSE_CODE_CONTENT);
    coap_add_data(response, 6, reinterpret_cast<const std::uint8_t*>("secret"));
}

coap_response_t received(coap_session_t*, const coap_pdu_t*, const coap_pdu_t* pdu, const coap_mid_t) {
    std::size_t length = 0;
    const std::uint8_t* data = nullptr;
    if (coap_get_data(pdu, &length, &data)) got.assign(reinterpret_cast<const char*>(data), length);
    return COAP_RESPONSE_OK;
}

coap_address_t loopback(std::uint16_t port) {
    coap_address_t address;
    coap_address_init(&address);
    address.size = sizeof address.addr.sin;
    address.addr.sin.sin_family = AF_INET;
    address.addr.sin.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    address.addr.sin.sin_port = htons(port);
    return address;
}

const std::uint8_t* bytes(const char* text) { return reinterpret_cast<const std::uint8_t*>(text); }
}  // namespace

UTest dtls_case{"a resource is read over DTLS with a pre-shared key", tag{"libcoap"}, [] {
    coap_startup();
    expect(fatal(coap_dtls_is_supported() != 0));
    coap_context_t* server = coap_new_context(nullptr);
    coap_dtls_spsk_t server_key{};
    server_key.version = macros::COAP_DTLS_SPSK_SETUP_VERSION;
    server_key.psk_info.key = {6, bytes("sesame")};
    expect(fatal(coap_context_set_psk2(server, &server_key) != 0));
    coap_address_t any = loopback(0);
    coap_endpoint_t* endpoint = coap_new_endpoint(server, &any, COAP_PROTO_DTLS);
    expect(fatal(endpoint != nullptr));
    coap_resource_t* resource = coap_resource_init(coap_make_str_const("safe"), 0);
    coap_register_request_handler(resource, COAP_REQUEST_GET, greet);
    coap_add_resource(server, resource);
    const std::string description = coap_endpoint_str(endpoint);
    const auto port = static_cast<std::uint16_t>(std::atoi(description.c_str() + description.find(':') + 1));
    expect(fatal(port != 0));

    coap_context_t* client = coap_new_context(nullptr);
    const coap_address_t peer = loopback(port);
    coap_dtls_cpsk_t client_key{};
    client_key.version = macros::COAP_DTLS_CPSK_SETUP_VERSION;
    client_key.psk_info.identity = {5, bytes("mwrap")};
    client_key.psk_info.key = {6, bytes("sesame")};
    coap_session_t* session = coap_new_client_session_psk2(client, nullptr, &peer, COAP_PROTO_DTLS, &client_key);
    expect(fatal(session != nullptr));
    coap_uri_t uri{};
    expect(eq(coap_split_uri(bytes("coaps://localhost/safe"), 22, &uri), 0));
    expect(mcpplibs::mwrap::libcoap::coap_uri_scheme_is_secure(&uri) != 0);
    coap_register_response_handler(client, received);
    coap_pdu_t* request = coap_pdu_init(COAP_MESSAGE_CON, COAP_REQUEST_CODE_GET, coap_new_message_id(session),
                                        coap_session_max_pdu_size(session));
    coap_add_option(request, macros::COAP_OPTION_URI_PATH, 4, bytes("safe"));
    coap_send(session, request);
    for (int i = 0; i < 500 && got.empty(); ++i) {
        coap_io_process(server, 10);
        coap_io_process(client, 10);
    }
    expect(eq(got, std::string("secret")));
    coap_session_release(session);
    coap_free_context(client);
    coap_free_context(server);
    coap_cleanup();
}};
