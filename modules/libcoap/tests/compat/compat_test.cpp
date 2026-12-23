// The C library headers first: <coap3/coap.h> includes them inside extern "C".
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string_view>

#include <coap3/coap.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libcoap builds a PDU and splits a URI", tag{"compat"}, [] {
    coap_startup();
    expect(eq(std::string_view{coap_package_version()}, std::string_view{"libcoap 4.3.5b"}));
    expect(coap_dtls_is_supported() == 0);
    coap_pdu_t* pdu = coap_pdu_init(COAP_MESSAGE_CON, COAP_REQUEST_CODE_GET, 1, 128);
    expect(fatal(pdu != nullptr));
    expect(coap_add_option(pdu, COAP_OPTION_URI_PATH, 4, reinterpret_cast<const std::uint8_t*>("time")) != 0);
    expect(eq(static_cast<int>(coap_pdu_get_code(pdu)), 1));
    coap_delete_pdu(pdu);
    const char text[] = "coap://[::1]/a/b";
    coap_uri_t uri{};
    expect(eq(coap_split_uri(reinterpret_cast<const std::uint8_t*>(text), std::strlen(text), &uri), 0));
    expect(eq(uri.port, std::uint16_t{5683}));
    coap_cleanup();
}};
