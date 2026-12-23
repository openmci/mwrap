// A CoAP server and client of one process over UDP on the loopback, URIs, option numbers and macros, through
// the module.
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <netinet/in.h>
#include <sys/socket.h>
#endif
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string>

import mcpplibs.mwrap.libcoap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libcoap::macros;

static_assert(macros::COAP_DEFAULT_PORT == 5683 && macros::COAP_RESPONSE_CODE(205) == 69);
static_assert(macros::COAP_DEFAULT_ACK_TIMEOUT.integer_part == 2);
// These are compound literals in the header, which cl.exe rejects in C++: the module writes their values.
static_assert(macros::COAP_DEFAULT_NON_TIMEOUT.integer_part == 2);
static_assert(macros::COAP_DEFAULT_NON_RECEIVE_TIMEOUT.integer_part == 4);

namespace {
struct Answer {
    bool done = false;
    int code = 0;
    std::string body;
};

void greet(coap_resource_t*, coap_session_t*, const coap_pdu_t*, const coap_string_t*, coap_pdu_t* response) {
    coap_pdu_set_code(response, COAP_RESPONSE_CODE_CONTENT);
    const char text[] = "hello from libcoap";
    coap_add_data(response, sizeof text - 1, reinterpret_cast<const std::uint8_t*>(text));
}

coap_response_t received(coap_session_t* session, const coap_pdu_t*, const coap_pdu_t* pdu, const coap_mid_t) {
    auto* answer = static_cast<Answer*>(coap_session_get_app_data(session));
    answer->code = coap_pdu_get_code(pdu);
    std::size_t length = 0;
    const std::uint8_t* data = nullptr;
    if (coap_get_data(pdu, &length, &data)) answer->body.assign(reinterpret_cast<const char*>(data), length);
    answer->done = true;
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
}  // namespace

UTest exchange_case{"a client gets a resource from a server over UDP", tag{"libcoap"}, [] {
    coap_startup();
    coap_context_t* server = coap_new_context(nullptr);
    expect(fatal(server != nullptr));
    coap_address_t any = loopback(0);
    coap_endpoint_t* endpoint = coap_new_endpoint(server, &any, COAP_PROTO_UDP);
    expect(fatal(endpoint != nullptr));
    coap_resource_t* resource = coap_resource_init(coap_make_str_const("hello"), 0);
    coap_register_request_handler(resource, COAP_REQUEST_GET, greet);
    coap_add_resource(server, resource);
    // "127.0.0.1:<port> UDP": the port the system chose.
    const std::string description = coap_endpoint_str(endpoint);
    const auto colon = description.find(':');
    expect(fatal(colon != std::string::npos));
    const auto port = static_cast<std::uint16_t>(std::atoi(description.c_str() + colon + 1));
    expect(fatal(port != 0));

    coap_context_t* client = coap_new_context(nullptr);
    const coap_address_t peer = loopback(port);
    coap_session_t* session = coap_new_client_session(client, nullptr, &peer, COAP_PROTO_UDP);
    expect(fatal(session != nullptr));
    Answer answer;
    coap_session_set_app_data(session, &answer);
    coap_register_response_handler(client, received);
    coap_pdu_t* request = coap_pdu_init(COAP_MESSAGE_CON, COAP_REQUEST_CODE_GET, coap_new_message_id(session),
                                        coap_session_max_pdu_size(session));
    expect(fatal(request != nullptr));
    coap_add_option(request, macros::COAP_OPTION_URI_PATH, 5, reinterpret_cast<const std::uint8_t*>("hello"));
    expect(ne(coap_send(session, request), static_cast<coap_mid_t>(macros::COAP_INVALID_MID)));
    for (int i = 0; i < 500 && !answer.done; ++i) {
        coap_io_process(server, 10);
        coap_io_process(client, 10);
    }
    expect(fatal(answer.done));
    expect(eq(answer.code, macros::COAP_RESPONSE_CODE(205)));
    expect(eq(answer.body, std::string("hello from libcoap")));

    coap_session_release(session);
    coap_free_context(client);
    coap_free_context(server);
    coap_cleanup();
}};

UTest uri_case{"a URI is split and an option value encoded", tag{"libcoap"}, [] {
    const std::string text = "coap://example.org:61616/sensors/temperature?unit=c";
    coap_uri_t uri{};
    expect(fatal(eq(coap_split_uri(reinterpret_cast<const std::uint8_t*>(text.data()), text.size(), &uri), 0)));
    expect(eq(std::string(reinterpret_cast<const char*>(uri.host.s), uri.host.length), std::string("example.org")));
    expect(eq(uri.port, std::uint16_t{61616}));
    expect(eq(std::string(reinterpret_cast<const char*>(uri.path.s), uri.path.length),
              std::string("sensors/temperature")));
    expect(mcpplibs::mwrap::libcoap::coap_uri_scheme_is_secure(&uri) == 0);

    std::uint8_t buffer[8]{};
    const unsigned int length = coap_encode_var_safe(buffer, sizeof buffer, 0x012345);
    expect(eq(length, 3u));
    expect(eq(coap_decode_var_bytes(buffer, length), 0x012345u));

    // The headers' inline functions, through the module.
    coap_address_t address;
    coap_address_init(&address);
    address.addr.sa.sa_family = AF_INET;
    expect(coap_address_isany(&address) != 0);
    expect(coap_time_lt(1, 2) != 0);
    coap_opt_filter_t filter;
    coap_option_filter_clear(&filter);
    expect(coap_option_setb(&filter, 3) == 1 && coap_option_getb(&filter, 3) == 1);

    coap_str_const_t one{3, reinterpret_cast<const std::uint8_t*>("abc")};
    coap_str_const_t other{};
    macros::COAP_SET_STR(&other, 3, reinterpret_cast<const std::uint8_t*>("abc"));
    expect(macros::coap_string_equal(&one, &other));
    expect(eq(std::string(coap_package_version()), std::string(macros::LIBCOAP_PACKAGE_STRING)));
}};
