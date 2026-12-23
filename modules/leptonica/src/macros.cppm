// mcpplibs.mwrap.leptonica.macros — the macros of Leptonica's headers that are values or computations, under
// their original names in mcpplibs::mwrap::leptonica::macros (a named module cannot export a macro).
module;
#include <leptonica/allheaders.h>

namespace mwrap_leptonica_capture {
inline constexpr auto value_DEFAULT_SEVERITY = (DEFAULT_SEVERITY);
inline constexpr auto value_DEWARP_VERSION_NUMBER = (DEWARP_VERSION_NUMBER);
inline constexpr auto value_FALSE = (FALSE);
inline constexpr auto value_GPLOT_VERSION_NUMBER = (GPLOT_VERSION_NUMBER);
inline constexpr auto value_HAVE_DIRFD = (HAVE_DIRFD);
inline constexpr auto value_HAVE_FSTATAT = (HAVE_FSTATAT);
inline constexpr auto value_JB_DATA_EXT = (JB_DATA_EXT);
inline constexpr auto value_JB_TEMPLATE_EXT = (JB_TEMPLATE_EXT);
inline constexpr auto value_KERNEL_VERSION_NUMBER = (KERNEL_VERSION_NUMBER);
inline constexpr auto value_LIBLEPT_MAJOR_VERSION = (LIBLEPT_MAJOR_VERSION);
inline constexpr auto value_LIBLEPT_MINOR_VERSION = (LIBLEPT_MINOR_VERSION);
inline constexpr auto value_LIBLEPT_PATCH_VERSION = (LIBLEPT_PATCH_VERSION);
inline constexpr auto value_MINIMUM_SEVERITY = (MINIMUM_SEVERITY);
inline constexpr auto value_NUM_GPLOT_OUTPUTS = (NUM_GPLOT_OUTPUTS);
inline constexpr auto value_NUM_GPLOT_STYLES = (NUM_GPLOT_STYLES);
inline constexpr auto value_PIX_CLR = (PIX_CLR);
inline constexpr auto value_PIX_DST = (PIX_DST);
inline constexpr auto value_PIX_MASK = (PIX_MASK);
inline constexpr auto value_PIX_PAINT = (PIX_PAINT);
inline constexpr auto value_PIX_SET = (PIX_SET);
inline constexpr auto value_PIX_SRC = (PIX_SRC);
inline constexpr auto value_PIX_SUBTRACT = (PIX_SUBTRACT);
inline constexpr auto value_PIX_XOR = (PIX_XOR);
inline constexpr auto value_RECOG_VERSION_NUMBER = (RECOG_VERSION_NUMBER);
inline constexpr auto value_SEL_VERSION_NUMBER = (SEL_VERSION_NUMBER);
inline constexpr auto value_TRUE = (TRUE);
inline constexpr auto value_UNDEF = (UNDEF);
inline constexpr auto value_USE_BMPIO = (USE_BMPIO);
inline constexpr auto value_USE_INLINE_ACCESSORS = (USE_INLINE_ACCESSORS);
inline constexpr auto value_USE_JP2KHEADER = (USE_JP2KHEADER);
inline constexpr auto value_USE_PDFIO = (USE_PDFIO);
inline constexpr auto value_USE_PNMIO = (USE_PNMIO);
inline constexpr auto value_USE_PSIO = (USE_PSIO);
}  // namespace mwrap_leptonica_capture

#undef DEFAULT_SEVERITY
#undef DEWARP_VERSION_NUMBER
#undef FALSE
#undef GPLOT_VERSION_NUMBER
#undef HAVE_DIRFD
#undef HAVE_FSTATAT
#undef JB_DATA_EXT
#undef JB_TEMPLATE_EXT
#undef KERNEL_VERSION_NUMBER
#undef LIBLEPT_MAJOR_VERSION
#undef LIBLEPT_MINOR_VERSION
#undef LIBLEPT_PATCH_VERSION
#undef MINIMUM_SEVERITY
#undef NUM_GPLOT_OUTPUTS
#undef NUM_GPLOT_STYLES
#undef PIX_CLR
#undef PIX_DST
#undef PIX_MASK
#undef PIX_PAINT
#undef PIX_SET
#undef PIX_SRC
#undef PIX_SUBTRACT
#undef PIX_XOR
#undef RECOG_VERSION_NUMBER
#undef SEL_VERSION_NUMBER
#undef TRUE
#undef UNDEF
#undef USE_BMPIO
#undef USE_INLINE_ACCESSORS
#undef USE_JP2KHEADER
#undef USE_PDFIO
#undef USE_PNMIO
#undef USE_PSIO

