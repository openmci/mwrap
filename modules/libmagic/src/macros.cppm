// mcpplibs.mwrap.libmagic.macros — the macros of <magic.h> under their original names in
// mcpplibs::mwrap::libmagic::macros (a named module cannot export a macro): the MAGIC_* flags, the
// MAGIC_PARAM_* numbers and MAGIC_VERSION.
module;
#include <magic.h>

namespace mwrap_libmagic_capture {
inline constexpr auto value_MAGIC_APPLE = (MAGIC_APPLE);
inline constexpr auto value_MAGIC_CHECK = (MAGIC_CHECK);
inline constexpr auto value_MAGIC_COMPRESS = (MAGIC_COMPRESS);
inline constexpr auto value_MAGIC_COMPRESS_TRANSP = (MAGIC_COMPRESS_TRANSP);
inline constexpr auto value_MAGIC_CONTINUE = (MAGIC_CONTINUE);
inline constexpr auto value_MAGIC_DEBUG = (MAGIC_DEBUG);
inline constexpr auto value_MAGIC_DEVICES = (MAGIC_DEVICES);
inline constexpr auto value_MAGIC_ERROR = (MAGIC_ERROR);
inline constexpr auto value_MAGIC_EXTENSION = (MAGIC_EXTENSION);
inline constexpr auto value_MAGIC_MIME = (MAGIC_MIME);
inline constexpr auto value_MAGIC_MIME_ENCODING = (MAGIC_MIME_ENCODING);
inline constexpr auto value_MAGIC_MIME_TYPE = (MAGIC_MIME_TYPE);
inline constexpr auto value_MAGIC_NODESC = (MAGIC_NODESC);
inline constexpr auto value_MAGIC_NONE = (MAGIC_NONE);
inline constexpr auto value_MAGIC_NO_CHECK_APPTYPE = (MAGIC_NO_CHECK_APPTYPE);
inline constexpr auto value_MAGIC_NO_CHECK_ASCII = (MAGIC_NO_CHECK_ASCII);
inline constexpr auto value_MAGIC_NO_CHECK_BUILTIN = (MAGIC_NO_CHECK_BUILTIN);
inline constexpr auto value_MAGIC_NO_CHECK_CDF = (MAGIC_NO_CHECK_CDF);
inline constexpr auto value_MAGIC_NO_CHECK_COMPRESS = (MAGIC_NO_CHECK_COMPRESS);
inline constexpr auto value_MAGIC_NO_CHECK_CSV = (MAGIC_NO_CHECK_CSV);
inline constexpr auto value_MAGIC_NO_CHECK_ELF = (MAGIC_NO_CHECK_ELF);
inline constexpr auto value_MAGIC_NO_CHECK_ENCODING = (MAGIC_NO_CHECK_ENCODING);
inline constexpr auto value_MAGIC_NO_CHECK_FORTRAN = (MAGIC_NO_CHECK_FORTRAN);
inline constexpr auto value_MAGIC_NO_CHECK_JSON = (MAGIC_NO_CHECK_JSON);
inline constexpr auto value_MAGIC_NO_CHECK_SIMH = (MAGIC_NO_CHECK_SIMH);
inline constexpr auto value_MAGIC_NO_CHECK_SOFT = (MAGIC_NO_CHECK_SOFT);
inline constexpr auto value_MAGIC_NO_CHECK_TAR = (MAGIC_NO_CHECK_TAR);
inline constexpr auto value_MAGIC_NO_CHECK_TEXT = (MAGIC_NO_CHECK_TEXT);
inline constexpr auto value_MAGIC_NO_CHECK_TOKENS = (MAGIC_NO_CHECK_TOKENS);
inline constexpr auto value_MAGIC_NO_CHECK_TROFF = (MAGIC_NO_CHECK_TROFF);
inline constexpr auto value_MAGIC_NO_COMPRESS_FORK = (MAGIC_NO_COMPRESS_FORK);
inline constexpr auto value_MAGIC_PARAM_BYTES_MAX = (MAGIC_PARAM_BYTES_MAX);
inline constexpr auto value_MAGIC_PARAM_ELF_NOTES_MAX = (MAGIC_PARAM_ELF_NOTES_MAX);
inline constexpr auto value_MAGIC_PARAM_ELF_PHNUM_MAX = (MAGIC_PARAM_ELF_PHNUM_MAX);
inline constexpr auto value_MAGIC_PARAM_ELF_SHNUM_MAX = (MAGIC_PARAM_ELF_SHNUM_MAX);
inline constexpr auto value_MAGIC_PARAM_ELF_SHSIZE_MAX = (MAGIC_PARAM_ELF_SHSIZE_MAX);
inline constexpr auto value_MAGIC_PARAM_ENCODING_MAX = (MAGIC_PARAM_ENCODING_MAX);
inline constexpr auto value_MAGIC_PARAM_INDIR_MAX = (MAGIC_PARAM_INDIR_MAX);
inline constexpr auto value_MAGIC_PARAM_MAGWARN_MAX = (MAGIC_PARAM_MAGWARN_MAX);
inline constexpr auto value_MAGIC_PARAM_NAME_MAX = (MAGIC_PARAM_NAME_MAX);
inline constexpr auto value_MAGIC_PARAM_REGEX_MAX = (MAGIC_PARAM_REGEX_MAX);
inline constexpr auto value_MAGIC_PRESERVE_ATIME = (MAGIC_PRESERVE_ATIME);
inline constexpr auto value_MAGIC_RAW = (MAGIC_RAW);
inline constexpr auto value_MAGIC_SNPRINTB = (MAGIC_SNPRINTB);
inline constexpr auto value_MAGIC_SYMLINK = (MAGIC_SYMLINK);
inline constexpr auto value_MAGIC_VERSION = (MAGIC_VERSION);
}  // namespace mwrap_libmagic_capture

