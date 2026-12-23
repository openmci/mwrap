// mcpplibs.mwrap.cfitsio.macros — the macros of <fitsio.h> and <longnam.h>, under their original names in
// mcpplibs::mwrap::cfitsio::macros (a named module cannot export a macro): the constants, the long names of the
// functions (fits_read_img is ffgpv) as constant function pointers, fits_open_file as a function that passes
// the header's version on as the macro does, and OFF_T and INT32BIT as types. CFITSIO_VERSION is a string.
module;
#include <fitsio.h>
#include <longnam.h>

namespace mwrap_cfitsio_capture {
inline constexpr auto value_ANGLE_TOO_BIG = (ANGLE_TOO_BIG);
inline constexpr auto value_ANY_HDU = (ANY_HDU);
inline constexpr auto value_APPROX_WCS_KEY = (APPROX_WCS_KEY);
inline constexpr auto value_ARRAY_TOO_BIG = (ARRAY_TOO_BIG);
inline constexpr auto value_ASCII_TBL = (ASCII_TBL);
inline constexpr auto value_BAD_ATABLE_FORMAT = (BAD_ATABLE_FORMAT);
inline constexpr auto value_BAD_BITPIX = (BAD_BITPIX);
inline constexpr auto value_BAD_BTABLE_FORMAT = (BAD_BTABLE_FORMAT);
inline constexpr auto value_BAD_C2D = (BAD_C2D);
inline constexpr auto value_BAD_C2F = (BAD_C2F);
inline constexpr auto value_BAD_C2I = (BAD_C2I);
inline constexpr auto value_BAD_COL_NUM = (BAD_COL_NUM);
inline constexpr auto value_BAD_DATATYPE = (BAD_DATATYPE);
inline constexpr auto value_BAD_DATA_FILL = (BAD_DATA_FILL);
inline constexpr auto value_BAD_DATE = (BAD_DATE);
inline constexpr auto value_BAD_DECIM = (BAD_DECIM);
inline constexpr auto value_BAD_DIMEN = (BAD_DIMEN);
inline constexpr auto value_BAD_DOUBLEKEY = (BAD_DOUBLEKEY);
inline constexpr auto value_BAD_ELEM_NUM = (BAD_ELEM_NUM);
inline constexpr auto value_BAD_F2C = (BAD_F2C);
inline constexpr auto value_BAD_FILEPTR = (BAD_FILEPTR);
inline constexpr auto value_BAD_FLOATKEY = (BAD_FLOATKEY);
inline constexpr auto value_BAD_GCOUNT = (BAD_GCOUNT);
inline constexpr auto value_BAD_GROUP_ATTACH = (BAD_GROUP_ATTACH);
inline constexpr auto value_BAD_GROUP_DETACH = (BAD_GROUP_DETACH);
inline constexpr auto value_BAD_GROUP_ID = (BAD_GROUP_ID);
inline constexpr auto value_BAD_HDU_NUM = (BAD_HDU_NUM);
inline constexpr auto value_BAD_HEADER_FILL = (BAD_HEADER_FILL);
inline constexpr auto value_BAD_HEAP_PTR = (BAD_HEAP_PTR);
inline constexpr auto value_BAD_I2C = (BAD_I2C);
inline constexpr auto value_BAD_INDEX_KEY = (BAD_INDEX_KEY);
inline constexpr auto value_BAD_INTKEY = (BAD_INTKEY);
inline constexpr auto value_BAD_KEYCHAR = (BAD_KEYCHAR);
inline constexpr auto value_BAD_LOGICALKEY = (BAD_LOGICALKEY);
inline constexpr auto value_BAD_NAXES = (BAD_NAXES);
inline constexpr auto value_BAD_NAXIS = (BAD_NAXIS);
inline constexpr auto value_BAD_NETTIMEOUT = (BAD_NETTIMEOUT);
inline constexpr auto value_BAD_OPTION = (BAD_OPTION);
inline constexpr auto value_BAD_ORDER = (BAD_ORDER);
inline constexpr auto value_BAD_PCOUNT = (BAD_PCOUNT);
inline constexpr auto value_BAD_PIX_NUM = (BAD_PIX_NUM);
inline constexpr auto value_BAD_ROW_NUM = (BAD_ROW_NUM);
inline constexpr auto value_BAD_ROW_WIDTH = (BAD_ROW_WIDTH);
inline constexpr auto value_BAD_SIMPLE = (BAD_SIMPLE);
inline constexpr auto value_BAD_TBCOL = (BAD_TBCOL);
inline constexpr auto value_BAD_TDIM = (BAD_TDIM);
inline constexpr auto value_BAD_TFIELDS = (BAD_TFIELDS);
inline constexpr auto value_BAD_TFORM = (BAD_TFORM);
inline constexpr auto value_BAD_TFORM_DTYPE = (BAD_TFORM_DTYPE);
inline constexpr auto value_BAD_URL_PREFIX = (BAD_URL_PREFIX);
inline constexpr auto value_BAD_WCS_PROJ = (BAD_WCS_PROJ);
inline constexpr auto value_BAD_WCS_VAL = (BAD_WCS_VAL);
inline constexpr auto value_BINARY_TBL = (BINARY_TBL);
inline constexpr auto value_BYTE_IMG = (BYTE_IMG);
inline constexpr auto value_BZIP2_1 = (BZIP2_1);
inline constexpr auto value_CASEINSEN = (CASEINSEN);
inline constexpr auto value_CASESEN = (CASESEN);
inline constexpr auto value_CFITSIO_MAJOR = (CFITSIO_MAJOR);
inline constexpr auto value_CFITSIO_MICRO = (CFITSIO_MICRO);
inline constexpr auto value_CFITSIO_MINOR = (CFITSIO_MINOR);
inline constexpr auto value_CFITSIO_SONAME = (CFITSIO_SONAME);
inline constexpr auto value_COL_NOT_FOUND = (COL_NOT_FOUND);
inline constexpr auto value_COL_NOT_UNIQUE = (COL_NOT_UNIQUE);
inline constexpr auto value_COL_TOO_WIDE = (COL_TOO_WIDE);
inline constexpr auto value_CREATE_DISK_FILE = (CREATE_DISK_FILE);
inline constexpr auto value_DATA_COMPRESSION_ERR = (DATA_COMPRESSION_ERR);
inline constexpr auto value_DATA_DECOMPRESSION_ERR = (DATA_DECOMPRESSION_ERR);
inline constexpr auto value_DOUBLENULLVALUE = (DOUBLENULLVALUE);
inline constexpr auto value_DOUBLE_IMG = (DOUBLE_IMG);
inline constexpr auto value_DRIVER_INIT_FAILED = (DRIVER_INIT_FAILED);
inline constexpr auto value_END_JUNK = (END_JUNK);
inline constexpr auto value_END_OF_FILE = (END_OF_FILE);
inline constexpr auto value_FALSE = (FALSE);
inline constexpr auto value_FILE_NOT_CLOSED = (FILE_NOT_CLOSED);
inline constexpr auto value_FILE_NOT_CREATED = (FILE_NOT_CREATED);
inline constexpr auto value_FILE_NOT_OPENED = (FILE_NOT_OPENED);
inline constexpr auto value_FLEN_CARD = (FLEN_CARD);
inline constexpr auto value_FLEN_COMMENT = (FLEN_COMMENT);
inline constexpr auto value_FLEN_ERRMSG = (FLEN_ERRMSG);
inline constexpr auto value_FLEN_FILENAME = (FLEN_FILENAME);
inline constexpr auto value_FLEN_KEYWORD = (FLEN_KEYWORD);
inline constexpr auto value_FLEN_STATUS = (FLEN_STATUS);
inline constexpr auto value_FLEN_VALUE = (FLEN_VALUE);
inline constexpr auto value_FLOATNULLVALUE = (FLOATNULLVALUE);
inline constexpr auto value_FLOAT_IMG = (FLOAT_IMG);
inline constexpr auto value_GROUP_NOT_FOUND = (GROUP_NOT_FOUND);
inline constexpr auto value_GT_ID_ALL = (GT_ID_ALL);
inline constexpr auto value_GT_ID_ALL_URI = (GT_ID_ALL_URI);
inline constexpr auto value_GT_ID_POS = (GT_ID_POS);
inline constexpr auto value_GT_ID_POS_URI = (GT_ID_POS_URI);
inline constexpr auto value_GT_ID_REF = (GT_ID_REF);
inline constexpr auto value_GT_ID_REF_URI = (GT_ID_REF_URI);
inline constexpr auto value_GZIP_1 = (GZIP_1);
inline constexpr auto value_GZIP_2 = (GZIP_2);
inline constexpr auto value_HCOMPRESS_1 = (HCOMPRESS_1);
inline constexpr auto value_HDU_ALREADY_MEMBER = (HDU_ALREADY_MEMBER);
inline constexpr auto value_HDU_ALREADY_TRACKED = (HDU_ALREADY_TRACKED);
inline constexpr auto value_HEADER_NOT_EMPTY = (HEADER_NOT_EMPTY);
inline constexpr auto value_IDENTICAL_POINTERS = (IDENTICAL_POINTERS);
inline constexpr auto value_IMAGE_HDU = (IMAGE_HDU);
using value_INT32BIT = INT32BIT;
inline constexpr auto value_IOBUFLEN = (IOBUFLEN);
inline constexpr auto value_InputCol = (InputCol);
inline constexpr auto value_InputOutputCol = (InputOutputCol);
inline constexpr auto value_KEY_NO_EXIST = (KEY_NO_EXIST);
inline constexpr auto value_KEY_OUT_BOUNDS = (KEY_OUT_BOUNDS);
inline constexpr auto value_LONGLONG_IMG = (LONGLONG_IMG);
inline constexpr auto value_LONGLONG_MAX = (LONGLONG_MAX);
inline constexpr auto value_LONGLONG_MIN = (LONGLONG_MIN);
inline constexpr auto value_LONG_IMG = (LONG_IMG);
inline constexpr auto value_MAX_COMPRESS_DIM = (MAX_COMPRESS_DIM);
inline constexpr auto value_MEMBER_NOT_FOUND = (MEMBER_NOT_FOUND);
inline constexpr auto value_MEMORY_ALLOCATION = (MEMORY_ALLOCATION);
inline constexpr auto value_NEG_AXIS = (NEG_AXIS);
inline constexpr auto value_NEG_BYTES = (NEG_BYTES);
inline constexpr auto value_NEG_FILE_POS = (NEG_FILE_POS);
inline constexpr auto value_NEG_ROWS = (NEG_ROWS);
inline constexpr auto value_NEG_WIDTH = (NEG_WIDTH);
inline constexpr auto value_NGP_BAD_ARG = (NGP_BAD_ARG);
inline constexpr auto value_NGP_EMPTY_CURLINE = (NGP_EMPTY_CURLINE);
inline constexpr auto value_NGP_EOF = (NGP_EOF);
inline constexpr auto value_NGP_ERRBASE = (NGP_ERRBASE);
inline constexpr auto value_NGP_ERR_FOPEN = (NGP_ERR_FOPEN);
inline constexpr auto value_NGP_INC_NESTING = (NGP_INC_NESTING);
inline constexpr auto value_NGP_NO_MEMORY = (NGP_NO_MEMORY);
inline constexpr auto value_NGP_NUL_PTR = (NGP_NUL_PTR);
inline constexpr auto value_NGP_OK = (NGP_OK);
inline constexpr auto value_NGP_READ_ERR = (NGP_READ_ERR);
inline constexpr auto value_NGP_TOKEN_NOT_EXPECT = (NGP_TOKEN_NOT_EXPECT);
inline constexpr auto value_NGP_UNREAD_QUEUE_FULL = (NGP_UNREAD_QUEUE_FULL);
inline constexpr auto value_NIOBUF = (NIOBUF);
inline constexpr auto value_NOCOMPRESS = (NOCOMPRESS);
inline constexpr auto value_NOT_ASCII_COL = (NOT_ASCII_COL);
inline constexpr auto value_NOT_ATABLE = (NOT_ATABLE);
inline constexpr auto value_NOT_BTABLE = (NOT_BTABLE);
inline constexpr auto value_NOT_GROUP_TABLE = (NOT_GROUP_TABLE);
inline constexpr auto value_NOT_IMAGE = (NOT_IMAGE);
inline constexpr auto value_NOT_LOGICAL_COL = (NOT_LOGICAL_COL);
inline constexpr auto value_NOT_POS_INT = (NOT_POS_INT);
inline constexpr auto value_NOT_TABLE = (NOT_TABLE);
inline constexpr auto value_NOT_VARI_LEN = (NOT_VARI_LEN);
inline constexpr auto value_NO_BITPIX = (NO_BITPIX);
inline constexpr auto value_NO_CLOSE_ERROR = (NO_CLOSE_ERROR);
inline constexpr auto value_NO_COMPRESSED_TILE = (NO_COMPRESSED_TILE);
inline constexpr auto value_NO_DITHER = (NO_DITHER);
inline constexpr auto value_NO_END = (NO_END);
inline constexpr auto value_NO_GCOUNT = (NO_GCOUNT);
inline constexpr auto value_NO_MATCHING_DRIVER = (NO_MATCHING_DRIVER);
inline constexpr auto value_NO_NAXES = (NO_NAXES);
inline constexpr auto value_NO_NAXIS = (NO_NAXIS);
inline constexpr auto value_NO_NULL = (NO_NULL);
inline constexpr auto value_NO_PCOUNT = (NO_PCOUNT);
inline constexpr auto value_NO_QUOTE = (NO_QUOTE);
inline constexpr auto value_NO_SIMPLE = (NO_SIMPLE);
inline constexpr auto value_NO_TBCOL = (NO_TBCOL);
inline constexpr auto value_NO_TFIELDS = (NO_TFIELDS);
inline constexpr auto value_NO_TFORM = (NO_TFORM);
inline constexpr auto value_NO_WCS_KEY = (NO_WCS_KEY);
inline constexpr auto value_NO_XTENSION = (NO_XTENSION);
inline constexpr auto value_NULL_INPUT_PTR = (NULL_INPUT_PTR);
inline constexpr auto value_NUM_OVERFLOW = (NUM_OVERFLOW);
using value_OFF_T = OFF_T;
inline constexpr auto value_OPEN_DISK_FILE = (OPEN_DISK_FILE);
inline constexpr auto value_OPT_CMT_MBR = (OPT_CMT_MBR);
inline constexpr auto value_OPT_CMT_MBR_DEL = (OPT_CMT_MBR_DEL);
inline constexpr auto value_OPT_GCP_ALL = (OPT_GCP_ALL);
inline constexpr auto value_OPT_GCP_GPT = (OPT_GCP_GPT);
inline constexpr auto value_OPT_GCP_MBR = (OPT_GCP_MBR);
inline constexpr auto value_OPT_MCP_ADD = (OPT_MCP_ADD);
inline constexpr auto value_OPT_MCP_MOV = (OPT_MCP_MOV);
inline constexpr auto value_OPT_MCP_NADD = (OPT_MCP_NADD);
inline constexpr auto value_OPT_MCP_REPL = (OPT_MCP_REPL);
inline constexpr auto value_OPT_MRG_COPY = (OPT_MRG_COPY);
inline constexpr auto value_OPT_MRG_MOV = (OPT_MRG_MOV);
inline constexpr auto value_OPT_RM_ALL = (OPT_RM_ALL);
inline constexpr auto value_OPT_RM_ENTRY = (OPT_RM_ENTRY);
inline constexpr auto value_OPT_RM_GPT = (OPT_RM_GPT);
inline constexpr auto value_OPT_RM_MBR = (OPT_RM_MBR);
inline constexpr auto value_OVERFLOW_ERR = (OVERFLOW_ERR);
inline constexpr auto value_OutputCol = (OutputCol);
inline constexpr auto value_PARSE_BAD_COL = (PARSE_BAD_COL);
inline constexpr auto value_PARSE_BAD_OUTPUT = (PARSE_BAD_OUTPUT);
inline constexpr auto value_PARSE_BAD_TYPE = (PARSE_BAD_TYPE);
inline constexpr auto value_PARSE_LRG_VECTOR = (PARSE_LRG_VECTOR);
inline constexpr auto value_PARSE_NO_OUTPUT = (PARSE_NO_OUTPUT);
inline constexpr auto value_PARSE_SYNTAX_ERR = (PARSE_SYNTAX_ERR);
inline constexpr auto value_PLIO_1 = (PLIO_1);
inline constexpr auto value_PREPEND_PRIMARY = (PREPEND_PRIMARY);
inline constexpr auto value_RANGE_PARSE_ERROR = (RANGE_PARSE_ERROR);
inline constexpr auto value_READONLY = (READONLY);
inline constexpr auto value_READONLY_FILE = (READONLY_FILE);
inline constexpr auto value_READWRITE = (READWRITE);
inline constexpr auto value_READ_ERROR = (READ_ERROR);
inline constexpr auto value_RICE_1 = (RICE_1);
inline constexpr auto value_SAME_FILE = (SAME_FILE);
inline constexpr auto value_SBYTE_IMG = (SBYTE_IMG);
inline constexpr auto value_SEEK_ERROR = (SEEK_ERROR);
inline constexpr auto value_SHARED_AGAIN = (SHARED_AGAIN);
inline constexpr auto value_SHARED_BADARG = (SHARED_BADARG);
inline constexpr auto value_SHARED_ERRBASE = (SHARED_ERRBASE);
inline constexpr auto value_SHARED_IPCERR = (SHARED_IPCERR);
inline constexpr auto value_SHARED_NOFILE = (SHARED_NOFILE);
inline constexpr auto value_SHARED_NOMEM = (SHARED_NOMEM);
inline constexpr auto value_SHARED_NORESIZE = (SHARED_NORESIZE);
inline constexpr auto value_SHARED_NOTINIT = (SHARED_NOTINIT);
inline constexpr auto value_SHARED_NULPTR = (SHARED_NULPTR);
inline constexpr auto value_SHARED_TABFULL = (SHARED_TABFULL);
inline constexpr auto value_SHORT_IMG = (SHORT_IMG);
inline constexpr auto value_SKIP_IMAGE = (SKIP_IMAGE);
inline constexpr auto value_SKIP_NULL_PRIMARY = (SKIP_NULL_PRIMARY);
inline constexpr auto value_SKIP_TABLE = (SKIP_TABLE);
inline constexpr auto value_SUBTRACTIVE_DITHER_1 = (SUBTRACTIVE_DITHER_1);
inline constexpr auto value_SUBTRACTIVE_DITHER_2 = (SUBTRACTIVE_DITHER_2);
inline constexpr auto value_TBIT = (TBIT);
inline constexpr auto value_TBYTE = (TBYTE);
inline constexpr auto value_TCOMPLEX = (TCOMPLEX);
inline constexpr auto value_TDBLCOMPLEX = (TDBLCOMPLEX);
inline constexpr auto value_TDOUBLE = (TDOUBLE);
inline constexpr auto value_TFLOAT = (TFLOAT);
inline constexpr auto value_TINT = (TINT);
inline constexpr auto value_TINT32BIT = (TINT32BIT);
inline constexpr auto value_TLOGICAL = (TLOGICAL);
inline constexpr auto value_TLONG = (TLONG);
inline constexpr auto value_TLONGLONG = (TLONGLONG);
inline constexpr auto value_TOO_MANY_DRIVERS = (TOO_MANY_DRIVERS);
inline constexpr auto value_TOO_MANY_FILES = (TOO_MANY_FILES);
inline constexpr auto value_TOO_MANY_HDUS_TRACKED = (TOO_MANY_HDUS_TRACKED);
inline constexpr auto value_TRUE = (TRUE);
inline constexpr auto value_TSBYTE = (TSBYTE);
inline constexpr auto value_TSHORT = (TSHORT);
inline constexpr auto value_TSTRING = (TSTRING);
inline constexpr auto value_TUINT = (TUINT);
inline constexpr auto value_TULONG = (TULONG);
inline constexpr auto value_TULONGLONG = (TULONGLONG);
inline constexpr auto value_TUSHORT = (TUSHORT);
inline constexpr auto value_TYP_CKSUM_KEY = (TYP_CKSUM_KEY);
inline constexpr auto value_TYP_CMPRS_KEY = (TYP_CMPRS_KEY);
inline constexpr auto value_TYP_COMM_KEY = (TYP_COMM_KEY);
inline constexpr auto value_TYP_CONT_KEY = (TYP_CONT_KEY);
inline constexpr auto value_TYP_DIM_KEY = (TYP_DIM_KEY);
inline constexpr auto value_TYP_DISP_KEY = (TYP_DISP_KEY);
inline constexpr auto value_TYP_HDUID_KEY = (TYP_HDUID_KEY);
inline constexpr auto value_TYP_NULL_KEY = (TYP_NULL_KEY);
inline constexpr auto value_TYP_RANG_KEY = (TYP_RANG_KEY);
inline constexpr auto value_TYP_REFSYS_KEY = (TYP_REFSYS_KEY);
inline constexpr auto value_TYP_SCAL_KEY = (TYP_SCAL_KEY);
inline constexpr auto value_TYP_STRUC_KEY = (TYP_STRUC_KEY);
inline constexpr auto value_TYP_UNIT_KEY = (TYP_UNIT_KEY);
inline constexpr auto value_TYP_USER_KEY = (TYP_USER_KEY);
inline constexpr auto value_TYP_WCS_KEY = (TYP_WCS_KEY);
inline constexpr auto value_TemporaryCol = (TemporaryCol);
inline constexpr auto value_ULONGLONG_IMG = (ULONGLONG_IMG);
inline constexpr auto value_ULONG_IMG = (ULONG_IMG);
inline constexpr auto value_UNKNOWN_EXT = (UNKNOWN_EXT);
inline constexpr auto value_UNKNOWN_REC = (UNKNOWN_REC);
inline constexpr auto value_URL_PARSE_ERROR = (URL_PARSE_ERROR);
inline constexpr auto value_USE_MEM_BUFF = (USE_MEM_BUFF);
inline constexpr auto value_USHORT_IMG = (USHORT_IMG);
inline constexpr auto value_VALIDSTRUC = (VALIDSTRUC);
inline constexpr auto value_VALUE_UNDEFINED = (VALUE_UNDEFINED);
inline constexpr auto value_WCS_ERROR = (WCS_ERROR);
inline constexpr auto value_WRITE_ERROR = (WRITE_ERROR);
inline constexpr auto value_ZERO_SCALE = (ZERO_SCALE);
inline constexpr auto value_ffcpimg = (ffcpimg);
inline constexpr auto value_fits_add_group_member = (fits_add_group_member);
inline constexpr auto value_fits_ascii_tform = (fits_ascii_tform);
inline constexpr auto value_fits_binary_tform = (fits_binary_tform);
inline constexpr auto value_fits_binary_tformll = (fits_binary_tformll);
inline constexpr auto value_fits_calc_rows = (fits_calc_rows);
inline constexpr auto value_fits_calculator = (fits_calculator);
inline constexpr auto value_fits_calculator_rng = (fits_calculator_rng);
inline constexpr auto value_fits_change_group = (fits_change_group);
inline constexpr auto value_fits_cleanup_https = (fits_cleanup_https);
inline constexpr auto value_fits_clear_errmark = (fits_clear_errmark);
inline constexpr auto value_fits_clear_errmsg = (fits_clear_errmsg);
inline constexpr auto value_fits_close_file = (fits_close_file);
inline constexpr auto value_fits_compact_group = (fits_compact_group);
inline constexpr auto value_fits_compare_str = (fits_compare_str);
inline constexpr auto value_fits_compress_heap = (fits_compress_heap);
inline constexpr auto value_fits_convert_hdr2str = (fits_convert_hdr2str);
inline constexpr auto value_fits_copy_col = (fits_copy_col);
inline constexpr auto value_fits_copy_cols = (fits_copy_cols);
inline constexpr auto value_fits_copy_data = (fits_copy_data);
inline constexpr auto value_fits_copy_file = (fits_copy_file);
inline constexpr auto value_fits_copy_group = (fits_copy_group);
inline constexpr auto value_fits_copy_hdu = (fits_copy_hdu);
inline constexpr auto value_fits_copy_hdutab = (fits_copy_hdutab);
inline constexpr auto value_fits_copy_header = (fits_copy_header);
inline constexpr auto value_fits_copy_key = (fits_copy_key);
inline constexpr auto value_fits_copy_member = (fits_copy_member);
inline constexpr auto value_fits_copy_rows = (fits_copy_rows);
inline constexpr auto value_fits_copy_selrows = (fits_copy_selrows);
inline constexpr auto value_fits_create_diskfile = (fits_create_diskfile);
inline constexpr auto value_fits_create_file = (fits_create_file);
inline constexpr auto value_fits_create_group = (fits_create_group);
inline constexpr auto value_fits_create_hdu = (fits_create_hdu);
inline constexpr auto value_fits_create_img = (fits_create_img);
inline constexpr auto value_fits_create_imgll = (fits_create_imgll);
inline constexpr auto value_fits_create_memfile = (fits_create_memfile);
inline constexpr auto value_fits_create_tbl = (fits_create_tbl);
inline constexpr auto value_fits_create_template = (fits_create_template);
inline constexpr auto value_fits_date2str = (fits_date2str);
inline constexpr auto value_fits_decode_chksum = (fits_decode_chksum);
inline constexpr auto value_fits_decode_tdim = (fits_decode_tdim);
inline constexpr auto value_fits_decode_tdimll = (fits_decode_tdimll);
inline constexpr auto value_fits_decompress_img = (fits_decompress_img);
inline constexpr auto value_fits_delete_col = (fits_delete_col);
inline constexpr auto value_fits_delete_file = (fits_delete_file);
inline constexpr auto value_fits_delete_hdu = (fits_delete_hdu);
inline constexpr auto value_fits_delete_key = (fits_delete_key);
inline constexpr auto value_fits_delete_record = (fits_delete_record);
inline constexpr auto value_fits_delete_rowlist = (fits_delete_rowlist);
inline constexpr auto value_fits_delete_rowlistll = (fits_delete_rowlistll);
inline constexpr auto value_fits_delete_rowrange = (fits_delete_rowrange);
inline constexpr auto value_fits_delete_rows = (fits_delete_rows);
inline constexpr auto value_fits_delete_str = (fits_delete_str);
inline constexpr auto value_fits_encode_chksum = (fits_encode_chksum);
inline constexpr auto value_fits_file_exists = (fits_file_exists);
inline constexpr auto value_fits_file_mode = (fits_file_mode);
inline constexpr auto value_fits_file_name = (fits_file_name);
inline constexpr auto value_fits_find_first_row = (fits_find_first_row);
inline constexpr auto value_fits_find_nextkey = (fits_find_nextkey);
inline constexpr auto value_fits_find_rows = (fits_find_rows);
inline constexpr auto value_fits_find_rows_cmp = (fits_find_rows_cmp);
inline constexpr auto value_fits_flush_buffer = (fits_flush_buffer);
inline constexpr auto value_fits_flush_file = (fits_flush_file);
inline constexpr auto value_fits_free_memory = (fits_free_memory);
inline constexpr auto value_fits_get_acolparms = (fits_get_acolparms);
inline constexpr auto value_fits_get_bcolparms = (fits_get_bcolparms);
inline constexpr auto value_fits_get_bcolparmsll = (fits_get_bcolparmsll);
inline constexpr auto value_fits_get_chksum = (fits_get_chksum);
inline constexpr auto value_fits_get_col_display_width = (fits_get_col_display_width);
inline constexpr auto value_fits_get_colname = (fits_get_colname);
inline constexpr auto value_fits_get_colnum = (fits_get_colnum);
inline constexpr auto value_fits_get_coltype = (fits_get_coltype);
inline constexpr auto value_fits_get_coltypell = (fits_get_coltypell);
inline constexpr auto value_fits_get_eqcoltype = (fits_get_eqcoltype);
inline constexpr auto value_fits_get_eqcoltypell = (fits_get_eqcoltypell);
inline constexpr auto value_fits_get_errstatus = (fits_get_errstatus);
inline constexpr auto value_fits_get_hdrpos = (fits_get_hdrpos);
inline constexpr auto value_fits_get_hdrspace = (fits_get_hdrspace);
inline constexpr auto value_fits_get_hdu_num = (fits_get_hdu_num);
inline constexpr auto value_fits_get_hdu_type = (fits_get_hdu_type);
inline constexpr auto value_fits_get_hduaddr = (fits_get_hduaddr);
inline constexpr auto value_fits_get_hduaddrll = (fits_get_hduaddrll);
inline constexpr auto value_fits_get_hduoff = (fits_get_hduoff);
inline constexpr auto value_fits_get_image_wcs_keys = (fits_get_image_wcs_keys);
inline constexpr auto value_fits_get_img_dim = (fits_get_img_dim);
inline constexpr auto value_fits_get_img_equivtype = (fits_get_img_equivtype);
inline constexpr auto value_fits_get_img_param = (fits_get_img_param);
inline constexpr auto value_fits_get_img_paramll = (fits_get_img_paramll);
inline constexpr auto value_fits_get_img_size = (fits_get_img_size);
inline constexpr auto value_fits_get_img_sizell = (fits_get_img_sizell);
inline constexpr auto value_fits_get_img_type = (fits_get_img_type);
inline constexpr auto value_fits_get_inttype = (fits_get_inttype);
inline constexpr auto value_fits_get_key_com_strlen = (fits_get_key_com_strlen);
inline constexpr auto value_fits_get_key_strlen = (fits_get_key_strlen);
inline constexpr auto value_fits_get_keyclass = (fits_get_keyclass);
inline constexpr auto value_fits_get_keyname = (fits_get_keyname);
inline constexpr auto value_fits_get_keytype = (fits_get_keytype);
inline constexpr auto value_fits_get_num_cols = (fits_get_num_cols);
inline constexpr auto value_fits_get_num_groups = (fits_get_num_groups);
inline constexpr auto value_fits_get_num_hdus = (fits_get_num_hdus);
inline constexpr auto value_fits_get_num_members = (fits_get_num_members);
inline constexpr auto value_fits_get_num_rows = (fits_get_num_rows);
inline constexpr auto value_fits_get_num_rowsll = (fits_get_num_rowsll);
inline constexpr auto value_fits_get_rowsize = (fits_get_rowsize);
inline constexpr auto value_fits_get_system_date = (fits_get_system_date);
inline constexpr auto value_fits_get_system_time = (fits_get_system_time);
inline constexpr auto value_fits_get_table_wcs_keys = (fits_get_table_wcs_keys);
inline constexpr auto value_fits_get_tbcol = (fits_get_tbcol);
inline constexpr auto value_fits_get_timeout = (fits_get_timeout);
inline constexpr auto value_fits_get_version = (fits_get_version);
inline constexpr auto value_fits_hdr2str = (fits_hdr2str);
inline constexpr auto value_fits_init_https = (fits_init_https);
inline constexpr auto value_fits_insert_atbl = (fits_insert_atbl);
inline constexpr auto value_fits_insert_btbl = (fits_insert_btbl);
inline constexpr auto value_fits_insert_card = (fits_insert_card);
inline constexpr auto value_fits_insert_col = (fits_insert_col);
inline constexpr auto value_fits_insert_cols = (fits_insert_cols);
inline constexpr auto value_fits_insert_group = (fits_insert_group);
inline constexpr auto value_fits_insert_img = (fits_insert_img);
inline constexpr auto value_fits_insert_imgll = (fits_insert_imgll);
inline constexpr auto value_fits_insert_key_cmp = (fits_insert_key_cmp);
inline constexpr auto value_fits_insert_key_dbl = (fits_insert_key_dbl);
inline constexpr auto value_fits_insert_key_dblcmp = (fits_insert_key_dblcmp);
inline constexpr auto value_fits_insert_key_fixcmp = (fits_insert_key_fixcmp);
inline constexpr auto value_fits_insert_key_fixdbl = (fits_insert_key_fixdbl);
inline constexpr auto value_fits_insert_key_fixdblcmp = (fits_insert_key_fixdblcmp);
inline constexpr auto value_fits_insert_key_fixflt = (fits_insert_key_fixflt);
inline constexpr auto value_fits_insert_key_flt = (fits_insert_key_flt);
inline constexpr auto value_fits_insert_key_lng = (fits_insert_key_lng);
inline constexpr auto value_fits_insert_key_log = (fits_insert_key_log);
inline constexpr auto value_fits_insert_key_longstr = (fits_insert_key_longstr);
inline constexpr auto value_fits_insert_key_null = (fits_insert_key_null);
inline constexpr auto value_fits_insert_key_str = (fits_insert_key_str);
inline constexpr auto value_fits_insert_record = (fits_insert_record);
inline constexpr auto value_fits_insert_rows = (fits_insert_rows);
inline constexpr auto value_fits_iterate_data = (fits_iterate_data);
inline constexpr auto value_fits_make_key = (fits_make_key);
inline constexpr auto value_fits_make_keyn = (fits_make_keyn);
inline constexpr auto value_fits_make_nkey = (fits_make_nkey);
inline constexpr auto value_fits_merge_groups = (fits_merge_groups);
inline constexpr auto value_fits_modify_card = (fits_modify_card);
inline constexpr auto value_fits_modify_comment = (fits_modify_comment);
inline constexpr auto value_fits_modify_key_cmp = (fits_modify_key_cmp);
inline constexpr auto value_fits_modify_key_dbl = (fits_modify_key_dbl);
inline constexpr auto value_fits_modify_key_dblcmp = (fits_modify_key_dblcmp);
inline constexpr auto value_fits_modify_key_fixcmp = (fits_modify_key_fixcmp);
inline constexpr auto value_fits_modify_key_fixdbl = (fits_modify_key_fixdbl);
inline constexpr auto value_fits_modify_key_fixdblcmp = (fits_modify_key_fixdblcmp);
inline constexpr auto value_fits_modify_key_fixflt = (fits_modify_key_fixflt);
inline constexpr auto value_fits_modify_key_flt = (fits_modify_key_flt);
inline constexpr auto value_fits_modify_key_lng = (fits_modify_key_lng);
inline constexpr auto value_fits_modify_key_log = (fits_modify_key_log);
inline constexpr auto value_fits_modify_key_longstr = (fits_modify_key_longstr);
inline constexpr auto value_fits_modify_key_null = (fits_modify_key_null);
inline constexpr auto value_fits_modify_key_str = (fits_modify_key_str);
inline constexpr auto value_fits_modify_key_ulng = (fits_modify_key_ulng);
inline constexpr auto value_fits_modify_name = (fits_modify_name);
inline constexpr auto value_fits_modify_record = (fits_modify_record);
inline constexpr auto value_fits_modify_vector_len = (fits_modify_vector_len);
inline constexpr auto value_fits_movabs_hdu = (fits_movabs_hdu);
inline constexpr auto value_fits_movabs_key = (fits_movabs_key);
inline constexpr auto value_fits_movnam_hdu = (fits_movnam_hdu);
inline constexpr auto value_fits_movrel_hdu = (fits_movrel_hdu);
inline constexpr auto value_fits_movrel_key = (fits_movrel_key);
inline constexpr auto value_fits_null_check = (fits_null_check);
inline constexpr auto value_fits_open_data = (fits_open_data);
inline constexpr auto value_fits_open_diskfile = (fits_open_diskfile);
inline constexpr auto value_fits_open_extlist = (fits_open_extlist);
inline constexpr auto value_fits_open_group = (fits_open_group);
inline constexpr auto value_fits_open_image = (fits_open_image);
inline constexpr auto value_fits_open_member = (fits_open_member);
inline constexpr auto value_fits_open_memfile = (fits_open_memfile);
inline constexpr auto value_fits_open_table = (fits_open_table);
inline constexpr auto value_fits_parse_binrange = (fits_parse_binrange);
inline constexpr auto value_fits_parse_binspec = (fits_parse_binspec);
inline constexpr auto value_fits_parse_extnum = (fits_parse_extnum);
inline constexpr auto value_fits_parse_extspec = (fits_parse_extspec);
inline constexpr auto value_fits_parse_input_filename = (fits_parse_input_filename);
inline constexpr auto value_fits_parse_input_url = (fits_parse_input_url);
inline constexpr auto value_fits_parse_range = (fits_parse_range);
inline constexpr auto value_fits_parse_rangell = (fits_parse_rangell);
inline constexpr auto value_fits_parse_rootname = (fits_parse_rootname);
inline constexpr auto value_fits_parse_template = (fits_parse_template);
inline constexpr auto value_fits_parse_value = (fits_parse_value);
inline constexpr auto value_fits_pix_to_world = (fits_pix_to_world);
inline constexpr auto value_fits_read_2d_byt = (fits_read_2d_byt);
inline constexpr auto value_fits_read_2d_dbl = (fits_read_2d_dbl);
inline constexpr auto value_fits_read_2d_flt = (fits_read_2d_flt);
inline constexpr auto value_fits_read_2d_int = (fits_read_2d_int);
inline constexpr auto value_fits_read_2d_lng = (fits_read_2d_lng);
inline constexpr auto value_fits_read_2d_lnglng = (fits_read_2d_lnglng);
inline constexpr auto value_fits_read_2d_sbyt = (fits_read_2d_sbyt);
inline constexpr auto value_fits_read_2d_sht = (fits_read_2d_sht);
inline constexpr auto value_fits_read_2d_uint = (fits_read_2d_uint);
inline constexpr auto value_fits_read_2d_ulng = (fits_read_2d_ulng);
inline constexpr auto value_fits_read_2d_ulnglng = (fits_read_2d_ulnglng);
inline constexpr auto value_fits_read_2d_usht = (fits_read_2d_usht);
inline constexpr auto value_fits_read_3d_byt = (fits_read_3d_byt);
inline constexpr auto value_fits_read_3d_dbl = (fits_read_3d_dbl);
inline constexpr auto value_fits_read_3d_flt = (fits_read_3d_flt);
inline constexpr auto value_fits_read_3d_int = (fits_read_3d_int);
inline constexpr auto value_fits_read_3d_lng = (fits_read_3d_lng);
inline constexpr auto value_fits_read_3d_lnglng = (fits_read_3d_lnglng);
inline constexpr auto value_fits_read_3d_sbyt = (fits_read_3d_sbyt);
inline constexpr auto value_fits_read_3d_sht = (fits_read_3d_sht);
inline constexpr auto value_fits_read_3d_uint = (fits_read_3d_uint);
inline constexpr auto value_fits_read_3d_ulng = (fits_read_3d_ulng);
inline constexpr auto value_fits_read_3d_ulnglng = (fits_read_3d_ulnglng);
inline constexpr auto value_fits_read_3d_usht = (fits_read_3d_usht);
inline constexpr auto value_fits_read_atblhdr = (fits_read_atblhdr);
inline constexpr auto value_fits_read_atblhdrll = (fits_read_atblhdrll);
inline constexpr auto value_fits_read_btblhdr = (fits_read_btblhdr);
inline constexpr auto value_fits_read_btblhdrll = (fits_read_btblhdrll);
inline constexpr auto value_fits_read_card = (fits_read_card);
inline constexpr auto value_fits_read_col = (fits_read_col);
inline constexpr auto value_fits_read_col_bit = (fits_read_col_bit);
inline constexpr auto value_fits_read_col_bit_uint = (fits_read_col_bit_uint);
inline constexpr auto value_fits_read_col_bit_usht = (fits_read_col_bit_usht);
inline constexpr auto value_fits_read_col_byt = (fits_read_col_byt);
inline constexpr auto value_fits_read_col_cmp = (fits_read_col_cmp);
inline constexpr auto value_fits_read_col_dbl = (fits_read_col_dbl);
inline constexpr auto value_fits_read_col_dblcmp = (fits_read_col_dblcmp);
inline constexpr auto value_fits_read_col_flt = (fits_read_col_flt);
inline constexpr auto value_fits_read_col_int = (fits_read_col_int);
inline constexpr auto value_fits_read_col_lng = (fits_read_col_lng);
inline constexpr auto value_fits_read_col_lnglng = (fits_read_col_lnglng);
inline constexpr auto value_fits_read_col_log = (fits_read_col_log);
inline constexpr auto value_fits_read_col_sbyt = (fits_read_col_sbyt);
inline constexpr auto value_fits_read_col_sht = (fits_read_col_sht);
inline constexpr auto value_fits_read_col_str = (fits_read_col_str);
inline constexpr auto value_fits_read_col_uint = (fits_read_col_uint);
inline constexpr auto value_fits_read_col_ulng = (fits_read_col_ulng);
inline constexpr auto value_fits_read_col_ulnglng = (fits_read_col_ulnglng);
inline constexpr auto value_fits_read_col_usht = (fits_read_col_usht);
inline constexpr auto value_fits_read_colnull = (fits_read_colnull);
inline constexpr auto value_fits_read_colnull_byt = (fits_read_colnull_byt);
inline constexpr auto value_fits_read_colnull_cmp = (fits_read_colnull_cmp);
inline constexpr auto value_fits_read_colnull_dbl = (fits_read_colnull_dbl);
inline constexpr auto value_fits_read_colnull_dblcmp = (fits_read_colnull_dblcmp);
inline constexpr auto value_fits_read_colnull_flt = (fits_read_colnull_flt);
inline constexpr auto value_fits_read_colnull_int = (fits_read_colnull_int);
inline constexpr auto value_fits_read_colnull_lng = (fits_read_colnull_lng);
inline constexpr auto value_fits_read_colnull_lnglng = (fits_read_colnull_lnglng);
inline constexpr auto value_fits_read_colnull_log = (fits_read_colnull_log);
inline constexpr auto value_fits_read_colnull_sbyt = (fits_read_colnull_sbyt);
inline constexpr auto value_fits_read_colnull_sht = (fits_read_colnull_sht);
inline constexpr auto value_fits_read_colnull_str = (fits_read_colnull_str);
inline constexpr auto value_fits_read_colnull_uint = (fits_read_colnull_uint);
inline constexpr auto value_fits_read_colnull_ulng = (fits_read_colnull_ulng);
inline constexpr auto value_fits_read_colnull_ulnglng = (fits_read_colnull_ulnglng);
inline constexpr auto value_fits_read_colnull_usht = (fits_read_colnull_usht);
inline constexpr auto value_fits_read_cols = (fits_read_cols);
inline constexpr auto value_fits_read_descript = (fits_read_descript);
inline constexpr auto value_fits_read_descriptll = (fits_read_descriptll);
inline constexpr auto value_fits_read_descripts = (fits_read_descripts);
inline constexpr auto value_fits_read_descriptsll = (fits_read_descriptsll);
inline constexpr auto value_fits_read_errmsg = (fits_read_errmsg);
inline constexpr auto value_fits_read_ext = (fits_read_ext);
inline constexpr auto value_fits_read_grppar_byt = (fits_read_grppar_byt);
inline constexpr auto value_fits_read_grppar_dbl = (fits_read_grppar_dbl);
inline constexpr auto value_fits_read_grppar_flt = (fits_read_grppar_flt);
inline constexpr auto value_fits_read_grppar_int = (fits_read_grppar_int);
inline constexpr auto value_fits_read_grppar_lng = (fits_read_grppar_lng);
inline constexpr auto value_fits_read_grppar_lnglng = (fits_read_grppar_lnglng);
inline constexpr auto value_fits_read_grppar_sbyt = (fits_read_grppar_sbyt);
inline constexpr auto value_fits_read_grppar_sht = (fits_read_grppar_sht);
inline constexpr auto value_fits_read_grppar_uint = (fits_read_grppar_uint);
inline constexpr auto value_fits_read_grppar_ulng = (fits_read_grppar_ulng);
inline constexpr auto value_fits_read_grppar_ulnglng = (fits_read_grppar_ulnglng);
inline constexpr auto value_fits_read_grppar_usht = (fits_read_grppar_usht);
inline constexpr auto value_fits_read_img = (fits_read_img);
inline constexpr auto value_fits_read_img_byt = (fits_read_img_byt);
inline constexpr auto value_fits_read_img_coord = (fits_read_img_coord);
inline constexpr auto value_fits_read_img_coord_version = (fits_read_img_coord_version);
inline constexpr auto value_fits_read_img_dbl = (fits_read_img_dbl);
inline constexpr auto value_fits_read_img_flt = (fits_read_img_flt);
inline constexpr auto value_fits_read_img_int = (fits_read_img_int);
inline constexpr auto value_fits_read_img_lng = (fits_read_img_lng);
inline constexpr auto value_fits_read_img_lnglng = (fits_read_img_lnglng);
inline constexpr auto value_fits_read_img_sbyt = (fits_read_img_sbyt);
inline constexpr auto value_fits_read_img_sht = (fits_read_img_sht);
inline constexpr auto value_fits_read_img_uint = (fits_read_img_uint);
inline constexpr auto value_fits_read_img_ulng = (fits_read_img_ulng);
inline constexpr auto value_fits_read_img_ulnglng = (fits_read_img_ulnglng);
inline constexpr auto value_fits_read_img_usht = (fits_read_img_usht);
inline constexpr auto value_fits_read_imghdr = (fits_read_imghdr);
inline constexpr auto value_fits_read_imghdrll = (fits_read_imghdrll);
inline constexpr auto value_fits_read_imgnull = (fits_read_imgnull);
inline constexpr auto value_fits_read_imgnull_byt = (fits_read_imgnull_byt);
inline constexpr auto value_fits_read_imgnull_dbl = (fits_read_imgnull_dbl);
inline constexpr auto value_fits_read_imgnull_flt = (fits_read_imgnull_flt);
inline constexpr auto value_fits_read_imgnull_int = (fits_read_imgnull_int);
inline constexpr auto value_fits_read_imgnull_lng = (fits_read_imgnull_lng);
inline constexpr auto value_fits_read_imgnull_lnglng = (fits_read_imgnull_lnglng);
inline constexpr auto value_fits_read_imgnull_sbyt = (fits_read_imgnull_sbyt);
inline constexpr auto value_fits_read_imgnull_sht = (fits_read_imgnull_sht);
inline constexpr auto value_fits_read_imgnull_uint = (fits_read_imgnull_uint);
inline constexpr auto value_fits_read_imgnull_ulng = (fits_read_imgnull_ulng);
inline constexpr auto value_fits_read_imgnull_ulnglng = (fits_read_imgnull_ulnglng);
inline constexpr auto value_fits_read_imgnull_usht = (fits_read_imgnull_usht);
inline constexpr auto value_fits_read_key = (fits_read_key);
inline constexpr auto value_fits_read_key_cmp = (fits_read_key_cmp);
inline constexpr auto value_fits_read_key_dbl = (fits_read_key_dbl);
inline constexpr auto value_fits_read_key_dblcmp = (fits_read_key_dblcmp);
inline constexpr auto value_fits_read_key_flt = (fits_read_key_flt);
inline constexpr auto value_fits_read_key_lng = (fits_read_key_lng);
inline constexpr auto value_fits_read_key_lnglng = (fits_read_key_lnglng);
inline constexpr auto value_fits_read_key_log = (fits_read_key_log);
inline constexpr auto value_fits_read_key_longstr = (fits_read_key_longstr);
inline constexpr auto value_fits_read_key_str = (fits_read_key_str);
inline constexpr auto value_fits_read_key_triple = (fits_read_key_triple);
inline constexpr auto value_fits_read_key_ulnglng = (fits_read_key_ulnglng);
inline constexpr auto value_fits_read_key_unit = (fits_read_key_unit);
inline constexpr auto value_fits_read_keyn = (fits_read_keyn);
inline constexpr auto value_fits_read_keys_dbl = (fits_read_keys_dbl);
inline constexpr auto value_fits_read_keys_flt = (fits_read_keys_flt);
inline constexpr auto value_fits_read_keys_lng = (fits_read_keys_lng);
inline constexpr auto value_fits_read_keys_lnglng = (fits_read_keys_lnglng);
inline constexpr auto value_fits_read_keys_log = (fits_read_keys_log);
inline constexpr auto value_fits_read_keys_str = (fits_read_keys_str);
inline constexpr auto value_fits_read_keyword = (fits_read_keyword);
inline constexpr auto value_fits_read_pix = (fits_read_pix);
inline constexpr auto value_fits_read_pixll = (fits_read_pixll);
inline constexpr auto value_fits_read_pixnull = (fits_read_pixnull);
inline constexpr auto value_fits_read_pixnullll = (fits_read_pixnullll);
inline constexpr auto value_fits_read_record = (fits_read_record);
inline constexpr auto value_fits_read_str = (fits_read_str);
inline constexpr auto value_fits_read_string_key = (fits_read_string_key);
inline constexpr auto value_fits_read_string_key_com = (fits_read_string_key_com);
inline constexpr auto value_fits_read_subset = (fits_read_subset);
inline constexpr auto value_fits_read_subset_byt = (fits_read_subset_byt);
inline constexpr auto value_fits_read_subset_dbl = (fits_read_subset_dbl);
inline constexpr auto value_fits_read_subset_flt = (fits_read_subset_flt);
inline constexpr auto value_fits_read_subset_int = (fits_read_subset_int);
inline constexpr auto value_fits_read_subset_lng = (fits_read_subset_lng);
inline constexpr auto value_fits_read_subset_lnglng = (fits_read_subset_lnglng);
inline constexpr auto value_fits_read_subset_sbyt = (fits_read_subset_sbyt);
inline constexpr auto value_fits_read_subset_sht = (fits_read_subset_sht);
inline constexpr auto value_fits_read_subset_uint = (fits_read_subset_uint);
inline constexpr auto value_fits_read_subset_ulng = (fits_read_subset_ulng);
inline constexpr auto value_fits_read_subset_ulnglng = (fits_read_subset_ulnglng);
inline constexpr auto value_fits_read_subset_usht = (fits_read_subset_usht);
inline constexpr auto value_fits_read_subsetnull_byt = (fits_read_subsetnull_byt);
inline constexpr auto value_fits_read_subsetnull_dbl = (fits_read_subsetnull_dbl);
inline constexpr auto value_fits_read_subsetnull_flt = (fits_read_subsetnull_flt);
inline constexpr auto value_fits_read_subsetnull_int = (fits_read_subsetnull_int);
inline constexpr auto value_fits_read_subsetnull_lng = (fits_read_subsetnull_lng);
inline constexpr auto value_fits_read_subsetnull_lnglng = (fits_read_subsetnull_lnglng);
inline constexpr auto value_fits_read_subsetnull_sbyt = (fits_read_subsetnull_sbyt);
inline constexpr auto value_fits_read_subsetnull_sht = (fits_read_subsetnull_sht);
inline constexpr auto value_fits_read_subsetnull_uint = (fits_read_subsetnull_uint);
inline constexpr auto value_fits_read_subsetnull_ulng = (fits_read_subsetnull_ulng);
inline constexpr auto value_fits_read_subsetnull_ulnglng = (fits_read_subsetnull_ulnglng);
inline constexpr auto value_fits_read_subsetnull_usht = (fits_read_subsetnull_usht);
inline constexpr auto value_fits_read_tbl_coord = (fits_read_tbl_coord);
inline constexpr auto value_fits_read_tblbytes = (fits_read_tblbytes);
inline constexpr auto value_fits_read_tdim = (fits_read_tdim);
inline constexpr auto value_fits_read_tdimll = (fits_read_tdimll);
inline constexpr auto value_fits_remove_group = (fits_remove_group);
inline constexpr auto value_fits_remove_member = (fits_remove_member);
inline constexpr auto value_fits_reopen_file = (fits_reopen_file);
inline constexpr auto value_fits_report_error = (fits_report_error);
inline constexpr auto value_fits_resize_img = (fits_resize_img);
inline constexpr auto value_fits_resize_imgll = (fits_resize_imgll);
inline constexpr auto value_fits_select_rows = (fits_select_rows);
inline constexpr auto value_fits_set_atblnull = (fits_set_atblnull);
inline constexpr auto value_fits_set_bscale = (fits_set_bscale);
inline constexpr auto value_fits_set_btblnull = (fits_set_btblnull);
inline constexpr auto value_fits_set_hdrsize = (fits_set_hdrsize);
inline constexpr auto value_fits_set_hdustruc = (fits_set_hdustruc);
inline constexpr auto value_fits_set_imgnull = (fits_set_imgnull);
inline constexpr auto value_fits_set_timeout = (fits_set_timeout);
inline constexpr auto value_fits_set_tscale = (fits_set_tscale);
inline constexpr auto value_fits_show_download_progress = (fits_show_download_progress);
inline constexpr auto value_fits_str2date = (fits_str2date);
inline constexpr auto value_fits_str2time = (fits_str2time);
inline constexpr auto value_fits_test_expr = (fits_test_expr);
inline constexpr auto value_fits_test_heap = (fits_test_heap);
inline constexpr auto value_fits_test_keyword = (fits_test_keyword);
inline constexpr auto value_fits_test_record = (fits_test_record);
inline constexpr auto value_fits_time2str = (fits_time2str);
inline constexpr auto value_fits_transfer_member = (fits_transfer_member);
inline constexpr auto value_fits_update_card = (fits_update_card);
inline constexpr auto value_fits_update_chksum = (fits_update_chksum);
inline constexpr auto value_fits_update_key = (fits_update_key);
inline constexpr auto value_fits_update_key_cmp = (fits_update_key_cmp);
inline constexpr auto value_fits_update_key_dbl = (fits_update_key_dbl);
inline constexpr auto value_fits_update_key_dblcmp = (fits_update_key_dblcmp);
inline constexpr auto value_fits_update_key_fixcmp = (fits_update_key_fixcmp);
inline constexpr auto value_fits_update_key_fixdbl = (fits_update_key_fixdbl);
inline constexpr auto value_fits_update_key_fixdblcmp = (fits_update_key_fixdblcmp);
inline constexpr auto value_fits_update_key_fixflt = (fits_update_key_fixflt);
inline constexpr auto value_fits_update_key_flt = (fits_update_key_flt);
inline constexpr auto value_fits_update_key_lng = (fits_update_key_lng);
inline constexpr auto value_fits_update_key_log = (fits_update_key_log);
inline constexpr auto value_fits_update_key_longstr = (fits_update_key_longstr);
inline constexpr auto value_fits_update_key_null = (fits_update_key_null);
inline constexpr auto value_fits_update_key_str = (fits_update_key_str);
inline constexpr auto value_fits_update_key_ulng = (fits_update_key_ulng);
inline constexpr auto value_fits_uppercase = (fits_uppercase);
inline constexpr auto value_fits_url_type = (fits_url_type);
inline constexpr auto value_fits_verbose_https = (fits_verbose_https);
inline constexpr auto value_fits_verify_chksum = (fits_verify_chksum);
inline constexpr auto value_fits_verify_group = (fits_verify_group);
inline constexpr auto value_fits_world_to_pix = (fits_world_to_pix);
inline constexpr auto value_fits_write_2d_byt = (fits_write_2d_byt);
inline constexpr auto value_fits_write_2d_dbl = (fits_write_2d_dbl);
inline constexpr auto value_fits_write_2d_flt = (fits_write_2d_flt);
inline constexpr auto value_fits_write_2d_int = (fits_write_2d_int);
inline constexpr auto value_fits_write_2d_lng = (fits_write_2d_lng);
inline constexpr auto value_fits_write_2d_lnglng = (fits_write_2d_lnglng);
inline constexpr auto value_fits_write_2d_sbyt = (fits_write_2d_sbyt);
inline constexpr auto value_fits_write_2d_sht = (fits_write_2d_sht);
inline constexpr auto value_fits_write_2d_uint = (fits_write_2d_uint);
inline constexpr auto value_fits_write_2d_ulng = (fits_write_2d_ulng);
inline constexpr auto value_fits_write_2d_ulnglng = (fits_write_2d_ulnglng);
inline constexpr auto value_fits_write_2d_usht = (fits_write_2d_usht);
inline constexpr auto value_fits_write_3d_byt = (fits_write_3d_byt);
inline constexpr auto value_fits_write_3d_dbl = (fits_write_3d_dbl);
inline constexpr auto value_fits_write_3d_flt = (fits_write_3d_flt);
inline constexpr auto value_fits_write_3d_int = (fits_write_3d_int);
inline constexpr auto value_fits_write_3d_lng = (fits_write_3d_lng);
inline constexpr auto value_fits_write_3d_lnglng = (fits_write_3d_lnglng);
inline constexpr auto value_fits_write_3d_sbyt = (fits_write_3d_sbyt);
inline constexpr auto value_fits_write_3d_sht = (fits_write_3d_sht);
inline constexpr auto value_fits_write_3d_uint = (fits_write_3d_uint);
inline constexpr auto value_fits_write_3d_ulng = (fits_write_3d_ulng);
inline constexpr auto value_fits_write_3d_ulnglng = (fits_write_3d_ulnglng);
inline constexpr auto value_fits_write_3d_usht = (fits_write_3d_usht);
inline constexpr auto value_fits_write_atblhdr = (fits_write_atblhdr);
inline constexpr auto value_fits_write_btblhdr = (fits_write_btblhdr);
inline constexpr auto value_fits_write_chksum = (fits_write_chksum);
inline constexpr auto value_fits_write_col = (fits_write_col);
inline constexpr auto value_fits_write_col_bit = (fits_write_col_bit);
inline constexpr auto value_fits_write_col_byt = (fits_write_col_byt);
inline constexpr auto value_fits_write_col_cmp = (fits_write_col_cmp);
inline constexpr auto value_fits_write_col_dbl = (fits_write_col_dbl);
inline constexpr auto value_fits_write_col_dblcmp = (fits_write_col_dblcmp);
inline constexpr auto value_fits_write_col_flt = (fits_write_col_flt);
inline constexpr auto value_fits_write_col_int = (fits_write_col_int);
inline constexpr auto value_fits_write_col_lng = (fits_write_col_lng);
inline constexpr auto value_fits_write_col_lnglng = (fits_write_col_lnglng);
inline constexpr auto value_fits_write_col_log = (fits_write_col_log);
inline constexpr auto value_fits_write_col_null = (fits_write_col_null);
inline constexpr auto value_fits_write_col_sbyt = (fits_write_col_sbyt);
inline constexpr auto value_fits_write_col_sht = (fits_write_col_sht);
inline constexpr auto value_fits_write_col_str = (fits_write_col_str);
inline constexpr auto value_fits_write_col_uint = (fits_write_col_uint);
inline constexpr auto value_fits_write_col_ulng = (fits_write_col_ulng);
inline constexpr auto value_fits_write_col_ulnglng = (fits_write_col_ulnglng);
inline constexpr auto value_fits_write_col_usht = (fits_write_col_usht);
inline constexpr auto value_fits_write_colnull = (fits_write_colnull);
inline constexpr auto value_fits_write_colnull_byt = (fits_write_colnull_byt);
inline constexpr auto value_fits_write_colnull_dbl = (fits_write_colnull_dbl);
inline constexpr auto value_fits_write_colnull_flt = (fits_write_colnull_flt);
inline constexpr auto value_fits_write_colnull_int = (fits_write_colnull_int);
inline constexpr auto value_fits_write_colnull_lng = (fits_write_colnull_lng);
inline constexpr auto value_fits_write_colnull_lnglng = (fits_write_colnull_lnglng);
inline constexpr auto value_fits_write_colnull_log = (fits_write_colnull_log);
inline constexpr auto value_fits_write_colnull_sbyt = (fits_write_colnull_sbyt);
inline constexpr auto value_fits_write_colnull_sht = (fits_write_colnull_sht);
inline constexpr auto value_fits_write_colnull_str = (fits_write_colnull_str);
inline constexpr auto value_fits_write_colnull_uint = (fits_write_colnull_uint);
inline constexpr auto value_fits_write_colnull_ulng = (fits_write_colnull_ulng);
inline constexpr auto value_fits_write_colnull_ulnglng = (fits_write_colnull_ulnglng);
inline constexpr auto value_fits_write_colnull_usht = (fits_write_colnull_usht);
inline constexpr auto value_fits_write_cols = (fits_write_cols);
inline constexpr auto value_fits_write_comment = (fits_write_comment);
inline constexpr auto value_fits_write_date = (fits_write_date);
inline constexpr auto value_fits_write_descript = (fits_write_descript);
inline constexpr auto value_fits_write_errmark = (fits_write_errmark);
inline constexpr auto value_fits_write_errmsg = (fits_write_errmsg);
inline constexpr auto value_fits_write_ext = (fits_write_ext);
inline constexpr auto value_fits_write_exthdr = (fits_write_exthdr);
inline constexpr auto value_fits_write_grphdr = (fits_write_grphdr);
inline constexpr auto value_fits_write_grphdrll = (fits_write_grphdrll);
inline constexpr auto value_fits_write_grppar_byt = (fits_write_grppar_byt);
inline constexpr auto value_fits_write_grppar_dbl = (fits_write_grppar_dbl);
inline constexpr auto value_fits_write_grppar_flt = (fits_write_grppar_flt);
inline constexpr auto value_fits_write_grppar_int = (fits_write_grppar_int);
inline constexpr auto value_fits_write_grppar_lng = (fits_write_grppar_lng);
inline constexpr auto value_fits_write_grppar_lnglng = (fits_write_grppar_lnglng);
inline constexpr auto value_fits_write_grppar_sbyt = (fits_write_grppar_sbyt);
inline constexpr auto value_fits_write_grppar_sht = (fits_write_grppar_sht);
inline constexpr auto value_fits_write_grppar_uint = (fits_write_grppar_uint);
inline constexpr auto value_fits_write_grppar_ulng = (fits_write_grppar_ulng);
inline constexpr auto value_fits_write_grppar_ulnglng = (fits_write_grppar_ulnglng);
inline constexpr auto value_fits_write_grppar_usht = (fits_write_grppar_usht);
inline constexpr auto value_fits_write_hdu = (fits_write_hdu);
inline constexpr auto value_fits_write_history = (fits_write_history);
inline constexpr auto value_fits_write_img = (fits_write_img);
inline constexpr auto value_fits_write_img_byt = (fits_write_img_byt);
inline constexpr auto value_fits_write_img_dbl = (fits_write_img_dbl);
inline constexpr auto value_fits_write_img_flt = (fits_write_img_flt);
inline constexpr auto value_fits_write_img_int = (fits_write_img_int);
inline constexpr auto value_fits_write_img_lng = (fits_write_img_lng);
inline constexpr auto value_fits_write_img_lnglng = (fits_write_img_lnglng);
inline constexpr auto value_fits_write_img_null = (fits_write_img_null);
inline constexpr auto value_fits_write_img_sbyt = (fits_write_img_sbyt);
inline constexpr auto value_fits_write_img_sht = (fits_write_img_sht);
inline constexpr auto value_fits_write_img_uint = (fits_write_img_uint);
inline constexpr auto value_fits_write_img_ulng = (fits_write_img_ulng);
inline constexpr auto value_fits_write_img_ulnglng = (fits_write_img_ulnglng);
inline constexpr auto value_fits_write_img_usht = (fits_write_img_usht);
inline constexpr auto value_fits_write_imghdr = (fits_write_imghdr);
inline constexpr auto value_fits_write_imghdrll = (fits_write_imghdrll);
inline constexpr auto value_fits_write_imgnull = (fits_write_imgnull);
inline constexpr auto value_fits_write_imgnull_byt = (fits_write_imgnull_byt);
inline constexpr auto value_fits_write_imgnull_dbl = (fits_write_imgnull_dbl);
inline constexpr auto value_fits_write_imgnull_flt = (fits_write_imgnull_flt);
inline constexpr auto value_fits_write_imgnull_int = (fits_write_imgnull_int);
inline constexpr auto value_fits_write_imgnull_lng = (fits_write_imgnull_lng);
inline constexpr auto value_fits_write_imgnull_lnglng = (fits_write_imgnull_lnglng);
inline constexpr auto value_fits_write_imgnull_sbyt = (fits_write_imgnull_sbyt);
inline constexpr auto value_fits_write_imgnull_sht = (fits_write_imgnull_sht);
inline constexpr auto value_fits_write_imgnull_uint = (fits_write_imgnull_uint);
inline constexpr auto value_fits_write_imgnull_ulng = (fits_write_imgnull_ulng);
inline constexpr auto value_fits_write_imgnull_ulnglng = (fits_write_imgnull_ulnglng);
inline constexpr auto value_fits_write_imgnull_usht = (fits_write_imgnull_usht);
inline constexpr auto value_fits_write_key = (fits_write_key);
inline constexpr auto value_fits_write_key_cmp = (fits_write_key_cmp);
inline constexpr auto value_fits_write_key_dbl = (fits_write_key_dbl);
inline constexpr auto value_fits_write_key_dblcmp = (fits_write_key_dblcmp);
inline constexpr auto value_fits_write_key_fixcmp = (fits_write_key_fixcmp);
inline constexpr auto value_fits_write_key_fixdbl = (fits_write_key_fixdbl);
inline constexpr auto value_fits_write_key_fixdblcmp = (fits_write_key_fixdblcmp);
inline constexpr auto value_fits_write_key_fixflt = (fits_write_key_fixflt);
inline constexpr auto value_fits_write_key_flt = (fits_write_key_flt);
inline constexpr auto value_fits_write_key_lng = (fits_write_key_lng);
inline constexpr auto value_fits_write_key_log = (fits_write_key_log);
inline constexpr auto value_fits_write_key_longstr = (fits_write_key_longstr);
inline constexpr auto value_fits_write_key_longwarn = (fits_write_key_longwarn);
inline constexpr auto value_fits_write_key_null = (fits_write_key_null);
inline constexpr auto value_fits_write_key_str = (fits_write_key_str);
inline constexpr auto value_fits_write_key_template = (fits_write_key_template);
inline constexpr auto value_fits_write_key_triple = (fits_write_key_triple);
inline constexpr auto value_fits_write_key_ulng = (fits_write_key_ulng);
inline constexpr auto value_fits_write_key_unit = (fits_write_key_unit);
inline constexpr auto value_fits_write_keys_dbl = (fits_write_keys_dbl);
inline constexpr auto value_fits_write_keys_fixdbl = (fits_write_keys_fixdbl);
inline constexpr auto value_fits_write_keys_fixflt = (fits_write_keys_fixflt);
inline constexpr auto value_fits_write_keys_flt = (fits_write_keys_flt);
inline constexpr auto value_fits_write_keys_lng = (fits_write_keys_lng);
inline constexpr auto value_fits_write_keys_log = (fits_write_keys_log);
inline constexpr auto value_fits_write_keys_str = (fits_write_keys_str);
inline constexpr auto value_fits_write_null_img = (fits_write_null_img);
inline constexpr auto value_fits_write_nullrows = (fits_write_nullrows);
inline constexpr auto value_fits_write_nulrows = (fits_write_nulrows);
inline constexpr auto value_fits_write_pix = (fits_write_pix);
inline constexpr auto value_fits_write_pixll = (fits_write_pixll);
inline constexpr auto value_fits_write_pixnull = (fits_write_pixnull);
inline constexpr auto value_fits_write_pixnullll = (fits_write_pixnullll);
inline constexpr auto value_fits_write_record = (fits_write_record);
inline constexpr auto value_fits_write_subset = (fits_write_subset);
inline constexpr auto value_fits_write_subset_byt = (fits_write_subset_byt);
inline constexpr auto value_fits_write_subset_dbl = (fits_write_subset_dbl);
inline constexpr auto value_fits_write_subset_flt = (fits_write_subset_flt);
inline constexpr auto value_fits_write_subset_int = (fits_write_subset_int);
inline constexpr auto value_fits_write_subset_lng = (fits_write_subset_lng);
inline constexpr auto value_fits_write_subset_lnglng = (fits_write_subset_lnglng);
inline constexpr auto value_fits_write_subset_sbyt = (fits_write_subset_sbyt);
inline constexpr auto value_fits_write_subset_sht = (fits_write_subset_sht);
inline constexpr auto value_fits_write_subset_uint = (fits_write_subset_uint);
inline constexpr auto value_fits_write_subset_ulng = (fits_write_subset_ulng);
inline constexpr auto value_fits_write_subset_ulnglng = (fits_write_subset_ulnglng);
inline constexpr auto value_fits_write_subset_usht = (fits_write_subset_usht);
inline constexpr auto value_fits_write_tblbytes = (fits_write_tblbytes);
inline constexpr auto value_fits_write_tdim = (fits_write_tdim);
inline constexpr auto value_fits_write_tdimll = (fits_write_tdimll);
inline constexpr auto value_fits_write_theap = (fits_write_theap);
}  // namespace mwrap_cfitsio_capture

