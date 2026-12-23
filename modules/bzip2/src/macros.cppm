// mcpplibs.mwrap.bzip2.macros — the constants of <bzlib.h> (actions, result codes) under their original
// names in mcpplibs::mwrap::bzip2::macros (a named module cannot export a macro).
module;
#include <bzlib.h>

namespace mwrap_bzip2_capture {
inline constexpr auto value_BZ_CONFIG_ERROR = (BZ_CONFIG_ERROR);
inline constexpr auto value_BZ_DATA_ERROR = (BZ_DATA_ERROR);
inline constexpr auto value_BZ_DATA_ERROR_MAGIC = (BZ_DATA_ERROR_MAGIC);
inline constexpr auto value_BZ_FINISH = (BZ_FINISH);
inline constexpr auto value_BZ_FINISH_OK = (BZ_FINISH_OK);
inline constexpr auto value_BZ_FLUSH = (BZ_FLUSH);
inline constexpr auto value_BZ_FLUSH_OK = (BZ_FLUSH_OK);
inline constexpr auto value_BZ_IO_ERROR = (BZ_IO_ERROR);
inline constexpr auto value_BZ_MAX_UNUSED = (BZ_MAX_UNUSED);
inline constexpr auto value_BZ_MEM_ERROR = (BZ_MEM_ERROR);
inline constexpr auto value_BZ_OK = (BZ_OK);
inline constexpr auto value_BZ_OUTBUFF_FULL = (BZ_OUTBUFF_FULL);
inline constexpr auto value_BZ_PARAM_ERROR = (BZ_PARAM_ERROR);
inline constexpr auto value_BZ_RUN = (BZ_RUN);
inline constexpr auto value_BZ_RUN_OK = (BZ_RUN_OK);
inline constexpr auto value_BZ_SEQUENCE_ERROR = (BZ_SEQUENCE_ERROR);
inline constexpr auto value_BZ_STREAM_END = (BZ_STREAM_END);
inline constexpr auto value_BZ_UNEXPECTED_EOF = (BZ_UNEXPECTED_EOF);
}  // namespace mwrap_bzip2_capture

#undef BZ_CONFIG_ERROR
#undef BZ_DATA_ERROR
#undef BZ_DATA_ERROR_MAGIC
#undef BZ_FINISH
#undef BZ_FINISH_OK
#undef BZ_FLUSH
#undef BZ_FLUSH_OK
#undef BZ_IO_ERROR
#undef BZ_MAX_UNUSED
#undef BZ_MEM_ERROR
#undef BZ_OK
#undef BZ_OUTBUFF_FULL
#undef BZ_PARAM_ERROR
#undef BZ_RUN
#undef BZ_RUN_OK
#undef BZ_SEQUENCE_ERROR
#undef BZ_STREAM_END
#undef BZ_UNEXPECTED_EOF

export module mcpplibs.mwrap.bzip2.macros;

export namespace mcpplibs::mwrap::bzip2::macros {
inline constexpr auto BZ_CONFIG_ERROR = mwrap_bzip2_capture::value_BZ_CONFIG_ERROR;
inline constexpr auto BZ_DATA_ERROR = mwrap_bzip2_capture::value_BZ_DATA_ERROR;
inline constexpr auto BZ_DATA_ERROR_MAGIC = mwrap_bzip2_capture::value_BZ_DATA_ERROR_MAGIC;
inline constexpr auto BZ_FINISH = mwrap_bzip2_capture::value_BZ_FINISH;
inline constexpr auto BZ_FINISH_OK = mwrap_bzip2_capture::value_BZ_FINISH_OK;
inline constexpr auto BZ_FLUSH = mwrap_bzip2_capture::value_BZ_FLUSH;
inline constexpr auto BZ_FLUSH_OK = mwrap_bzip2_capture::value_BZ_FLUSH_OK;
inline constexpr auto BZ_IO_ERROR = mwrap_bzip2_capture::value_BZ_IO_ERROR;
inline constexpr auto BZ_MAX_UNUSED = mwrap_bzip2_capture::value_BZ_MAX_UNUSED;
inline constexpr auto BZ_MEM_ERROR = mwrap_bzip2_capture::value_BZ_MEM_ERROR;
inline constexpr auto BZ_OK = mwrap_bzip2_capture::value_BZ_OK;
inline constexpr auto BZ_OUTBUFF_FULL = mwrap_bzip2_capture::value_BZ_OUTBUFF_FULL;
inline constexpr auto BZ_PARAM_ERROR = mwrap_bzip2_capture::value_BZ_PARAM_ERROR;
inline constexpr auto BZ_RUN = mwrap_bzip2_capture::value_BZ_RUN;
inline constexpr auto BZ_RUN_OK = mwrap_bzip2_capture::value_BZ_RUN_OK;
inline constexpr auto BZ_SEQUENCE_ERROR = mwrap_bzip2_capture::value_BZ_SEQUENCE_ERROR;
inline constexpr auto BZ_STREAM_END = mwrap_bzip2_capture::value_BZ_STREAM_END;
inline constexpr auto BZ_UNEXPECTED_EOF = mwrap_bzip2_capture::value_BZ_UNEXPECTED_EOF;
}  // namespace mcpplibs::mwrap::bzip2::macros