#undef MAGIC_APPLE
#undef MAGIC_CHECK
#undef MAGIC_COMPRESS
#undef MAGIC_COMPRESS_TRANSP
#undef MAGIC_CONTINUE
#undef MAGIC_DEBUG
#undef MAGIC_DEVICES
#undef MAGIC_ERROR
#undef MAGIC_EXTENSION
#undef MAGIC_MIME
#undef MAGIC_MIME_ENCODING
#undef MAGIC_MIME_TYPE
#undef MAGIC_NODESC
#undef MAGIC_NONE
#undef MAGIC_NO_CHECK_APPTYPE
#undef MAGIC_NO_CHECK_ASCII
#undef MAGIC_NO_CHECK_BUILTIN
#undef MAGIC_NO_CHECK_CDF
#undef MAGIC_NO_CHECK_COMPRESS
#undef MAGIC_NO_CHECK_CSV
#undef MAGIC_NO_CHECK_ELF
#undef MAGIC_NO_CHECK_ENCODING
#undef MAGIC_NO_CHECK_FORTRAN
#undef MAGIC_NO_CHECK_JSON
#undef MAGIC_NO_CHECK_SIMH
#undef MAGIC_NO_CHECK_SOFT
#undef MAGIC_NO_CHECK_TAR
#undef MAGIC_NO_CHECK_TEXT
#undef MAGIC_NO_CHECK_TOKENS
#undef MAGIC_NO_CHECK_TROFF
#undef MAGIC_NO_COMPRESS_FORK
#undef MAGIC_PARAM_BYTES_MAX
#undef MAGIC_PARAM_ELF_NOTES_MAX
#undef MAGIC_PARAM_ELF_PHNUM_MAX
#undef MAGIC_PARAM_ELF_SHNUM_MAX
#undef MAGIC_PARAM_ELF_SHSIZE_MAX
#undef MAGIC_PARAM_ENCODING_MAX
#undef MAGIC_PARAM_INDIR_MAX
#undef MAGIC_PARAM_MAGWARN_MAX
#undef MAGIC_PARAM_NAME_MAX
#undef MAGIC_PARAM_REGEX_MAX
#undef MAGIC_PRESERVE_ATIME
#undef MAGIC_RAW
#undef MAGIC_SNPRINTB
#undef MAGIC_SYMLINK
#undef MAGIC_VERSION

export module mcpplibs.mwrap.libmagic.macros;