#undef ANGLE_TOO_BIG
#undef ANY_HDU
#undef APPROX_WCS_KEY
#undef ARRAY_TOO_BIG
#undef ASCII_TBL
#undef BAD_ATABLE_FORMAT
#undef BAD_BITPIX
#undef BAD_BTABLE_FORMAT
#undef BAD_C2D
#undef BAD_C2F
#undef BAD_C2I
#undef BAD_COL_NUM
#undef BAD_DATATYPE
#undef BAD_DATA_FILL
#undef BAD_DATE
#undef BAD_DECIM
#undef BAD_DIMEN
#undef BAD_DOUBLEKEY
#undef BAD_ELEM_NUM
#undef BAD_F2C
#undef BAD_FILEPTR
#undef BAD_FLOATKEY
#undef BAD_GCOUNT
#undef BAD_GROUP_ATTACH
#undef BAD_GROUP_DETACH
#undef BAD_GROUP_ID
#undef BAD_HDU_NUM
#undef BAD_HEADER_FILL
#undef BAD_HEAP_PTR
#undef BAD_I2C
#undef BAD_INDEX_KEY
#undef BAD_INTKEY
#undef BAD_KEYCHAR
#undef BAD_LOGICALKEY
#undef BAD_NAXES
#undef BAD_NAXIS
#undef BAD_NETTIMEOUT
#undef BAD_OPTION
#undef BAD_ORDER
#undef BAD_PCOUNT
#undef BAD_PIX_NUM
#undef BAD_ROW_NUM
#undef BAD_ROW_WIDTH
#undef BAD_SIMPLE
#undef BAD_TBCOL
#undef BAD_TDIM
#undef BAD_TFIELDS
#undef BAD_TFORM
#undef BAD_TFORM_DTYPE
#undef BAD_URL_PREFIX
#undef BAD_WCS_PROJ
#undef BAD_WCS_VAL
#undef BINARY_TBL
#undef BYTE_IMG
#undef BZIP2_1
#undef CASEINSEN
#undef CASESEN
#undef CFITSIO_MAJOR
#undef CFITSIO_MICRO
#undef CFITSIO_MINOR
#undef CFITSIO_SONAME
#undef CFITSIO_VERSION
#undef COL_NOT_FOUND
#undef COL_NOT_UNIQUE
#undef COL_TOO_WIDE
#undef CREATE_DISK_FILE
#undef DATA_COMPRESSION_ERR
#undef DATA_DECOMPRESSION_ERR
#undef DOUBLENULLVALUE
#undef DOUBLE_IMG
#undef DRIVER_INIT_FAILED
#undef END_JUNK
#undef END_OF_FILE
#undef FALSE
#undef FILE_NOT_CLOSED
#undef FILE_NOT_CREATED
#undef FILE_NOT_OPENED
#undef FLEN_CARD
#undef FLEN_COMMENT
#undef FLEN_ERRMSG
#undef FLEN_FILENAME
#undef FLEN_KEYWORD
#undef FLEN_STATUS
#undef FLEN_VALUE
#undef FLOATNULLVALUE
#undef FLOAT_IMG
#undef GROUP_NOT_FOUND
#undef GT_ID_ALL
#undef GT_ID_ALL_URI
#undef GT_ID_POS
#undef GT_ID_POS_URI
#undef GT_ID_REF
#undef GT_ID_REF_URI
#undef GZIP_1
#undef GZIP_2
#undef HCOMPRESS_1
#undef HDU_ALREADY_MEMBER
#undef HDU_ALREADY_TRACKED
#undef HEADER_NOT_EMPTY
#undef IDENTICAL_POINTERS
#undef IMAGE_HDU
#undef INT32BIT
#undef IOBUFLEN
#undef InputCol
#undef InputOutputCol
#undef KEY_NO_EXIST
#undef KEY_OUT_BOUNDS
#undef LONGLONG_IMG
#undef LONGLONG_MAX
#undef LONGLONG_MIN
#undef LONG_IMG
#undef MAX_COMPRESS_DIM
#undef MEMBER_NOT_FOUND
#undef MEMORY_ALLOCATION
#undef NEG_AXIS
#undef NEG_BYTES
#undef NEG_FILE_POS
#undef NEG_ROWS
#undef NEG_WIDTH
#undef NGP_BAD_ARG
#undef NGP_EMPTY_CURLINE
#undef NGP_EOF
#undef NGP_ERRBASE
#undef NGP_ERR_FOPEN
#undef NGP_INC_NESTING
#undef NGP_NO_MEMORY
#undef NGP_NUL_PTR
#undef NGP_OK
#undef NGP_READ_ERR
#undef NGP_TOKEN_NOT_EXPECT
#undef NGP_UNREAD_QUEUE_FULL
#undef NIOBUF
#undef NOCOMPRESS
#undef NOT_ASCII_COL
#undef NOT_ATABLE
#undef NOT_BTABLE
#undef NOT_GROUP_TABLE
#undef NOT_IMAGE
#undef NOT_LOGICAL_COL
#undef NOT_POS_INT
#undef NOT_TABLE
#undef NOT_VARI_LEN
#undef NO_BITPIX
#undef NO_CLOSE_ERROR
#undef NO_COMPRESSED_TILE
#undef NO_DITHER
#undef NO_END
#undef NO_GCOUNT
#undef NO_MATCHING_DRIVER
#undef NO_NAXES
#undef NO_NAXIS
#undef NO_NULL
#undef NO_PCOUNT
#undef NO_QUOTE
#undef NO_SIMPLE
#undef NO_TBCOL
#undef NO_TFIELDS
#undef NO_TFORM
#undef NO_WCS_KEY
#undef NO_XTENSION
#undef NULL_INPUT_PTR
#undef NUM_OVERFLOW
#undef OFF_T
#undef OPEN_DISK_FILE
#undef OPT_CMT_MBR
#undef OPT_CMT_MBR_DEL
#undef OPT_GCP_ALL
#undef OPT_GCP_GPT
#undef OPT_GCP_MBR
#undef OPT_MCP_ADD
#undef OPT_MCP_MOV
#undef OPT_MCP_NADD
#undef OPT_MCP_REPL
#undef OPT_MRG_COPY
#undef OPT_MRG_MOV
#undef OPT_RM_ALL
#undef OPT_RM_ENTRY
#undef OPT_RM_GPT
#undef OPT_RM_MBR
#undef OVERFLOW_ERR
#undef OutputCol
#undef PARSE_BAD_COL
#undef PARSE_BAD_OUTPUT
#undef PARSE_BAD_TYPE
#undef PARSE_LRG_VECTOR
#undef PARSE_NO_OUTPUT
#undef PARSE_SYNTAX_ERR
#undef PLIO_1
#undef PREPEND_PRIMARY
#undef RANGE_PARSE_ERROR
#undef READONLY
#undef READONLY_FILE
#undef READWRITE
#undef READ_ERROR
#undef RICE_1
#undef SAME_FILE
#undef SBYTE_IMG
#undef SEEK_ERROR
#undef SHARED_AGAIN
#undef SHARED_BADARG
#undef SHARED_ERRBASE
#undef SHARED_IPCERR
#undef SHARED_NOFILE
#undef SHARED_NOMEM
#undef SHARED_NORESIZE
#undef SHARED_NOTINIT
#undef SHARED_NULPTR
#undef SHARED_TABFULL
#undef SHORT_IMG
#undef SKIP_IMAGE
#undef SKIP_NULL_PRIMARY
#undef SKIP_TABLE
#undef SUBTRACTIVE_DITHER_1
#undef SUBTRACTIVE_DITHER_2
#undef TBIT
#undef TBYTE
#undef TCOMPLEX
#undef TDBLCOMPLEX
#undef TDOUBLE
#undef TFLOAT
#undef TINT
#undef TINT32BIT
#undef TLOGICAL
#undef TLONG
#undef TLONGLONG
#undef TOO_MANY_DRIVERS
#undef TOO_MANY_FILES
#undef TOO_MANY_HDUS_TRACKED
#undef TRUE
#undef TSBYTE
#undef TSHORT
#undef TSTRING
#undef TUINT
#undef TULONG
#undef TULONGLONG
#undef TUSHORT
#undef TYP_CKSUM_KEY
#undef TYP_CMPRS_KEY
#undef TYP_COMM_KEY
#undef TYP_CONT_KEY
#undef TYP_DIM_KEY
#undef TYP_DISP_KEY
#undef TYP_HDUID_KEY
#undef TYP_NULL_KEY
#undef TYP_RANG_KEY
#undef TYP_REFSYS_KEY
#undef TYP_SCAL_KEY
#undef TYP_STRUC_KEY
#undef TYP_UNIT_KEY
#undef TYP_USER_KEY
#undef TYP_WCS_KEY
#undef TemporaryCol
#undef ULONGLONG_IMG
#undef ULONG_IMG
#undef UNKNOWN_EXT
#undef UNKNOWN_REC
#undef URL_PARSE_ERROR
#undef USE_MEM_BUFF
#undef USHORT_IMG
#undef VALIDSTRUC
#undef VALUE_UNDEFINED
#undef WCS_ERROR
#undef WRITE_ERROR
#undef ZERO_SCALE
#undef ffcpimg
#undef fits_add_group_member
#undef fits_ascii_tform
#undef fits_binary_tform
#undef fits_binary_tformll
#undef fits_calc_rows
#undef fits_calculator
#undef fits_calculator_rng
#undef fits_change_group
#undef fits_cleanup_https
#undef fits_clear_errmark
#undef fits_clear_errmsg
#undef fits_close_file
#undef fits_compact_group
#undef fits_compare_str
#undef fits_compress_heap
#undef fits_convert_hdr2str
#undef fits_copy_col
#undef fits_copy_cols
#undef fits_copy_data
#undef fits_copy_file
#undef fits_copy_group
#undef fits_copy_hdu
#undef fits_copy_hdutab
#undef fits_copy_header
#undef fits_copy_key
#undef fits_copy_member
#undef fits_copy_rows
#undef fits_copy_selrows
#undef fits_create_diskfile
#undef fits_create_file
#undef fits_create_group
#undef fits_create_hdu
#undef fits_create_img
#undef fits_create_imgll
#undef fits_create_memfile
#undef fits_create_tbl
#undef fits_create_template
#undef fits_date2str
#undef fits_decode_chksum
#undef fits_decode_tdim
#undef fits_decode_tdimll
#undef fits_decompress_img
#undef fits_delete_col
#undef fits_delete_file
#undef fits_delete_hdu
#undef fits_delete_key
#undef fits_delete_record
#undef fits_delete_rowlist
#undef fits_delete_rowlistll
#undef fits_delete_rowrange
#undef fits_delete_rows
#undef fits_delete_str
#undef fits_encode_chksum
#undef fits_file_exists
#undef fits_file_mode
#undef fits_file_name
#undef fits_find_first_row
#undef fits_find_nextkey
#undef fits_find_rows
#undef fits_find_rows_cmp
#undef fits_flush_buffer
#undef fits_flush_file
#undef fits_free_memory
#undef fits_get_acolparms
#undef fits_get_bcolparms
#undef fits_get_bcolparmsll
#undef fits_get_chksum
#undef fits_get_col_display_width
#undef fits_get_colname
#undef fits_get_colnum
#undef fits_get_coltype
#undef fits_get_coltypell
#undef fits_get_eqcoltype
#undef fits_get_eqcoltypell
#undef fits_get_errstatus
#undef fits_get_hdrpos
#undef fits_get_hdrspace
#undef fits_get_hdu_num
#undef fits_get_hdu_type
#undef fits_get_hduaddr
#undef fits_get_hduaddrll
#undef fits_get_hduoff
#undef fits_get_image_wcs_keys
#undef fits_get_img_dim
#undef fits_get_img_equivtype
#undef fits_get_img_param
#undef fits_get_img_paramll
#undef fits_get_img_size
#undef fits_get_img_sizell
#undef fits_get_img_type
#undef fits_get_inttype
#undef fits_get_key_com_strlen
#undef fits_get_key_strlen
#undef fits_get_keyclass
#undef fits_get_keyname
#undef fits_get_keytype
#undef fits_get_num_cols
#undef fits_get_num_groups
#undef fits_get_num_hdus
#undef fits_get_num_members
#undef fits_get_num_rows
#undef fits_get_num_rowsll
#undef fits_get_rowsize
#undef fits_get_system_date
#undef fits_get_system_time
#undef fits_get_table_wcs_keys
#undef fits_get_tbcol
#undef fits_get_timeout
#undef fits_get_version
#undef fits_hdr2str
#undef fits_init_https
#undef fits_insert_atbl
#undef fits_insert_btbl
#undef fits_insert_card
#undef fits_insert_col
#undef fits_insert_cols
#undef fits_insert_group
#undef fits_insert_img
#undef fits_insert_imgll
#undef fits_insert_key_cmp
#undef fits_insert_key_dbl
#undef fits_insert_key_dblcmp
#undef fits_insert_key_fixcmp
#undef fits_insert_key_fixdbl
#undef fits_insert_key_fixdblcmp
#undef fits_insert_key_fixflt
#undef fits_insert_key_flt
#undef fits_insert_key_lng
#undef fits_insert_key_log
#undef fits_insert_key_longstr
#undef fits_insert_key_null
#undef fits_insert_key_str
#undef fits_insert_record
#undef fits_insert_rows
#undef fits_iterate_data
#undef fits_make_key
#undef fits_make_keyn
#undef fits_make_nkey
#undef fits_merge_groups
#undef fits_modify_card
#undef fits_modify_comment
#undef fits_modify_key_cmp
#undef fits_modify_key_dbl
#undef fits_modify_key_dblcmp
#undef fits_modify_key_fixcmp
#undef fits_modify_key_fixdbl
#undef fits_modify_key_fixdblcmp
#undef fits_modify_key_fixflt
#undef fits_modify_key_flt
#undef fits_modify_key_lng
#undef fits_modify_key_log
#undef fits_modify_key_longstr
#undef fits_modify_key_null
#undef fits_modify_key_str
#undef fits_modify_key_ulng
#undef fits_modify_name
#undef fits_modify_record
#undef fits_modify_vector_len
#undef fits_movabs_hdu
#undef fits_movabs_key
#undef fits_movnam_hdu
#undef fits_movrel_hdu
#undef fits_movrel_key
#undef fits_null_check
#undef fits_open_data
#undef fits_open_diskfile
#undef fits_open_extlist
#undef fits_open_group
#undef fits_open_image
#undef fits_open_member
#undef fits_open_memfile
#undef fits_open_table
#undef fits_parse_binrange
#undef fits_parse_binspec
#undef fits_parse_extnum
#undef fits_parse_extspec
#undef fits_parse_input_filename
#undef fits_parse_input_url
#undef fits_parse_range
#undef fits_parse_rangell
#undef fits_parse_rootname
#undef fits_parse_template
#undef fits_parse_value
#undef fits_pix_to_world
#undef fits_read_2d_byt
#undef fits_read_2d_dbl
#undef fits_read_2d_flt
#undef fits_read_2d_int
#undef fits_read_2d_lng
#undef fits_read_2d_lnglng
#undef fits_read_2d_sbyt
#undef fits_read_2d_sht
#undef fits_read_2d_uint
#undef fits_read_2d_ulng
#undef fits_read_2d_ulnglng
#undef fits_read_2d_usht
#undef fits_read_3d_byt
#undef fits_read_3d_dbl
#undef fits_read_3d_flt
#undef fits_read_3d_int
#undef fits_read_3d_lng
#undef fits_read_3d_lnglng
#undef fits_read_3d_sbyt
#undef fits_read_3d_sht
#undef fits_read_3d_uint
#undef fits_read_3d_ulng
#undef fits_read_3d_ulnglng
#undef fits_read_3d_usht
#undef fits_read_atblhdr
#undef fits_read_atblhdrll
#undef fits_read_btblhdr
#undef fits_read_btblhdrll
#undef fits_read_card
#undef fits_read_col
#undef fits_read_col_bit
#undef fits_read_col_bit_uint
#undef fits_read_col_bit_usht
#undef fits_read_col_byt
#undef fits_read_col_cmp
#undef fits_read_col_dbl
#undef fits_read_col_dblcmp
#undef fits_read_col_flt
#undef fits_read_col_int
#undef fits_read_col_lng
#undef fits_read_col_lnglng
#undef fits_read_col_log
#undef fits_read_col_sbyt
#undef fits_read_col_sht
#undef fits_read_col_str
#undef fits_read_col_uint
#undef fits_read_col_ulng
#undef fits_read_col_ulnglng
#undef fits_read_col_usht
#undef fits_read_colnull
#undef fits_read_colnull_byt
#undef fits_read_colnull_cmp
#undef fits_read_colnull_dbl
#undef fits_read_colnull_dblcmp
#undef fits_read_colnull_flt
#undef fits_read_colnull_int
#undef fits_read_colnull_lng
#undef fits_read_colnull_lnglng
#undef fits_read_colnull_log
#undef fits_read_colnull_sbyt
#undef fits_read_colnull_sht
#undef fits_read_colnull_str
#undef fits_read_colnull_uint
#undef fits_read_colnull_ulng
#undef fits_read_colnull_ulnglng
#undef fits_read_colnull_usht
#undef fits_read_cols
#undef fits_read_descript
#undef fits_read_descriptll
#undef fits_read_descripts
#undef fits_read_descriptsll
#undef fits_read_errmsg
#undef fits_read_ext
#undef fits_read_grppar_byt
#undef fits_read_grppar_dbl
#undef fits_read_grppar_flt
#undef fits_read_grppar_int
#undef fits_read_grppar_lng
#undef fits_read_grppar_lnglng
#undef fits_read_grppar_sbyt
#undef fits_read_grppar_sht
#undef fits_read_grppar_uint
#undef fits_read_grppar_ulng
#undef fits_read_grppar_ulnglng
#undef fits_read_grppar_usht
#undef fits_read_img
#undef fits_read_img_byt
#undef fits_read_img_coord
#undef fits_read_img_coord_version
#undef fits_read_img_dbl
#undef fits_read_img_flt
#undef fits_read_img_int
#undef fits_read_img_lng
#undef fits_read_img_lnglng
#undef fits_read_img_sbyt
#undef fits_read_img_sht
#undef fits_read_img_uint
#undef fits_read_img_ulng
#undef fits_read_img_ulnglng
#undef fits_read_img_usht
#undef fits_read_imghdr
#undef fits_read_imghdrll
#undef fits_read_imgnull
#undef fits_read_imgnull_byt
#undef fits_read_imgnull_dbl
#undef fits_read_imgnull_flt
#undef fits_read_imgnull_int
#undef fits_read_imgnull_lng
#undef fits_read_imgnull_lnglng
#undef fits_read_imgnull_sbyt
#undef fits_read_imgnull_sht
#undef fits_read_imgnull_uint
#undef fits_read_imgnull_ulng
#undef fits_read_imgnull_ulnglng
#undef fits_read_imgnull_usht
#undef fits_read_key
#undef fits_read_key_cmp
#undef fits_read_key_dbl
#undef fits_read_key_dblcmp
#undef fits_read_key_flt
#undef fits_read_key_lng
#undef fits_read_key_lnglng
#undef fits_read_key_log
#undef fits_read_key_longstr
#undef fits_read_key_str
#undef fits_read_key_triple
#undef fits_read_key_ulnglng
#undef fits_read_key_unit
#undef fits_read_keyn
#undef fits_read_keys_dbl
#undef fits_read_keys_flt
#undef fits_read_keys_lng
#undef fits_read_keys_lnglng
#undef fits_read_keys_log
#undef fits_read_keys_str
#undef fits_read_keyword
#undef fits_read_pix
#undef fits_read_pixll
#undef fits_read_pixnull
#undef fits_read_pixnullll
#undef fits_read_record
#undef fits_read_str
#undef fits_read_string_key
#undef fits_read_string_key_com
#undef fits_read_subset
#undef fits_read_subset_byt
#undef fits_read_subset_dbl
#undef fits_read_subset_flt
#undef fits_read_subset_int
#undef fits_read_subset_lng
#undef fits_read_subset_lnglng
#undef fits_read_subset_sbyt
#undef fits_read_subset_sht
#undef fits_read_subset_uint
#undef fits_read_subset_ulng
#undef fits_read_subset_ulnglng
#undef fits_read_subset_usht
#undef fits_read_subsetnull_byt
#undef fits_read_subsetnull_dbl
#undef fits_read_subsetnull_flt
#undef fits_read_subsetnull_int
#undef fits_read_subsetnull_lng
#undef fits_read_subsetnull_lnglng
#undef fits_read_subsetnull_sbyt
#undef fits_read_subsetnull_sht
#undef fits_read_subsetnull_uint
#undef fits_read_subsetnull_ulng
#undef fits_read_subsetnull_ulnglng
#undef fits_read_subsetnull_usht
#undef fits_read_tbl_coord
#undef fits_read_tblbytes
#undef fits_read_tdim
#undef fits_read_tdimll
#undef fits_remove_group
#undef fits_remove_member
#undef fits_reopen_file
#undef fits_report_error
#undef fits_resize_img
#undef fits_resize_imgll
#undef fits_select_rows
#undef fits_set_atblnull
#undef fits_set_bscale
#undef fits_set_btblnull
#undef fits_set_hdrsize
#undef fits_set_hdustruc
#undef fits_set_imgnull
#undef fits_set_timeout
#undef fits_set_tscale
#undef fits_show_download_progress
#undef fits_str2date
#undef fits_str2time
#undef fits_test_expr
#undef fits_test_heap
#undef fits_test_keyword
#undef fits_test_record
#undef fits_time2str
#undef fits_transfer_member
#undef fits_update_card
#undef fits_update_chksum
#undef fits_update_key
#undef fits_update_key_cmp
#undef fits_update_key_dbl
#undef fits_update_key_dblcmp
#undef fits_update_key_fixcmp
#undef fits_update_key_fixdbl
#undef fits_update_key_fixdblcmp
#undef fits_update_key_fixflt
#undef fits_update_key_flt
#undef fits_update_key_lng
#undef fits_update_key_log
#undef fits_update_key_longstr
#undef fits_update_key_null
#undef fits_update_key_str
#undef fits_update_key_ulng
#undef fits_uppercase
#undef fits_url_type
#undef fits_verbose_https
#undef fits_verify_chksum
#undef fits_verify_group
#undef fits_world_to_pix
#undef fits_write_2d_byt
#undef fits_write_2d_dbl
#undef fits_write_2d_flt
#undef fits_write_2d_int
#undef fits_write_2d_lng
#undef fits_write_2d_lnglng
#undef fits_write_2d_sbyt
#undef fits_write_2d_sht
#undef fits_write_2d_uint
#undef fits_write_2d_ulng
#undef fits_write_2d_ulnglng
#undef fits_write_2d_usht
#undef fits_write_3d_byt
#undef fits_write_3d_dbl
#undef fits_write_3d_flt
#undef fits_write_3d_int
#undef fits_write_3d_lng
#undef fits_write_3d_lnglng
#undef fits_write_3d_sbyt
#undef fits_write_3d_sht
#undef fits_write_3d_uint
#undef fits_write_3d_ulng
#undef fits_write_3d_ulnglng
#undef fits_write_3d_usht
#undef fits_write_atblhdr
#undef fits_write_btblhdr
#undef fits_write_chksum
#undef fits_write_col
#undef fits_write_col_bit
#undef fits_write_col_byt
#undef fits_write_col_cmp
#undef fits_write_col_dbl
#undef fits_write_col_dblcmp
#undef fits_write_col_flt
#undef fits_write_col_int
#undef fits_write_col_lng
#undef fits_write_col_lnglng
#undef fits_write_col_log
#undef fits_write_col_null
#undef fits_write_col_sbyt
#undef fits_write_col_sht
#undef fits_write_col_str
#undef fits_write_col_uint
#undef fits_write_col_ulng
#undef fits_write_col_ulnglng
#undef fits_write_col_usht
#undef fits_write_colnull
#undef fits_write_colnull_byt
#undef fits_write_colnull_dbl
#undef fits_write_colnull_flt
#undef fits_write_colnull_int
#undef fits_write_colnull_lng
#undef fits_write_colnull_lnglng
#undef fits_write_colnull_log
#undef fits_write_colnull_sbyt
#undef fits_write_colnull_sht
#undef fits_write_colnull_str
#undef fits_write_colnull_uint
#undef fits_write_colnull_ulng
#undef fits_write_colnull_ulnglng
#undef fits_write_colnull_usht
#undef fits_write_cols
#undef fits_write_comment
#undef fits_write_date
#undef fits_write_descript
#undef fits_write_errmark
#undef fits_write_errmsg
#undef fits_write_ext
#undef fits_write_exthdr
#undef fits_write_grphdr
#undef fits_write_grphdrll
#undef fits_write_grppar_byt
#undef fits_write_grppar_dbl
#undef fits_write_grppar_flt
#undef fits_write_grppar_int
#undef fits_write_grppar_lng
#undef fits_write_grppar_lnglng
#undef fits_write_grppar_sbyt
#undef fits_write_grppar_sht
#undef fits_write_grppar_uint
#undef fits_write_grppar_ulng
#undef fits_write_grppar_ulnglng
#undef fits_write_grppar_usht
#undef fits_write_hdu
#undef fits_write_history
#undef fits_write_img
#undef fits_write_img_byt
#undef fits_write_img_dbl
#undef fits_write_img_flt
#undef fits_write_img_int
#undef fits_write_img_lng
#undef fits_write_img_lnglng
#undef fits_write_img_null
#undef fits_write_img_sbyt
#undef fits_write_img_sht
#undef fits_write_img_uint
#undef fits_write_img_ulng
#undef fits_write_img_ulnglng
#undef fits_write_img_usht
#undef fits_write_imghdr
#undef fits_write_imghdrll
#undef fits_write_imgnull
#undef fits_write_imgnull_byt
#undef fits_write_imgnull_dbl
#undef fits_write_imgnull_flt
#undef fits_write_imgnull_int
#undef fits_write_imgnull_lng
#undef fits_write_imgnull_lnglng
#undef fits_write_imgnull_sbyt
#undef fits_write_imgnull_sht
#undef fits_write_imgnull_uint
#undef fits_write_imgnull_ulng
#undef fits_write_imgnull_ulnglng
#undef fits_write_imgnull_usht
#undef fits_write_key
#undef fits_write_key_cmp
#undef fits_write_key_dbl
#undef fits_write_key_dblcmp
#undef fits_write_key_fixcmp
#undef fits_write_key_fixdbl
#undef fits_write_key_fixdblcmp
#undef fits_write_key_fixflt
#undef fits_write_key_flt
#undef fits_write_key_lng
#undef fits_write_key_log
#undef fits_write_key_longstr
#undef fits_write_key_longwarn
#undef fits_write_key_null
#undef fits_write_key_str
#undef fits_write_key_template
#undef fits_write_key_triple
#undef fits_write_key_ulng
#undef fits_write_key_unit
#undef fits_write_keys_dbl
#undef fits_write_keys_fixdbl
#undef fits_write_keys_fixflt
#undef fits_write_keys_flt
#undef fits_write_keys_lng
#undef fits_write_keys_log
#undef fits_write_keys_str
#undef fits_write_null_img
#undef fits_write_nullrows
#undef fits_write_nulrows
#undef fits_write_pix
#undef fits_write_pixll
#undef fits_write_pixnull
#undef fits_write_pixnullll
#undef fits_write_record
#undef fits_write_subset
#undef fits_write_subset_byt
#undef fits_write_subset_dbl
#undef fits_write_subset_flt
#undef fits_write_subset_int
#undef fits_write_subset_lng
#undef fits_write_subset_lnglng
#undef fits_write_subset_sbyt
#undef fits_write_subset_sht
#undef fits_write_subset_uint
#undef fits_write_subset_ulng
#undef fits_write_subset_ulnglng
#undef fits_write_subset_usht
#undef fits_write_tblbytes
#undef fits_write_tdim
#undef fits_write_tdimll
#undef fits_write_theap

