// Symbols encoded through the module, and one read back module by module.
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libqrencode;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libqrencode::macros;

static_assert(macros::QRSPEC_VERSION_MAX == 40 && macros::MQRSPEC_VERSION_MAX == 4);

namespace {
bool black(const QRcode* code, int row, int column) { return code->data[row * code->width + column] & 1; }

// The format information beside the top left finder: 2 bits of level, 3 of mask (ISO/IEC 18004).
unsigned format(const QRcode* code) {
    unsigned bits = 0;
    for (int i = 0; i < 6; ++i) bits |= unsigned{black(code, i, 8)} << i;
    bits |= unsigned{black(code, 7, 8)} << 6;
    bits |= unsigned{black(code, 8, 8)} << 7;
    bits |= unsigned{black(code, 8, 7)} << 8;
    for (int i = 9; i < 15; ++i) bits |= unsigned{black(code, 8, 14 - i)} << i;
    return (bits ^ 0x5412u) >> 10;
}

bool masked(int mask, int i, int j) {
    switch (mask) {
        case 0: return (i + j) % 2 == 0;
        case 1: return i % 2 == 0;
        case 2: return j % 3 == 0;
        case 3: return (i + j) % 3 == 0;
        case 4: return (i / 2 + j / 3) % 2 == 0;
        case 5: return (i * j) % 2 + (i * j) % 3 == 0;
        case 6: return ((i * j) % 2 + (i * j) % 3) % 2 == 0;
        default: return ((i + j) % 2 + (i * j) % 3) % 2 == 0;
    }
}

// The text of a version 1 symbol in 8-bit mode (one error correction block, data codewords first):
// the data modules in their zigzag order, unmasked.
std::string read_back(const QRcode* code) {
    const int mask = static_cast<int>(format(code) & 7);
    std::vector<int> bits;
    bool upward = true;
    for (int right = code->width - 1; right > 0; right -= 2, upward = !upward) {
        if (right == 6) right = 5;  // the vertical timing pattern
        for (int step = 0; step < code->width; ++step) {
            const int row = upward ? code->width - 1 - step : step;
            for (const int column : {right, right - 1}) {
                if (code->data[row * code->width + column] & 0x80) continue;  // a function module
                bits.push_back(black(code, row, column) != masked(mask, row, column));
            }
        }
    }
    std::size_t at = 0;
    auto take = [&](int count) {
        unsigned value = 0;
        while (count-- > 0) value = value << 1 | static_cast<unsigned>(bits.at(at++));
        return value;
    };
    if (take(4) != 4) return "<not 8-bit mode>";
    std::string text(take(8), '\0');
    for (char& c : text) c = static_cast<char>(take(8));
    return text;
}
}  // namespace

UTest encode{"a string becomes a symbol that reads back", tag{"libqrencode"}, [] {
    for (const QRecLevel level : {QR_ECLEVEL_L, QR_ECLEVEL_M, QR_ECLEVEL_Q, QR_ECLEVEL_H}) {
        QRcode* code = QRcode_encodeString8bit("mwrap!", 1, level);
        expect(fatal(code != nullptr));
        expect(eq(code->version, 1));
        expect(eq(code->width, 21));
        // Level bits of the format information: L 01, M 00, Q 11, H 10.
        const unsigned expected[] = {1, 0, 3, 2};
        expect(eq(format(code) >> 3, expected[level]));
        // The finder pattern at the top left: a black ring and a black 3 by 3 centre.
        for (int i = 0; i < 7; ++i) expect(black(code, 0, i) && black(code, 6, i) && black(code, i, 0));
        expect(!black(code, 1, 1) && black(code, 2, 2) && black(code, 3, 3));
        expect(eq(read_back(code), std::string("mwrap!")));
        QRcode_free(code);
    }
}};

UTest versions{"more data takes a larger version; Micro QR is smaller", tag{"libqrencode"}, [] {
    const std::string text(200, 'a');
    QRcode* large = QRcode_encodeString(text.c_str(), 0, QR_ECLEVEL_M, QR_MODE_8, 1);
    expect(fatal(large != nullptr));
    expect(ge(large->version, 8));
    expect(eq(large->width, 17 + 4 * large->version));
    QRcode_free(large);

    QRcode* micro = QRcode_encodeStringMQR("12345", 2, QR_ECLEVEL_L, QR_MODE_8, 1);
    expect(fatal(micro != nullptr));
    expect(eq(micro->width, 13));
    QRcode_free(micro);
}};

UTest input_objects{"an input built in parts, and structured append", tag{"libqrencode"}, [] {
    QRinput* input = QRinput_new2(0, QR_ECLEVEL_Q);
    expect(fatal(input != nullptr));
    const unsigned char digits[] = {'0', '1', '2', '3'};
    expect(eq(QRinput_append(input, QR_MODE_NUM, 4, digits), 0));
    expect(eq(QRinput_check(QR_MODE_NUM, 4, digits), 0));
    const unsigned char letters[] = {'x'};
    expect(ne(QRinput_check(QR_MODE_NUM, 1, letters), 0));
    expect(QRinput_getErrorCorrectionLevel(input) == QR_ECLEVEL_Q);
    QRcode* code = QRcode_encodeInput(input);
    expect(fatal(code != nullptr));
    expect(eq(code->width, 21));
    QRcode_free(code);
    QRinput_free(input);

    const std::string text(100, 'Q');
    QRcode_List* list = QRcode_encodeString8bitStructured(text.c_str(), 2, QR_ECLEVEL_L);
    expect(fatal(list != nullptr));
    expect(ge(QRcode_List_size(list), 4));
    for (const QRcode_List* item = list; item != nullptr; item = item->next) expect(eq(item->code->width, 25));
    QRcode_List_free(list);
}};

UTest version_and_errors{"the version, and errors are null pointers", tag{"libqrencode"}, [] {
    int major = 0, minor = 0, micro = 0;
    QRcode_APIVersion(&major, &minor, &micro);
    expect(major == 4 && minor == 1 && micro == 1);
    expect(eq(std::string_view{QRcode_APIVersionString()}, std::string_view{"4.1.1"}));
    expect(QRcode_encodeString8bit(std::string(5000, 'x').c_str(), 0, QR_ECLEVEL_L) == nullptr);
    expect(QRcode_encodeString8bit(nullptr, 0, QR_ECLEVEL_L) == nullptr);
}};