export namespace mcpplibs::mwrap::libmagic::macros {
inline constexpr auto MAGIC_APPLE = mwrap_libmagic_capture::value_MAGIC_APPLE;
inline constexpr auto MAGIC_CHECK = mwrap_libmagic_capture::value_MAGIC_CHECK;
inline constexpr auto MAGIC_COMPRESS = mwrap_libmagic_capture::value_MAGIC_COMPRESS;
inline constexpr auto MAGIC_COMPRESS_TRANSP = mwrap_libmagic_capture::value_MAGIC_COMPRESS_TRANSP;
inline constexpr auto MAGIC_CONTINUE = mwrap_libmagic_capture::value_MAGIC_CONTINUE;
inline constexpr auto MAGIC_DEBUG = mwrap_libmagic_capture::value_MAGIC_DEBUG;
inline constexpr auto MAGIC_DEVICES = mwrap_libmagic_capture::value_MAGIC_DEVICES;
inline constexpr auto MAGIC_ERROR = mwrap_libmagic_capture::value_MAGIC_ERROR;
inline constexpr auto MAGIC_EXTENSION = mwrap_libmagic_capture::value_MAGIC_EXTENSION;
inline constexpr auto MAGIC_MIME = mwrap_libmagic_capture::value_MAGIC_MIME;
inline constexpr auto MAGIC_MIME_ENCODING = mwrap_libmagic_capture::value_MAGIC_MIME_ENCODING;
inline constexpr auto MAGIC_MIME_TYPE = mwrap_libmagic_capture::value_MAGIC_MIME_TYPE;
inline constexpr auto MAGIC_NODESC = mwrap_libmagic_capture::value_MAGIC_NODESC;
inline constexpr auto MAGIC_NONE = mwrap_libmagic_capture::value_MAGIC_NONE;
inline constexpr auto MAGIC_NO_CHECK_APPTYPE = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_APPTYPE;
inline constexpr auto MAGIC_NO_CHECK_ASCII = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_ASCII;
inline constexpr auto MAGIC_NO_CHECK_BUILTIN = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_BUILTIN;
inline constexpr auto MAGIC_NO_CHECK_CDF = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_CDF;
inline constexpr auto MAGIC_NO_CHECK_COMPRESS = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_COMPRESS;
inline constexpr auto MAGIC_NO_CHECK_CSV = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_CSV;
inline constexpr auto MAGIC_NO_CHECK_ELF = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_ELF;
inline constexpr auto MAGIC_NO_CHECK_ENCODING = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_ENCODING;
inline constexpr auto MAGIC_NO_CHECK_FORTRAN = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_FORTRAN;
inline constexpr auto MAGIC_NO_CHECK_JSON = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_JSON;
inline constexpr auto MAGIC_NO_CHECK_SIMH = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_SIMH;
inline constexpr auto MAGIC_NO_CHECK_SOFT = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_SOFT;
inline constexpr auto MAGIC_NO_CHECK_TAR = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_TAR;
inline constexpr auto MAGIC_NO_CHECK_TEXT = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_TEXT;
inline constexpr auto MAGIC_NO_CHECK_TOKENS = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_TOKENS;
inline constexpr auto MAGIC_NO_CHECK_TROFF = mwrap_libmagic_capture::value_MAGIC_NO_CHECK_TROFF;
inline constexpr auto MAGIC_NO_COMPRESS_FORK = mwrap_libmagic_capture::value_MAGIC_NO_COMPRESS_FORK;
inline constexpr auto MAGIC_PARAM_BYTES_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_BYTES_MAX;
inline constexpr auto MAGIC_PARAM_ELF_NOTES_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_ELF_NOTES_MAX;
inline constexpr auto MAGIC_PARAM_ELF_PHNUM_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_ELF_PHNUM_MAX;
inline constexpr auto MAGIC_PARAM_ELF_SHNUM_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_ELF_SHNUM_MAX;
inline constexpr auto MAGIC_PARAM_ELF_SHSIZE_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_ELF_SHSIZE_MAX;
inline constexpr auto MAGIC_PARAM_ENCODING_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_ENCODING_MAX;
inline constexpr auto MAGIC_PARAM_INDIR_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_INDIR_MAX;
inline constexpr auto MAGIC_PARAM_MAGWARN_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_MAGWARN_MAX;
inline constexpr auto MAGIC_PARAM_NAME_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_NAME_MAX;
inline constexpr auto MAGIC_PARAM_REGEX_MAX = mwrap_libmagic_capture::value_MAGIC_PARAM_REGEX_MAX;
inline constexpr auto MAGIC_PRESERVE_ATIME = mwrap_libmagic_capture::value_MAGIC_PRESERVE_ATIME;
inline constexpr auto MAGIC_RAW = mwrap_libmagic_capture::value_MAGIC_RAW;
inline constexpr auto MAGIC_SNPRINTB = mwrap_libmagic_capture::value_MAGIC_SNPRINTB;
inline constexpr auto MAGIC_SYMLINK = mwrap_libmagic_capture::value_MAGIC_SYMLINK;
inline constexpr auto MAGIC_VERSION = mwrap_libmagic_capture::value_MAGIC_VERSION;
}  // namespace mcpplibs::mwrap::libmagic::macros