#undef CLEAR_DATA_BIT
#undef CLEAR_DATA_DIBIT
#undef CLEAR_DATA_QBIT
#undef GET_DATA_BIT
#undef GET_DATA_BYTE
#undef GET_DATA_DIBIT
#undef GET_DATA_FOUR_BYTES
#undef GET_DATA_QBIT
#undef GET_DATA_TWO_BYTES
#undef LEPT_CALLOC
#undef LEPT_FREE
#undef LEPT_MALLOC
#undef LEPT_REALLOC
#undef L_ABS
#undef L_FORMAT_IS_TIFF
#undef L_MAX
#undef L_MIN
#undef L_SIGN
#undef PIX_NOT
#undef SET_DATA_BIT
#undef SET_DATA_BIT_VAL
#undef SET_DATA_BYTE
#undef SET_DATA_DIBIT
#undef SET_DATA_FOUR_BYTES
#undef SET_DATA_QBIT
#undef SET_DATA_TWO_BYTES

export module mcpplibs.mwrap.leptonica.macros;

export namespace mcpplibs::mwrap::leptonica::macros {
inline constexpr auto DEFAULT_SEVERITY = mwrap_leptonica_capture::value_DEFAULT_SEVERITY;
inline constexpr auto DEWARP_VERSION_NUMBER = mwrap_leptonica_capture::value_DEWARP_VERSION_NUMBER;
inline constexpr auto FALSE = mwrap_leptonica_capture::value_FALSE;
inline constexpr auto GPLOT_VERSION_NUMBER = mwrap_leptonica_capture::value_GPLOT_VERSION_NUMBER;
inline constexpr auto HAVE_DIRFD = mwrap_leptonica_capture::value_HAVE_DIRFD;
inline constexpr auto HAVE_FSTATAT = mwrap_leptonica_capture::value_HAVE_FSTATAT;
inline constexpr auto JB_DATA_EXT = mwrap_leptonica_capture::value_JB_DATA_EXT;
inline constexpr auto JB_TEMPLATE_EXT = mwrap_leptonica_capture::value_JB_TEMPLATE_EXT;
inline constexpr auto KERNEL_VERSION_NUMBER = mwrap_leptonica_capture::value_KERNEL_VERSION_NUMBER;
inline constexpr auto LIBLEPT_MAJOR_VERSION = mwrap_leptonica_capture::value_LIBLEPT_MAJOR_VERSION;
inline constexpr auto LIBLEPT_MINOR_VERSION = mwrap_leptonica_capture::value_LIBLEPT_MINOR_VERSION;
inline constexpr auto LIBLEPT_PATCH_VERSION = mwrap_leptonica_capture::value_LIBLEPT_PATCH_VERSION;
inline constexpr auto MINIMUM_SEVERITY = mwrap_leptonica_capture::value_MINIMUM_SEVERITY;
inline constexpr auto NUM_GPLOT_OUTPUTS = mwrap_leptonica_capture::value_NUM_GPLOT_OUTPUTS;
inline constexpr auto NUM_GPLOT_STYLES = mwrap_leptonica_capture::value_NUM_GPLOT_STYLES;
inline constexpr auto PIX_CLR = mwrap_leptonica_capture::value_PIX_CLR;
inline constexpr auto PIX_DST = mwrap_leptonica_capture::value_PIX_DST;
inline constexpr auto PIX_MASK = mwrap_leptonica_capture::value_PIX_MASK;
inline constexpr auto PIX_PAINT = mwrap_leptonica_capture::value_PIX_PAINT;
inline constexpr auto PIX_SET = mwrap_leptonica_capture::value_PIX_SET;
inline constexpr auto PIX_SRC = mwrap_leptonica_capture::value_PIX_SRC;
inline constexpr auto PIX_SUBTRACT = mwrap_leptonica_capture::value_PIX_SUBTRACT;
inline constexpr auto PIX_XOR = mwrap_leptonica_capture::value_PIX_XOR;
inline constexpr auto RECOG_VERSION_NUMBER = mwrap_leptonica_capture::value_RECOG_VERSION_NUMBER;
inline constexpr auto SEL_VERSION_NUMBER = mwrap_leptonica_capture::value_SEL_VERSION_NUMBER;
inline constexpr auto TRUE = mwrap_leptonica_capture::value_TRUE;
inline constexpr auto UNDEF = mwrap_leptonica_capture::value_UNDEF;
inline constexpr auto USE_BMPIO = mwrap_leptonica_capture::value_USE_BMPIO;
inline constexpr auto USE_INLINE_ACCESSORS = mwrap_leptonica_capture::value_USE_INLINE_ACCESSORS;
inline constexpr auto USE_JP2KHEADER = mwrap_leptonica_capture::value_USE_JP2KHEADER;
inline constexpr auto USE_PDFIO = mwrap_leptonica_capture::value_USE_PDFIO;
inline constexpr auto USE_PNMIO = mwrap_leptonica_capture::value_USE_PNMIO;
inline constexpr auto USE_PSIO = mwrap_leptonica_capture::value_USE_PSIO;