#undef fits_open_file

export module mcpplibs.mwrap.cfitsio.macros;

export namespace mcpplibs::mwrap::cfitsio::macros {
inline constexpr auto ANGLE_TOO_BIG = mwrap_cfitsio_capture::value_ANGLE_TOO_BIG;
inline constexpr auto ANY_HDU = mwrap_cfitsio_capture::value_ANY_HDU;
inline constexpr auto APPROX_WCS_KEY = mwrap_cfitsio_capture::value_APPROX_WCS_KEY;
inline constexpr auto ARRAY_TOO_BIG = mwrap_cfitsio_capture::value_ARRAY_TOO_BIG;
inline constexpr auto ASCII_TBL = mwrap_cfitsio_capture::value_ASCII_TBL;
inline constexpr auto BAD_ATABLE_FORMAT = mwrap_cfitsio_capture::value_BAD_ATABLE_FORMAT;
inline constexpr auto BAD_BITPIX = mwrap_cfitsio_capture::value_BAD_BITPIX;
inline constexpr auto BAD_BTABLE_FORMAT = mwrap_cfitsio_capture::value_BAD_BTABLE_FORMAT;
inline constexpr auto BAD_C2D = mwrap_cfitsio_capture::value_BAD_C2D;
inline constexpr auto BAD_C2F = mwrap_cfitsio_capture::value_BAD_C2F;
inline constexpr auto BAD_C2I = mwrap_cfitsio_capture::value_BAD_C2I;
inline constexpr auto BAD_COL_NUM = mwrap_cfitsio_capture::value_BAD_COL_NUM;
inline constexpr auto BAD_DATATYPE = mwrap_cfitsio_capture::value_BAD_DATATYPE;
inline constexpr auto BAD_DATA_FILL = mwrap_cfitsio_capture::value_BAD_DATA_FILL;
inline constexpr auto BAD_DATE = mwrap_cfitsio_capture::value_BAD_DATE;
inline constexpr auto BAD_DECIM = mwrap_cfitsio_capture::value_BAD_DECIM;
inline constexpr auto BAD_DIMEN = mwrap_cfitsio_capture::value_BAD_DIMEN;
inline constexpr auto BAD_DOUBLEKEY = mwrap_cfitsio_capture::value_BAD_DOUBLEKEY;
inline constexpr auto BAD_ELEM_NUM = mwrap_cfitsio_capture::value_BAD_ELEM_NUM;
inline constexpr auto BAD_F2C = mwrap_cfitsio_capture::value_BAD_F2C;
inline constexpr auto BAD_FILEPTR = mwrap_cfitsio_capture::value_BAD_FILEPTR;
inline constexpr auto BAD_FLOATKEY = mwrap_cfitsio_capture::value_BAD_FLOATKEY;
inline constexpr auto BAD_GCOUNT = mwrap_cfitsio_capture::value_BAD_GCOUNT;
inline constexpr auto BAD_GROUP_ATTACH = mwrap_cfitsio_capture::value_BAD_GROUP_ATTACH;
inline constexpr auto BAD_GROUP_DETACH = mwrap_cfitsio_capture::value_BAD_GROUP_DETACH;
inline constexpr auto BAD_GROUP_ID = mwrap_cfitsio_capture::value_BAD_GROUP_ID;
inline constexpr auto BAD_HDU_NUM = mwrap_cfitsio_capture::value_BAD_HDU_NUM;
inline constexpr auto BAD_HEADER_FILL = mwrap_cfitsio_capture::value_BAD_HEADER_FILL;
inline constexpr auto BAD_HEAP_PTR = mwrap_cfitsio_capture::value_BAD_HEAP_PTR;
inline constexpr auto BAD_I2C = mwrap_cfitsio_capture::value_BAD_I2C;
inline constexpr auto BAD_INDEX_KEY = mwrap_cfitsio_capture::value_BAD_INDEX_KEY;
inline constexpr auto BAD_INTKEY = mwrap_cfitsio_capture::value_BAD_INTKEY;
inline constexpr auto BAD_KEYCHAR = mwrap_cfitsio_capture::value_BAD_KEYCHAR;
inline constexpr auto BAD_LOGICALKEY = mwrap_cfitsio_capture::value_BAD_LOGICALKEY;
inline constexpr auto BAD_NAXES = mwrap_cfitsio_capture::value_BAD_NAXES;
inline constexpr auto BAD_NAXIS = mwrap_cfitsio_capture::value_BAD_NAXIS;
inline constexpr auto BAD_NETTIMEOUT = mwrap_cfitsio_capture::value_BAD_NETTIMEOUT;
inline constexpr auto BAD_OPTION = mwrap_cfitsio_capture::value_BAD_OPTION;
inline constexpr auto BAD_ORDER = mwrap_cfitsio_capture::value_BAD_ORDER;
inline constexpr auto BAD_PCOUNT = mwrap_cfitsio_capture::value_BAD_PCOUNT;
inline constexpr auto BAD_PIX_NUM = mwrap_cfitsio_capture::value_BAD_PIX_NUM;
inline constexpr auto BAD_ROW_NUM = mwrap_cfitsio_capture::value_BAD_ROW_NUM;
inline constexpr auto BAD_ROW_WIDTH = mwrap_cfitsio_capture::value_BAD_ROW_WIDTH;
inline constexpr auto BAD_SIMPLE = mwrap_cfitsio_capture::value_BAD_SIMPLE;
inline constexpr auto BAD_TBCOL = mwrap_cfitsio_capture::value_BAD_TBCOL;
inline constexpr auto BAD_TDIM = mwrap_cfitsio_capture::value_BAD_TDIM;
inline constexpr auto BAD_TFIELDS = mwrap_cfitsio_capture::value_BAD_TFIELDS;
inline constexpr auto BAD_TFORM = mwrap_cfitsio_capture::value_BAD_TFORM;
inline constexpr auto BAD_TFORM_DTYPE = mwrap_cfitsio_capture::value_BAD_TFORM_DTYPE;
inline constexpr auto BAD_URL_PREFIX = mwrap_cfitsio_capture::value_BAD_URL_PREFIX;
inline constexpr auto BAD_WCS_PROJ = mwrap_cfitsio_capture::value_BAD_WCS_PROJ;
inline constexpr auto BAD_WCS_VAL = mwrap_cfitsio_capture::value_BAD_WCS_VAL;
inline constexpr auto BINARY_TBL = mwrap_cfitsio_capture::value_BINARY_TBL;
inline constexpr auto BYTE_IMG = mwrap_cfitsio_capture::value_BYTE_IMG;
inline constexpr auto BZIP2_1 = mwrap_cfitsio_capture::value_BZIP2_1;
inline constexpr auto CASEINSEN = mwrap_cfitsio_capture::value_CASEINSEN;
inline constexpr auto CASESEN = mwrap_cfitsio_capture::value_CASESEN;
inline constexpr auto CFITSIO_MAJOR = mwrap_cfitsio_capture::value_CFITSIO_MAJOR;
inline constexpr auto CFITSIO_MICRO = mwrap_cfitsio_capture::value_CFITSIO_MICRO;
inline constexpr auto CFITSIO_MINOR = mwrap_cfitsio_capture::value_CFITSIO_MINOR;
inline constexpr auto CFITSIO_SONAME = mwrap_cfitsio_capture::value_CFITSIO_SONAME;
inline constexpr const char* CFITSIO_VERSION = "4.8.0";
inline constexpr auto COL_NOT_FOUND = mwrap_cfitsio_capture::value_COL_NOT_FOUND;
inline constexpr auto COL_NOT_UNIQUE = mwrap_cfitsio_capture::value_COL_NOT_UNIQUE;
inline constexpr auto COL_TOO_WIDE = mwrap_cfitsio_capture::value_COL_TOO_WIDE;
inline constexpr auto CREATE_DISK_FILE = mwrap_cfitsio_capture::value_CREATE_DISK_FILE;
inline constexpr auto DATA_COMPRESSION_ERR = mwrap_cfitsio_capture::value_DATA_COMPRESSION_ERR;
inline constexpr auto DATA_DECOMPRESSION_ERR = mwrap_cfitsio_capture::value_DATA_DECOMPRESSION_ERR;
inline constexpr auto DOUBLENULLVALUE = mwrap_cfitsio_capture::value_DOUBLENULLVALUE;
inline constexpr auto DOUBLE_IMG = mwrap_cfitsio_capture::value_DOUBLE_IMG;
inline constexpr auto DRIVER_INIT_FAILED = mwrap_cfitsio_capture::value_DRIVER_INIT_FAILED;
inline constexpr auto END_JUNK = mwrap_cfitsio_capture::value_END_JUNK;
inline constexpr auto END_OF_FILE = mwrap_cfitsio_capture::value_END_OF_FILE;
inline constexpr auto FALSE = mwrap_cfitsio_capture::value_FALSE;
inline constexpr auto FILE_NOT_CLOSED = mwrap_cfitsio_capture::value_FILE_NOT_CLOSED;
inline constexpr auto FILE_NOT_CREATED = mwrap_cfitsio_capture::value_FILE_NOT_CREATED;
inline constexpr auto FILE_NOT_OPENED = mwrap_cfitsio_capture::value_FILE_NOT_OPENED;
inline constexpr auto FLEN_CARD = mwrap_cfitsio_capture::value_FLEN_CARD;
inline constexpr auto FLEN_COMMENT = mwrap_cfitsio_capture::value_FLEN_COMMENT;
inline constexpr auto FLEN_ERRMSG = mwrap_cfitsio_capture::value_FLEN_ERRMSG;
inline constexpr auto FLEN_FILENAME = mwrap_cfitsio_capture::value_FLEN_FILENAME;
inline constexpr auto FLEN_KEYWORD = mwrap_cfitsio_capture::value_FLEN_KEYWORD;
inline constexpr auto FLEN_STATUS = mwrap_cfitsio_capture::value_FLEN_STATUS;
inline constexpr auto FLEN_VALUE = mwrap_cfitsio_capture::value_FLEN_VALUE;
inline constexpr auto FLOATNULLVALUE = mwrap_cfitsio_capture::value_FLOATNULLVALUE;
inline constexpr auto FLOAT_IMG = mwrap_cfitsio_capture::value_FLOAT_IMG;
inline constexpr auto GROUP_NOT_FOUND = mwrap_cfitsio_capture::value_GROUP_NOT_FOUND;
inline constexpr auto GT_ID_ALL = mwrap_cfitsio_capture::value_GT_ID_ALL;
inline constexpr auto GT_ID_ALL_URI = mwrap_cfitsio_capture::value_GT_ID_ALL_URI;
inline constexpr auto GT_ID_POS = mwrap_cfitsio_capture::value_GT_ID_POS;
inline constexpr auto GT_ID_POS_URI = mwrap_cfitsio_capture::value_GT_ID_POS_URI;
inline constexpr auto GT_ID_REF = mwrap_cfitsio_capture::value_GT_ID_REF;
inline constexpr auto GT_ID_REF_URI = mwrap_cfitsio_capture::value_GT_ID_REF_URI;
inline constexpr auto GZIP_1 = mwrap_cfitsio_capture::value_GZIP_1;
inline constexpr auto GZIP_2 = mwrap_cfitsio_capture::value_GZIP_2;
inline constexpr auto HCOMPRESS_1 = mwrap_cfitsio_capture::value_HCOMPRESS_1;
inline constexpr auto HDU_ALREADY_MEMBER = mwrap_cfitsio_capture::value_HDU_ALREADY_MEMBER;
inline constexpr auto HDU_ALREADY_TRACKED = mwrap_cfitsio_capture::value_HDU_ALREADY_TRACKED;
inline constexpr auto HEADER_NOT_EMPTY = mwrap_cfitsio_capture::value_HEADER_NOT_EMPTY;
inline constexpr auto IDENTICAL_POINTERS = mwrap_cfitsio_capture::value_IDENTICAL_POINTERS;
inline constexpr auto IMAGE_HDU = mwrap_cfitsio_capture::value_IMAGE_HDU;
using INT32BIT = mwrap_cfitsio_capture::value_INT32BIT;
inline constexpr auto IOBUFLEN = mwrap_cfitsio_capture::value_IOBUFLEN;
inline constexpr auto InputCol = mwrap_cfitsio_capture::value_InputCol;
inline constexpr auto InputOutputCol = mwrap_cfitsio_capture::value_InputOutputCol;
inline constexpr auto KEY_NO_EXIST = mwrap_cfitsio_capture::value_KEY_NO_EXIST;
inline constexpr auto KEY_OUT_BOUNDS = mwrap_cfitsio_capture::value_KEY_OUT_BOUNDS;
inline constexpr auto LONGLONG_IMG = mwrap_cfitsio_capture::value_LONGLONG_IMG;
inline constexpr auto LONGLONG_MAX = mwrap_cfitsio_capture::value_LONGLONG_MAX;
inline constexpr auto LONGLONG_MIN = mwrap_cfitsio_capture::value_LONGLONG_MIN;
inline constexpr auto LONG_IMG = mwrap_cfitsio_capture::value_LONG_IMG;
inline constexpr auto MAX_COMPRESS_DIM = mwrap_cfitsio_capture::value_MAX_COMPRESS_DIM;
inline constexpr auto MEMBER_NOT_FOUND = mwrap_cfitsio_capture::value_MEMBER_NOT_FOUND;
inline constexpr auto MEMORY_ALLOCATION = mwrap_cfitsio_capture::value_MEMORY_ALLOCATION;
inline constexpr auto NEG_AXIS = mwrap_cfitsio_capture::value_NEG_AXIS;
inline constexpr auto NEG_BYTES = mwrap_cfitsio_capture::value_NEG_BYTES;
inline constexpr auto NEG_FILE_POS = mwrap_cfitsio_capture::value_NEG_FILE_POS;
inline constexpr auto NEG_ROWS = mwrap_cfitsio_capture::value_NEG_ROWS;
inline constexpr auto NEG_WIDTH = mwrap_cfitsio_capture::value_NEG_WIDTH;
inline constexpr auto NGP_BAD_ARG = mwrap_cfitsio_capture::value_NGP_BAD_ARG;
inline constexpr auto NGP_EMPTY_CURLINE = mwrap_cfitsio_capture::value_NGP_EMPTY_CURLINE;
inline constexpr auto NGP_EOF = mwrap_cfitsio_capture::value_NGP_EOF;
inline constexpr auto NGP_ERRBASE = mwrap_cfitsio_capture::value_NGP_ERRBASE;
inline constexpr auto NGP_ERR_FOPEN = mwrap_cfitsio_capture::value_NGP_ERR_FOPEN;
inline constexpr auto NGP_INC_NESTING = mwrap_cfitsio_capture::value_NGP_INC_NESTING;
inline constexpr auto NGP_NO_MEMORY = mwrap_cfitsio_capture::value_NGP_NO_MEMORY;
inline constexpr auto NGP_NUL_PTR = mwrap_cfitsio_capture::value_NGP_NUL_PTR;
inline constexpr auto NGP_OK = mwrap_cfitsio_capture::value_NGP_OK;
inline constexpr auto NGP_READ_ERR = mwrap_cfitsio_capture::value_NGP_READ_ERR;
inline constexpr auto NGP_TOKEN_NOT_EXPECT = mwrap_cfitsio_capture::value_NGP_TOKEN_NOT_EXPECT;
inline constexpr auto NGP_UNREAD_QUEUE_FULL = mwrap_cfitsio_capture::value_NGP_UNREAD_QUEUE_FULL;
inline constexpr auto NIOBUF = mwrap_cfitsio_capture::value_NIOBUF;
inline constexpr auto NOCOMPRESS = mwrap_cfitsio_capture::value_NOCOMPRESS;
inline constexpr auto NOT_ASCII_COL = mwrap_cfitsio_capture::value_NOT_ASCII_COL;
inline constexpr auto NOT_ATABLE = mwrap_cfitsio_capture::value_NOT_ATABLE;
inline constexpr auto NOT_BTABLE = mwrap_cfitsio_capture::value_NOT_BTABLE;
inline constexpr auto NOT_GROUP_TABLE = mwrap_cfitsio_capture::value_NOT_GROUP_TABLE;
inline constexpr auto NOT_IMAGE = mwrap_cfitsio_capture::value_NOT_IMAGE;
inline constexpr auto NOT_LOGICAL_COL = mwrap_cfitsio_capture::value_NOT_LOGICAL_COL;
inline constexpr auto NOT_POS_INT = mwrap_cfitsio_capture::value_NOT_POS_INT;
inline constexpr auto NOT_TABLE = mwrap_cfitsio_capture::value_NOT_TABLE;
inline constexpr auto NOT_VARI_LEN = mwrap_cfitsio_capture::value_NOT_VARI_LEN;
inline constexpr auto NO_BITPIX = mwrap_cfitsio_capture::value_NO_BITPIX;
inline constexpr auto NO_CLOSE_ERROR = mwrap_cfitsio_capture::value_NO_CLOSE_ERROR;
inline constexpr auto NO_COMPRESSED_TILE = mwrap_cfitsio_capture::value_NO_COMPRESSED_TILE;
inline constexpr auto NO_DITHER = mwrap_cfitsio_capture::value_NO_DITHER;
inline constexpr auto NO_END = mwrap_cfitsio_capture::value_NO_END;
inline constexpr auto NO_GCOUNT = mwrap_cfitsio_capture::value_NO_GCOUNT;
inline constexpr auto NO_MATCHING_DRIVER = mwrap_cfitsio_capture::value_NO_MATCHING_DRIVER;
inline constexpr auto NO_NAXES = mwrap_cfitsio_capture::value_NO_NAXES;
inline constexpr auto NO_NAXIS = mwrap_cfitsio_capture::value_NO_NAXIS;
inline constexpr auto NO_NULL = mwrap_cfitsio_capture::value_NO_NULL;
inline constexpr auto NO_PCOUNT = mwrap_cfitsio_capture::value_NO_PCOUNT;
inline constexpr auto NO_QUOTE = mwrap_cfitsio_capture::value_NO_QUOTE;
inline constexpr auto NO_SIMPLE = mwrap_cfitsio_capture::value_NO_SIMPLE;
inline constexpr auto NO_TBCOL = mwrap_cfitsio_capture::value_NO_TBCOL;
inline constexpr auto NO_TFIELDS = mwrap_cfitsio_capture::value_NO_TFIELDS;
inline constexpr auto NO_TFORM = mwrap_cfitsio_capture::value_NO_TFORM;
inline constexpr auto NO_WCS_KEY = mwrap_cfitsio_capture::value_NO_WCS_KEY;
inline constexpr auto NO_XTENSION = mwrap_cfitsio_capture::value_NO_XTENSION;
inline constexpr auto NULL_INPUT_PTR = mwrap_cfitsio_capture::value_NULL_INPUT_PTR;
inline constexpr auto NUM_OVERFLOW = mwrap_cfitsio_capture::value_NUM_OVERFLOW;
using OFF_T = mwrap_cfitsio_capture::value_OFF_T;
inline constexpr auto OPEN_DISK_FILE = mwrap_cfitsio_capture::value_OPEN_DISK_FILE;
inline constexpr auto OPT_CMT_MBR = mwrap_cfitsio_capture::value_OPT_CMT_MBR;
inline constexpr auto OPT_CMT_MBR_DEL = mwrap_cfitsio_capture::value_OPT_CMT_MBR_DEL;
inline constexpr auto OPT_GCP_ALL = mwrap_cfitsio_capture::value_OPT_GCP_ALL;
inline constexpr auto OPT_GCP_GPT = mwrap_cfitsio_capture::value_OPT_GCP_GPT;
inline constexpr auto OPT_GCP_MBR = mwrap_cfitsio_capture::value_OPT_GCP_MBR;
inline constexpr auto OPT_MCP_ADD = mwrap_cfitsio_capture::value_OPT_MCP_ADD;
inline constexpr auto OPT_MCP_MOV = mwrap_cfitsio_capture::value_OPT_MCP_MOV;
inline constexpr auto OPT_MCP_NADD = mwrap_cfitsio_capture::value_OPT_MCP_NADD;
inline constexpr auto OPT_MCP_REPL = mwrap_cfitsio_capture::value_OPT_MCP_REPL;
inline constexpr auto OPT_MRG_COPY = mwrap_cfitsio_capture::value_OPT_MRG_COPY;
inline constexpr auto OPT_MRG_MOV = mwrap_cfitsio_capture::value_OPT_MRG_MOV;
inline constexpr auto OPT_RM_ALL = mwrap_cfitsio_capture::value_OPT_RM_ALL;
inline constexpr auto OPT_RM_ENTRY = mwrap_cfitsio_capture::value_OPT_RM_ENTRY;
inline constexpr auto OPT_RM_GPT = mwrap_cfitsio_capture::value_OPT_RM_GPT;
inline constexpr auto OPT_RM_MBR = mwrap_cfitsio_capture::value_OPT_RM_MBR;
inline constexpr auto OVERFLOW_ERR = mwrap_cfitsio_capture::value_OVERFLOW_ERR;
inline constexpr auto OutputCol = mwrap_cfitsio_capture::value_OutputCol;
inline constexpr auto PARSE_BAD_COL = mwrap_cfitsio_capture::value_PARSE_BAD_COL;
inline constexpr auto PARSE_BAD_OUTPUT = mwrap_cfitsio_capture::value_PARSE_BAD_OUTPUT;
inline constexpr auto PARSE_BAD_TYPE = mwrap_cfitsio_capture::value_PARSE_BAD_TYPE;
inline constexpr auto PARSE_LRG_VECTOR = mwrap_cfitsio_capture::value_PARSE_LRG_VECTOR;
inline constexpr auto PARSE_NO_OUTPUT = mwrap_cfitsio_capture::value_PARSE_NO_OUTPUT;
inline constexpr auto PARSE_SYNTAX_ERR = mwrap_cfitsio_capture::value_PARSE_SYNTAX_ERR;
inline constexpr auto PLIO_1 = mwrap_cfitsio_capture::value_PLIO_1;
inline constexpr auto PREPEND_PRIMARY = mwrap_cfitsio_capture::value_PREPEND_PRIMARY;
inline constexpr auto RANGE_PARSE_ERROR = mwrap_cfitsio_capture::value_RANGE_PARSE_ERROR;
inline constexpr auto READONLY = mwrap_cfitsio_capture::value_READONLY;
inline constexpr auto READONLY_FILE = mwrap_cfitsio_capture::value_READONLY_FILE;
inline constexpr auto READWRITE = mwrap_cfitsio_capture::value_READWRITE;
inline constexpr auto READ_ERROR = mwrap_cfitsio_capture::value_READ_ERROR;
inline constexpr auto RICE_1 = mwrap_cfitsio_capture::value_RICE_1;
inline constexpr auto SAME_FILE = mwrap_cfitsio_capture::value_SAME_FILE;
inline constexpr auto SBYTE_IMG = mwrap_cfitsio_capture::value_SBYTE_IMG;
inline constexpr auto SEEK_ERROR = mwrap_cfitsio_capture::value_SEEK_ERROR;
inline constexpr auto SHARED_AGAIN = mwrap_cfitsio_capture::value_SHARED_AGAIN;
inline constexpr auto SHARED_BADARG = mwrap_cfitsio_capture::value_SHARED_BADARG;
inline constexpr auto SHARED_ERRBASE = mwrap_cfitsio_capture::value_SHARED_ERRBASE;
inline constexpr auto SHARED_IPCERR = mwrap_cfitsio_capture::value_SHARED_IPCERR;
inline constexpr auto SHARED_NOFILE = mwrap_cfitsio_capture::value_SHARED_NOFILE;
inline constexpr auto SHARED_NOMEM = mwrap_cfitsio_capture::value_SHARED_NOMEM;
inline constexpr auto SHARED_NORESIZE = mwrap_cfitsio_capture::value_SHARED_NORESIZE;
inline constexpr auto SHARED_NOTINIT = mwrap_cfitsio_capture::value_SHARED_NOTINIT;
inline constexpr auto SHARED_NULPTR = mwrap_cfitsio_capture::value_SHARED_NULPTR;
inline constexpr auto SHARED_TABFULL = mwrap_cfitsio_capture::value_SHARED_TABFULL;
inline constexpr auto SHORT_IMG = mwrap_cfitsio_capture::value_SHORT_IMG;
inline constexpr auto SKIP_IMAGE = mwrap_cfitsio_capture::value_SKIP_IMAGE;
inline constexpr auto SKIP_NULL_PRIMARY = mwrap_cfitsio_capture::value_SKIP_NULL_PRIMARY;
inline constexpr auto SKIP_TABLE = mwrap_cfitsio_capture::value_SKIP_TABLE;
inline constexpr auto SUBTRACTIVE_DITHER_1 = mwrap_cfitsio_capture::value_SUBTRACTIVE_DITHER_1;
inline constexpr auto SUBTRACTIVE_DITHER_2 = mwrap_cfitsio_capture::value_SUBTRACTIVE_DITHER_2;
inline constexpr auto TBIT = mwrap_cfitsio_capture::value_TBIT;
inline constexpr auto TBYTE = mwrap_cfitsio_capture::value_TBYTE;
inline constexpr auto TCOMPLEX = mwrap_cfitsio_capture::value_TCOMPLEX;
inline constexpr auto TDBLCOMPLEX = mwrap_cfitsio_capture::value_TDBLCOMPLEX;
inline constexpr auto TDOUBLE = mwrap_cfitsio_capture::value_TDOUBLE;
inline constexpr auto TFLOAT = mwrap_cfitsio_capture::value_TFLOAT;
inline constexpr auto TINT = mwrap_cfitsio_capture::value_TINT;
inline constexpr auto TINT32BIT = mwrap_cfitsio_capture::value_TINT32BIT;
inline constexpr auto TLOGICAL = mwrap_cfitsio_capture::value_TLOGICAL;
inline constexpr auto TLONG = mwrap_cfitsio_capture::value_TLONG;
inline constexpr auto TLONGLONG = mwrap_cfitsio_capture::value_TLONGLONG;
inline constexpr auto TOO_MANY_DRIVERS = mwrap_cfitsio_capture::value_TOO_MANY_DRIVERS;
inline constexpr auto TOO_MANY_FILES = mwrap_cfitsio_capture::value_TOO_MANY_FILES;
inline constexpr auto TOO_MANY_HDUS_TRACKED = mwrap_cfitsio_capture::value_TOO_MANY_HDUS_TRACKED;
inline constexpr auto TRUE = mwrap_cfitsio_capture::value_TRUE;
inline constexpr auto TSBYTE = mwrap_cfitsio_capture::value_TSBYTE;
inline constexpr auto TSHORT = mwrap_cfitsio_capture::value_TSHORT;
inline constexpr auto TSTRING = mwrap_cfitsio_capture::value_TSTRING;
inline constexpr auto TUINT = mwrap_cfitsio_capture::value_TUINT;
inline constexpr auto TULONG = mwrap_cfitsio_capture::value_TULONG;
inline constexpr auto TULONGLONG = mwrap_cfitsio_capture::value_TULONGLONG;
inline constexpr auto TUSHORT = mwrap_cfitsio_capture::value_TUSHORT;
inline constexpr auto TYP_CKSUM_KEY = mwrap_cfitsio_capture::value_TYP_CKSUM_KEY;
inline constexpr auto TYP_CMPRS_KEY = mwrap_cfitsio_capture::value_TYP_CMPRS_KEY;
inline constexpr auto TYP_COMM_KEY = mwrap_cfitsio_capture::value_TYP_COMM_KEY;
inline constexpr auto TYP_CONT_KEY = mwrap_cfitsio_capture::value_TYP_CONT_KEY;
inline constexpr auto TYP_DIM_KEY = mwrap_cfitsio_capture::value_TYP_DIM_KEY;
inline constexpr auto TYP_DISP_KEY = mwrap_cfitsio_capture::value_TYP_DISP_KEY;
inline constexpr auto TYP_HDUID_KEY = mwrap_cfitsio_capture::value_TYP_HDUID_KEY;
inline constexpr auto TYP_NULL_KEY = mwrap_cfitsio_capture::value_TYP_NULL_KEY;
inline constexpr auto TYP_RANG_KEY = mwrap_cfitsio_capture::value_TYP_RANG_KEY;
inline constexpr auto TYP_REFSYS_KEY = mwrap_cfitsio_capture::value_TYP_REFSYS_KEY;
inline constexpr auto TYP_SCAL_KEY = mwrap_cfitsio_capture::value_TYP_SCAL_KEY;
inline constexpr auto TYP_STRUC_KEY = mwrap_cfitsio_capture::value_TYP_STRUC_KEY;
inline constexpr auto TYP_UNIT_KEY = mwrap_cfitsio_capture::value_TYP_UNIT_KEY;
inline constexpr auto TYP_USER_KEY = mwrap_cfitsio_capture::value_TYP_USER_KEY;
inline constexpr auto TYP_WCS_KEY = mwrap_cfitsio_capture::value_TYP_WCS_KEY;
inline constexpr auto TemporaryCol = mwrap_cfitsio_capture::value_TemporaryCol;
inline constexpr auto ULONGLONG_IMG = mwrap_cfitsio_capture::value_ULONGLONG_IMG;
inline constexpr auto ULONG_IMG = mwrap_cfitsio_capture::value_ULONG_IMG;
inline constexpr auto UNKNOWN_EXT = mwrap_cfitsio_capture::value_UNKNOWN_EXT;
inline constexpr auto UNKNOWN_REC = mwrap_cfitsio_capture::value_UNKNOWN_REC;
inline constexpr auto URL_PARSE_ERROR = mwrap_cfitsio_capture::value_URL_PARSE_ERROR;
inline constexpr auto USE_MEM_BUFF = mwrap_cfitsio_capture::value_USE_MEM_BUFF;
inline constexpr auto USHORT_IMG = mwrap_cfitsio_capture::value_USHORT_IMG;
inline constexpr auto VALIDSTRUC = mwrap_cfitsio_capture::value_VALIDSTRUC;
inline constexpr auto VALUE_UNDEFINED = mwrap_cfitsio_capture::value_VALUE_UNDEFINED;
inline constexpr auto WCS_ERROR = mwrap_cfitsio_capture::value_WCS_ERROR;
inline constexpr auto WRITE_ERROR = mwrap_cfitsio_capture::value_WRITE_ERROR;
inline constexpr auto ZERO_SCALE = mwrap_cfitsio_capture::value_ZERO_SCALE;
inline constexpr auto ffcpimg = mwrap_cfitsio_capture::value_ffcpimg;
inline constexpr auto fits_add_group_member = mwrap_cfitsio_capture::value_fits_add_group_member;
inline constexpr auto fits_ascii_tform = mwrap_cfitsio_capture::value_fits_ascii_tform;
inline constexpr auto fits_binary_tform = mwrap_cfitsio_capture::value_fits_binary_tform;
inline constexpr auto fits_binary_tformll = mwrap_cfitsio_capture::value_fits_binary_tformll;
inline constexpr auto fits_calc_rows = mwrap_cfitsio_capture::value_fits_calc_rows;
inline constexpr auto fits_calculator = mwrap_cfitsio_capture::value_fits_calculator;
inline constexpr auto fits_calculator_rng = mwrap_cfitsio_capture::value_fits_calculator_rng;
inline constexpr auto fits_change_group = mwrap_cfitsio_capture::value_fits_change_group;
inline constexpr auto fits_cleanup_https = mwrap_cfitsio_capture::value_fits_cleanup_https;
inline constexpr auto fits_clear_errmark = mwrap_cfitsio_capture::value_fits_clear_errmark;
inline constexpr auto fits_clear_errmsg = mwrap_cfitsio_capture::value_fits_clear_errmsg;
inline constexpr auto fits_close_file = mwrap_cfitsio_capture::value_fits_close_file;
inline constexpr auto fits_compact_group = mwrap_cfitsio_capture::value_fits_compact_group;
inline constexpr auto fits_compare_str = mwrap_cfitsio_capture::value_fits_compare_str;
inline constexpr auto fits_compress_heap = mwrap_cfitsio_capture::value_fits_compress_heap;
inline constexpr auto fits_convert_hdr2str = mwrap_cfitsio_capture::value_fits_convert_hdr2str;
inline constexpr auto fits_copy_col = mwrap_cfitsio_capture::value_fits_copy_col;
inline constexpr auto fits_copy_cols = mwrap_cfitsio_capture::value_fits_copy_cols;
inline constexpr auto fits_copy_data = mwrap_cfitsio_capture::value_fits_copy_data;
inline constexpr auto fits_copy_file = mwrap_cfitsio_capture::value_fits_copy_file;
inline constexpr auto fits_copy_group = mwrap_cfitsio_capture::value_fits_copy_group;
inline constexpr auto fits_copy_hdu = mwrap_cfitsio_capture::value_fits_copy_hdu;
inline constexpr auto fits_copy_hdutab = mwrap_cfitsio_capture::value_fits_copy_hdutab;
inline constexpr auto fits_copy_header = mwrap_cfitsio_capture::value_fits_copy_header;
inline constexpr auto fits_copy_key = mwrap_cfitsio_capture::value_fits_copy_key;
inline constexpr auto fits_copy_member = mwrap_cfitsio_capture::value_fits_copy_member;
inline constexpr auto fits_copy_rows = mwrap_cfitsio_capture::value_fits_copy_rows;
inline constexpr auto fits_copy_selrows = mwrap_cfitsio_capture::value_fits_copy_selrows;
inline constexpr auto fits_create_diskfile = mwrap_cfitsio_capture::value_fits_create_diskfile;
inline constexpr auto fits_create_file = mwrap_cfitsio_capture::value_fits_create_file;
inline constexpr auto fits_create_group = mwrap_cfitsio_capture::value_fits_create_group;
inline constexpr auto fits_create_hdu = mwrap_cfitsio_capture::value_fits_create_hdu;
inline constexpr auto fits_create_img = mwrap_cfitsio_capture::value_fits_create_img;
inline constexpr auto fits_create_imgll = mwrap_cfitsio_capture::value_fits_create_imgll;
inline constexpr auto fits_create_memfile = mwrap_cfitsio_capture::value_fits_create_memfile;
inline constexpr auto fits_create_tbl = mwrap_cfitsio_capture::value_fits_create_tbl;
inline constexpr auto fits_create_template = mwrap_cfitsio_capture::value_fits_create_template;
inline constexpr auto fits_date2str = mwrap_cfitsio_capture::value_fits_date2str;
inline constexpr auto fits_decode_chksum = mwrap_cfitsio_capture::value_fits_decode_chksum;
inline constexpr auto fits_decode_tdim = mwrap_cfitsio_capture::value_fits_decode_tdim;
inline constexpr auto fits_decode_tdimll = mwrap_cfitsio_capture::value_fits_decode_tdimll;
inline constexpr auto fits_decompress_img = mwrap_cfitsio_capture::value_fits_decompress_img;
inline constexpr auto fits_delete_col = mwrap_cfitsio_capture::value_fits_delete_col;
inline constexpr auto fits_delete_file = mwrap_cfitsio_capture::value_fits_delete_file;
inline constexpr auto fits_delete_hdu = mwrap_cfitsio_capture::value_fits_delete_hdu;
inline constexpr auto fits_delete_key = mwrap_cfitsio_capture::value_fits_delete_key;
inline constexpr auto fits_delete_record = mwrap_cfitsio_capture::value_fits_delete_record;
inline constexpr auto fits_delete_rowlist = mwrap_cfitsio_capture::value_fits_delete_rowlist;
inline constexpr auto fits_delete_rowlistll = mwrap_cfitsio_capture::value_fits_delete_rowlistll;
inline constexpr auto fits_delete_rowrange = mwrap_cfitsio_capture::value_fits_delete_rowrange;
inline constexpr auto fits_delete_rows = mwrap_cfitsio_capture::value_fits_delete_rows;
inline constexpr auto fits_delete_str = mwrap_cfitsio_capture::value_fits_delete_str;
inline constexpr auto fits_encode_chksum = mwrap_cfitsio_capture::value_fits_encode_chksum;
inline constexpr auto fits_file_exists = mwrap_cfitsio_capture::value_fits_file_exists;
inline constexpr auto fits_file_mode = mwrap_cfitsio_capture::value_fits_file_mode;
inline constexpr auto fits_file_name = mwrap_cfitsio_capture::value_fits_file_name;
inline constexpr auto fits_find_first_row = mwrap_cfitsio_capture::value_fits_find_first_row;
inline constexpr auto fits_find_nextkey = mwrap_cfitsio_capture::value_fits_find_nextkey;
inline constexpr auto fits_find_rows = mwrap_cfitsio_capture::value_fits_find_rows;
inline constexpr auto fits_find_rows_cmp = mwrap_cfitsio_capture::value_fits_find_rows_cmp;
inline constexpr auto fits_flush_buffer = mwrap_cfitsio_capture::value_fits_flush_buffer;
inline constexpr auto fits_flush_file = mwrap_cfitsio_capture::value_fits_flush_file;
inline constexpr auto fits_free_memory = mwrap_cfitsio_capture::value_fits_free_memory;
inline constexpr auto fits_get_acolparms = mwrap_cfitsio_capture::value_fits_get_acolparms;
inline constexpr auto fits_get_bcolparms = mwrap_cfitsio_capture::value_fits_get_bcolparms;
inline constexpr auto fits_get_bcolparmsll = mwrap_cfitsio_capture::value_fits_get_bcolparmsll;
inline constexpr auto fits_get_chksum = mwrap_cfitsio_capture::value_fits_get_chksum;
inline constexpr auto fits_get_col_display_width = mwrap_cfitsio_capture::value_fits_get_col_display_width;
inline constexpr auto fits_get_colname = mwrap_cfitsio_capture::value_fits_get_colname;
inline constexpr auto fits_get_colnum = mwrap_cfitsio_capture::value_fits_get_colnum;
inline constexpr auto fits_get_coltype = mwrap_cfitsio_capture::value_fits_get_coltype;
inline constexpr auto fits_get_coltypell = mwrap_cfitsio_capture::value_fits_get_coltypell;
inline constexpr auto fits_get_eqcoltype = mwrap_cfitsio_capture::value_fits_get_eqcoltype;
inline constexpr auto fits_get_eqcoltypell = mwrap_cfitsio_capture::value_fits_get_eqcoltypell;
inline constexpr auto fits_get_errstatus = mwrap_cfitsio_capture::value_fits_get_errstatus;
inline constexpr auto fits_get_hdrpos = mwrap_cfitsio_capture::value_fits_get_hdrpos;
inline constexpr auto fits_get_hdrspace = mwrap_cfitsio_capture::value_fits_get_hdrspace;
inline constexpr auto fits_get_hdu_num = mwrap_cfitsio_capture::value_fits_get_hdu_num;
inline constexpr auto fits_get_hdu_type = mwrap_cfitsio_capture::value_fits_get_hdu_type;
inline constexpr auto fits_get_hduaddr = mwrap_cfitsio_capture::value_fits_get_hduaddr;
inline constexpr auto fits_get_hduaddrll = mwrap_cfitsio_capture::value_fits_get_hduaddrll;
inline constexpr auto fits_get_hduoff = mwrap_cfitsio_capture::value_fits_get_hduoff;
inline constexpr auto fits_get_image_wcs_keys = mwrap_cfitsio_capture::value_fits_get_image_wcs_keys;
inline constexpr auto fits_get_img_dim = mwrap_cfitsio_capture::value_fits_get_img_dim;
inline constexpr auto fits_get_img_equivtype = mwrap_cfitsio_capture::value_fits_get_img_equivtype;
inline constexpr auto fits_get_img_param = mwrap_cfitsio_capture::value_fits_get_img_param;
inline constexpr auto fits_get_img_paramll = mwrap_cfitsio_capture::value_fits_get_img_paramll;
inline constexpr auto fits_get_img_size = mwrap_cfitsio_capture::value_fits_get_img_size;
inline constexpr auto fits_get_img_sizell = mwrap_cfitsio_capture::value_fits_get_img_sizell;
inline constexpr auto fits_get_img_type = mwrap_cfitsio_capture::value_fits_get_img_type;
inline constexpr auto fits_get_inttype = mwrap_cfitsio_capture::value_fits_get_inttype;
inline constexpr auto fits_get_key_com_strlen = mwrap_cfitsio_capture::value_fits_get_key_com_strlen;
inline constexpr auto fits_get_key_strlen = mwrap_cfitsio_capture::value_fits_get_key_strlen;
inline constexpr auto fits_get_keyclass = mwrap_cfitsio_capture::value_fits_get_keyclass;
inline constexpr auto fits_get_keyname = mwrap_cfitsio_capture::value_fits_get_keyname;
inline constexpr auto fits_get_keytype = mwrap_cfitsio_capture::value_fits_get_keytype;
inline constexpr auto fits_get_num_cols = mwrap_cfitsio_capture::value_fits_get_num_cols;
inline constexpr auto fits_get_num_groups = mwrap_cfitsio_capture::value_fits_get_num_groups;
inline constexpr auto fits_get_num_hdus = mwrap_cfitsio_capture::value_fits_get_num_hdus;
inline constexpr auto fits_get_num_members = mwrap_cfitsio_capture::value_fits_get_num_members;
inline constexpr auto fits_get_num_rows = mwrap_cfitsio_capture::value_fits_get_num_rows;
inline constexpr auto fits_get_num_rowsll = mwrap_cfitsio_capture::value_fits_get_num_rowsll;
inline constexpr auto fits_get_rowsize = mwrap_cfitsio_capture::value_fits_get_rowsize;
inline constexpr auto fits_get_system_date = mwrap_cfitsio_capture::value_fits_get_system_date;
inline constexpr auto fits_get_system_time = mwrap_cfitsio_capture::value_fits_get_system_time;
inline constexpr auto fits_get_table_wcs_keys = mwrap_cfitsio_capture::value_fits_get_table_wcs_keys;
inline constexpr auto fits_get_tbcol = mwrap_cfitsio_capture::value_fits_get_tbcol;
inline constexpr auto fits_get_timeout = mwrap_cfitsio_capture::value_fits_get_timeout;
inline constexpr auto fits_get_version = mwrap_cfitsio_capture::value_fits_get_version;
inline constexpr auto fits_hdr2str = mwrap_cfitsio_capture::value_fits_hdr2str;
inline constexpr auto fits_init_https = mwrap_cfitsio_capture::value_fits_init_https;
inline constexpr auto fits_insert_atbl = mwrap_cfitsio_capture::value_fits_insert_atbl;
inline constexpr auto fits_insert_btbl = mwrap_cfitsio_capture::value_fits_insert_btbl;
inline constexpr auto fits_insert_card = mwrap_cfitsio_capture::value_fits_insert_card;
inline constexpr auto fits_insert_col = mwrap_cfitsio_capture::value_fits_insert_col;
inline constexpr auto fits_insert_cols = mwrap_cfitsio_capture::value_fits_insert_cols;
inline constexpr auto fits_insert_group = mwrap_cfitsio_capture::value_fits_insert_group;
inline constexpr auto fits_insert_img = mwrap_cfitsio_capture::value_fits_insert_img;
inline constexpr auto fits_insert_imgll = mwrap_cfitsio_capture::value_fits_insert_imgll;
inline constexpr auto fits_insert_key_cmp = mwrap_cfitsio_capture::value_fits_insert_key_cmp;
inline constexpr auto fits_insert_key_dbl = mwrap_cfitsio_capture::value_fits_insert_key_dbl;
inline constexpr auto fits_insert_key_dblcmp = mwrap_cfitsio_capture::value_fits_insert_key_dblcmp;
inline constexpr auto fits_insert_key_fixcmp = mwrap_cfitsio_capture::value_fits_insert_key_fixcmp;
inline constexpr auto fits_insert_key_fixdbl = mwrap_cfitsio_capture::value_fits_insert_key_fixdbl;
inline constexpr auto fits_insert_key_fixdblcmp = mwrap_cfitsio_capture::value_fits_insert_key_fixdblcmp;
inline constexpr auto fits_insert_key_fixflt = mwrap_cfitsio_capture::value_fits_insert_key_fixflt;
inline constexpr auto fits_insert_key_flt = mwrap_cfitsio_capture::value_fits_insert_key_flt;
inline constexpr auto fits_insert_key_lng = mwrap_cfitsio_capture::value_fits_insert_key_lng;
inline constexpr auto fits_insert_key_log = mwrap_cfitsio_capture::value_fits_insert_key_log;
inline constexpr auto fits_insert_key_longstr = mwrap_cfitsio_capture::value_fits_insert_key_longstr;
inline constexpr auto fits_insert_key_null = mwrap_cfitsio_capture::value_fits_insert_key_null;
inline constexpr auto fits_insert_key_str = mwrap_cfitsio_capture::value_fits_insert_key_str;
inline constexpr auto fits_insert_record = mwrap_cfitsio_capture::value_fits_insert_record;
inline constexpr auto fits_insert_rows = mwrap_cfitsio_capture::value_fits_insert_rows;
inline constexpr auto fits_iterate_data = mwrap_cfitsio_capture::value_fits_iterate_data;
inline constexpr auto fits_make_key = mwrap_cfitsio_capture::value_fits_make_key;
inline constexpr auto fits_make_keyn = mwrap_cfitsio_capture::value_fits_make_keyn;
inline constexpr auto fits_make_nkey = mwrap_cfitsio_capture::value_fits_make_nkey;
inline constexpr auto fits_merge_groups = mwrap_cfitsio_capture::value_fits_merge_groups;
inline constexpr auto fits_modify_card = mwrap_cfitsio_capture::value_fits_modify_card;
inline constexpr auto fits_modify_comment = mwrap_cfitsio_capture::value_fits_modify_comment;
inline constexpr auto fits_modify_key_cmp = mwrap_cfitsio_capture::value_fits_modify_key_cmp;
inline constexpr auto fits_modify_key_dbl = mwrap_cfitsio_capture::value_fits_modify_key_dbl;
inline constexpr auto fits_modify_key_dblcmp = mwrap_cfitsio_capture::value_fits_modify_key_dblcmp;
inline constexpr auto fits_modify_key_fixcmp = mwrap_cfitsio_capture::value_fits_modify_key_fixcmp;
inline constexpr auto fits_modify_key_fixdbl = mwrap_cfitsio_capture::value_fits_modify_key_fixdbl;
inline constexpr auto fits_modify_key_fixdblcmp = mwrap_cfitsio_capture::value_fits_modify_key_fixdblcmp;
inline constexpr auto fits_modify_key_fixflt = mwrap_cfitsio_capture::value_fits_modify_key_fixflt;
inline constexpr auto fits_modify_key_flt = mwrap_cfitsio_capture::value_fits_modify_key_flt;
inline constexpr auto fits_modify_key_lng = mwrap_cfitsio_capture::value_fits_modify_key_lng;
inline constexpr auto fits_modify_key_log = mwrap_cfitsio_capture::value_fits_modify_key_log;
inline constexpr auto fits_modify_key_longstr = mwrap_cfitsio_capture::value_fits_modify_key_longstr;
inline constexpr auto fits_modify_key_null = mwrap_cfitsio_capture::value_fits_modify_key_null;
inline constexpr auto fits_modify_key_str = mwrap_cfitsio_capture::value_fits_modify_key_str;
inline constexpr auto fits_modify_key_ulng = mwrap_cfitsio_capture::value_fits_modify_key_ulng;
inline constexpr auto fits_modify_name = mwrap_cfitsio_capture::value_fits_modify_name;
inline constexpr auto fits_modify_record = mwrap_cfitsio_capture::value_fits_modify_record;
inline constexpr auto fits_modify_vector_len = mwrap_cfitsio_capture::value_fits_modify_vector_len;
inline constexpr auto fits_movabs_hdu = mwrap_cfitsio_capture::value_fits_movabs_hdu;
inline constexpr auto fits_movabs_key = mwrap_cfitsio_capture::value_fits_movabs_key;
inline constexpr auto fits_movnam_hdu = mwrap_cfitsio_capture::value_fits_movnam_hdu;
inline constexpr auto fits_movrel_hdu = mwrap_cfitsio_capture::value_fits_movrel_hdu;
inline constexpr auto fits_movrel_key = mwrap_cfitsio_capture::value_fits_movrel_key;
inline constexpr auto fits_null_check = mwrap_cfitsio_capture::value_fits_null_check;
inline constexpr auto fits_open_data = mwrap_cfitsio_capture::value_fits_open_data;
inline constexpr auto fits_open_diskfile = mwrap_cfitsio_capture::value_fits_open_diskfile;
inline constexpr auto fits_open_extlist = mwrap_cfitsio_capture::value_fits_open_extlist;
inline constexpr auto fits_open_group = mwrap_cfitsio_capture::value_fits_open_group;
inline constexpr auto fits_open_image = mwrap_cfitsio_capture::value_fits_open_image;
inline constexpr auto fits_open_member = mwrap_cfitsio_capture::value_fits_open_member;
inline constexpr auto fits_open_memfile = mwrap_cfitsio_capture::value_fits_open_memfile;
inline constexpr auto fits_open_table = mwrap_cfitsio_capture::value_fits_open_table;
inline constexpr auto fits_parse_binrange = mwrap_cfitsio_capture::value_fits_parse_binrange;
inline constexpr auto fits_parse_binspec = mwrap_cfitsio_capture::value_fits_parse_binspec;
inline constexpr auto fits_parse_extnum = mwrap_cfitsio_capture::value_fits_parse_extnum;
inline constexpr auto fits_parse_extspec = mwrap_cfitsio_capture::value_fits_parse_extspec;
inline constexpr auto fits_parse_input_filename = mwrap_cfitsio_capture::value_fits_parse_input_filename;
inline constexpr auto fits_parse_input_url = mwrap_cfitsio_capture::value_fits_parse_input_url;
inline constexpr auto fits_parse_range = mwrap_cfitsio_capture::value_fits_parse_range;
inline constexpr auto fits_parse_rangell = mwrap_cfitsio_capture::value_fits_parse_rangell;
inline constexpr auto fits_parse_rootname = mwrap_cfitsio_capture::value_fits_parse_rootname;
inline constexpr auto fits_parse_template = mwrap_cfitsio_capture::value_fits_parse_template;
inline constexpr auto fits_parse_value = mwrap_cfitsio_capture::value_fits_parse_value;
inline constexpr auto fits_pix_to_world = mwrap_cfitsio_capture::value_fits_pix_to_world;
inline constexpr auto fits_read_2d_byt = mwrap_cfitsio_capture::value_fits_read_2d_byt;
inline constexpr auto fits_read_2d_dbl = mwrap_cfitsio_capture::value_fits_read_2d_dbl;
inline constexpr auto fits_read_2d_flt = mwrap_cfitsio_capture::value_fits_read_2d_flt;
inline constexpr auto fits_read_2d_int = mwrap_cfitsio_capture::value_fits_read_2d_int;
inline constexpr auto fits_read_2d_lng = mwrap_cfitsio_capture::value_fits_read_2d_lng;
inline constexpr auto fits_read_2d_lnglng = mwrap_cfitsio_capture::value_fits_read_2d_lnglng;
inline constexpr auto fits_read_2d_sbyt = mwrap_cfitsio_capture::value_fits_read_2d_sbyt;
inline constexpr auto fits_read_2d_sht = mwrap_cfitsio_capture::value_fits_read_2d_sht;
inline constexpr auto fits_read_2d_uint = mwrap_cfitsio_capture::value_fits_read_2d_uint;
inline constexpr auto fits_read_2d_ulng = mwrap_cfitsio_capture::value_fits_read_2d_ulng;
inline constexpr auto fits_read_2d_ulnglng = mwrap_cfitsio_capture::value_fits_read_2d_ulnglng;
inline constexpr auto fits_read_2d_usht = mwrap_cfitsio_capture::value_fits_read_2d_usht;
inline constexpr auto fits_read_3d_byt = mwrap_cfitsio_capture::value_fits_read_3d_byt;
inline constexpr auto fits_read_3d_dbl = mwrap_cfitsio_capture::value_fits_read_3d_dbl;
inline constexpr auto fits_read_3d_flt = mwrap_cfitsio_capture::value_fits_read_3d_flt;
inline constexpr auto fits_read_3d_int = mwrap_cfitsio_capture::value_fits_read_3d_int;
inline constexpr auto fits_read_3d_lng = mwrap_cfitsio_capture::value_fits_read_3d_lng;
inline constexpr auto fits_read_3d_lnglng = mwrap_cfitsio_capture::value_fits_read_3d_lnglng;
inline constexpr auto fits_read_3d_sbyt = mwrap_cfitsio_capture::value_fits_read_3d_sbyt;
inline constexpr auto fits_read_3d_sht = mwrap_cfitsio_capture::value_fits_read_3d_sht;
inline constexpr auto fits_read_3d_uint = mwrap_cfitsio_capture::value_fits_read_3d_uint;
inline constexpr auto fits_read_3d_ulng = mwrap_cfitsio_capture::value_fits_read_3d_ulng;
inline constexpr auto fits_read_3d_ulnglng = mwrap_cfitsio_capture::value_fits_read_3d_ulnglng;
inline constexpr auto fits_read_3d_usht = mwrap_cfitsio_capture::value_fits_read_3d_usht;
inline constexpr auto fits_read_atblhdr = mwrap_cfitsio_capture::value_fits_read_atblhdr;
inline constexpr auto fits_read_atblhdrll = mwrap_cfitsio_capture::value_fits_read_atblhdrll;
inline constexpr auto fits_read_btblhdr = mwrap_cfitsio_capture::value_fits_read_btblhdr;
inline constexpr auto fits_read_btblhdrll = mwrap_cfitsio_capture::value_fits_read_btblhdrll;
inline constexpr auto fits_read_card = mwrap_cfitsio_capture::value_fits_read_card;
inline constexpr auto fits_read_col = mwrap_cfitsio_capture::value_fits_read_col;
inline constexpr auto fits_read_col_bit = mwrap_cfitsio_capture::value_fits_read_col_bit;
inline constexpr auto fits_read_col_bit_uint = mwrap_cfitsio_capture::value_fits_read_col_bit_uint;
inline constexpr auto fits_read_col_bit_usht = mwrap_cfitsio_capture::value_fits_read_col_bit_usht;
inline constexpr auto fits_read_col_byt = mwrap_cfitsio_capture::value_fits_read_col_byt;
inline constexpr auto fits_read_col_cmp = mwrap_cfitsio_capture::value_fits_read_col_cmp;
inline constexpr auto fits_read_col_dbl = mwrap_cfitsio_capture::value_fits_read_col_dbl;
inline constexpr auto fits_read_col_dblcmp = mwrap_cfitsio_capture::value_fits_read_col_dblcmp;
inline constexpr auto fits_read_col_flt = mwrap_cfitsio_capture::value_fits_read_col_flt;
inline constexpr auto fits_read_col_int = mwrap_cfitsio_capture::value_fits_read_col_int;
inline constexpr auto fits_read_col_lng = mwrap_cfitsio_capture::value_fits_read_col_lng;
inline constexpr auto fits_read_col_lnglng = mwrap_cfitsio_capture::value_fits_read_col_lnglng;
inline constexpr auto fits_read_col_log = mwrap_cfitsio_capture::value_fits_read_col_log;
inline constexpr auto fits_read_col_sbyt = mwrap_cfitsio_capture::value_fits_read_col_sbyt;
inline constexpr auto fits_read_col_sht = mwrap_cfitsio_capture::value_fits_read_col_sht;
inline constexpr auto fits_read_col_str = mwrap_cfitsio_capture::value_fits_read_col_str;
inline constexpr auto fits_read_col_uint = mwrap_cfitsio_capture::value_fits_read_col_uint;
inline constexpr auto fits_read_col_ulng = mwrap_cfitsio_capture::value_fits_read_col_ulng;
inline constexpr auto fits_read_col_ulnglng = mwrap_cfitsio_capture::value_fits_read_col_ulnglng;
inline constexpr auto fits_read_col_usht = mwrap_cfitsio_capture::value_fits_read_col_usht;
inline constexpr auto fits_read_colnull = mwrap_cfitsio_capture::value_fits_read_colnull;
inline constexpr auto fits_read_colnull_byt = mwrap_cfitsio_capture::value_fits_read_colnull_byt;
inline constexpr auto fits_read_colnull_cmp = mwrap_cfitsio_capture::value_fits_read_colnull_cmp;
inline constexpr auto fits_read_colnull_dbl = mwrap_cfitsio_capture::value_fits_read_colnull_dbl;
inline constexpr auto fits_read_colnull_dblcmp = mwrap_cfitsio_capture::value_fits_read_colnull_dblcmp;
inline constexpr auto fits_read_colnull_flt = mwrap_cfitsio_capture::value_fits_read_colnull_flt;
inline constexpr auto fits_read_colnull_int = mwrap_cfitsio_capture::value_fits_read_colnull_int;
inline constexpr auto fits_read_colnull_lng = mwrap_cfitsio_capture::value_fits_read_colnull_lng;
inline constexpr auto fits_read_colnull_lnglng = mwrap_cfitsio_capture::value_fits_read_colnull_lnglng;
inline constexpr auto fits_read_colnull_log = mwrap_cfitsio_capture::value_fits_read_colnull_log;
inline constexpr auto fits_read_colnull_sbyt = mwrap_cfitsio_capture::value_fits_read_colnull_sbyt;
inline constexpr auto fits_read_colnull_sht = mwrap_cfitsio_capture::value_fits_read_colnull_sht;
inline constexpr auto fits_read_colnull_str = mwrap_cfitsio_capture::value_fits_read_colnull_str;
inline constexpr auto fits_read_colnull_uint = mwrap_cfitsio_capture::value_fits_read_colnull_uint;
inline constexpr auto fits_read_colnull_ulng = mwrap_cfitsio_capture::value_fits_read_colnull_ulng;
inline constexpr auto fits_read_colnull_ulnglng = mwrap_cfitsio_capture::value_fits_read_colnull_ulnglng;
inline constexpr auto fits_read_colnull_usht = mwrap_cfitsio_capture::value_fits_read_colnull_usht;
inline constexpr auto fits_read_cols = mwrap_cfitsio_capture::value_fits_read_cols;
inline constexpr auto fits_read_descript = mwrap_cfitsio_capture::value_fits_read_descript;
inline constexpr auto fits_read_descriptll = mwrap_cfitsio_capture::value_fits_read_descriptll;
inline constexpr auto fits_read_descripts = mwrap_cfitsio_capture::value_fits_read_descripts;
inline constexpr auto fits_read_descriptsll = mwrap_cfitsio_capture::value_fits_read_descriptsll;
inline constexpr auto fits_read_errmsg = mwrap_cfitsio_capture::value_fits_read_errmsg;
inline constexpr auto fits_read_ext = mwrap_cfitsio_capture::value_fits_read_ext;
inline constexpr auto fits_read_grppar_byt = mwrap_cfitsio_capture::value_fits_read_grppar_byt;
inline constexpr auto fits_read_grppar_dbl = mwrap_cfitsio_capture::value_fits_read_grppar_dbl;
inline constexpr auto fits_read_grppar_flt = mwrap_cfitsio_capture::value_fits_read_grppar_flt;
inline constexpr auto fits_read_grppar_int = mwrap_cfitsio_capture::value_fits_read_grppar_int;
inline constexpr auto fits_read_grppar_lng = mwrap_cfitsio_capture::value_fits_read_grppar_lng;
inline constexpr auto fits_read_grppar_lnglng = mwrap_cfitsio_capture::value_fits_read_grppar_lnglng;
inline constexpr auto fits_read_grppar_sbyt = mwrap_cfitsio_capture::value_fits_read_grppar_sbyt;
inline constexpr auto fits_read_grppar_sht = mwrap_cfitsio_capture::value_fits_read_grppar_sht;
inline constexpr auto fits_read_grppar_uint = mwrap_cfitsio_capture::value_fits_read_grppar_uint;
inline constexpr auto fits_read_grppar_ulng = mwrap_cfitsio_capture::value_fits_read_grppar_ulng;
inline constexpr auto fits_read_grppar_ulnglng = mwrap_cfitsio_capture::value_fits_read_grppar_ulnglng;
inline constexpr auto fits_read_grppar_usht = mwrap_cfitsio_capture::value_fits_read_grppar_usht;
inline constexpr auto fits_read_img = mwrap_cfitsio_capture::value_fits_read_img;
inline constexpr auto fits_read_img_byt = mwrap_cfitsio_capture::value_fits_read_img_byt;
inline constexpr auto fits_read_img_coord = mwrap_cfitsio_capture::value_fits_read_img_coord;
inline constexpr auto fits_read_img_coord_version = mwrap_cfitsio_capture::value_fits_read_img_coord_version;
inline constexpr auto fits_read_img_dbl = mwrap_cfitsio_capture::value_fits_read_img_dbl;
inline constexpr auto fits_read_img_flt = mwrap_cfitsio_capture::value_fits_read_img_flt;
inline constexpr auto fits_read_img_int = mwrap_cfitsio_capture::value_fits_read_img_int;
inline constexpr auto fits_read_img_lng = mwrap_cfitsio_capture::value_fits_read_img_lng;
inline constexpr auto fits_read_img_lnglng = mwrap_cfitsio_capture::value_fits_read_img_lnglng;
inline constexpr auto fits_read_img_sbyt = mwrap_cfitsio_capture::value_fits_read_img_sbyt;
inline constexpr auto fits_read_img_sht = mwrap_cfitsio_capture::value_fits_read_img_sht;
inline constexpr auto fits_read_img_uint = mwrap_cfitsio_capture::value_fits_read_img_uint;
inline constexpr auto fits_read_img_ulng = mwrap_cfitsio_capture::value_fits_read_img_ulng;
inline constexpr auto fits_read_img_ulnglng = mwrap_cfitsio_capture::value_fits_read_img_ulnglng;
inline constexpr auto fits_read_img_usht = mwrap_cfitsio_capture::value_fits_read_img_usht;
inline constexpr auto fits_read_imghdr = mwrap_cfitsio_capture::value_fits_read_imghdr;
inline constexpr auto fits_read_imghdrll = mwrap_cfitsio_capture::value_fits_read_imghdrll;
inline constexpr auto fits_read_imgnull = mwrap_cfitsio_capture::value_fits_read_imgnull;
inline constexpr auto fits_read_imgnull_byt = mwrap_cfitsio_capture::value_fits_read_imgnull_byt;
inline constexpr auto fits_read_imgnull_dbl = mwrap_cfitsio_capture::value_fits_read_imgnull_dbl;
inline constexpr auto fits_read_imgnull_flt = mwrap_cfitsio_capture::value_fits_read_imgnull_flt;
inline constexpr auto fits_read_imgnull_int = mwrap_cfitsio_capture::value_fits_read_imgnull_int;
inline constexpr auto fits_read_imgnull_lng = mwrap_cfitsio_capture::value_fits_read_imgnull_lng;
inline constexpr auto fits_read_imgnull_lnglng = mwrap_cfitsio_capture::value_fits_read_imgnull_lnglng;
inline constexpr auto fits_read_imgnull_sbyt = mwrap_cfitsio_capture::value_fits_read_imgnull_sbyt;
inline constexpr auto fits_read_imgnull_sht = mwrap_cfitsio_capture::value_fits_read_imgnull_sht;
inline constexpr auto fits_read_imgnull_uint = mwrap_cfitsio_capture::value_fits_read_imgnull_uint;
inline constexpr auto fits_read_imgnull_ulng = mwrap_cfitsio_capture::value_fits_read_imgnull_ulng;
inline constexpr auto fits_read_imgnull_ulnglng = mwrap_cfitsio_capture::value_fits_read_imgnull_ulnglng;
inline constexpr auto fits_read_imgnull_usht = mwrap_cfitsio_capture::value_fits_read_imgnull_usht;
inline constexpr auto fits_read_key = mwrap_cfitsio_capture::value_fits_read_key;
inline constexpr auto fits_read_key_cmp = mwrap_cfitsio_capture::value_fits_read_key_cmp;
inline constexpr auto fits_read_key_dbl = mwrap_cfitsio_capture::value_fits_read_key_dbl;
inline constexpr auto fits_read_key_dblcmp = mwrap_cfitsio_capture::value_fits_read_key_dblcmp;
inline constexpr auto fits_read_key_flt = mwrap_cfitsio_capture::value_fits_read_key_flt;
inline constexpr auto fits_read_key_lng = mwrap_cfitsio_capture::value_fits_read_key_lng;
inline constexpr auto fits_read_key_lnglng = mwrap_cfitsio_capture::value_fits_read_key_lnglng;
inline constexpr auto fits_read_key_log = mwrap_cfitsio_capture::value_fits_read_key_log;
inline constexpr auto fits_read_key_longstr = mwrap_cfitsio_capture::value_fits_read_key_longstr;
inline constexpr auto fits_read_key_str = mwrap_cfitsio_capture::value_fits_read_key_str;
inline constexpr auto fits_read_key_triple = mwrap_cfitsio_capture::value_fits_read_key_triple;
inline constexpr auto fits_read_key_ulnglng = mwrap_cfitsio_capture::value_fits_read_key_ulnglng;
inline constexpr auto fits_read_key_unit = mwrap_cfitsio_capture::value_fits_read_key_unit;
inline constexpr auto fits_read_keyn = mwrap_cfitsio_capture::value_fits_read_keyn;
inline constexpr auto fits_read_keys_dbl = mwrap_cfitsio_capture::value_fits_read_keys_dbl;
inline constexpr auto fits_read_keys_flt = mwrap_cfitsio_capture::value_fits_read_keys_flt;
inline constexpr auto fits_read_keys_lng = mwrap_cfitsio_capture::value_fits_read_keys_lng;
inline constexpr auto fits_read_keys_lnglng = mwrap_cfitsio_capture::value_fits_read_keys_lnglng;
inline constexpr auto fits_read_keys_log = mwrap_cfitsio_capture::value_fits_read_keys_log;
inline constexpr auto fits_read_keys_str = mwrap_cfitsio_capture::value_fits_read_keys_str;
inline constexpr auto fits_read_keyword = mwrap_cfitsio_capture::value_fits_read_keyword;
inline constexpr auto fits_read_pix = mwrap_cfitsio_capture::value_fits_read_pix;
inline constexpr auto fits_read_pixll = mwrap_cfitsio_capture::value_fits_read_pixll;
inline constexpr auto fits_read_pixnull = mwrap_cfitsio_capture::value_fits_read_pixnull;
inline constexpr auto fits_read_pixnullll = mwrap_cfitsio_capture::value_fits_read_pixnullll;
inline constexpr auto fits_read_record = mwrap_cfitsio_capture::value_fits_read_record;
inline constexpr auto fits_read_str = mwrap_cfitsio_capture::value_fits_read_str;
inline constexpr auto fits_read_string_key = mwrap_cfitsio_capture::value_fits_read_string_key;
inline constexpr auto fits_read_string_key_com = mwrap_cfitsio_capture::value_fits_read_string_key_com;
inline constexpr auto fits_read_subset = mwrap_cfitsio_capture::value_fits_read_subset;
inline constexpr auto fits_read_subset_byt = mwrap_cfitsio_capture::value_fits_read_subset_byt;
inline constexpr auto fits_read_subset_dbl = mwrap_cfitsio_capture::value_fits_read_subset_dbl;
inline constexpr auto fits_read_subset_flt = mwrap_cfitsio_capture::value_fits_read_subset_flt;
inline constexpr auto fits_read_subset_int = mwrap_cfitsio_capture::value_fits_read_subset_int;
inline constexpr auto fits_read_subset_lng = mwrap_cfitsio_capture::value_fits_read_subset_lng;
inline constexpr auto fits_read_subset_lnglng = mwrap_cfitsio_capture::value_fits_read_subset_lnglng;
inline constexpr auto fits_read_subset_sbyt = mwrap_cfitsio_capture::value_fits_read_subset_sbyt;
inline constexpr auto fits_read_subset_sht = mwrap_cfitsio_capture::value_fits_read_subset_sht;
inline constexpr auto fits_read_subset_uint = mwrap_cfitsio_capture::value_fits_read_subset_uint;
inline constexpr auto fits_read_subset_ulng = mwrap_cfitsio_capture::value_fits_read_subset_ulng;
inline constexpr auto fits_read_subset_ulnglng = mwrap_cfitsio_capture::value_fits_read_subset_ulnglng;
inline constexpr auto fits_read_subset_usht = mwrap_cfitsio_capture::value_fits_read_subset_usht;
inline constexpr auto fits_read_subsetnull_byt = mwrap_cfitsio_capture::value_fits_read_subsetnull_byt;
inline constexpr auto fits_read_subsetnull_dbl = mwrap_cfitsio_capture::value_fits_read_subsetnull_dbl;
inline constexpr auto fits_read_subsetnull_flt = mwrap_cfitsio_capture::value_fits_read_subsetnull_flt;
inline constexpr auto fits_read_subsetnull_int = mwrap_cfitsio_capture::value_fits_read_subsetnull_int;
inline constexpr auto fits_read_subsetnull_lng = mwrap_cfitsio_capture::value_fits_read_subsetnull_lng;
inline constexpr auto fits_read_subsetnull_lnglng = mwrap_cfitsio_capture::value_fits_read_subsetnull_lnglng;
inline constexpr auto fits_read_subsetnull_sbyt = mwrap_cfitsio_capture::value_fits_read_subsetnull_sbyt;
inline constexpr auto fits_read_subsetnull_sht = mwrap_cfitsio_capture::value_fits_read_subsetnull_sht;
inline constexpr auto fits_read_subsetnull_uint = mwrap_cfitsio_capture::value_fits_read_subsetnull_uint;
inline constexpr auto fits_read_subsetnull_ulng = mwrap_cfitsio_capture::value_fits_read_subsetnull_ulng;
inline constexpr auto fits_read_subsetnull_ulnglng = mwrap_cfitsio_capture::value_fits_read_subsetnull_ulnglng;
inline constexpr auto fits_read_subsetnull_usht = mwrap_cfitsio_capture::value_fits_read_subsetnull_usht;
inline constexpr auto fits_read_tbl_coord = mwrap_cfitsio_capture::value_fits_read_tbl_coord;
inline constexpr auto fits_read_tblbytes = mwrap_cfitsio_capture::value_fits_read_tblbytes;
inline constexpr auto fits_read_tdim = mwrap_cfitsio_capture::value_fits_read_tdim;
inline constexpr auto fits_read_tdimll = mwrap_cfitsio_capture::value_fits_read_tdimll;
inline constexpr auto fits_remove_group = mwrap_cfitsio_capture::value_fits_remove_group;
inline constexpr auto fits_remove_member = mwrap_cfitsio_capture::value_fits_remove_member;
inline constexpr auto fits_reopen_file = mwrap_cfitsio_capture::value_fits_reopen_file;
inline constexpr auto fits_report_error = mwrap_cfitsio_capture::value_fits_report_error;
inline constexpr auto fits_resize_img = mwrap_cfitsio_capture::value_fits_resize_img;
inline constexpr auto fits_resize_imgll = mwrap_cfitsio_capture::value_fits_resize_imgll;
inline constexpr auto fits_select_rows = mwrap_cfitsio_capture::value_fits_select_rows;
inline constexpr auto fits_set_atblnull = mwrap_cfitsio_capture::value_fits_set_atblnull;
inline constexpr auto fits_set_bscale = mwrap_cfitsio_capture::value_fits_set_bscale;
inline constexpr auto fits_set_btblnull = mwrap_cfitsio_capture::value_fits_set_btblnull;
inline constexpr auto fits_set_hdrsize = mwrap_cfitsio_capture::value_fits_set_hdrsize;
inline constexpr auto fits_set_hdustruc = mwrap_cfitsio_capture::value_fits_set_hdustruc;
inline constexpr auto fits_set_imgnull = mwrap_cfitsio_capture::value_fits_set_imgnull;
inline constexpr auto fits_set_timeout = mwrap_cfitsio_capture::value_fits_set_timeout;
inline constexpr auto fits_set_tscale = mwrap_cfitsio_capture::value_fits_set_tscale;
inline constexpr auto fits_show_download_progress = mwrap_cfitsio_capture::value_fits_show_download_progress;
inline constexpr auto fits_str2date = mwrap_cfitsio_capture::value_fits_str2date;
inline constexpr auto fits_str2time = mwrap_cfitsio_capture::value_fits_str2time;
inline constexpr auto fits_test_expr = mwrap_cfitsio_capture::value_fits_test_expr;
inline constexpr auto fits_test_heap = mwrap_cfitsio_capture::value_fits_test_heap;
inline constexpr auto fits_test_keyword = mwrap_cfitsio_capture::value_fits_test_keyword;
inline constexpr auto fits_test_record = mwrap_cfitsio_capture::value_fits_test_record;
inline constexpr auto fits_time2str = mwrap_cfitsio_capture::value_fits_time2str;
inline constexpr auto fits_transfer_member = mwrap_cfitsio_capture::value_fits_transfer_member;
inline constexpr auto fits_update_card = mwrap_cfitsio_capture::value_fits_update_card;
inline constexpr auto fits_update_chksum = mwrap_cfitsio_capture::value_fits_update_chksum;
inline constexpr auto fits_update_key = mwrap_cfitsio_capture::value_fits_update_key;
inline constexpr auto fits_update_key_cmp = mwrap_cfitsio_capture::value_fits_update_key_cmp;
inline constexpr auto fits_update_key_dbl = mwrap_cfitsio_capture::value_fits_update_key_dbl;
inline constexpr auto fits_update_key_dblcmp = mwrap_cfitsio_capture::value_fits_update_key_dblcmp;
inline constexpr auto fits_update_key_fixcmp = mwrap_cfitsio_capture::value_fits_update_key_fixcmp;
inline constexpr auto fits_update_key_fixdbl = mwrap_cfitsio_capture::value_fits_update_key_fixdbl;
inline constexpr auto fits_update_key_fixdblcmp = mwrap_cfitsio_capture::value_fits_update_key_fixdblcmp;
inline constexpr auto fits_update_key_fixflt = mwrap_cfitsio_capture::value_fits_update_key_fixflt;
inline constexpr auto fits_update_key_flt = mwrap_cfitsio_capture::value_fits_update_key_flt;
inline constexpr auto fits_update_key_lng = mwrap_cfitsio_capture::value_fits_update_key_lng;
inline constexpr auto fits_update_key_log = mwrap_cfitsio_capture::value_fits_update_key_log;
inline constexpr auto fits_update_key_longstr = mwrap_cfitsio_capture::value_fits_update_key_longstr;
inline constexpr auto fits_update_key_null = mwrap_cfitsio_capture::value_fits_update_key_null;
inline constexpr auto fits_update_key_str = mwrap_cfitsio_capture::value_fits_update_key_str;
inline constexpr auto fits_update_key_ulng = mwrap_cfitsio_capture::value_fits_update_key_ulng;
inline constexpr auto fits_uppercase = mwrap_cfitsio_capture::value_fits_uppercase;
inline constexpr auto fits_url_type = mwrap_cfitsio_capture::value_fits_url_type;
inline constexpr auto fits_verbose_https = mwrap_cfitsio_capture::value_fits_verbose_https;
inline constexpr auto fits_verify_chksum = mwrap_cfitsio_capture::value_fits_verify_chksum;
inline constexpr auto fits_verify_group = mwrap_cfitsio_capture::value_fits_verify_group;
inline constexpr auto fits_world_to_pix = mwrap_cfitsio_capture::value_fits_world_to_pix;
inline constexpr auto fits_write_2d_byt = mwrap_cfitsio_capture::value_fits_write_2d_byt;
inline constexpr auto fits_write_2d_dbl = mwrap_cfitsio_capture::value_fits_write_2d_dbl;
inline constexpr auto fits_write_2d_flt = mwrap_cfitsio_capture::value_fits_write_2d_flt;
inline constexpr auto fits_write_2d_int = mwrap_cfitsio_capture::value_fits_write_2d_int;
inline constexpr auto fits_write_2d_lng = mwrap_cfitsio_capture::value_fits_write_2d_lng;
inline constexpr auto fits_write_2d_lnglng = mwrap_cfitsio_capture::value_fits_write_2d_lnglng;
inline constexpr auto fits_write_2d_sbyt = mwrap_cfitsio_capture::value_fits_write_2d_sbyt;
inline constexpr auto fits_write_2d_sht = mwrap_cfitsio_capture::value_fits_write_2d_sht;
inline constexpr auto fits_write_2d_uint = mwrap_cfitsio_capture::value_fits_write_2d_uint;
inline constexpr auto fits_write_2d_ulng = mwrap_cfitsio_capture::value_fits_write_2d_ulng;
inline constexpr auto fits_write_2d_ulnglng = mwrap_cfitsio_capture::value_fits_write_2d_ulnglng;
inline constexpr auto fits_write_2d_usht = mwrap_cfitsio_capture::value_fits_write_2d_usht;
inline constexpr auto fits_write_3d_byt = mwrap_cfitsio_capture::value_fits_write_3d_byt;
inline constexpr auto fits_write_3d_dbl = mwrap_cfitsio_capture::value_fits_write_3d_dbl;
inline constexpr auto fits_write_3d_flt = mwrap_cfitsio_capture::value_fits_write_3d_flt;
inline constexpr auto fits_write_3d_int = mwrap_cfitsio_capture::value_fits_write_3d_int;
inline constexpr auto fits_write_3d_lng = mwrap_cfitsio_capture::value_fits_write_3d_lng;
inline constexpr auto fits_write_3d_lnglng = mwrap_cfitsio_capture::value_fits_write_3d_lnglng;
inline constexpr auto fits_write_3d_sbyt = mwrap_cfitsio_capture::value_fits_write_3d_sbyt;
inline constexpr auto fits_write_3d_sht = mwrap_cfitsio_capture::value_fits_write_3d_sht;
inline constexpr auto fits_write_3d_uint = mwrap_cfitsio_capture::value_fits_write_3d_uint;
inline constexpr auto fits_write_3d_ulng = mwrap_cfitsio_capture::value_fits_write_3d_ulng;
inline constexpr auto fits_write_3d_ulnglng = mwrap_cfitsio_capture::value_fits_write_3d_ulnglng;
inline constexpr auto fits_write_3d_usht = mwrap_cfitsio_capture::value_fits_write_3d_usht;
inline constexpr auto fits_write_atblhdr = mwrap_cfitsio_capture::value_fits_write_atblhdr;
inline constexpr auto fits_write_btblhdr = mwrap_cfitsio_capture::value_fits_write_btblhdr;
inline constexpr auto fits_write_chksum = mwrap_cfitsio_capture::value_fits_write_chksum;
inline constexpr auto fits_write_col = mwrap_cfitsio_capture::value_fits_write_col;
inline constexpr auto fits_write_col_bit = mwrap_cfitsio_capture::value_fits_write_col_bit;
inline constexpr auto fits_write_col_byt = mwrap_cfitsio_capture::value_fits_write_col_byt;
inline constexpr auto fits_write_col_cmp = mwrap_cfitsio_capture::value_fits_write_col_cmp;
inline constexpr auto fits_write_col_dbl = mwrap_cfitsio_capture::value_fits_write_col_dbl;
inline constexpr auto fits_write_col_dblcmp = mwrap_cfitsio_capture::value_fits_write_col_dblcmp;
inline constexpr auto fits_write_col_flt = mwrap_cfitsio_capture::value_fits_write_col_flt;
inline constexpr auto fits_write_col_int = mwrap_cfitsio_capture::value_fits_write_col_int;
inline constexpr auto fits_write_col_lng = mwrap_cfitsio_capture::value_fits_write_col_lng;
inline constexpr auto fits_write_col_lnglng = mwrap_cfitsio_capture::value_fits_write_col_lnglng;
inline constexpr auto fits_write_col_log = mwrap_cfitsio_capture::value_fits_write_col_log;
inline constexpr auto fits_write_col_null = mwrap_cfitsio_capture::value_fits_write_col_null;
inline constexpr auto fits_write_col_sbyt = mwrap_cfitsio_capture::value_fits_write_col_sbyt;
inline constexpr auto fits_write_col_sht = mwrap_cfitsio_capture::value_fits_write_col_sht;
inline constexpr auto fits_write_col_str = mwrap_cfitsio_capture::value_fits_write_col_str;
inline constexpr auto fits_write_col_uint = mwrap_cfitsio_capture::value_fits_write_col_uint;
inline constexpr auto fits_write_col_ulng = mwrap_cfitsio_capture::value_fits_write_col_ulng;
inline constexpr auto fits_write_col_ulnglng = mwrap_cfitsio_capture::value_fits_write_col_ulnglng;
inline constexpr auto fits_write_col_usht = mwrap_cfitsio_capture::value_fits_write_col_usht;
inline constexpr auto fits_write_colnull = mwrap_cfitsio_capture::value_fits_write_colnull;
inline constexpr auto fits_write_colnull_byt = mwrap_cfitsio_capture::value_fits_write_colnull_byt;
inline constexpr auto fits_write_colnull_dbl = mwrap_cfitsio_capture::value_fits_write_colnull_dbl;
inline constexpr auto fits_write_colnull_flt = mwrap_cfitsio_capture::value_fits_write_colnull_flt;
inline constexpr auto fits_write_colnull_int = mwrap_cfitsio_capture::value_fits_write_colnull_int;
inline constexpr auto fits_write_colnull_lng = mwrap_cfitsio_capture::value_fits_write_colnull_lng;
inline constexpr auto fits_write_colnull_lnglng = mwrap_cfitsio_capture::value_fits_write_colnull_lnglng;
inline constexpr auto fits_write_colnull_log = mwrap_cfitsio_capture::value_fits_write_colnull_log;
inline constexpr auto fits_write_colnull_sbyt = mwrap_cfitsio_capture::value_fits_write_colnull_sbyt;
inline constexpr auto fits_write_colnull_sht = mwrap_cfitsio_capture::value_fits_write_colnull_sht;
inline constexpr auto fits_write_colnull_str = mwrap_cfitsio_capture::value_fits_write_colnull_str;
inline constexpr auto fits_write_colnull_uint = mwrap_cfitsio_capture::value_fits_write_colnull_uint;
inline constexpr auto fits_write_colnull_ulng = mwrap_cfitsio_capture::value_fits_write_colnull_ulng;
inline constexpr auto fits_write_colnull_ulnglng = mwrap_cfitsio_capture::value_fits_write_colnull_ulnglng;
inline constexpr auto fits_write_colnull_usht = mwrap_cfitsio_capture::value_fits_write_colnull_usht;
inline constexpr auto fits_write_cols = mwrap_cfitsio_capture::value_fits_write_cols;
inline constexpr auto fits_write_comment = mwrap_cfitsio_capture::value_fits_write_comment;
inline constexpr auto fits_write_date = mwrap_cfitsio_capture::value_fits_write_date;
inline constexpr auto fits_write_descript = mwrap_cfitsio_capture::value_fits_write_descript;
inline constexpr auto fits_write_errmark = mwrap_cfitsio_capture::value_fits_write_errmark;
inline constexpr auto fits_write_errmsg = mwrap_cfitsio_capture::value_fits_write_errmsg;
inline constexpr auto fits_write_ext = mwrap_cfitsio_capture::value_fits_write_ext;
inline constexpr auto fits_write_exthdr = mwrap_cfitsio_capture::value_fits_write_exthdr;
inline constexpr auto fits_write_grphdr = mwrap_cfitsio_capture::value_fits_write_grphdr;
inline constexpr auto fits_write_grphdrll = mwrap_cfitsio_capture::value_fits_write_grphdrll;
inline constexpr auto fits_write_grppar_byt = mwrap_cfitsio_capture::value_fits_write_grppar_byt;
inline constexpr auto fits_write_grppar_dbl = mwrap_cfitsio_capture::value_fits_write_grppar_dbl;
inline constexpr auto fits_write_grppar_flt = mwrap_cfitsio_capture::value_fits_write_grppar_flt;
inline constexpr auto fits_write_grppar_int = mwrap_cfitsio_capture::value_fits_write_grppar_int;
inline constexpr auto fits_write_grppar_lng = mwrap_cfitsio_capture::value_fits_write_grppar_lng;
inline constexpr auto fits_write_grppar_lnglng = mwrap_cfitsio_capture::value_fits_write_grppar_lnglng;
inline constexpr auto fits_write_grppar_sbyt = mwrap_cfitsio_capture::value_fits_write_grppar_sbyt;
inline constexpr auto fits_write_grppar_sht = mwrap_cfitsio_capture::value_fits_write_grppar_sht;
inline constexpr auto fits_write_grppar_uint = mwrap_cfitsio_capture::value_fits_write_grppar_uint;
inline constexpr auto fits_write_grppar_ulng = mwrap_cfitsio_capture::value_fits_write_grppar_ulng;
inline constexpr auto fits_write_grppar_ulnglng = mwrap_cfitsio_capture::value_fits_write_grppar_ulnglng;
inline constexpr auto fits_write_grppar_usht = mwrap_cfitsio_capture::value_fits_write_grppar_usht;
inline constexpr auto fits_write_hdu = mwrap_cfitsio_capture::value_fits_write_hdu;
inline constexpr auto fits_write_history = mwrap_cfitsio_capture::value_fits_write_history;
inline constexpr auto fits_write_img = mwrap_cfitsio_capture::value_fits_write_img;
inline constexpr auto fits_write_img_byt = mwrap_cfitsio_capture::value_fits_write_img_byt;
inline constexpr auto fits_write_img_dbl = mwrap_cfitsio_capture::value_fits_write_img_dbl;
inline constexpr auto fits_write_img_flt = mwrap_cfitsio_capture::value_fits_write_img_flt;
inline constexpr auto fits_write_img_int = mwrap_cfitsio_capture::value_fits_write_img_int;
inline constexpr auto fits_write_img_lng = mwrap_cfitsio_capture::value_fits_write_img_lng;
inline constexpr auto fits_write_img_lnglng = mwrap_cfitsio_capture::value_fits_write_img_lnglng;
inline constexpr auto fits_write_img_null = mwrap_cfitsio_capture::value_fits_write_img_null;
inline constexpr auto fits_write_img_sbyt = mwrap_cfitsio_capture::value_fits_write_img_sbyt;
inline constexpr auto fits_write_img_sht = mwrap_cfitsio_capture::value_fits_write_img_sht;
inline constexpr auto fits_write_img_uint = mwrap_cfitsio_capture::value_fits_write_img_uint;
inline constexpr auto fits_write_img_ulng = mwrap_cfitsio_capture::value_fits_write_img_ulng;
inline constexpr auto fits_write_img_ulnglng = mwrap_cfitsio_capture::value_fits_write_img_ulnglng;
inline constexpr auto fits_write_img_usht = mwrap_cfitsio_capture::value_fits_write_img_usht;
inline constexpr auto fits_write_imghdr = mwrap_cfitsio_capture::value_fits_write_imghdr;
inline constexpr auto fits_write_imghdrll = mwrap_cfitsio_capture::value_fits_write_imghdrll;
inline constexpr auto fits_write_imgnull = mwrap_cfitsio_capture::value_fits_write_imgnull;
inline constexpr auto fits_write_imgnull_byt = mwrap_cfitsio_capture::value_fits_write_imgnull_byt;
inline constexpr auto fits_write_imgnull_dbl = mwrap_cfitsio_capture::value_fits_write_imgnull_dbl;
inline constexpr auto fits_write_imgnull_flt = mwrap_cfitsio_capture::value_fits_write_imgnull_flt;
inline constexpr auto fits_write_imgnull_int = mwrap_cfitsio_capture::value_fits_write_imgnull_int;
inline constexpr auto fits_write_imgnull_lng = mwrap_cfitsio_capture::value_fits_write_imgnull_lng;
inline constexpr auto fits_write_imgnull_lnglng = mwrap_cfitsio_capture::value_fits_write_imgnull_lnglng;
inline constexpr auto fits_write_imgnull_sbyt = mwrap_cfitsio_capture::value_fits_write_imgnull_sbyt;
inline constexpr auto fits_write_imgnull_sht = mwrap_cfitsio_capture::value_fits_write_imgnull_sht;
inline constexpr auto fits_write_imgnull_uint = mwrap_cfitsio_capture::value_fits_write_imgnull_uint;
inline constexpr auto fits_write_imgnull_ulng = mwrap_cfitsio_capture::value_fits_write_imgnull_ulng;
inline constexpr auto fits_write_imgnull_ulnglng = mwrap_cfitsio_capture::value_fits_write_imgnull_ulnglng;
inline constexpr auto fits_write_imgnull_usht = mwrap_cfitsio_capture::value_fits_write_imgnull_usht;
inline constexpr auto fits_write_key = mwrap_cfitsio_capture::value_fits_write_key;
inline constexpr auto fits_write_key_cmp = mwrap_cfitsio_capture::value_fits_write_key_cmp;
inline constexpr auto fits_write_key_dbl = mwrap_cfitsio_capture::value_fits_write_key_dbl;
inline constexpr auto fits_write_key_dblcmp = mwrap_cfitsio_capture::value_fits_write_key_dblcmp;
inline constexpr auto fits_write_key_fixcmp = mwrap_cfitsio_capture::value_fits_write_key_fixcmp;
inline constexpr auto fits_write_key_fixdbl = mwrap_cfitsio_capture::value_fits_write_key_fixdbl;
inline constexpr auto fits_write_key_fixdblcmp = mwrap_cfitsio_capture::value_fits_write_key_fixdblcmp;
inline constexpr auto fits_write_key_fixflt = mwrap_cfitsio_capture::value_fits_write_key_fixflt;
inline constexpr auto fits_write_key_flt = mwrap_cfitsio_capture::value_fits_write_key_flt;
inline constexpr auto fits_write_key_lng = mwrap_cfitsio_capture::value_fits_write_key_lng;
inline constexpr auto fits_write_key_log = mwrap_cfitsio_capture::value_fits_write_key_log;
inline constexpr auto fits_write_key_longstr = mwrap_cfitsio_capture::value_fits_write_key_longstr;
inline constexpr auto fits_write_key_longwarn = mwrap_cfitsio_capture::value_fits_write_key_longwarn;
inline constexpr auto fits_write_key_null = mwrap_cfitsio_capture::value_fits_write_key_null;
inline constexpr auto fits_write_key_str = mwrap_cfitsio_capture::value_fits_write_key_str;
inline constexpr auto fits_write_key_template = mwrap_cfitsio_capture::value_fits_write_key_template;
inline constexpr auto fits_write_key_triple = mwrap_cfitsio_capture::value_fits_write_key_triple;
inline constexpr auto fits_write_key_ulng = mwrap_cfitsio_capture::value_fits_write_key_ulng;
inline constexpr auto fits_write_key_unit = mwrap_cfitsio_capture::value_fits_write_key_unit;
inline constexpr auto fits_write_keys_dbl = mwrap_cfitsio_capture::value_fits_write_keys_dbl;
inline constexpr auto fits_write_keys_fixdbl = mwrap_cfitsio_capture::value_fits_write_keys_fixdbl;
inline constexpr auto fits_write_keys_fixflt = mwrap_cfitsio_capture::value_fits_write_keys_fixflt;
inline constexpr auto fits_write_keys_flt = mwrap_cfitsio_capture::value_fits_write_keys_flt;
inline constexpr auto fits_write_keys_lng = mwrap_cfitsio_capture::value_fits_write_keys_lng;
inline constexpr auto fits_write_keys_log = mwrap_cfitsio_capture::value_fits_write_keys_log;
inline constexpr auto fits_write_keys_str = mwrap_cfitsio_capture::value_fits_write_keys_str;
inline constexpr auto fits_write_null_img = mwrap_cfitsio_capture::value_fits_write_null_img;
inline constexpr auto fits_write_nullrows = mwrap_cfitsio_capture::value_fits_write_nullrows;
inline constexpr auto fits_write_nulrows = mwrap_cfitsio_capture::value_fits_write_nulrows;
inline constexpr auto fits_write_pix = mwrap_cfitsio_capture::value_fits_write_pix;
inline constexpr auto fits_write_pixll = mwrap_cfitsio_capture::value_fits_write_pixll;
inline constexpr auto fits_write_pixnull = mwrap_cfitsio_capture::value_fits_write_pixnull;
inline constexpr auto fits_write_pixnullll = mwrap_cfitsio_capture::value_fits_write_pixnullll;
inline constexpr auto fits_write_record = mwrap_cfitsio_capture::value_fits_write_record;
inline constexpr auto fits_write_subset = mwrap_cfitsio_capture::value_fits_write_subset;
inline constexpr auto fits_write_subset_byt = mwrap_cfitsio_capture::value_fits_write_subset_byt;
inline constexpr auto fits_write_subset_dbl = mwrap_cfitsio_capture::value_fits_write_subset_dbl;
inline constexpr auto fits_write_subset_flt = mwrap_cfitsio_capture::value_fits_write_subset_flt;
inline constexpr auto fits_write_subset_int = mwrap_cfitsio_capture::value_fits_write_subset_int;
inline constexpr auto fits_write_subset_lng = mwrap_cfitsio_capture::value_fits_write_subset_lng;
inline constexpr auto fits_write_subset_lnglng = mwrap_cfitsio_capture::value_fits_write_subset_lnglng;
inline constexpr auto fits_write_subset_sbyt = mwrap_cfitsio_capture::value_fits_write_subset_sbyt;
inline constexpr auto fits_write_subset_sht = mwrap_cfitsio_capture::value_fits_write_subset_sht;
inline constexpr auto fits_write_subset_uint = mwrap_cfitsio_capture::value_fits_write_subset_uint;
inline constexpr auto fits_write_subset_ulng = mwrap_cfitsio_capture::value_fits_write_subset_ulng;
inline constexpr auto fits_write_subset_ulnglng = mwrap_cfitsio_capture::value_fits_write_subset_ulnglng;
inline constexpr auto fits_write_subset_usht = mwrap_cfitsio_capture::value_fits_write_subset_usht;
inline constexpr auto fits_write_tblbytes = mwrap_cfitsio_capture::value_fits_write_tblbytes;
inline constexpr auto fits_write_tdim = mwrap_cfitsio_capture::value_fits_write_tdim;
inline constexpr auto fits_write_tdimll = mwrap_cfitsio_capture::value_fits_write_tdimll;
inline constexpr auto fits_write_theap = mwrap_cfitsio_capture::value_fits_write_theap;

inline int fits_open_file(::fitsfile** fptr, const char* filename, int iomode, int* status) {
    return ::ffopentest(mwrap_cfitsio_capture::value_CFITSIO_SONAME, fptr, filename, iomode, status);
}
}  // namespace mcpplibs::mwrap::cfitsio::macros
