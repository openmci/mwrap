// compat.libqrencode through its own header: what the descriptor builds, linked and called.
#include <qrencode.h>
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libqrencode encodes a version 1 symbol", tag{"compat"}, [] {
    QRcode* code = QRcode_encodeString("HELLO WORLD", 0, QR_ECLEVEL_Q, QR_MODE_8, 1);
    expect(fatal(code != nullptr));
    expect(eq(code->width, 21));
    QRcode_free(code);
    expect(eq(std::string_view{QRcode_APIVersionString()}, std::string_view{"4.1.1"}));
}};