        constexpr auto L_MIN(auto x, auto y) { return x < y ? x : y; }
        constexpr auto L_MAX(auto x, auto y) { return x > y ? x : y; }
        constexpr auto L_ABS(auto x) { return x < 0 ? -1 * x : x; }
        constexpr int L_SIGN(auto x) { return x < 0 ? -1 : 1; }
        constexpr int PIX_NOT(int op) { return op ^ 0x0f; }
        constexpr bool L_FORMAT_IS_TIFF(int f) {
            return f == IFF_TIFF || f == IFF_TIFF_PACKBITS || f == IFF_TIFF_RLE || f == IFF_TIFF_G3 ||
                   f == IFF_TIFF_G4 || f == IFF_TIFF_LZW || f == IFF_TIFF_ZIP || f == IFF_TIFF_JPEG;
        }
        inline void* LEPT_MALLOC(size_t size) { return ::malloc(size); }
        inline void* LEPT_CALLOC(size_t count, size_t size) { return ::calloc(count, size); }
        inline void* LEPT_REALLOC(void* memory, size_t size) { return ::realloc(memory, size); }
        inline void LEPT_FREE(void* memory) { ::free(memory); }
        inline l_int32 GET_DATA_BIT(const void* line, l_int32 at) { return ::l_getDataBit(line, at); }
inline l_int32 GET_DATA_DIBIT(const void* line, l_int32 at) { return ::l_getDataDibit(line, at); }
inline l_int32 GET_DATA_QBIT(const void* line, l_int32 at) { return ::l_getDataQbit(line, at); }
inline l_int32 GET_DATA_BYTE(const void* line, l_int32 at) { return ::l_getDataByte(line, at); }
inline l_int32 GET_DATA_TWO_BYTES(const void* line, l_int32 at) { return ::l_getDataTwoBytes(line, at); }
inline l_int32 GET_DATA_FOUR_BYTES(const void* line, l_int32 at) { return ::l_getDataFourBytes(line, at); }
inline void SET_DATA_BIT_VAL(void* line, l_int32 at, l_int32 value) { ::l_setDataBitVal(line, at, value); }
inline void SET_DATA_DIBIT(void* line, l_int32 at, l_int32 value) { ::l_setDataDibit(line, at, value); }
inline void SET_DATA_QBIT(void* line, l_int32 at, l_int32 value) { ::l_setDataQbit(line, at, value); }
inline void SET_DATA_BYTE(void* line, l_int32 at, l_int32 value) { ::l_setDataByte(line, at, value); }
inline void SET_DATA_TWO_BYTES(void* line, l_int32 at, l_int32 value) { ::l_setDataTwoBytes(line, at, value); }
inline void SET_DATA_FOUR_BYTES(void* line, l_int32 at, l_int32 value) { ::l_setDataFourBytes(line, at, value); }
inline void SET_DATA_BIT(void* line, l_int32 at) { ::l_setDataBit(line, at); }
inline void CLEAR_DATA_BIT(void* line, l_int32 at) { ::l_clearDataBit(line, at); }
inline void CLEAR_DATA_DIBIT(void* line, l_int32 at) { ::l_clearDataDibit(line, at); }
inline void CLEAR_DATA_QBIT(void* line, l_int32 at) { ::l_clearDataQbit(line, at); }
}  // namespace mcpplibs::mwrap::leptonica::macros
