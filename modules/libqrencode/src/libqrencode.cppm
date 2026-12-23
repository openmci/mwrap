// mcpplibs.mwrap.libqrencode — the QR Code encoder as a C++ module. Every exported name is the upstream
// global of <qrencode.h>, unchanged; the macros are in mcpplibs.mwrap.libqrencode.macros, re-exported
// here.
module;
#include <qrencode.h>

export module mcpplibs.mwrap.libqrencode;

export import mcpplibs.mwrap.libqrencode.macros;

// types
export using ::QRcode;
export using ::QRcode_List;
export using ::QRecLevel;
export using ::QRencodeMode;
export using ::QRinput;
export using ::QRinput_Struct;

// enumerators
export using ::QR_ECLEVEL_H;
export using ::QR_ECLEVEL_L;
export using ::QR_ECLEVEL_M;
export using ::QR_ECLEVEL_Q;
export using ::QR_MODE_8;
export using ::QR_MODE_AN;
export using ::QR_MODE_ECI;
export using ::QR_MODE_FNC1FIRST;
export using ::QR_MODE_FNC1SECOND;
export using ::QR_MODE_KANJI;
export using ::QR_MODE_NUL;
export using ::QR_MODE_NUM;
export using ::QR_MODE_STRUCTURE;

// functions
export using ::QRcode_APIVersion;
export using ::QRcode_APIVersionString;
export using ::QRcode_List_free;
export using ::QRcode_List_size;
export using ::QRcode_clearCache;
export using ::QRcode_encodeData;
export using ::QRcode_encodeDataMQR;
export using ::QRcode_encodeDataStructured;
export using ::QRcode_encodeInput;
export using ::QRcode_encodeInputStructured;
export using ::QRcode_encodeString;
export using ::QRcode_encodeString8bit;
export using ::QRcode_encodeString8bitMQR;
export using ::QRcode_encodeString8bitStructured;
export using ::QRcode_encodeStringMQR;
export using ::QRcode_encodeStringStructured;
export using ::QRcode_free;
export using ::QRinput_Struct_appendInput;
export using ::QRinput_Struct_free;
export using ::QRinput_Struct_insertStructuredAppendHeaders;
export using ::QRinput_Struct_new;
export using ::QRinput_Struct_setParity;
export using ::QRinput_append;
export using ::QRinput_appendECIheader;
export using ::QRinput_check;
export using ::QRinput_free;
export using ::QRinput_getErrorCorrectionLevel;
export using ::QRinput_getVersion;
export using ::QRinput_new;
export using ::QRinput_new2;
export using ::QRinput_newMQR;
export using ::QRinput_setErrorCorrectionLevel;
export using ::QRinput_setFNC1First;
export using ::QRinput_setFNC1Second;
export using ::QRinput_setVersion;
export using ::QRinput_setVersionAndErrorCorrectionLevel;
export using ::QRinput_splitQRinputToStruct;
