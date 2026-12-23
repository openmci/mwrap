// mcpplibs.mwrap.hdf5.macros — the macros of HDF5 under their original names in mcpplibs::mwrap::hdf5::macros
// (a named module cannot export a macro). A constant is a constexpr value; a name that upstream maps to a versioned
// function or type (H5Dcreate, H5E_auto_t) is that function or type; an identifier that the library sets at run time
// (H5T_NATIVE_INT, H5E_ERR_CLS) is a library_value, which converts to hid_t.
module;
#include <cstring>
#include <hdf5.h>
#include <H5public.h>
#include <H5version.h>
#include <H5api_adpt.h>
#include <H5Apublic.h>
#include <H5Ipublic.h>
#include <H5Opublic.h>
#include <H5Tpublic.h>
#include <H5ACpublic.h>
#include <H5Cpublic.h>
#include <H5Dpublic.h>
#include <H5Epublic.h>
#include <H5Epubgen.h>
#include <H5ESpublic.h>
#include <H5Fpublic.h>
#include <H5FDpublic.h>
#include <H5Gpublic.h>
#include <H5Lpublic.h>
#include <H5Mpublic.h>
#include <H5VLpublic.h>
#include <H5VLconnector.h>
#include <H5Rpublic.h>
#include <H5MMpublic.h>
#include <H5Ppublic.h>
#include <H5Spublic.h>
#include <H5Zpublic.h>
#include <H5PLpublic.h>
#include <H5TSpublic.h>
#include <H5ESdevelop.h>
#include <H5FDdevelop.h>
#include <H5Idevelop.h>
#include <H5Ldevelop.h>
#include <H5Tdevelop.h>
#include <H5TSdevelop.h>
#include <H5Zdevelop.h>
#include <H5VLconnector_passthru.h>
#include <H5VLnative.h>
#include <H5FDcore.h>
#include <H5FDdirect.h>
#include <H5FDfamily.h>
#include <H5FDhdfs.h>
#include <H5FDlog.h>
#include <H5FDmirror.h>
#include <H5FDmpi.h>
#include <H5FDmpio.h>
#include <H5FDmulti.h>
#include <H5FDonion.h>
#include <H5FDros3.h>
#include <H5FDsec2.h>
#include <H5FDsplitter.h>
#include <H5FDstdio.h>
#include <H5VLpassthru.h>
#include <H5FDsubfiling.h>
#include <H5FDioc.h>
#include <hdf5_hl.h>
#include <H5DOpublic.h>
#include <H5DSpublic.h>
#include <H5LTpublic.h>
#include <H5IMpublic.h>
#include <H5TBpublic.h>
#include <H5PTpublic.h>
#include <H5LDpublic.h>

namespace mwrap_hdf5_capture {
inline constexpr auto value_H5AC_METADATA_WRITE_STRATEGY__DISTRIBUTED = (H5AC_METADATA_WRITE_STRATEGY__DISTRIBUTED);
inline constexpr auto value_H5AC_METADATA_WRITE_STRATEGY__PROCESS_0_ONLY = (H5AC_METADATA_WRITE_STRATEGY__PROCESS_0_ONLY);
inline constexpr auto value_H5AC__CACHE_IMAGE__ENTRY_AGEOUT__MAX = (H5AC__CACHE_IMAGE__ENTRY_AGEOUT__MAX);
inline constexpr auto value_H5AC__CACHE_IMAGE__ENTRY_AGEOUT__NONE = (H5AC__CACHE_IMAGE__ENTRY_AGEOUT__NONE);
inline constexpr auto value_H5AC__CURR_CACHE_CONFIG_VERSION = (H5AC__CURR_CACHE_CONFIG_VERSION);
inline constexpr auto value_H5AC__CURR_CACHE_IMAGE_CONFIG_VERSION = (H5AC__CURR_CACHE_IMAGE_CONFIG_VERSION);
inline constexpr auto value_H5AC__MAX_TRACE_FILE_NAME_LEN = (H5AC__MAX_TRACE_FILE_NAME_LEN);
inline constexpr auto value_H5Aclose_async_wrap = (H5Aclose_async_wrap);
inline constexpr auto value_H5Acreate = (H5Acreate);
inline constexpr auto value_H5Acreate_async_wrap = (H5Acreate_async_wrap);
inline constexpr auto value_H5Acreate_by_name_async_wrap = (H5Acreate_by_name_async_wrap);
inline constexpr auto value_H5Acreate_vers = (H5Acreate_vers);
inline constexpr auto value_H5Aexists_async_wrap = (H5Aexists_async_wrap);
inline constexpr auto value_H5Aexists_by_name_async_wrap = (H5Aexists_by_name_async_wrap);
inline constexpr auto value_H5Aiterate = (H5Aiterate);
inline constexpr auto value_H5Aiterate_vers = (H5Aiterate_vers);
inline constexpr auto value_H5Aopen_async_wrap = (H5Aopen_async_wrap);
inline constexpr auto value_H5Aopen_by_idx_async_wrap = (H5Aopen_by_idx_async_wrap);
inline constexpr auto value_H5Aopen_by_name_async_wrap = (H5Aopen_by_name_async_wrap);
inline constexpr auto value_H5Aread_async_wrap = (H5Aread_async_wrap);
inline constexpr auto value_H5Arename_async_wrap = (H5Arename_async_wrap);
inline constexpr auto value_H5Arename_by_name_async_wrap = (H5Arename_by_name_async_wrap);
inline constexpr auto value_H5Awrite_async_wrap = (H5Awrite_async_wrap);
inline constexpr auto value_H5D_CHUNK_BTREE = (H5D_CHUNK_BTREE);
inline constexpr auto value_H5D_CHUNK_CACHE_NBYTES_DEFAULT = (H5D_CHUNK_CACHE_NBYTES_DEFAULT);
inline constexpr auto value_H5D_CHUNK_CACHE_NSLOTS_DEFAULT = (H5D_CHUNK_CACHE_NSLOTS_DEFAULT);
inline constexpr auto value_H5D_CHUNK_CACHE_W0_DEFAULT = (H5D_CHUNK_CACHE_W0_DEFAULT);
inline constexpr auto value_H5D_CHUNK_DONT_FILTER_PARTIAL_CHUNKS = (H5D_CHUNK_DONT_FILTER_PARTIAL_CHUNKS);
inline constexpr auto value_H5D_MPIO_NO_SELECTION_IO_CAUSES = (H5D_MPIO_NO_SELECTION_IO_CAUSES);
inline constexpr auto value_H5D_MULTI_CHUNK_IO_COL_THRESHOLD = (H5D_MULTI_CHUNK_IO_COL_THRESHOLD);
inline constexpr auto value_H5D_ONE_LINK_CHUNK_IO_THRESHOLD = (H5D_ONE_LINK_CHUNK_IO_THRESHOLD);
inline constexpr auto value_H5D_SCALAR_IO = (H5D_SCALAR_IO);
inline constexpr auto value_H5D_SELECTION_IO = (H5D_SELECTION_IO);
inline constexpr auto value_H5D_SEL_IO_BKG_BUF_TOO_SMALL = (H5D_SEL_IO_BKG_BUF_TOO_SMALL);
inline constexpr auto value_H5D_SEL_IO_CHUNK_CACHE = (H5D_SEL_IO_CHUNK_CACHE);
inline constexpr auto value_H5D_SEL_IO_CONTIGUOUS_SIEVE_BUFFER = (H5D_SEL_IO_CONTIGUOUS_SIEVE_BUFFER);
inline constexpr auto value_H5D_SEL_IO_DATASET_FILTER = (H5D_SEL_IO_DATASET_FILTER);
inline constexpr auto value_H5D_SEL_IO_DEFAULT_OFF = (H5D_SEL_IO_DEFAULT_OFF);
inline constexpr auto value_H5D_SEL_IO_DISABLE_BY_API = (H5D_SEL_IO_DISABLE_BY_API);
inline constexpr auto value_H5D_SEL_IO_NOT_CONTIGUOUS_OR_CHUNKED_DATASET = (H5D_SEL_IO_NOT_CONTIGUOUS_OR_CHUNKED_DATASET);
inline constexpr auto value_H5D_SEL_IO_NO_VECTOR_OR_SELECTION_IO_CB = (H5D_SEL_IO_NO_VECTOR_OR_SELECTION_IO_CB);
inline constexpr auto value_H5D_SEL_IO_PAGE_BUFFER = (H5D_SEL_IO_PAGE_BUFFER);
inline constexpr auto value_H5D_SEL_IO_TCONV_BUF_TOO_SMALL = (H5D_SEL_IO_TCONV_BUF_TOO_SMALL);
inline constexpr auto value_H5D_VECTOR_IO = (H5D_VECTOR_IO);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_READ_FILTERS_NAME = (H5D_XFER_DIRECT_CHUNK_READ_FILTERS_NAME);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_READ_FLAG_NAME = (H5D_XFER_DIRECT_CHUNK_READ_FLAG_NAME);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_READ_OFFSET_NAME = (H5D_XFER_DIRECT_CHUNK_READ_OFFSET_NAME);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_WRITE_DATASIZE_NAME = (H5D_XFER_DIRECT_CHUNK_WRITE_DATASIZE_NAME);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_WRITE_FILTERS_NAME = (H5D_XFER_DIRECT_CHUNK_WRITE_FILTERS_NAME);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_WRITE_FLAG_NAME = (H5D_XFER_DIRECT_CHUNK_WRITE_FLAG_NAME);
inline constexpr auto value_H5D_XFER_DIRECT_CHUNK_WRITE_OFFSET_NAME = (H5D_XFER_DIRECT_CHUNK_WRITE_OFFSET_NAME);
inline constexpr auto value_H5Dclose_async_wrap = (H5Dclose_async_wrap);
inline constexpr auto value_H5Dcreate = (H5Dcreate);
inline constexpr auto value_H5Dcreate_async_wrap = (H5Dcreate_async_wrap);
inline constexpr auto value_H5Dcreate_vers = (H5Dcreate_vers);
inline constexpr auto value_H5Dget_space_async_wrap = (H5Dget_space_async_wrap);
inline constexpr auto value_H5Dopen = (H5Dopen);
inline constexpr auto value_H5Dopen_async_wrap = (H5Dopen_async_wrap);
inline constexpr auto value_H5Dopen_vers = (H5Dopen_vers);
inline constexpr auto value_H5Dread_async_wrap = (H5Dread_async_wrap);
inline constexpr auto value_H5Dread_chunk = (H5Dread_chunk);
inline constexpr auto value_H5Dread_chunk_vers = (H5Dread_chunk_vers);
inline constexpr auto value_H5Dset_extent_async_wrap = (H5Dset_extent_async_wrap);
inline constexpr auto value_H5Dwrite_async_wrap = (H5Dwrite_async_wrap);
inline constexpr auto value_H5ES_NONE = (H5ES_NONE);
inline constexpr auto value_H5ES_WAIT_FOREVER = (H5ES_WAIT_FOREVER);
inline constexpr auto value_H5ES_WAIT_NONE = (H5ES_WAIT_NONE);
inline ::hid_t read_H5E_ALIGNMENT() { return (H5E_ALIGNMENT); }
inline ::hid_t read_H5E_ALREADYEXISTS() { return (H5E_ALREADYEXISTS); }
inline ::hid_t read_H5E_ALREADYINIT() { return (H5E_ALREADYINIT); }
inline ::hid_t read_H5E_ARGS() { return (H5E_ARGS); }
inline ::hid_t read_H5E_ATTR() { return (H5E_ATTR); }
inline ::hid_t read_H5E_BADFILE() { return (H5E_BADFILE); }
inline ::hid_t read_H5E_BADGROUP() { return (H5E_BADGROUP); }
inline ::hid_t read_H5E_BADID() { return (H5E_BADID); }
inline ::hid_t read_H5E_BADITER() { return (H5E_BADITER); }
inline ::hid_t read_H5E_BADMESG() { return (H5E_BADMESG); }
inline ::hid_t read_H5E_BADRANGE() { return (H5E_BADRANGE); }
inline ::hid_t read_H5E_BADSELECT() { return (H5E_BADSELECT); }
inline ::hid_t read_H5E_BADSIZE() { return (H5E_BADSIZE); }
inline ::hid_t read_H5E_BADTYPE() { return (H5E_BADTYPE); }
inline ::hid_t read_H5E_BADVALUE() { return (H5E_BADVALUE); }
inline ::hid_t read_H5E_BTREE() { return (H5E_BTREE); }
inline ::hid_t read_H5E_CACHE() { return (H5E_CACHE); }
inline ::hid_t read_H5E_CALLBACK() { return (H5E_CALLBACK); }
inline ::hid_t read_H5E_CANAPPLY() { return (H5E_CANAPPLY); }
inline ::hid_t read_H5E_CANTALLOC() { return (H5E_CANTALLOC); }
inline ::hid_t read_H5E_CANTAPPEND() { return (H5E_CANTAPPEND); }
inline ::hid_t read_H5E_CANTATTACH() { return (H5E_CANTATTACH); }
inline ::hid_t read_H5E_CANTCANCEL() { return (H5E_CANTCANCEL); }
inline ::hid_t read_H5E_CANTCLEAN() { return (H5E_CANTCLEAN); }
inline ::hid_t read_H5E_CANTCLIP() { return (H5E_CANTCLIP); }
inline ::hid_t read_H5E_CANTCLOSEFILE() { return (H5E_CANTCLOSEFILE); }
inline ::hid_t read_H5E_CANTCLOSEOBJ() { return (H5E_CANTCLOSEOBJ); }
inline ::hid_t read_H5E_CANTCOMPARE() { return (H5E_CANTCOMPARE); }
inline ::hid_t read_H5E_CANTCOMPUTE() { return (H5E_CANTCOMPUTE); }
inline ::hid_t read_H5E_CANTCONVERT() { return (H5E_CANTCONVERT); }
inline ::hid_t read_H5E_CANTCOPY() { return (H5E_CANTCOPY); }
inline ::hid_t read_H5E_CANTCORK() { return (H5E_CANTCORK); }
inline ::hid_t read_H5E_CANTCOUNT() { return (H5E_CANTCOUNT); }
inline ::hid_t read_H5E_CANTCREATE() { return (H5E_CANTCREATE); }
inline ::hid_t read_H5E_CANTDEC() { return (H5E_CANTDEC); }
inline ::hid_t read_H5E_CANTDECODE() { return (H5E_CANTDECODE); }
inline ::hid_t read_H5E_CANTDELETE() { return (H5E_CANTDELETE); }
inline ::hid_t read_H5E_CANTDELETEFILE() { return (H5E_CANTDELETEFILE); }
inline ::hid_t read_H5E_CANTDEPEND() { return (H5E_CANTDEPEND); }
inline ::hid_t read_H5E_CANTDIRTY() { return (H5E_CANTDIRTY); }
inline ::hid_t read_H5E_CANTENCODE() { return (H5E_CANTENCODE); }
inline ::hid_t read_H5E_CANTEXPUNGE() { return (H5E_CANTEXPUNGE); }
inline ::hid_t read_H5E_CANTEXTEND() { return (H5E_CANTEXTEND); }
inline ::hid_t read_H5E_CANTFILTER() { return (H5E_CANTFILTER); }
inline ::hid_t read_H5E_CANTFIND() { return (H5E_CANTFIND); }
inline ::hid_t read_H5E_CANTFLUSH() { return (H5E_CANTFLUSH); }
inline ::hid_t read_H5E_CANTFREE() { return (H5E_CANTFREE); }
inline ::hid_t read_H5E_CANTGATHER() { return (H5E_CANTGATHER); }
inline ::hid_t read_H5E_CANTGC() { return (H5E_CANTGC); }
inline ::hid_t read_H5E_CANTGET() { return (H5E_CANTGET); }
inline ::hid_t read_H5E_CANTGETSIZE() { return (H5E_CANTGETSIZE); }
inline ::hid_t read_H5E_CANTINC() { return (H5E_CANTINC); }
inline ::hid_t read_H5E_CANTINIT() { return (H5E_CANTINIT); }
inline ::hid_t read_H5E_CANTINS() { return (H5E_CANTINS); }
inline ::hid_t read_H5E_CANTINSERT() { return (H5E_CANTINSERT); }
inline ::hid_t read_H5E_CANTLIST() { return (H5E_CANTLIST); }
inline ::hid_t read_H5E_CANTLOAD() { return (H5E_CANTLOAD); }
inline ::hid_t read_H5E_CANTLOCK() { return (H5E_CANTLOCK); }
inline ::hid_t read_H5E_CANTLOCKFILE() { return (H5E_CANTLOCKFILE); }
inline ::hid_t read_H5E_CANTMARKCLEAN() { return (H5E_CANTMARKCLEAN); }
inline ::hid_t read_H5E_CANTMARKDIRTY() { return (H5E_CANTMARKDIRTY); }
inline ::hid_t read_H5E_CANTMARKSERIALIZED() { return (H5E_CANTMARKSERIALIZED); }
inline ::hid_t read_H5E_CANTMARKUNSERIALIZED() { return (H5E_CANTMARKUNSERIALIZED); }
inline ::hid_t read_H5E_CANTMERGE() { return (H5E_CANTMERGE); }
inline ::hid_t read_H5E_CANTMODIFY() { return (H5E_CANTMODIFY); }
inline ::hid_t read_H5E_CANTMOVE() { return (H5E_CANTMOVE); }
inline ::hid_t read_H5E_CANTNEXT() { return (H5E_CANTNEXT); }
inline ::hid_t read_H5E_CANTNOTIFY() { return (H5E_CANTNOTIFY); }
inline ::hid_t read_H5E_CANTOPENFILE() { return (H5E_CANTOPENFILE); }
inline ::hid_t read_H5E_CANTOPENOBJ() { return (H5E_CANTOPENOBJ); }
inline ::hid_t read_H5E_CANTOPERATE() { return (H5E_CANTOPERATE); }
inline ::hid_t read_H5E_CANTPACK() { return (H5E_CANTPACK); }
inline ::hid_t read_H5E_CANTPIN() { return (H5E_CANTPIN); }
inline ::hid_t read_H5E_CANTPROTECT() { return (H5E_CANTPROTECT); }
inline ::hid_t read_H5E_CANTPUT() { return (H5E_CANTPUT); }
inline ::hid_t read_H5E_CANTRECV() { return (H5E_CANTRECV); }
inline ::hid_t read_H5E_CANTREDISTRIBUTE() { return (H5E_CANTREDISTRIBUTE); }
inline ::hid_t read_H5E_CANTREGISTER() { return (H5E_CANTREGISTER); }
inline ::hid_t read_H5E_CANTRELEASE() { return (H5E_CANTRELEASE); }
inline ::hid_t read_H5E_CANTREMOVE() { return (H5E_CANTREMOVE); }
inline ::hid_t read_H5E_CANTRENAME() { return (H5E_CANTRENAME); }
inline ::hid_t read_H5E_CANTRESET() { return (H5E_CANTRESET); }
inline ::hid_t read_H5E_CANTRESIZE() { return (H5E_CANTRESIZE); }
inline ::hid_t read_H5E_CANTRESTORE() { return (H5E_CANTRESTORE); }
inline ::hid_t read_H5E_CANTREVIVE() { return (H5E_CANTREVIVE); }
inline ::hid_t read_H5E_CANTSELECT() { return (H5E_CANTSELECT); }
inline ::hid_t read_H5E_CANTSERIALIZE() { return (H5E_CANTSERIALIZE); }
inline ::hid_t read_H5E_CANTSET() { return (H5E_CANTSET); }
inline ::hid_t read_H5E_CANTSHRINK() { return (H5E_CANTSHRINK); }
inline ::hid_t read_H5E_CANTSORT() { return (H5E_CANTSORT); }
inline ::hid_t read_H5E_CANTSPLIT() { return (H5E_CANTSPLIT); }
inline ::hid_t read_H5E_CANTSWAP() { return (H5E_CANTSWAP); }
inline ::hid_t read_H5E_CANTTAG() { return (H5E_CANTTAG); }
inline ::hid_t read_H5E_CANTUNCORK() { return (H5E_CANTUNCORK); }
inline ::hid_t read_H5E_CANTUNDEPEND() { return (H5E_CANTUNDEPEND); }
inline ::hid_t read_H5E_CANTUNLOCK() { return (H5E_CANTUNLOCK); }
inline ::hid_t read_H5E_CANTUNLOCKFILE() { return (H5E_CANTUNLOCKFILE); }
inline ::hid_t read_H5E_CANTUNPIN() { return (H5E_CANTUNPIN); }
inline ::hid_t read_H5E_CANTUNPROTECT() { return (H5E_CANTUNPROTECT); }
inline ::hid_t read_H5E_CANTUNSERIALIZE() { return (H5E_CANTUNSERIALIZE); }
inline ::hid_t read_H5E_CANTUPDATE() { return (H5E_CANTUPDATE); }
inline ::hid_t read_H5E_CANTWAIT() { return (H5E_CANTWAIT); }
inline ::hid_t read_H5E_CLOSEERROR() { return (H5E_CLOSEERROR); }
inline ::hid_t read_H5E_COMPLEN() { return (H5E_COMPLEN); }
inline ::hid_t read_H5E_CONTEXT() { return (H5E_CONTEXT); }
inline ::hid_t read_H5E_DATASET() { return (H5E_DATASET); }
inline ::hid_t read_H5E_DATASPACE() { return (H5E_DATASPACE); }
inline ::hid_t read_H5E_DATATYPE() { return (H5E_DATATYPE); }
inline constexpr auto value_H5E_DEFAULT = (H5E_DEFAULT);
inline ::hid_t read_H5E_DUPCLASS() { return (H5E_DUPCLASS); }
inline ::hid_t read_H5E_EARRAY() { return (H5E_EARRAY); }
inline ::hid_t read_H5E_EFL() { return (H5E_EFL); }
inline ::hid_t read_H5E_ERROR() { return (H5E_ERROR); }
inline ::hid_t read_H5E_ERR_CLS() { return (H5E_ERR_CLS); }
inline ::hid_t read_H5E_EVENTSET() { return (H5E_EVENTSET); }
inline ::hid_t read_H5E_EXISTS() { return (H5E_EXISTS); }
inline ::hid_t read_H5E_FARRAY() { return (H5E_FARRAY); }
inline ::hid_t read_H5E_FCNTL() { return (H5E_FCNTL); }
inline ::hid_t read_H5E_FILE() { return (H5E_FILE); }
inline ::hid_t read_H5E_FILEEXISTS() { return (H5E_FILEEXISTS); }
inline ::hid_t read_H5E_FILEOPEN() { return (H5E_FILEOPEN); }
inline ::hid_t read_H5E_FSPACE() { return (H5E_FSPACE); }
inline ::hid_t read_H5E_FUNC() { return (H5E_FUNC); }
inline ::hid_t read_H5E_HEAP() { return (H5E_HEAP); }
inline ::hid_t read_H5E_ID() { return (H5E_ID); }
inline ::hid_t read_H5E_INCONSISTENTSTATE() { return (H5E_INCONSISTENTSTATE); }
inline ::hid_t read_H5E_INTERNAL() { return (H5E_INTERNAL); }
inline ::hid_t read_H5E_IO() { return (H5E_IO); }
inline ::hid_t read_H5E_LIB() { return (H5E_LIB); }
inline ::hid_t read_H5E_LINK() { return (H5E_LINK); }
inline ::hid_t read_H5E_LINKCOUNT() { return (H5E_LINKCOUNT); }
inline ::hid_t read_H5E_LOGGING() { return (H5E_LOGGING); }
inline ::hid_t read_H5E_MAP() { return (H5E_MAP); }
inline ::hid_t read_H5E_MOUNT() { return (H5E_MOUNT); }
inline ::hid_t read_H5E_MPI() { return (H5E_MPI); }
inline ::hid_t read_H5E_MPIERRSTR() { return (H5E_MPIERRSTR); }
inline ::hid_t read_H5E_NLINKS() { return (H5E_NLINKS); }
inline ::hid_t read_H5E_NOENCODER() { return (H5E_NOENCODER); }
inline ::hid_t read_H5E_NOFILTER() { return (H5E_NOFILTER); }
inline ::hid_t read_H5E_NOIDS() { return (H5E_NOIDS); }
inline ::hid_t read_H5E_NONE_MAJOR() { return (H5E_NONE_MAJOR); }
inline ::hid_t read_H5E_NONE_MINOR() { return (H5E_NONE_MINOR); }
inline ::hid_t read_H5E_NOSPACE() { return (H5E_NOSPACE); }
inline ::hid_t read_H5E_NOTCACHED() { return (H5E_NOTCACHED); }
inline ::hid_t read_H5E_NOTFOUND() { return (H5E_NOTFOUND); }
inline ::hid_t read_H5E_NOTHDF5() { return (H5E_NOTHDF5); }
inline ::hid_t read_H5E_NOTREGISTERED() { return (H5E_NOTREGISTERED); }
inline ::hid_t read_H5E_NO_INDEPENDENT() { return (H5E_NO_INDEPENDENT); }
inline ::hid_t read_H5E_OBJOPEN() { return (H5E_OBJOPEN); }
inline ::hid_t read_H5E_OHDR() { return (H5E_OHDR); }
inline ::hid_t read_H5E_OPENERROR() { return (H5E_OPENERROR); }
inline ::hid_t read_H5E_OVERFLOW() { return (H5E_OVERFLOW); }
inline ::hid_t read_H5E_PAGEBUF() { return (H5E_PAGEBUF); }
inline ::hid_t read_H5E_PATH() { return (H5E_PATH); }
inline ::hid_t read_H5E_PLINE() { return (H5E_PLINE); }
inline ::hid_t read_H5E_PLIST() { return (H5E_PLIST); }
inline ::hid_t read_H5E_PLUGIN() { return (H5E_PLUGIN); }
inline ::hid_t read_H5E_PROTECT() { return (H5E_PROTECT); }
inline ::hid_t read_H5E_READERROR() { return (H5E_READERROR); }
inline ::hid_t read_H5E_REFERENCE() { return (H5E_REFERENCE); }
inline ::hid_t read_H5E_RESOURCE() { return (H5E_RESOURCE); }
inline ::hid_t read_H5E_RS() { return (H5E_RS); }
inline ::hid_t read_H5E_RTREE() { return (H5E_RTREE); }
inline ::hid_t read_H5E_SEEKERROR() { return (H5E_SEEKERROR); }
inline ::hid_t read_H5E_SETDISALLOWED() { return (H5E_SETDISALLOWED); }
inline ::hid_t read_H5E_SETLOCAL() { return (H5E_SETLOCAL); }
inline ::hid_t read_H5E_SLIST() { return (H5E_SLIST); }
inline ::hid_t read_H5E_SOHM() { return (H5E_SOHM); }
inline ::hid_t read_H5E_STORAGE() { return (H5E_STORAGE); }
inline ::hid_t read_H5E_SYM() { return (H5E_SYM); }
inline ::hid_t read_H5E_SYSERRSTR() { return (H5E_SYSERRSTR); }
inline ::hid_t read_H5E_SYSTEM() { return (H5E_SYSTEM); }
inline ::hid_t read_H5E_THREADSAFE() { return (H5E_THREADSAFE); }
inline ::hid_t read_H5E_TRAVERSE() { return (H5E_TRAVERSE); }
inline ::hid_t read_H5E_TRUNCATED() { return (H5E_TRUNCATED); }
inline ::hid_t read_H5E_TST() { return (H5E_TST); }
inline ::hid_t read_H5E_UNINITIALIZED() { return (H5E_UNINITIALIZED); }
inline ::hid_t read_H5E_UNMOUNT() { return (H5E_UNMOUNT); }
inline ::hid_t read_H5E_UNSUPPORTED() { return (H5E_UNSUPPORTED); }
inline ::hid_t read_H5E_VERSION() { return (H5E_VERSION); }
inline ::hid_t read_H5E_VFL() { return (H5E_VFL); }
inline ::hid_t read_H5E_VOL() { return (H5E_VOL); }
inline ::hid_t read_H5E_WRITEERROR() { return (H5E_WRITEERROR); }
inline constexpr auto value_H5E_auto_t_vers = (H5E_auto_t_vers);
inline constexpr auto value_H5Eclear = (H5Eclear);
inline constexpr auto value_H5Eclear_vers = (H5Eclear_vers);
inline constexpr auto value_H5Eget_auto = (H5Eget_auto);
inline constexpr auto value_H5Eget_auto_vers = (H5Eget_auto_vers);
inline constexpr auto value_H5Eprint = (H5Eprint);
inline constexpr auto value_H5Eprint_vers = (H5Eprint_vers);
inline constexpr auto value_H5Epush = (H5Epush);
inline constexpr auto value_H5Epush_vers = (H5Epush_vers);
inline constexpr auto value_H5Eset_auto = (H5Eset_auto);
inline constexpr auto value_H5Eset_auto_vers = (H5Eset_auto_vers);
inline constexpr auto value_H5Ewalk = (H5Ewalk);
inline constexpr auto value_H5Ewalk_vers = (H5Ewalk_vers);
inline constexpr auto value_H5FD_CLASS_VERSION = (H5FD_CLASS_VERSION);
inline ::hid_t read_H5FD_CORE() { return (H5FD_CORE); }
inline constexpr auto value_H5FD_CORE_VALUE = (H5FD_CORE_VALUE);
inline constexpr auto value_H5FD_CTL_FAIL_IF_UNKNOWN_FLAG = (H5FD_CTL_FAIL_IF_UNKNOWN_FLAG);
inline constexpr auto value_H5FD_CTL_GET_MPI_COMMUNICATOR_OPCODE = (H5FD_CTL_GET_MPI_COMMUNICATOR_OPCODE);
inline constexpr auto value_H5FD_CTL_GET_MPI_FILE_SYNC_OPCODE = (H5FD_CTL_GET_MPI_FILE_SYNC_OPCODE);
inline constexpr auto value_H5FD_CTL_GET_MPI_INFO_OPCODE = (H5FD_CTL_GET_MPI_INFO_OPCODE);
inline constexpr auto value_H5FD_CTL_GET_MPI_RANK_OPCODE = (H5FD_CTL_GET_MPI_RANK_OPCODE);
inline constexpr auto value_H5FD_CTL_GET_MPI_SIZE_OPCODE = (H5FD_CTL_GET_MPI_SIZE_OPCODE);
inline constexpr auto value_H5FD_CTL_INVALID_OPCODE = (H5FD_CTL_INVALID_OPCODE);
inline constexpr auto value_H5FD_CTL_MEM_ALLOC = (H5FD_CTL_MEM_ALLOC);
inline constexpr auto value_H5FD_CTL_MEM_COPY = (H5FD_CTL_MEM_COPY);
inline constexpr auto value_H5FD_CTL_MEM_FREE = (H5FD_CTL_MEM_FREE);
inline constexpr auto value_H5FD_CTL_OPC_EXPER_MAX = (H5FD_CTL_OPC_EXPER_MAX);
inline constexpr auto value_H5FD_CTL_OPC_EXPER_MIN = (H5FD_CTL_OPC_EXPER_MIN);
inline constexpr auto value_H5FD_CTL_OPC_RESERVED = (H5FD_CTL_OPC_RESERVED);
inline constexpr auto value_H5FD_CTL_ROUTE_TO_TERMINAL_VFD_FLAG = (H5FD_CTL_ROUTE_TO_TERMINAL_VFD_FLAG);
inline constexpr auto value_H5FD_CTL_TEST_OPCODE = (H5FD_CTL_TEST_OPCODE);
inline constexpr auto value_H5FD_CURR_SPLITTER_VFD_CONFIG_VERSION = (H5FD_CURR_SPLITTER_VFD_CONFIG_VERSION);
inline constexpr auto value_H5FD_DIRECT = (H5FD_DIRECT);
inline constexpr auto value_H5FD_DIRECT_VALUE = (H5FD_DIRECT_VALUE);
inline ::hid_t read_H5FD_FAMILY() { return (H5FD_FAMILY); }
inline constexpr auto value_H5FD_FAMILY_VALUE = (H5FD_FAMILY_VALUE);
inline constexpr auto value_H5FD_FEAT_ACCUMULATE_METADATA = (H5FD_FEAT_ACCUMULATE_METADATA);
inline constexpr auto value_H5FD_FEAT_ACCUMULATE_METADATA_READ = (H5FD_FEAT_ACCUMULATE_METADATA_READ);
inline constexpr auto value_H5FD_FEAT_ACCUMULATE_METADATA_WRITE = (H5FD_FEAT_ACCUMULATE_METADATA_WRITE);
inline constexpr auto value_H5FD_FEAT_AGGREGATE_METADATA = (H5FD_FEAT_AGGREGATE_METADATA);
inline constexpr auto value_H5FD_FEAT_AGGREGATE_SMALLDATA = (H5FD_FEAT_AGGREGATE_SMALLDATA);
inline constexpr auto value_H5FD_FEAT_ALLOCATE_EARLY = (H5FD_FEAT_ALLOCATE_EARLY);
inline constexpr auto value_H5FD_FEAT_ALLOW_FILE_IMAGE = (H5FD_FEAT_ALLOW_FILE_IMAGE);
inline constexpr auto value_H5FD_FEAT_CAN_USE_FILE_IMAGE_CALLBACKS = (H5FD_FEAT_CAN_USE_FILE_IMAGE_CALLBACKS);
inline constexpr auto value_H5FD_FEAT_DATA_SIEVE = (H5FD_FEAT_DATA_SIEVE);
inline constexpr auto value_H5FD_FEAT_DEFAULT_VFD_COMPATIBLE = (H5FD_FEAT_DEFAULT_VFD_COMPATIBLE);
inline constexpr auto value_H5FD_FEAT_DIRTY_DRVRINFO_LOAD = (H5FD_FEAT_DIRTY_DRVRINFO_LOAD);
inline constexpr auto value_H5FD_FEAT_HAS_MPI = (H5FD_FEAT_HAS_MPI);
inline constexpr auto value_H5FD_FEAT_IGNORE_DRVRINFO = (H5FD_FEAT_IGNORE_DRVRINFO);
inline constexpr auto value_H5FD_FEAT_MEMMANAGE = (H5FD_FEAT_MEMMANAGE);
inline constexpr auto value_H5FD_FEAT_PAGED_AGGR = (H5FD_FEAT_PAGED_AGGR);
inline constexpr auto value_H5FD_FEAT_POSIX_COMPAT_HANDLE = (H5FD_FEAT_POSIX_COMPAT_HANDLE);
inline constexpr auto value_H5FD_FEAT_READWRITE_NO_H5_CALLS = (H5FD_FEAT_READWRITE_NO_H5_CALLS);
inline constexpr auto value_H5FD_FEAT_SUPPORTS_SWMR_IO = (H5FD_FEAT_SUPPORTS_SWMR_IO);
inline constexpr auto value_H5FD_FEAT_USE_ALLOC_SIZE = (H5FD_FEAT_USE_ALLOC_SIZE);
inline constexpr auto value_H5FD_HDFS = (H5FD_HDFS);
inline constexpr auto value_H5FD_HDFS_VALUE = (H5FD_HDFS_VALUE);
inline constexpr auto value_H5FD_IOC = (H5FD_IOC);
inline constexpr auto value_H5FD_IOC_NAME = (H5FD_IOC_NAME);
inline ::hid_t read_H5FD_LOG() { return (H5FD_LOG); }
inline constexpr auto value_H5FD_LOG_ALL = (H5FD_LOG_ALL);
inline constexpr auto value_H5FD_LOG_ALLOC = (H5FD_LOG_ALLOC);
inline constexpr auto value_H5FD_LOG_FILE_IO = (H5FD_LOG_FILE_IO);
inline constexpr auto value_H5FD_LOG_FILE_READ = (H5FD_LOG_FILE_READ);
inline constexpr auto value_H5FD_LOG_FILE_WRITE = (H5FD_LOG_FILE_WRITE);
inline constexpr auto value_H5FD_LOG_FLAVOR = (H5FD_LOG_FLAVOR);
inline constexpr auto value_H5FD_LOG_FREE = (H5FD_LOG_FREE);
inline constexpr auto value_H5FD_LOG_LOC_IO = (H5FD_LOG_LOC_IO);
inline constexpr auto value_H5FD_LOG_LOC_READ = (H5FD_LOG_LOC_READ);
inline constexpr auto value_H5FD_LOG_LOC_SEEK = (H5FD_LOG_LOC_SEEK);
inline constexpr auto value_H5FD_LOG_LOC_WRITE = (H5FD_LOG_LOC_WRITE);
inline constexpr auto value_H5FD_LOG_META_IO = (H5FD_LOG_META_IO);
inline constexpr auto value_H5FD_LOG_NUM_IO = (H5FD_LOG_NUM_IO);
inline constexpr auto value_H5FD_LOG_NUM_READ = (H5FD_LOG_NUM_READ);
inline constexpr auto value_H5FD_LOG_NUM_SEEK = (H5FD_LOG_NUM_SEEK);
inline constexpr auto value_H5FD_LOG_NUM_TRUNCATE = (H5FD_LOG_NUM_TRUNCATE);
inline constexpr auto value_H5FD_LOG_NUM_WRITE = (H5FD_LOG_NUM_WRITE);
inline constexpr auto value_H5FD_LOG_TIME_CLOSE = (H5FD_LOG_TIME_CLOSE);
inline constexpr auto value_H5FD_LOG_TIME_IO = (H5FD_LOG_TIME_IO);
inline constexpr auto value_H5FD_LOG_TIME_OPEN = (H5FD_LOG_TIME_OPEN);
inline constexpr auto value_H5FD_LOG_TIME_READ = (H5FD_LOG_TIME_READ);
inline constexpr auto value_H5FD_LOG_TIME_SEEK = (H5FD_LOG_TIME_SEEK);
inline constexpr auto value_H5FD_LOG_TIME_STAT = (H5FD_LOG_TIME_STAT);
inline constexpr auto value_H5FD_LOG_TIME_TRUNCATE = (H5FD_LOG_TIME_TRUNCATE);
inline constexpr auto value_H5FD_LOG_TIME_WRITE = (H5FD_LOG_TIME_WRITE);
inline constexpr auto value_H5FD_LOG_TRUNCATE = (H5FD_LOG_TRUNCATE);
inline constexpr auto value_H5FD_LOG_VALUE = (H5FD_LOG_VALUE);
inline constexpr auto value_H5FD_MEM_EARRAY_DBLK_PAGE = (H5FD_MEM_EARRAY_DBLK_PAGE);
inline constexpr auto value_H5FD_MEM_EARRAY_DBLOCK = (H5FD_MEM_EARRAY_DBLOCK);
inline constexpr auto value_H5FD_MEM_EARRAY_HDR = (H5FD_MEM_EARRAY_HDR);
inline constexpr auto value_H5FD_MEM_EARRAY_IBLOCK = (H5FD_MEM_EARRAY_IBLOCK);
inline constexpr auto value_H5FD_MEM_EARRAY_SBLOCK = (H5FD_MEM_EARRAY_SBLOCK);
inline constexpr auto value_H5FD_MEM_FARRAY_DBLK_PAGE = (H5FD_MEM_FARRAY_DBLK_PAGE);
inline constexpr auto value_H5FD_MEM_FARRAY_DBLOCK = (H5FD_MEM_FARRAY_DBLOCK);
inline constexpr auto value_H5FD_MEM_FARRAY_HDR = (H5FD_MEM_FARRAY_HDR);
inline constexpr auto value_H5FD_MEM_FHEAP_DBLOCK = (H5FD_MEM_FHEAP_DBLOCK);
inline constexpr auto value_H5FD_MEM_FHEAP_HDR = (H5FD_MEM_FHEAP_HDR);
inline constexpr auto value_H5FD_MEM_FHEAP_HUGE_OBJ = (H5FD_MEM_FHEAP_HUGE_OBJ);
inline constexpr auto value_H5FD_MEM_FHEAP_IBLOCK = (H5FD_MEM_FHEAP_IBLOCK);
inline constexpr auto value_H5FD_MEM_FSPACE_HDR = (H5FD_MEM_FSPACE_HDR);
inline constexpr auto value_H5FD_MEM_FSPACE_SINFO = (H5FD_MEM_FSPACE_SINFO);
inline constexpr auto value_H5FD_MEM_SOHM_INDEX = (H5FD_MEM_SOHM_INDEX);
inline constexpr auto value_H5FD_MEM_SOHM_TABLE = (H5FD_MEM_SOHM_TABLE);
inline constexpr auto value_H5FD_MPIO = (H5FD_MPIO);
inline ::hid_t read_H5FD_MULTI() { return (H5FD_MULTI); }
inline ::hid_t read_H5FD_ONION() { return (H5FD_ONION); }
inline constexpr auto value_H5FD_ONION_FAPL_INFO_COMMENT_MAX_LEN = (H5FD_ONION_FAPL_INFO_COMMENT_MAX_LEN);
inline constexpr auto value_H5FD_ONION_FAPL_INFO_CREATE_FLAG_ENABLE_PAGE_ALIGNMENT = (H5FD_ONION_FAPL_INFO_CREATE_FLAG_ENABLE_PAGE_ALIGNMENT);
inline constexpr auto value_H5FD_ONION_FAPL_INFO_REVISION_ID_LATEST = (H5FD_ONION_FAPL_INFO_REVISION_ID_LATEST);
inline constexpr auto value_H5FD_ONION_FAPL_INFO_VERSION_CURR = (H5FD_ONION_FAPL_INFO_VERSION_CURR);
inline constexpr auto value_H5FD_ONION_VALUE = (H5FD_ONION_VALUE);
inline constexpr auto value_H5FD_ROS3 = (H5FD_ROS3);
inline constexpr auto value_H5FD_ROS3_VALUE = (H5FD_ROS3_VALUE);
inline ::hid_t read_H5FD_SEC2() { return (H5FD_SEC2); }
inline constexpr auto value_H5FD_SEC2_VALUE = (H5FD_SEC2_VALUE);
inline ::hid_t read_H5FD_SPLITTER() { return (H5FD_SPLITTER); }
inline constexpr auto value_H5FD_SPLITTER_MAGIC = (H5FD_SPLITTER_MAGIC);
inline constexpr auto value_H5FD_SPLITTER_PATH_MAX = (H5FD_SPLITTER_PATH_MAX);
inline constexpr auto value_H5FD_SPLITTER_VALUE = (H5FD_SPLITTER_VALUE);
inline ::hid_t read_H5FD_STDIO() { return (H5FD_STDIO); }
inline constexpr auto value_H5FD_SUBFILING = (H5FD_SUBFILING);
inline constexpr auto value_H5FD_SUBFILING_NAME = (H5FD_SUBFILING_NAME);
inline constexpr auto value_H5FD_VFD_DEFAULT = (H5FD_VFD_DEFAULT);
inline constexpr auto value_H5F_ACC_CREAT = (H5F_ACC_CREAT);
inline constexpr auto value_H5F_ACC_DEBUG = (H5F_ACC_DEBUG);
inline constexpr auto value_H5F_ACC_DEFAULT = (H5F_ACC_DEFAULT);
inline constexpr auto value_H5F_ACC_EXCL = (H5F_ACC_EXCL);
inline constexpr auto value_H5F_ACC_RDONLY = (H5F_ACC_RDONLY);
inline constexpr auto value_H5F_ACC_RDWR = (H5F_ACC_RDWR);
inline constexpr auto value_H5F_ACC_SWMR_READ = (H5F_ACC_SWMR_READ);
inline constexpr auto value_H5F_ACC_SWMR_WRITE = (H5F_ACC_SWMR_WRITE);
inline constexpr auto value_H5F_ACC_TRUNC = (H5F_ACC_TRUNC);
inline constexpr auto value_H5F_FAMILY_DEFAULT = (H5F_FAMILY_DEFAULT);
inline constexpr auto value_H5F_NUM_METADATA_READ_RETRY_TYPES = (H5F_NUM_METADATA_READ_RETRY_TYPES);
inline constexpr auto value_H5F_OBJ_ALL = (H5F_OBJ_ALL);
inline constexpr auto value_H5F_OBJ_ATTR = (H5F_OBJ_ATTR);
inline constexpr auto value_H5F_OBJ_DATASET = (H5F_OBJ_DATASET);
inline constexpr auto value_H5F_OBJ_DATATYPE = (H5F_OBJ_DATATYPE);
inline constexpr auto value_H5F_OBJ_FILE = (H5F_OBJ_FILE);
inline constexpr auto value_H5F_OBJ_GROUP = (H5F_OBJ_GROUP);
inline constexpr auto value_H5F_OBJ_LOCAL = (H5F_OBJ_LOCAL);
inline constexpr auto value_H5F_PAGE_BUFFER_SIZE_DEFAULT = (H5F_PAGE_BUFFER_SIZE_DEFAULT);
inline constexpr auto value_H5F_RFIC_ALL = (H5F_RFIC_ALL);
inline constexpr auto value_H5F_RFIC_UNUSUAL_NUM_UNUSED_NUMERIC_BITS = (H5F_RFIC_UNUSUAL_NUM_UNUSED_NUMERIC_BITS);
inline constexpr auto value_H5F_UNLIMITED = (H5F_UNLIMITED);
inline constexpr auto value_H5Fclose_async_wrap = (H5Fclose_async_wrap);
inline constexpr auto value_H5Fcreate_async_wrap = (H5Fcreate_async_wrap);
inline constexpr auto value_H5Fflush_async_wrap = (H5Fflush_async_wrap);
inline constexpr auto value_H5Fget_info = (H5Fget_info);
inline constexpr auto value_H5Fget_info_vers = (H5Fget_info_vers);
inline constexpr auto value_H5Fopen_async_wrap = (H5Fopen_async_wrap);
inline constexpr auto value_H5Freopen_async_wrap = (H5Freopen_async_wrap);
inline constexpr auto value_H5G_LINK_ERROR = (H5G_LINK_ERROR);
inline constexpr auto value_H5G_LINK_HARD = (H5G_LINK_HARD);
inline constexpr auto value_H5G_LINK_SOFT = (H5G_LINK_SOFT);
inline constexpr auto value_H5G_NLIBTYPES = (H5G_NLIBTYPES);
inline constexpr auto value_H5G_NTYPES = (H5G_NTYPES);
inline constexpr auto value_H5G_NUSERTYPES = (H5G_NUSERTYPES);
inline constexpr auto value_H5G_SAME_LOC = (H5G_SAME_LOC);
inline constexpr auto value_H5Gclose_async_wrap = (H5Gclose_async_wrap);
inline constexpr auto value_H5Gcreate = (H5Gcreate);
inline constexpr auto value_H5Gcreate_async_wrap = (H5Gcreate_async_wrap);
inline constexpr auto value_H5Gcreate_vers = (H5Gcreate_vers);
inline constexpr auto value_H5Gget_info_async_wrap = (H5Gget_info_async_wrap);
inline constexpr auto value_H5Gget_info_by_idx_async_wrap = (H5Gget_info_by_idx_async_wrap);
inline constexpr auto value_H5Gget_info_by_name_async_wrap = (H5Gget_info_by_name_async_wrap);
inline constexpr auto value_H5Gopen = (H5Gopen);
inline constexpr auto value_H5Gopen_async_wrap = (H5Gopen_async_wrap);
inline constexpr auto value_H5Gopen_vers = (H5Gopen_vers);
inline constexpr auto value_H5I_INVALID_HID = (H5I_INVALID_HID);
inline constexpr auto value_H5Iregister_type = (H5Iregister_type);
inline constexpr auto value_H5Iregister_type_vers = (H5Iregister_type_vers);
inline constexpr auto value_H5LT_FILE_IMAGE_ALL = (H5LT_FILE_IMAGE_ALL);
inline constexpr auto value_H5LT_FILE_IMAGE_DONT_COPY = (H5LT_FILE_IMAGE_DONT_COPY);
inline constexpr auto value_H5LT_FILE_IMAGE_DONT_RELEASE = (H5LT_FILE_IMAGE_DONT_RELEASE);
inline constexpr auto value_H5LT_FILE_IMAGE_OPEN_RW = (H5LT_FILE_IMAGE_OPEN_RW);
inline constexpr auto value_H5L_EXT_FLAGS_ALL = (H5L_EXT_FLAGS_ALL);
inline constexpr auto value_H5L_EXT_VERSION = (H5L_EXT_VERSION);
inline constexpr auto value_H5L_LINK_CLASS_T_VERS = (H5L_LINK_CLASS_T_VERS);
inline constexpr auto value_H5L_LINK_CLASS_T_VERS_0 = (H5L_LINK_CLASS_T_VERS_0);
inline constexpr auto value_H5L_MAX_LINK_NAME_LEN = (H5L_MAX_LINK_NAME_LEN);
inline constexpr auto value_H5L_SAME_LOC = (H5L_SAME_LOC);
inline constexpr auto value_H5L_TYPE_BUILTIN_MAX = (H5L_TYPE_BUILTIN_MAX);
inline constexpr auto value_H5L_TYPE_UD_MAX = (H5L_TYPE_UD_MAX);
inline constexpr auto value_H5L_TYPE_UD_MIN = (H5L_TYPE_UD_MIN);
inline constexpr auto value_H5Lcreate_hard_async_wrap = (H5Lcreate_hard_async_wrap);
inline constexpr auto value_H5Lcreate_soft_async_wrap = (H5Lcreate_soft_async_wrap);
inline constexpr auto value_H5Ldelete_async_wrap = (H5Ldelete_async_wrap);
inline constexpr auto value_H5Ldelete_by_idx_async_wrap = (H5Ldelete_by_idx_async_wrap);
inline constexpr auto value_H5Lexists_async_wrap = (H5Lexists_async_wrap);
inline constexpr auto value_H5Lget_info = (H5Lget_info);
inline constexpr auto value_H5Lget_info_by_idx = (H5Lget_info_by_idx);
inline constexpr auto value_H5Lget_info_by_idx_vers = (H5Lget_info_by_idx_vers);
inline constexpr auto value_H5Lget_info_vers = (H5Lget_info_vers);
inline constexpr auto value_H5Literate = (H5Literate);
inline constexpr auto value_H5Literate_async_wrap = (H5Literate_async_wrap);
inline constexpr auto value_H5Literate_by_name = (H5Literate_by_name);
inline constexpr auto value_H5Literate_by_name_vers = (H5Literate_by_name_vers);
inline constexpr auto value_H5Literate_vers = (H5Literate_vers);
inline constexpr auto value_H5Lvisit = (H5Lvisit);
inline constexpr auto value_H5Lvisit_by_name = (H5Lvisit_by_name);
inline constexpr auto value_H5Lvisit_by_name_vers = (H5Lvisit_by_name_vers);
inline constexpr auto value_H5Lvisit_vers = (H5Lvisit_vers);
inline constexpr auto value_H5O_COPY_ALL = (H5O_COPY_ALL);
inline constexpr auto value_H5O_COPY_EXPAND_EXT_LINK_FLAG = (H5O_COPY_EXPAND_EXT_LINK_FLAG);
inline constexpr auto value_H5O_COPY_EXPAND_REFERENCE_FLAG = (H5O_COPY_EXPAND_REFERENCE_FLAG);
inline constexpr auto value_H5O_COPY_EXPAND_SOFT_LINK_FLAG = (H5O_COPY_EXPAND_SOFT_LINK_FLAG);
inline constexpr auto value_H5O_COPY_MERGE_COMMITTED_DTYPE_FLAG = (H5O_COPY_MERGE_COMMITTED_DTYPE_FLAG);
inline constexpr auto value_H5O_COPY_PRESERVE_NULL_FLAG = (H5O_COPY_PRESERVE_NULL_FLAG);
inline constexpr auto value_H5O_COPY_SHALLOW_HIERARCHY_FLAG = (H5O_COPY_SHALLOW_HIERARCHY_FLAG);
inline constexpr auto value_H5O_COPY_WITHOUT_ATTR_FLAG = (H5O_COPY_WITHOUT_ATTR_FLAG);
inline constexpr auto value_H5O_HDR_ALL_FLAGS = (H5O_HDR_ALL_FLAGS);
inline constexpr auto value_H5O_HDR_ATTR_CRT_ORDER_INDEXED = (H5O_HDR_ATTR_CRT_ORDER_INDEXED);
inline constexpr auto value_H5O_HDR_ATTR_CRT_ORDER_TRACKED = (H5O_HDR_ATTR_CRT_ORDER_TRACKED);
inline constexpr auto value_H5O_HDR_ATTR_STORE_PHASE_CHANGE = (H5O_HDR_ATTR_STORE_PHASE_CHANGE);
inline constexpr auto value_H5O_HDR_CHUNK0_SIZE = (H5O_HDR_CHUNK0_SIZE);
inline constexpr auto value_H5O_HDR_STORE_TIMES = (H5O_HDR_STORE_TIMES);
inline constexpr auto value_H5O_INFO_ALL = (H5O_INFO_ALL);
inline constexpr auto value_H5O_INFO_BASIC = (H5O_INFO_BASIC);
inline constexpr auto value_H5O_INFO_HDR = (H5O_INFO_HDR);
inline constexpr auto value_H5O_INFO_META_SIZE = (H5O_INFO_META_SIZE);
inline constexpr auto value_H5O_INFO_NUM_ATTRS = (H5O_INFO_NUM_ATTRS);
inline constexpr auto value_H5O_INFO_TIME = (H5O_INFO_TIME);
inline constexpr auto value_H5O_MAX_TOKEN_SIZE = (H5O_MAX_TOKEN_SIZE);
inline constexpr auto value_H5O_NATIVE_INFO_ALL = (H5O_NATIVE_INFO_ALL);
inline constexpr auto value_H5O_NATIVE_INFO_HDR = (H5O_NATIVE_INFO_HDR);
inline constexpr auto value_H5O_NATIVE_INFO_META_SIZE = (H5O_NATIVE_INFO_META_SIZE);
inline constexpr auto value_H5O_SHMESG_ALL_FLAG = (H5O_SHMESG_ALL_FLAG);
inline constexpr auto value_H5O_SHMESG_ATTR_FLAG = (H5O_SHMESG_ATTR_FLAG);
inline constexpr auto value_H5O_SHMESG_DTYPE_FLAG = (H5O_SHMESG_DTYPE_FLAG);
inline constexpr auto value_H5O_SHMESG_FILL_FLAG = (H5O_SHMESG_FILL_FLAG);
inline constexpr auto value_H5O_SHMESG_MAX_LIST_SIZE = (H5O_SHMESG_MAX_LIST_SIZE);
inline constexpr auto value_H5O_SHMESG_MAX_NINDEXES = (H5O_SHMESG_MAX_NINDEXES);
inline constexpr auto value_H5O_SHMESG_NONE_FLAG = (H5O_SHMESG_NONE_FLAG);
inline constexpr auto value_H5O_SHMESG_PLINE_FLAG = (H5O_SHMESG_PLINE_FLAG);
inline constexpr auto value_H5O_SHMESG_SDSPACE_FLAG = (H5O_SHMESG_SDSPACE_FLAG);
inline ::H5O_token_t read_H5O_TOKEN_UNDEF() { return (H5O_TOKEN_UNDEF); }
inline constexpr auto value_H5O_info_t_vers = (H5O_info_t_vers);
inline constexpr auto value_H5O_iterate_t_vers = (H5O_iterate_t_vers);
inline constexpr auto value_H5Oclose_async_wrap = (H5Oclose_async_wrap);
inline constexpr auto value_H5Ocopy_async_wrap = (H5Ocopy_async_wrap);
inline constexpr auto value_H5Oflush_async_wrap = (H5Oflush_async_wrap);
inline constexpr auto value_H5Oget_info = (H5Oget_info);
inline constexpr auto value_H5Oget_info_by_idx = (H5Oget_info_by_idx);
inline constexpr auto value_H5Oget_info_by_idx_vers = (H5Oget_info_by_idx_vers);
inline constexpr auto value_H5Oget_info_by_name = (H5Oget_info_by_name);
inline constexpr auto value_H5Oget_info_by_name_async_wrap = (H5Oget_info_by_name_async_wrap);
inline constexpr auto value_H5Oget_info_by_name_vers = (H5Oget_info_by_name_vers);
inline constexpr auto value_H5Oget_info_vers = (H5Oget_info_vers);
inline constexpr auto value_H5Oopen_async_wrap = (H5Oopen_async_wrap);
inline constexpr auto value_H5Oopen_by_idx_async_wrap = (H5Oopen_by_idx_async_wrap);
inline constexpr auto value_H5Orefresh_async_wrap = (H5Orefresh_async_wrap);
inline constexpr auto value_H5Ovisit = (H5Ovisit);
inline constexpr auto value_H5Ovisit_by_name = (H5Ovisit_by_name);
inline constexpr auto value_H5Ovisit_by_name_vers = (H5Ovisit_by_name_vers);
inline constexpr auto value_H5Ovisit_vers = (H5Ovisit_vers);
inline constexpr auto value_H5PL_ALL_PLUGIN = (H5PL_ALL_PLUGIN);
inline constexpr auto value_H5PL_FILTER_PLUGIN = (H5PL_FILTER_PLUGIN);
inline constexpr auto value_H5PL_NO_PLUGIN = (H5PL_NO_PLUGIN);
inline constexpr auto value_H5PL_VFD_PLUGIN = (H5PL_VFD_PLUGIN);
inline constexpr auto value_H5PL_VOL_PLUGIN = (H5PL_VOL_PLUGIN);
inline ::hid_t read_H5P_ATTRIBUTE_ACCESS() { return (H5P_ATTRIBUTE_ACCESS); }
inline ::hid_t read_H5P_ATTRIBUTE_ACCESS_DEFAULT() { return (H5P_ATTRIBUTE_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_ATTRIBUTE_CREATE() { return (H5P_ATTRIBUTE_CREATE); }
inline ::hid_t read_H5P_ATTRIBUTE_CREATE_DEFAULT() { return (H5P_ATTRIBUTE_CREATE_DEFAULT); }
inline constexpr auto value_H5P_CRT_ORDER_INDEXED = (H5P_CRT_ORDER_INDEXED);
inline constexpr auto value_H5P_CRT_ORDER_TRACKED = (H5P_CRT_ORDER_TRACKED);
inline ::hid_t read_H5P_DATASET_ACCESS() { return (H5P_DATASET_ACCESS); }
inline ::hid_t read_H5P_DATASET_ACCESS_DEFAULT() { return (H5P_DATASET_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_DATASET_CREATE() { return (H5P_DATASET_CREATE); }
inline ::hid_t read_H5P_DATASET_CREATE_DEFAULT() { return (H5P_DATASET_CREATE_DEFAULT); }
inline ::hid_t read_H5P_DATASET_XFER() { return (H5P_DATASET_XFER); }
inline ::hid_t read_H5P_DATASET_XFER_DEFAULT() { return (H5P_DATASET_XFER_DEFAULT); }
inline ::hid_t read_H5P_DATATYPE_ACCESS() { return (H5P_DATATYPE_ACCESS); }
inline ::hid_t read_H5P_DATATYPE_ACCESS_DEFAULT() { return (H5P_DATATYPE_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_DATATYPE_CREATE() { return (H5P_DATATYPE_CREATE); }
inline ::hid_t read_H5P_DATATYPE_CREATE_DEFAULT() { return (H5P_DATATYPE_CREATE_DEFAULT); }
inline constexpr auto value_H5P_DEFAULT = (H5P_DEFAULT);
inline ::hid_t read_H5P_FILE_ACCESS() { return (H5P_FILE_ACCESS); }
inline ::hid_t read_H5P_FILE_ACCESS_DEFAULT() { return (H5P_FILE_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_FILE_CREATE() { return (H5P_FILE_CREATE); }
inline ::hid_t read_H5P_FILE_CREATE_DEFAULT() { return (H5P_FILE_CREATE_DEFAULT); }
inline ::hid_t read_H5P_FILE_MOUNT() { return (H5P_FILE_MOUNT); }
inline ::hid_t read_H5P_FILE_MOUNT_DEFAULT() { return (H5P_FILE_MOUNT_DEFAULT); }
inline ::hid_t read_H5P_GROUP_ACCESS() { return (H5P_GROUP_ACCESS); }
inline ::hid_t read_H5P_GROUP_ACCESS_DEFAULT() { return (H5P_GROUP_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_GROUP_CREATE() { return (H5P_GROUP_CREATE); }
inline ::hid_t read_H5P_GROUP_CREATE_DEFAULT() { return (H5P_GROUP_CREATE_DEFAULT); }
inline ::hid_t read_H5P_LINK_ACCESS() { return (H5P_LINK_ACCESS); }
inline ::hid_t read_H5P_LINK_ACCESS_DEFAULT() { return (H5P_LINK_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_LINK_CREATE() { return (H5P_LINK_CREATE); }
inline ::hid_t read_H5P_LINK_CREATE_DEFAULT() { return (H5P_LINK_CREATE_DEFAULT); }
inline ::hid_t read_H5P_MAP_ACCESS() { return (H5P_MAP_ACCESS); }
inline ::hid_t read_H5P_MAP_ACCESS_DEFAULT() { return (H5P_MAP_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_MAP_CREATE() { return (H5P_MAP_CREATE); }
inline ::hid_t read_H5P_MAP_CREATE_DEFAULT() { return (H5P_MAP_CREATE_DEFAULT); }
inline ::hid_t read_H5P_NO_CLASS() { return (H5P_NO_CLASS); }
inline ::hid_t read_H5P_OBJECT_COPY() { return (H5P_OBJECT_COPY); }
inline ::hid_t read_H5P_OBJECT_COPY_DEFAULT() { return (H5P_OBJECT_COPY_DEFAULT); }
inline ::hid_t read_H5P_OBJECT_CREATE() { return (H5P_OBJECT_CREATE); }
inline ::hid_t read_H5P_REFERENCE_ACCESS() { return (H5P_REFERENCE_ACCESS); }
inline ::hid_t read_H5P_REFERENCE_ACCESS_DEFAULT() { return (H5P_REFERENCE_ACCESS_DEFAULT); }
inline ::hid_t read_H5P_ROOT() { return (H5P_ROOT); }
inline ::hid_t read_H5P_STRING_CREATE() { return (H5P_STRING_CREATE); }
inline ::hid_t read_H5P_VOL_INITIALIZE() { return (H5P_VOL_INITIALIZE); }
inline ::hid_t read_H5P_VOL_INITIALIZE_DEFAULT() { return (H5P_VOL_INITIALIZE_DEFAULT); }
inline constexpr auto value_H5Pencode = (H5Pencode);
inline constexpr auto value_H5Pencode_vers = (H5Pencode_vers);
inline constexpr auto value_H5Pget_filter = (H5Pget_filter);
inline constexpr auto value_H5Pget_filter_by_id = (H5Pget_filter_by_id);
inline constexpr auto value_H5Pget_filter_by_id_vers = (H5Pget_filter_by_id_vers);
inline constexpr auto value_H5Pget_filter_vers = (H5Pget_filter_vers);
inline constexpr auto value_H5Pinsert = (H5Pinsert);
inline constexpr auto value_H5Pinsert_vers = (H5Pinsert_vers);
inline constexpr auto value_H5Pregister = (H5Pregister);
inline constexpr auto value_H5Pregister_vers = (H5Pregister_vers);
inline constexpr auto value_H5R_DATASET_REGION = (H5R_DATASET_REGION);
inline constexpr auto value_H5R_DSET_REG_REF_BUF_SIZE = (H5R_DSET_REG_REF_BUF_SIZE);
inline constexpr auto value_H5R_OBJECT = (H5R_OBJECT);
inline constexpr auto value_H5R_OBJ_REF_BUF_SIZE = (H5R_OBJ_REF_BUF_SIZE);
inline constexpr auto value_H5R_REF_BUF_SIZE = (H5R_REF_BUF_SIZE);
inline constexpr auto value_H5Rdereference = (H5Rdereference);
inline constexpr auto value_H5Rdereference_vers = (H5Rdereference_vers);
inline constexpr auto value_H5Rget_obj_type = (H5Rget_obj_type);
inline constexpr auto value_H5Rget_obj_type_vers = (H5Rget_obj_type_vers);
inline constexpr auto value_H5Ropen_attr_async_wrap = (H5Ropen_attr_async_wrap);
inline constexpr auto value_H5Ropen_object_async_wrap = (H5Ropen_object_async_wrap);
inline constexpr auto value_H5Ropen_region_async_wrap = (H5Ropen_region_async_wrap);
inline constexpr auto value_H5S_ALL = (H5S_ALL);
inline constexpr auto value_H5S_BLOCK = (H5S_BLOCK);
inline constexpr auto value_H5S_MAX_RANK = (H5S_MAX_RANK);
inline constexpr auto value_H5S_PLIST = (H5S_PLIST);
inline constexpr auto value_H5S_SEL_ITER_GET_SEQ_LIST_SORTED = (H5S_SEL_ITER_GET_SEQ_LIST_SORTED);
inline constexpr auto value_H5S_SEL_ITER_SHARE_WITH_DATASPACE = (H5S_SEL_ITER_SHARE_WITH_DATASPACE);
inline constexpr auto value_H5S_UNLIMITED = (H5S_UNLIMITED);
inline constexpr auto value_H5Sencode = (H5Sencode);
inline constexpr auto value_H5Sencode_vers = (H5Sencode_vers);
inline ::hid_t read_H5T_ALPHA_B16() { return (H5T_ALPHA_B16); }
inline ::hid_t read_H5T_ALPHA_B32() { return (H5T_ALPHA_B32); }
inline ::hid_t read_H5T_ALPHA_B64() { return (H5T_ALPHA_B64); }
inline ::hid_t read_H5T_ALPHA_B8() { return (H5T_ALPHA_B8); }
inline ::hid_t read_H5T_ALPHA_F32() { return (H5T_ALPHA_F32); }
inline ::hid_t read_H5T_ALPHA_F64() { return (H5T_ALPHA_F64); }
inline ::hid_t read_H5T_ALPHA_I16() { return (H5T_ALPHA_I16); }
inline ::hid_t read_H5T_ALPHA_I32() { return (H5T_ALPHA_I32); }
inline ::hid_t read_H5T_ALPHA_I64() { return (H5T_ALPHA_I64); }
inline ::hid_t read_H5T_ALPHA_I8() { return (H5T_ALPHA_I8); }
inline ::hid_t read_H5T_ALPHA_U16() { return (H5T_ALPHA_U16); }
inline ::hid_t read_H5T_ALPHA_U32() { return (H5T_ALPHA_U32); }
inline ::hid_t read_H5T_ALPHA_U64() { return (H5T_ALPHA_U64); }
inline ::hid_t read_H5T_ALPHA_U8() { return (H5T_ALPHA_U8); }
inline ::hid_t read_H5T_COMPLEX_IEEE_F16BE() { return (H5T_COMPLEX_IEEE_F16BE); }
inline ::hid_t read_H5T_COMPLEX_IEEE_F16LE() { return (H5T_COMPLEX_IEEE_F16LE); }
inline ::hid_t read_H5T_COMPLEX_IEEE_F32BE() { return (H5T_COMPLEX_IEEE_F32BE); }
inline ::hid_t read_H5T_COMPLEX_IEEE_F32LE() { return (H5T_COMPLEX_IEEE_F32LE); }
inline ::hid_t read_H5T_COMPLEX_IEEE_F64BE() { return (H5T_COMPLEX_IEEE_F64BE); }
inline ::hid_t read_H5T_COMPLEX_IEEE_F64LE() { return (H5T_COMPLEX_IEEE_F64LE); }
inline ::hid_t read_H5T_C_S1() { return (H5T_C_S1); }
inline ::hid_t read_H5T_FLOAT_BFLOAT16BE() { return (H5T_FLOAT_BFLOAT16BE); }
inline ::hid_t read_H5T_FLOAT_BFLOAT16LE() { return (H5T_FLOAT_BFLOAT16LE); }
inline ::hid_t read_H5T_FLOAT_F4E2M1() { return (H5T_FLOAT_F4E2M1); }
inline ::hid_t read_H5T_FLOAT_F6E2M3() { return (H5T_FLOAT_F6E2M3); }
inline ::hid_t read_H5T_FLOAT_F6E3M2() { return (H5T_FLOAT_F6E3M2); }
inline ::hid_t read_H5T_FLOAT_F8E4M3() { return (H5T_FLOAT_F8E4M3); }
inline ::hid_t read_H5T_FLOAT_F8E5M2() { return (H5T_FLOAT_F8E5M2); }
inline ::hid_t read_H5T_FORTRAN_S1() { return (H5T_FORTRAN_S1); }
inline ::hid_t read_H5T_IEEE_F16BE() { return (H5T_IEEE_F16BE); }
inline ::hid_t read_H5T_IEEE_F16LE() { return (H5T_IEEE_F16LE); }
inline ::hid_t read_H5T_IEEE_F32BE() { return (H5T_IEEE_F32BE); }
inline ::hid_t read_H5T_IEEE_F32LE() { return (H5T_IEEE_F32LE); }
inline ::hid_t read_H5T_IEEE_F64BE() { return (H5T_IEEE_F64BE); }
inline ::hid_t read_H5T_IEEE_F64LE() { return (H5T_IEEE_F64LE); }
inline ::hid_t read_H5T_INTEL_B16() { return (H5T_INTEL_B16); }
inline ::hid_t read_H5T_INTEL_B32() { return (H5T_INTEL_B32); }
inline ::hid_t read_H5T_INTEL_B64() { return (H5T_INTEL_B64); }
inline ::hid_t read_H5T_INTEL_B8() { return (H5T_INTEL_B8); }
inline ::hid_t read_H5T_INTEL_F32() { return (H5T_INTEL_F32); }
inline ::hid_t read_H5T_INTEL_F64() { return (H5T_INTEL_F64); }
inline ::hid_t read_H5T_INTEL_I16() { return (H5T_INTEL_I16); }
inline ::hid_t read_H5T_INTEL_I32() { return (H5T_INTEL_I32); }
inline ::hid_t read_H5T_INTEL_I64() { return (H5T_INTEL_I64); }
inline ::hid_t read_H5T_INTEL_I8() { return (H5T_INTEL_I8); }
inline ::hid_t read_H5T_INTEL_U16() { return (H5T_INTEL_U16); }
inline ::hid_t read_H5T_INTEL_U32() { return (H5T_INTEL_U32); }
inline ::hid_t read_H5T_INTEL_U64() { return (H5T_INTEL_U64); }
inline ::hid_t read_H5T_INTEL_U8() { return (H5T_INTEL_U8); }
inline ::hid_t read_H5T_MIPS_B16() { return (H5T_MIPS_B16); }
inline ::hid_t read_H5T_MIPS_B32() { return (H5T_MIPS_B32); }
inline ::hid_t read_H5T_MIPS_B64() { return (H5T_MIPS_B64); }
inline ::hid_t read_H5T_MIPS_B8() { return (H5T_MIPS_B8); }
inline ::hid_t read_H5T_MIPS_F32() { return (H5T_MIPS_F32); }
inline ::hid_t read_H5T_MIPS_F64() { return (H5T_MIPS_F64); }
inline ::hid_t read_H5T_MIPS_I16() { return (H5T_MIPS_I16); }
inline ::hid_t read_H5T_MIPS_I32() { return (H5T_MIPS_I32); }
inline ::hid_t read_H5T_MIPS_I64() { return (H5T_MIPS_I64); }
inline ::hid_t read_H5T_MIPS_I8() { return (H5T_MIPS_I8); }
inline ::hid_t read_H5T_MIPS_U16() { return (H5T_MIPS_U16); }
inline ::hid_t read_H5T_MIPS_U32() { return (H5T_MIPS_U32); }
inline ::hid_t read_H5T_MIPS_U64() { return (H5T_MIPS_U64); }
inline ::hid_t read_H5T_MIPS_U8() { return (H5T_MIPS_U8); }
inline ::hid_t read_H5T_NATIVE_B16() { return (H5T_NATIVE_B16); }
inline ::hid_t read_H5T_NATIVE_B32() { return (H5T_NATIVE_B32); }
inline ::hid_t read_H5T_NATIVE_B64() { return (H5T_NATIVE_B64); }
inline ::hid_t read_H5T_NATIVE_B8() { return (H5T_NATIVE_B8); }
inline ::hid_t read_H5T_NATIVE_CHAR() { return (H5T_NATIVE_CHAR); }
inline ::hid_t read_H5T_NATIVE_DOUBLE() { return (H5T_NATIVE_DOUBLE); }
inline ::hid_t read_H5T_NATIVE_DOUBLE_COMPLEX() { return (H5T_NATIVE_DOUBLE_COMPLEX); }
inline ::hid_t read_H5T_NATIVE_FLOAT() { return (H5T_NATIVE_FLOAT); }
inline ::hid_t read_H5T_NATIVE_FLOAT16() { return (H5T_NATIVE_FLOAT16); }
inline ::hid_t read_H5T_NATIVE_FLOAT_COMPLEX() { return (H5T_NATIVE_FLOAT_COMPLEX); }
inline ::hid_t read_H5T_NATIVE_HADDR() { return (H5T_NATIVE_HADDR); }
inline ::hid_t read_H5T_NATIVE_HBOOL() { return (H5T_NATIVE_HBOOL); }
inline ::hid_t read_H5T_NATIVE_HERR() { return (H5T_NATIVE_HERR); }
inline ::hid_t read_H5T_NATIVE_HSIZE() { return (H5T_NATIVE_HSIZE); }
inline ::hid_t read_H5T_NATIVE_HSSIZE() { return (H5T_NATIVE_HSSIZE); }
inline ::hid_t read_H5T_NATIVE_INT() { return (H5T_NATIVE_INT); }
inline ::hid_t read_H5T_NATIVE_INT16() { return (H5T_NATIVE_INT16); }
inline ::hid_t read_H5T_NATIVE_INT32() { return (H5T_NATIVE_INT32); }
inline ::hid_t read_H5T_NATIVE_INT64() { return (H5T_NATIVE_INT64); }
inline ::hid_t read_H5T_NATIVE_INT8() { return (H5T_NATIVE_INT8); }
inline ::hid_t read_H5T_NATIVE_INT_FAST16() { return (H5T_NATIVE_INT_FAST16); }
inline ::hid_t read_H5T_NATIVE_INT_FAST32() { return (H5T_NATIVE_INT_FAST32); }
inline ::hid_t read_H5T_NATIVE_INT_FAST64() { return (H5T_NATIVE_INT_FAST64); }
inline ::hid_t read_H5T_NATIVE_INT_FAST8() { return (H5T_NATIVE_INT_FAST8); }
inline ::hid_t read_H5T_NATIVE_INT_LEAST16() { return (H5T_NATIVE_INT_LEAST16); }
inline ::hid_t read_H5T_NATIVE_INT_LEAST32() { return (H5T_NATIVE_INT_LEAST32); }
inline ::hid_t read_H5T_NATIVE_INT_LEAST64() { return (H5T_NATIVE_INT_LEAST64); }
inline ::hid_t read_H5T_NATIVE_INT_LEAST8() { return (H5T_NATIVE_INT_LEAST8); }
inline ::hid_t read_H5T_NATIVE_LDOUBLE() { return (H5T_NATIVE_LDOUBLE); }
inline ::hid_t read_H5T_NATIVE_LDOUBLE_COMPLEX() { return (H5T_NATIVE_LDOUBLE_COMPLEX); }
inline ::hid_t read_H5T_NATIVE_LLONG() { return (H5T_NATIVE_LLONG); }
inline ::hid_t read_H5T_NATIVE_LONG() { return (H5T_NATIVE_LONG); }
inline ::hid_t read_H5T_NATIVE_OPAQUE() { return (H5T_NATIVE_OPAQUE); }
inline ::hid_t read_H5T_NATIVE_SCHAR() { return (H5T_NATIVE_SCHAR); }
inline ::hid_t read_H5T_NATIVE_SHORT() { return (H5T_NATIVE_SHORT); }
inline ::hid_t read_H5T_NATIVE_UCHAR() { return (H5T_NATIVE_UCHAR); }
inline ::hid_t read_H5T_NATIVE_UINT() { return (H5T_NATIVE_UINT); }
inline ::hid_t read_H5T_NATIVE_UINT16() { return (H5T_NATIVE_UINT16); }
inline ::hid_t read_H5T_NATIVE_UINT32() { return (H5T_NATIVE_UINT32); }
inline ::hid_t read_H5T_NATIVE_UINT64() { return (H5T_NATIVE_UINT64); }
inline ::hid_t read_H5T_NATIVE_UINT8() { return (H5T_NATIVE_UINT8); }
inline ::hid_t read_H5T_NATIVE_UINT_FAST16() { return (H5T_NATIVE_UINT_FAST16); }
inline ::hid_t read_H5T_NATIVE_UINT_FAST32() { return (H5T_NATIVE_UINT_FAST32); }
inline ::hid_t read_H5T_NATIVE_UINT_FAST64() { return (H5T_NATIVE_UINT_FAST64); }
inline ::hid_t read_H5T_NATIVE_UINT_FAST8() { return (H5T_NATIVE_UINT_FAST8); }
inline ::hid_t read_H5T_NATIVE_UINT_LEAST16() { return (H5T_NATIVE_UINT_LEAST16); }
inline ::hid_t read_H5T_NATIVE_UINT_LEAST32() { return (H5T_NATIVE_UINT_LEAST32); }
inline ::hid_t read_H5T_NATIVE_UINT_LEAST64() { return (H5T_NATIVE_UINT_LEAST64); }
inline ::hid_t read_H5T_NATIVE_UINT_LEAST8() { return (H5T_NATIVE_UINT_LEAST8); }
inline ::hid_t read_H5T_NATIVE_ULLONG() { return (H5T_NATIVE_ULLONG); }
inline ::hid_t read_H5T_NATIVE_ULONG() { return (H5T_NATIVE_ULONG); }
inline ::hid_t read_H5T_NATIVE_USHORT() { return (H5T_NATIVE_USHORT); }
inline constexpr auto value_H5T_NCSET = (H5T_NCSET);
inline constexpr auto value_H5T_NSTR = (H5T_NSTR);
inline constexpr auto value_H5T_OPAQUE_TAG_MAX = (H5T_OPAQUE_TAG_MAX);
inline ::hid_t read_H5T_STD_B16BE() { return (H5T_STD_B16BE); }
inline ::hid_t read_H5T_STD_B16LE() { return (H5T_STD_B16LE); }
inline ::hid_t read_H5T_STD_B32BE() { return (H5T_STD_B32BE); }
inline ::hid_t read_H5T_STD_B32LE() { return (H5T_STD_B32LE); }
inline ::hid_t read_H5T_STD_B64BE() { return (H5T_STD_B64BE); }
inline ::hid_t read_H5T_STD_B64LE() { return (H5T_STD_B64LE); }
inline ::hid_t read_H5T_STD_B8BE() { return (H5T_STD_B8BE); }
inline ::hid_t read_H5T_STD_B8LE() { return (H5T_STD_B8LE); }
inline ::hid_t read_H5T_STD_I16BE() { return (H5T_STD_I16BE); }
inline ::hid_t read_H5T_STD_I16LE() { return (H5T_STD_I16LE); }
inline ::hid_t read_H5T_STD_I32BE() { return (H5T_STD_I32BE); }
inline ::hid_t read_H5T_STD_I32LE() { return (H5T_STD_I32LE); }
inline ::hid_t read_H5T_STD_I64BE() { return (H5T_STD_I64BE); }
inline ::hid_t read_H5T_STD_I64LE() { return (H5T_STD_I64LE); }
inline ::hid_t read_H5T_STD_I8BE() { return (H5T_STD_I8BE); }
inline ::hid_t read_H5T_STD_I8LE() { return (H5T_STD_I8LE); }
inline ::hid_t read_H5T_STD_REF() { return (H5T_STD_REF); }
inline ::hid_t read_H5T_STD_REF_DSETREG() { return (H5T_STD_REF_DSETREG); }
inline ::hid_t read_H5T_STD_REF_OBJ() { return (H5T_STD_REF_OBJ); }
inline ::hid_t read_H5T_STD_U16BE() { return (H5T_STD_U16BE); }
inline ::hid_t read_H5T_STD_U16LE() { return (H5T_STD_U16LE); }
inline ::hid_t read_H5T_STD_U32BE() { return (H5T_STD_U32BE); }
inline ::hid_t read_H5T_STD_U32LE() { return (H5T_STD_U32LE); }
inline ::hid_t read_H5T_STD_U64BE() { return (H5T_STD_U64BE); }
inline ::hid_t read_H5T_STD_U64LE() { return (H5T_STD_U64LE); }
inline ::hid_t read_H5T_STD_U8BE() { return (H5T_STD_U8BE); }
inline ::hid_t read_H5T_STD_U8LE() { return (H5T_STD_U8LE); }
inline ::hid_t read_H5T_UNIX_D32BE() { return (H5T_UNIX_D32BE); }
inline ::hid_t read_H5T_UNIX_D32LE() { return (H5T_UNIX_D32LE); }
inline ::hid_t read_H5T_UNIX_D64BE() { return (H5T_UNIX_D64BE); }
inline ::hid_t read_H5T_UNIX_D64LE() { return (H5T_UNIX_D64LE); }
inline constexpr auto value_H5T_VARIABLE = (H5T_VARIABLE);
inline ::hid_t read_H5T_VAX_F32() { return (H5T_VAX_F32); }
inline ::hid_t read_H5T_VAX_F64() { return (H5T_VAX_F64); }
inline constexpr auto value_H5Tarray_create = (H5Tarray_create);
inline constexpr auto value_H5Tarray_create_vers = (H5Tarray_create_vers);
inline constexpr auto value_H5Tclose_async_wrap = (H5Tclose_async_wrap);
inline constexpr auto value_H5Tcommit = (H5Tcommit);
inline constexpr auto value_H5Tcommit_async_wrap = (H5Tcommit_async_wrap);
inline constexpr auto value_H5Tcommit_vers = (H5Tcommit_vers);
inline constexpr auto value_H5Tdecode = (H5Tdecode);
inline constexpr auto value_H5Tdecode_vers = (H5Tdecode_vers);
inline constexpr auto value_H5Tget_array_dims = (H5Tget_array_dims);
inline constexpr auto value_H5Tget_array_dims_vers = (H5Tget_array_dims_vers);
inline constexpr auto value_H5Topen = (H5Topen);
inline constexpr auto value_H5Topen_async_wrap = (H5Topen_async_wrap);
inline constexpr auto value_H5Topen_vers = (H5Topen_vers);
inline constexpr auto value_H5VL_CAP_FLAG_ASYNC = (H5VL_CAP_FLAG_ASYNC);
inline constexpr auto value_H5VL_CAP_FLAG_ATTR_BASIC = (H5VL_CAP_FLAG_ATTR_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_ATTR_MORE = (H5VL_CAP_FLAG_ATTR_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_ATTR_REF = (H5VL_CAP_FLAG_ATTR_REF);
inline constexpr auto value_H5VL_CAP_FLAG_BY_IDX = (H5VL_CAP_FLAG_BY_IDX);
inline constexpr auto value_H5VL_CAP_FLAG_CREATION_ORDER = (H5VL_CAP_FLAG_CREATION_ORDER);
inline constexpr auto value_H5VL_CAP_FLAG_DATASET_BASIC = (H5VL_CAP_FLAG_DATASET_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_DATASET_MORE = (H5VL_CAP_FLAG_DATASET_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_EXTERNAL_LINKS = (H5VL_CAP_FLAG_EXTERNAL_LINKS);
inline constexpr auto value_H5VL_CAP_FLAG_FILE_BASIC = (H5VL_CAP_FLAG_FILE_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_FILE_MORE = (H5VL_CAP_FLAG_FILE_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_FILL_VALUES = (H5VL_CAP_FLAG_FILL_VALUES);
inline constexpr auto value_H5VL_CAP_FLAG_FILTERS = (H5VL_CAP_FLAG_FILTERS);
inline constexpr auto value_H5VL_CAP_FLAG_FLUSH_REFRESH = (H5VL_CAP_FLAG_FLUSH_REFRESH);
inline constexpr auto value_H5VL_CAP_FLAG_GET_PLIST = (H5VL_CAP_FLAG_GET_PLIST);
inline constexpr auto value_H5VL_CAP_FLAG_GROUP_BASIC = (H5VL_CAP_FLAG_GROUP_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_GROUP_MORE = (H5VL_CAP_FLAG_GROUP_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_HARD_LINKS = (H5VL_CAP_FLAG_HARD_LINKS);
inline constexpr auto value_H5VL_CAP_FLAG_ITERATE = (H5VL_CAP_FLAG_ITERATE);
inline constexpr auto value_H5VL_CAP_FLAG_LINK_BASIC = (H5VL_CAP_FLAG_LINK_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_LINK_MORE = (H5VL_CAP_FLAG_LINK_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_MAP_BASIC = (H5VL_CAP_FLAG_MAP_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_MAP_MORE = (H5VL_CAP_FLAG_MAP_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_MOUNT = (H5VL_CAP_FLAG_MOUNT);
inline constexpr auto value_H5VL_CAP_FLAG_NATIVE_FILES = (H5VL_CAP_FLAG_NATIVE_FILES);
inline constexpr auto value_H5VL_CAP_FLAG_NONE = (H5VL_CAP_FLAG_NONE);
inline constexpr auto value_H5VL_CAP_FLAG_OBJECT_BASIC = (H5VL_CAP_FLAG_OBJECT_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_OBJECT_MORE = (H5VL_CAP_FLAG_OBJECT_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_OBJ_REF = (H5VL_CAP_FLAG_OBJ_REF);
inline constexpr auto value_H5VL_CAP_FLAG_REF_BASIC = (H5VL_CAP_FLAG_REF_BASIC);
inline constexpr auto value_H5VL_CAP_FLAG_REF_MORE = (H5VL_CAP_FLAG_REF_MORE);
inline constexpr auto value_H5VL_CAP_FLAG_REG_REF = (H5VL_CAP_FLAG_REG_REF);
inline constexpr auto value_H5VL_CAP_FLAG_SOFT_LINKS = (H5VL_CAP_FLAG_SOFT_LINKS);
inline constexpr auto value_H5VL_CAP_FLAG_STORAGE_SIZE = (H5VL_CAP_FLAG_STORAGE_SIZE);
inline constexpr auto value_H5VL_CAP_FLAG_STORED_DATATYPES = (H5VL_CAP_FLAG_STORED_DATATYPES);
inline constexpr auto value_H5VL_CAP_FLAG_THREADSAFE = (H5VL_CAP_FLAG_THREADSAFE);
inline constexpr auto value_H5VL_CAP_FLAG_TRACK_TIMES = (H5VL_CAP_FLAG_TRACK_TIMES);
inline constexpr auto value_H5VL_CAP_FLAG_UD_LINKS = (H5VL_CAP_FLAG_UD_LINKS);
inline constexpr auto value_H5VL_CONTAINER_INFO_VERSION = (H5VL_CONTAINER_INFO_VERSION);
inline constexpr auto value_H5VL_MAP_CLOSE = (H5VL_MAP_CLOSE);
inline constexpr auto value_H5VL_MAP_CREATE = (H5VL_MAP_CREATE);
inline constexpr auto value_H5VL_MAP_EXISTS = (H5VL_MAP_EXISTS);
inline constexpr auto value_H5VL_MAP_GET = (H5VL_MAP_GET);
inline constexpr auto value_H5VL_MAP_GET_VAL = (H5VL_MAP_GET_VAL);
inline constexpr auto value_H5VL_MAP_OPEN = (H5VL_MAP_OPEN);
inline constexpr auto value_H5VL_MAP_OPTIONAL = (H5VL_MAP_OPTIONAL);
inline constexpr auto value_H5VL_MAP_PUT = (H5VL_MAP_PUT);
inline constexpr auto value_H5VL_MAP_SPECIFIC = (H5VL_MAP_SPECIFIC);
inline constexpr auto value_H5VL_MAX_BLOB_ID_SIZE = (H5VL_MAX_BLOB_ID_SIZE);
inline ::hid_t read_H5VL_NATIVE() { return (H5VL_NATIVE); }
inline constexpr auto value_H5VL_NATIVE_ATTR_ITERATE_OLD = (H5VL_NATIVE_ATTR_ITERATE_OLD);
inline constexpr auto value_H5VL_NATIVE_DATASET_CHUNK_ITER = (H5VL_NATIVE_DATASET_CHUNK_ITER);
inline constexpr auto value_H5VL_NATIVE_DATASET_CHUNK_READ = (H5VL_NATIVE_DATASET_CHUNK_READ);
inline constexpr auto value_H5VL_NATIVE_DATASET_CHUNK_WRITE = (H5VL_NATIVE_DATASET_CHUNK_WRITE);
inline constexpr auto value_H5VL_NATIVE_DATASET_FORMAT_CONVERT = (H5VL_NATIVE_DATASET_FORMAT_CONVERT);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_CHUNK_INDEX_TYPE = (H5VL_NATIVE_DATASET_GET_CHUNK_INDEX_TYPE);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_COORD = (H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_COORD);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_IDX = (H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_IDX);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_CHUNK_STORAGE_SIZE = (H5VL_NATIVE_DATASET_GET_CHUNK_STORAGE_SIZE);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_NUM_CHUNKS = (H5VL_NATIVE_DATASET_GET_NUM_CHUNKS);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_OFFSET = (H5VL_NATIVE_DATASET_GET_OFFSET);
inline constexpr auto value_H5VL_NATIVE_DATASET_GET_VLEN_BUF_SIZE = (H5VL_NATIVE_DATASET_GET_VLEN_BUF_SIZE);
inline constexpr auto value_H5VL_NATIVE_FILE_CLEAR_ELINK_CACHE = (H5VL_NATIVE_FILE_CLEAR_ELINK_CACHE);
inline constexpr auto value_H5VL_NATIVE_FILE_FORMAT_CONVERT = (H5VL_NATIVE_FILE_FORMAT_CONVERT);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_EOA = (H5VL_NATIVE_FILE_GET_EOA);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_FILE_IMAGE = (H5VL_NATIVE_FILE_GET_FILE_IMAGE);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_FREE_SECTIONS = (H5VL_NATIVE_FILE_GET_FREE_SECTIONS);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_FREE_SPACE = (H5VL_NATIVE_FILE_GET_FREE_SPACE);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_INFO = (H5VL_NATIVE_FILE_GET_INFO);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_MDC_CONF = (H5VL_NATIVE_FILE_GET_MDC_CONF);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_MDC_HR = (H5VL_NATIVE_FILE_GET_MDC_HR);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_MDC_IMAGE_INFO = (H5VL_NATIVE_FILE_GET_MDC_IMAGE_INFO);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_MDC_LOGGING_STATUS = (H5VL_NATIVE_FILE_GET_MDC_LOGGING_STATUS);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_MDC_SIZE = (H5VL_NATIVE_FILE_GET_MDC_SIZE);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_METADATA_READ_RETRY_INFO = (H5VL_NATIVE_FILE_GET_METADATA_READ_RETRY_INFO);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_MIN_DSET_OHDR_FLAG = (H5VL_NATIVE_FILE_GET_MIN_DSET_OHDR_FLAG);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_PAGE_BUFFERING_STATS = (H5VL_NATIVE_FILE_GET_PAGE_BUFFERING_STATS);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_SIZE = (H5VL_NATIVE_FILE_GET_SIZE);
inline constexpr auto value_H5VL_NATIVE_FILE_GET_VFD_HANDLE = (H5VL_NATIVE_FILE_GET_VFD_HANDLE);
inline constexpr auto value_H5VL_NATIVE_FILE_INCR_FILESIZE = (H5VL_NATIVE_FILE_INCR_FILESIZE);
inline constexpr auto value_H5VL_NATIVE_FILE_POST_OPEN = (H5VL_NATIVE_FILE_POST_OPEN);
inline constexpr auto value_H5VL_NATIVE_FILE_RESET_MDC_HIT_RATE = (H5VL_NATIVE_FILE_RESET_MDC_HIT_RATE);
inline constexpr auto value_H5VL_NATIVE_FILE_RESET_PAGE_BUFFERING_STATS = (H5VL_NATIVE_FILE_RESET_PAGE_BUFFERING_STATS);
inline constexpr auto value_H5VL_NATIVE_FILE_SET_LIBVER_BOUNDS = (H5VL_NATIVE_FILE_SET_LIBVER_BOUNDS);
inline constexpr auto value_H5VL_NATIVE_FILE_SET_MDC_CONFIG = (H5VL_NATIVE_FILE_SET_MDC_CONFIG);
inline constexpr auto value_H5VL_NATIVE_FILE_SET_MIN_DSET_OHDR_FLAG = (H5VL_NATIVE_FILE_SET_MIN_DSET_OHDR_FLAG);
inline constexpr auto value_H5VL_NATIVE_FILE_START_MDC_LOGGING = (H5VL_NATIVE_FILE_START_MDC_LOGGING);
inline constexpr auto value_H5VL_NATIVE_FILE_START_SWMR_WRITE = (H5VL_NATIVE_FILE_START_SWMR_WRITE);
inline constexpr auto value_H5VL_NATIVE_FILE_STOP_MDC_LOGGING = (H5VL_NATIVE_FILE_STOP_MDC_LOGGING);
inline constexpr auto value_H5VL_NATIVE_GROUP_GET_OBJINFO = (H5VL_NATIVE_GROUP_GET_OBJINFO);
inline constexpr auto value_H5VL_NATIVE_GROUP_ITERATE_OLD = (H5VL_NATIVE_GROUP_ITERATE_OLD);
inline constexpr auto value_H5VL_NATIVE_NAME = (H5VL_NATIVE_NAME);
inline constexpr auto value_H5VL_NATIVE_OBJECT_ARE_MDC_FLUSHES_DISABLED = (H5VL_NATIVE_OBJECT_ARE_MDC_FLUSHES_DISABLED);
inline constexpr auto value_H5VL_NATIVE_OBJECT_DISABLE_MDC_FLUSHES = (H5VL_NATIVE_OBJECT_DISABLE_MDC_FLUSHES);
inline constexpr auto value_H5VL_NATIVE_OBJECT_ENABLE_MDC_FLUSHES = (H5VL_NATIVE_OBJECT_ENABLE_MDC_FLUSHES);
inline constexpr auto value_H5VL_NATIVE_OBJECT_GET_COMMENT = (H5VL_NATIVE_OBJECT_GET_COMMENT);
inline constexpr auto value_H5VL_NATIVE_OBJECT_GET_NATIVE_INFO = (H5VL_NATIVE_OBJECT_GET_NATIVE_INFO);
inline constexpr auto value_H5VL_NATIVE_OBJECT_SET_COMMENT = (H5VL_NATIVE_OBJECT_SET_COMMENT);
inline constexpr auto value_H5VL_NATIVE_VALUE = (H5VL_NATIVE_VALUE);
inline constexpr auto value_H5VL_NATIVE_VERSION = (H5VL_NATIVE_VERSION);
inline constexpr auto value_H5VL_OPT_QUERY_COLLECTIVE = (H5VL_OPT_QUERY_COLLECTIVE);
inline constexpr auto value_H5VL_OPT_QUERY_MODIFY_METADATA = (H5VL_OPT_QUERY_MODIFY_METADATA);
inline constexpr auto value_H5VL_OPT_QUERY_MULTI_OBJ = (H5VL_OPT_QUERY_MULTI_OBJ);
inline constexpr auto value_H5VL_OPT_QUERY_NO_ASYNC = (H5VL_OPT_QUERY_NO_ASYNC);
inline constexpr auto value_H5VL_OPT_QUERY_QUERY_METADATA = (H5VL_OPT_QUERY_QUERY_METADATA);
inline constexpr auto value_H5VL_OPT_QUERY_READ_DATA = (H5VL_OPT_QUERY_READ_DATA);
inline constexpr auto value_H5VL_OPT_QUERY_SUPPORTED = (H5VL_OPT_QUERY_SUPPORTED);
inline constexpr auto value_H5VL_OPT_QUERY_WRITE_DATA = (H5VL_OPT_QUERY_WRITE_DATA);
inline ::hid_t read_H5VL_PASSTHRU() { return (H5VL_PASSTHRU); }
inline constexpr auto value_H5VL_PASSTHRU_NAME = (H5VL_PASSTHRU_NAME);
inline constexpr auto value_H5VL_PASSTHRU_VALUE = (H5VL_PASSTHRU_VALUE);
inline constexpr auto value_H5VL_PASSTHRU_VERSION = (H5VL_PASSTHRU_VERSION);
inline constexpr auto value_H5VL_RESERVED_NATIVE_OPTIONAL = (H5VL_RESERVED_NATIVE_OPTIONAL);
inline constexpr auto value_H5VL_VERSION = (H5VL_VERSION);
inline constexpr auto value_H5VLattr_optional_op_wrap = (H5VLattr_optional_op_wrap);
inline constexpr auto value_H5VLdataset_optional_op_wrap = (H5VLdataset_optional_op_wrap);
inline constexpr auto value_H5VLdatatype_optional_op_wrap = (H5VLdatatype_optional_op_wrap);
inline constexpr auto value_H5VLfile_optional_op_wrap = (H5VLfile_optional_op_wrap);
inline constexpr auto value_H5VLgroup_optional_op_wrap = (H5VLgroup_optional_op_wrap);
inline constexpr auto value_H5VLlink_optional_op_wrap = (H5VLlink_optional_op_wrap);
inline constexpr auto value_H5VLobject_optional_op_wrap = (H5VLobject_optional_op_wrap);
inline constexpr auto value_H5Z_CLASS_T_VERS = (H5Z_CLASS_T_VERS);
inline constexpr auto value_H5Z_CLASS_T_VERS_2 = (H5Z_CLASS_T_VERS_2);
inline constexpr auto value_H5Z_CLASS_T_VERS_3 = (H5Z_CLASS_T_VERS_3);
inline constexpr auto value_H5Z_FEAT_FILTER_NO_H5_CALLS = (H5Z_FEAT_FILTER_NO_H5_CALLS);
inline constexpr auto value_H5Z_FEAT_FILTER_THREADSAFE = (H5Z_FEAT_FILTER_THREADSAFE);
inline constexpr auto value_H5Z_FILTER_ALL = (H5Z_FILTER_ALL);
inline constexpr auto value_H5Z_FILTER_CONFIG_DECODE_ENABLED = (H5Z_FILTER_CONFIG_DECODE_ENABLED);
inline constexpr auto value_H5Z_FILTER_CONFIG_ENCODE_ENABLED = (H5Z_FILTER_CONFIG_ENCODE_ENABLED);
inline constexpr auto value_H5Z_FILTER_DEFLATE = (H5Z_FILTER_DEFLATE);
inline constexpr auto value_H5Z_FILTER_ERROR = (H5Z_FILTER_ERROR);
inline constexpr auto value_H5Z_FILTER_FLETCHER32 = (H5Z_FILTER_FLETCHER32);
inline constexpr auto value_H5Z_FILTER_MAX = (H5Z_FILTER_MAX);
inline constexpr auto value_H5Z_FILTER_NBIT = (H5Z_FILTER_NBIT);
inline constexpr auto value_H5Z_FILTER_NONE = (H5Z_FILTER_NONE);
inline constexpr auto value_H5Z_FILTER_RESERVED = (H5Z_FILTER_RESERVED);
inline constexpr auto value_H5Z_FILTER_SCALEOFFSET = (H5Z_FILTER_SCALEOFFSET);
inline constexpr auto value_H5Z_FILTER_SHUFFLE = (H5Z_FILTER_SHUFFLE);
inline constexpr auto value_H5Z_FILTER_SZIP = (H5Z_FILTER_SZIP);
inline constexpr auto value_H5Z_FLAG_DEFMASK = (H5Z_FLAG_DEFMASK);
inline constexpr auto value_H5Z_FLAG_INVMASK = (H5Z_FLAG_INVMASK);
inline constexpr auto value_H5Z_FLAG_MANDATORY = (H5Z_FLAG_MANDATORY);
inline constexpr auto value_H5Z_FLAG_OPTIONAL = (H5Z_FLAG_OPTIONAL);
inline constexpr auto value_H5Z_FLAG_REVERSE = (H5Z_FLAG_REVERSE);
inline constexpr auto value_H5Z_FLAG_SKIP_EDC = (H5Z_FLAG_SKIP_EDC);
inline constexpr auto value_H5Z_MAX_NFILTERS = (H5Z_MAX_NFILTERS);
inline constexpr auto value_H5Z_NBIT_USER_NPARMS = (H5Z_NBIT_USER_NPARMS);
inline constexpr auto value_H5Z_SCALEOFFSET_USER_NPARMS = (H5Z_SCALEOFFSET_USER_NPARMS);
inline constexpr auto value_H5Z_SHUFFLE_TOTAL_NPARMS = (H5Z_SHUFFLE_TOTAL_NPARMS);
inline constexpr auto value_H5Z_SHUFFLE_USER_NPARMS = (H5Z_SHUFFLE_USER_NPARMS);
inline constexpr auto value_H5Z_SO_INT_MINBITS_DEFAULT = (H5Z_SO_INT_MINBITS_DEFAULT);
inline constexpr auto value_H5Z_SZIP_PARM_BPP = (H5Z_SZIP_PARM_BPP);
inline constexpr auto value_H5Z_SZIP_PARM_MASK = (H5Z_SZIP_PARM_MASK);
inline constexpr auto value_H5Z_SZIP_PARM_PPB = (H5Z_SZIP_PARM_PPB);
inline constexpr auto value_H5Z_SZIP_PARM_PPS = (H5Z_SZIP_PARM_PPS);
inline constexpr auto value_H5Z_SZIP_TOTAL_NPARMS = (H5Z_SZIP_TOTAL_NPARMS);
inline constexpr auto value_H5Z_SZIP_USER_NPARMS = (H5Z_SZIP_USER_NPARMS);
inline constexpr auto value_H5Z_class_t_vers = (H5Z_class_t_vers);
inline constexpr auto value_H5_ITER_CONT = (H5_ITER_CONT);
inline constexpr auto value_H5_ITER_ERROR = (H5_ITER_ERROR);
inline constexpr auto value_H5_ITER_STOP = (H5_ITER_STOP);
inline constexpr auto value_H5_PRINTF_HADDR_FMT = (H5_PRINTF_HADDR_FMT);
inline constexpr auto value_H5_SIZEOF_HADDR_T = (H5_SIZEOF_HADDR_T);
inline constexpr auto value_H5_SIZEOF_HID_T = (H5_SIZEOF_HID_T);
inline constexpr auto value_H5_SIZEOF_HSIZE_T = (H5_SIZEOF_HSIZE_T);
inline constexpr auto value_H5_SIZEOF_HSSIZE_T = (H5_SIZEOF_HSSIZE_T);
inline constexpr auto value_H5_SZIP_ALLOW_K13_OPTION_MASK = (H5_SZIP_ALLOW_K13_OPTION_MASK);
inline constexpr auto value_H5_SZIP_CHIP_OPTION_MASK = (H5_SZIP_CHIP_OPTION_MASK);
inline constexpr auto value_H5_SZIP_EC_OPTION_MASK = (H5_SZIP_EC_OPTION_MASK);
inline constexpr auto value_H5_SZIP_MAX_PIXELS_PER_BLOCK = (H5_SZIP_MAX_PIXELS_PER_BLOCK);
inline constexpr auto value_H5_SZIP_NN_OPTION_MASK = (H5_SZIP_NN_OPTION_MASK);
inline constexpr auto value_H5_VERS_INFO = (H5_VERS_INFO);
inline constexpr auto value_H5_VERS_MAJOR = (H5_VERS_MAJOR);
inline constexpr auto value_H5_VERS_MINOR = (H5_VERS_MINOR);
inline constexpr auto value_H5_VERS_RELEASE = (H5_VERS_RELEASE);
inline constexpr auto value_H5_VERS_STR = (H5_VERS_STR);
inline constexpr auto value_H5_VERS_SUBRELEASE = (H5_VERS_SUBRELEASE);
inline constexpr auto value_H5_VFD_CORE = (H5_VFD_CORE);
inline constexpr auto value_H5_VFD_DIRECT = (H5_VFD_DIRECT);
inline constexpr auto value_H5_VFD_FAMILY = (H5_VFD_FAMILY);
inline constexpr auto value_H5_VFD_HDFS = (H5_VFD_HDFS);
inline constexpr auto value_H5_VFD_INVALID = (H5_VFD_INVALID);
inline constexpr auto value_H5_VFD_IOC = (H5_VFD_IOC);
inline constexpr auto value_H5_VFD_LOG = (H5_VFD_LOG);
inline constexpr auto value_H5_VFD_MAX = (H5_VFD_MAX);
inline constexpr auto value_H5_VFD_MIRROR = (H5_VFD_MIRROR);
inline constexpr auto value_H5_VFD_MPIO = (H5_VFD_MPIO);
inline constexpr auto value_H5_VFD_MULTI = (H5_VFD_MULTI);
inline constexpr auto value_H5_VFD_ONION = (H5_VFD_ONION);
inline constexpr auto value_H5_VFD_RESERVED = (H5_VFD_RESERVED);
inline constexpr auto value_H5_VFD_ROS3 = (H5_VFD_ROS3);
inline constexpr auto value_H5_VFD_SEC2 = (H5_VFD_SEC2);
inline constexpr auto value_H5_VFD_SPLITTER = (H5_VFD_SPLITTER);
inline constexpr auto value_H5_VFD_STDIO = (H5_VFD_STDIO);
inline constexpr auto value_H5_VFD_SUBFILING = (H5_VFD_SUBFILING);
inline constexpr auto value_H5_VOL_INVALID = (H5_VOL_INVALID);
inline constexpr auto value_H5_VOL_MAX = (H5_VOL_MAX);
inline constexpr auto value_H5_VOL_NATIVE = (H5_VOL_NATIVE);
inline constexpr auto value_H5_VOL_RESERVED = (H5_VOL_RESERVED);
}  // namespace mwrap_hdf5_capture

#undef H5AC_METADATA_WRITE_STRATEGY__DISTRIBUTED
#undef H5AC_METADATA_WRITE_STRATEGY__PROCESS_0_ONLY
#undef H5AC__CACHE_IMAGE__ENTRY_AGEOUT__MAX
#undef H5AC__CACHE_IMAGE__ENTRY_AGEOUT__NONE
#undef H5AC__CURR_CACHE_CONFIG_VERSION
#undef H5AC__CURR_CACHE_IMAGE_CONFIG_VERSION
#undef H5AC__MAX_TRACE_FILE_NAME_LEN
#undef H5A_operator_t
#undef H5Aclose_async_wrap
#undef H5Acreate
#undef H5Acreate_async_wrap
#undef H5Acreate_by_name_async_wrap
#undef H5Acreate_vers
#undef H5Aexists_async_wrap
#undef H5Aexists_by_name_async_wrap
#undef H5Aiterate
#undef H5Aiterate_vers
#undef H5Aopen_async_wrap
#undef H5Aopen_by_idx_async_wrap
#undef H5Aopen_by_name_async_wrap
#undef H5Aread_async_wrap
#undef H5Arename_async_wrap
#undef H5Arename_by_name_async_wrap
#undef H5Awrite_async_wrap
#undef H5D_CHUNK_BTREE
#undef H5D_CHUNK_CACHE_NBYTES_DEFAULT
#undef H5D_CHUNK_CACHE_NSLOTS_DEFAULT
#undef H5D_CHUNK_CACHE_W0_DEFAULT
#undef H5D_CHUNK_DONT_FILTER_PARTIAL_CHUNKS
#undef H5D_MPIO_NO_SELECTION_IO_CAUSES
#undef H5D_MULTI_CHUNK_IO_COL_THRESHOLD
#undef H5D_ONE_LINK_CHUNK_IO_THRESHOLD
#undef H5D_SCALAR_IO
#undef H5D_SELECTION_IO
#undef H5D_SEL_IO_BKG_BUF_TOO_SMALL
#undef H5D_SEL_IO_CHUNK_CACHE
#undef H5D_SEL_IO_CONTIGUOUS_SIEVE_BUFFER
#undef H5D_SEL_IO_DATASET_FILTER
#undef H5D_SEL_IO_DEFAULT_OFF
#undef H5D_SEL_IO_DISABLE_BY_API
#undef H5D_SEL_IO_NOT_CONTIGUOUS_OR_CHUNKED_DATASET
#undef H5D_SEL_IO_NO_VECTOR_OR_SELECTION_IO_CB
#undef H5D_SEL_IO_PAGE_BUFFER
#undef H5D_SEL_IO_TCONV_BUF_TOO_SMALL
#undef H5D_VECTOR_IO
#undef H5D_XFER_DIRECT_CHUNK_READ_FILTERS_NAME
#undef H5D_XFER_DIRECT_CHUNK_READ_FLAG_NAME
#undef H5D_XFER_DIRECT_CHUNK_READ_OFFSET_NAME
#undef H5D_XFER_DIRECT_CHUNK_WRITE_DATASIZE_NAME
#undef H5D_XFER_DIRECT_CHUNK_WRITE_FILTERS_NAME
#undef H5D_XFER_DIRECT_CHUNK_WRITE_FLAG_NAME
#undef H5D_XFER_DIRECT_CHUNK_WRITE_OFFSET_NAME
#undef H5Dclose_async_wrap
#undef H5Dcreate
#undef H5Dcreate_async_wrap
#undef H5Dcreate_vers
#undef H5Dget_space_async_wrap
#undef H5Dopen
#undef H5Dopen_async_wrap
#undef H5Dopen_vers
#undef H5Dread_async_wrap
#undef H5Dread_chunk
#undef H5Dread_chunk_vers
#undef H5Dset_extent_async_wrap
#undef H5Dwrite_async_wrap
#undef H5ES_NONE
#undef H5ES_WAIT_FOREVER
#undef H5ES_WAIT_NONE
#undef H5E_ALIGNMENT
#undef H5E_ALREADYEXISTS
#undef H5E_ALREADYINIT
#undef H5E_ARGS
#undef H5E_ATTR
#undef H5E_BADFILE
#undef H5E_BADGROUP
#undef H5E_BADID
#undef H5E_BADITER
#undef H5E_BADMESG
#undef H5E_BADRANGE
#undef H5E_BADSELECT
#undef H5E_BADSIZE
#undef H5E_BADTYPE
#undef H5E_BADVALUE
#undef H5E_BEGIN_TRY
#undef H5E_BTREE
#undef H5E_CACHE
#undef H5E_CALLBACK
#undef H5E_CANAPPLY
#undef H5E_CANTALLOC
#undef H5E_CANTAPPEND
#undef H5E_CANTATTACH
#undef H5E_CANTCANCEL
#undef H5E_CANTCLEAN
#undef H5E_CANTCLIP
#undef H5E_CANTCLOSEFILE
#undef H5E_CANTCLOSEOBJ
#undef H5E_CANTCOMPARE
#undef H5E_CANTCOMPUTE
#undef H5E_CANTCONVERT
#undef H5E_CANTCOPY
#undef H5E_CANTCORK
#undef H5E_CANTCOUNT
#undef H5E_CANTCREATE
#undef H5E_CANTDEC
#undef H5E_CANTDECODE
#undef H5E_CANTDELETE
#undef H5E_CANTDELETEFILE
#undef H5E_CANTDEPEND
#undef H5E_CANTDIRTY
#undef H5E_CANTENCODE
#undef H5E_CANTEXPUNGE
#undef H5E_CANTEXTEND
#undef H5E_CANTFILTER
#undef H5E_CANTFIND
#undef H5E_CANTFLUSH
#undef H5E_CANTFREE
#undef H5E_CANTGATHER
#undef H5E_CANTGC
#undef H5E_CANTGET
#undef H5E_CANTGETSIZE
#undef H5E_CANTINC
#undef H5E_CANTINIT
#undef H5E_CANTINS
#undef H5E_CANTINSERT
#undef H5E_CANTLIST
#undef H5E_CANTLOAD
#undef H5E_CANTLOCK
#undef H5E_CANTLOCKFILE
#undef H5E_CANTMARKCLEAN
#undef H5E_CANTMARKDIRTY
#undef H5E_CANTMARKSERIALIZED
#undef H5E_CANTMARKUNSERIALIZED
#undef H5E_CANTMERGE
#undef H5E_CANTMODIFY
#undef H5E_CANTMOVE
#undef H5E_CANTNEXT
#undef H5E_CANTNOTIFY
#undef H5E_CANTOPENFILE
#undef H5E_CANTOPENOBJ
#undef H5E_CANTOPERATE
#undef H5E_CANTPACK
#undef H5E_CANTPIN
#undef H5E_CANTPROTECT
#undef H5E_CANTPUT
#undef H5E_CANTRECV
#undef H5E_CANTREDISTRIBUTE
#undef H5E_CANTREGISTER
#undef H5E_CANTRELEASE
#undef H5E_CANTREMOVE
#undef H5E_CANTRENAME
#undef H5E_CANTRESET
#undef H5E_CANTRESIZE
#undef H5E_CANTRESTORE
#undef H5E_CANTREVIVE
#undef H5E_CANTSELECT
#undef H5E_CANTSERIALIZE
#undef H5E_CANTSET
#undef H5E_CANTSHRINK
#undef H5E_CANTSORT
#undef H5E_CANTSPLIT
#undef H5E_CANTSWAP
#undef H5E_CANTTAG
#undef H5E_CANTUNCORK
#undef H5E_CANTUNDEPEND
#undef H5E_CANTUNLOCK
#undef H5E_CANTUNLOCKFILE
#undef H5E_CANTUNPIN
#undef H5E_CANTUNPROTECT
#undef H5E_CANTUNSERIALIZE
#undef H5E_CANTUPDATE
#undef H5E_CANTWAIT
#undef H5E_CLOSEERROR
#undef H5E_COMPLEN
#undef H5E_CONTEXT
#undef H5E_DATASET
#undef H5E_DATASPACE
#undef H5E_DATATYPE
#undef H5E_DEFAULT
#undef H5E_DUPCLASS
#undef H5E_EARRAY
#undef H5E_EFL
#undef H5E_END_TRY
#undef H5E_ERROR
#undef H5E_ERR_CLS
#undef H5E_EVENTSET
#undef H5E_EXISTS
#undef H5E_FARRAY
#undef H5E_FCNTL
#undef H5E_FILE
#undef H5E_FILEEXISTS
#undef H5E_FILEOPEN
#undef H5E_FSPACE
#undef H5E_FUNC
#undef H5E_HEAP
#undef H5E_ID
#undef H5E_INCONSISTENTSTATE
#undef H5E_INTERNAL
#undef H5E_IO
#undef H5E_LIB
#undef H5E_LINK
#undef H5E_LINKCOUNT
#undef H5E_LOGGING
#undef H5E_MAP
#undef H5E_MOUNT
#undef H5E_MPI
#undef H5E_MPIERRSTR
#undef H5E_NLINKS
#undef H5E_NOENCODER
#undef H5E_NOFILTER
#undef H5E_NOIDS
#undef H5E_NONE_MAJOR
#undef H5E_NONE_MINOR
#undef H5E_NOSPACE
#undef H5E_NOTCACHED
#undef H5E_NOTFOUND
#undef H5E_NOTHDF5
#undef H5E_NOTREGISTERED
#undef H5E_NO_INDEPENDENT
#undef H5E_OBJOPEN
#undef H5E_OHDR
#undef H5E_OPENERROR
#undef H5E_OVERFLOW
#undef H5E_PAGEBUF
#undef H5E_PATH
#undef H5E_PLINE
#undef H5E_PLIST
#undef H5E_PLUGIN
#undef H5E_PROTECT
#undef H5E_READERROR
#undef H5E_REFERENCE
#undef H5E_RESOURCE
#undef H5E_RS
#undef H5E_RTREE
#undef H5E_SEEKERROR
#undef H5E_SETDISALLOWED
#undef H5E_SETLOCAL
#undef H5E_SLIST
#undef H5E_SOHM
#undef H5E_STORAGE
#undef H5E_SYM
#undef H5E_SYSERRSTR
#undef H5E_SYSTEM
#undef H5E_THREADSAFE
#undef H5E_TRAVERSE
#undef H5E_TRUNCATED
#undef H5E_TST
#undef H5E_UNINITIALIZED
#undef H5E_UNMOUNT
#undef H5E_UNSUPPORTED
#undef H5E_VERSION
#undef H5E_VFL
#undef H5E_VOL
#undef H5E_WRITEERROR
#undef H5E_auto_t
#undef H5E_auto_t_vers
#undef H5E_error_t
#undef H5E_walk_t
#undef H5Eclear
#undef H5Eclear_vers
#undef H5Eget_auto
#undef H5Eget_auto_vers
#undef H5Eprint
#undef H5Eprint_vers
#undef H5Epush
#undef H5Epush_vers
#undef H5Eset_auto
#undef H5Eset_auto_vers
#undef H5Ewalk
#undef H5Ewalk_vers
#undef H5FD_CLASS_VERSION
#undef H5FD_CORE
#undef H5FD_CORE_VALUE
#undef H5FD_CTL_FAIL_IF_UNKNOWN_FLAG
#undef H5FD_CTL_GET_MPI_COMMUNICATOR_OPCODE
#undef H5FD_CTL_GET_MPI_FILE_SYNC_OPCODE
#undef H5FD_CTL_GET_MPI_INFO_OPCODE
#undef H5FD_CTL_GET_MPI_RANK_OPCODE
#undef H5FD_CTL_GET_MPI_SIZE_OPCODE
#undef H5FD_CTL_INVALID_OPCODE
#undef H5FD_CTL_MEM_ALLOC
#undef H5FD_CTL_MEM_COPY
#undef H5FD_CTL_MEM_FREE
#undef H5FD_CTL_OPC_EXPER_MAX
#undef H5FD_CTL_OPC_EXPER_MIN
#undef H5FD_CTL_OPC_RESERVED
#undef H5FD_CTL_ROUTE_TO_TERMINAL_VFD_FLAG
#undef H5FD_CTL_TEST_OPCODE
#undef H5FD_CURR_SPLITTER_VFD_CONFIG_VERSION
#undef H5FD_DIRECT
#undef H5FD_DIRECT_VALUE
#undef H5FD_FAMILY
#undef H5FD_FAMILY_VALUE
#undef H5FD_FEAT_ACCUMULATE_METADATA
#undef H5FD_FEAT_ACCUMULATE_METADATA_READ
#undef H5FD_FEAT_ACCUMULATE_METADATA_WRITE
#undef H5FD_FEAT_AGGREGATE_METADATA
#undef H5FD_FEAT_AGGREGATE_SMALLDATA
#undef H5FD_FEAT_ALLOCATE_EARLY
#undef H5FD_FEAT_ALLOW_FILE_IMAGE
#undef H5FD_FEAT_CAN_USE_FILE_IMAGE_CALLBACKS
#undef H5FD_FEAT_DATA_SIEVE
#undef H5FD_FEAT_DEFAULT_VFD_COMPATIBLE
#undef H5FD_FEAT_DIRTY_DRVRINFO_LOAD
#undef H5FD_FEAT_HAS_MPI
#undef H5FD_FEAT_IGNORE_DRVRINFO
#undef H5FD_FEAT_MEMMANAGE
#undef H5FD_FEAT_PAGED_AGGR
#undef H5FD_FEAT_POSIX_COMPAT_HANDLE
#undef H5FD_FEAT_READWRITE_NO_H5_CALLS
#undef H5FD_FEAT_SUPPORTS_SWMR_IO
#undef H5FD_FEAT_USE_ALLOC_SIZE
#undef H5FD_FLMAP_DEFAULT
#undef H5FD_FLMAP_DICHOTOMY
#undef H5FD_FLMAP_SINGLE
#undef H5FD_HDFS
#undef H5FD_HDFS_VALUE
#undef H5FD_IOC
#undef H5FD_IOC_NAME
#undef H5FD_LOG
#undef H5FD_LOG_ALL
#undef H5FD_LOG_ALLOC
#undef H5FD_LOG_FILE_IO
#undef H5FD_LOG_FILE_READ
#undef H5FD_LOG_FILE_WRITE
#undef H5FD_LOG_FLAVOR
#undef H5FD_LOG_FREE
#undef H5FD_LOG_LOC_IO
#undef H5FD_LOG_LOC_READ
#undef H5FD_LOG_LOC_SEEK
#undef H5FD_LOG_LOC_WRITE
#undef H5FD_LOG_META_IO
#undef H5FD_LOG_NUM_IO
#undef H5FD_LOG_NUM_READ
#undef H5FD_LOG_NUM_SEEK
#undef H5FD_LOG_NUM_TRUNCATE
#undef H5FD_LOG_NUM_WRITE
#undef H5FD_LOG_TIME_CLOSE
#undef H5FD_LOG_TIME_IO
#undef H5FD_LOG_TIME_OPEN
#undef H5FD_LOG_TIME_READ
#undef H5FD_LOG_TIME_SEEK
#undef H5FD_LOG_TIME_STAT
#undef H5FD_LOG_TIME_TRUNCATE
#undef H5FD_LOG_TIME_WRITE
#undef H5FD_LOG_TRUNCATE
#undef H5FD_LOG_VALUE
#undef H5FD_MEM_EARRAY_DBLK_PAGE
#undef H5FD_MEM_EARRAY_DBLOCK
#undef H5FD_MEM_EARRAY_HDR
#undef H5FD_MEM_EARRAY_IBLOCK
#undef H5FD_MEM_EARRAY_SBLOCK
#undef H5FD_MEM_FARRAY_DBLK_PAGE
#undef H5FD_MEM_FARRAY_DBLOCK
#undef H5FD_MEM_FARRAY_HDR
#undef H5FD_MEM_FHEAP_DBLOCK
#undef H5FD_MEM_FHEAP_HDR
#undef H5FD_MEM_FHEAP_HUGE_OBJ
#undef H5FD_MEM_FHEAP_IBLOCK
#undef H5FD_MEM_FSPACE_HDR
#undef H5FD_MEM_FSPACE_SINFO
#undef H5FD_MEM_SOHM_INDEX
#undef H5FD_MEM_SOHM_TABLE
#undef H5FD_MPIO
#undef H5FD_MULTI
#undef H5FD_ONION
#undef H5FD_ONION_FAPL_INFO_COMMENT_MAX_LEN
#undef H5FD_ONION_FAPL_INFO_CREATE_FLAG_ENABLE_PAGE_ALIGNMENT
#undef H5FD_ONION_FAPL_INFO_REVISION_ID_LATEST
#undef H5FD_ONION_FAPL_INFO_VERSION_CURR
#undef H5FD_ONION_VALUE
#undef H5FD_ROS3
#undef H5FD_ROS3_VALUE
#undef H5FD_SEC2
#undef H5FD_SEC2_VALUE
#undef H5FD_SPLITTER
#undef H5FD_SPLITTER_MAGIC
#undef H5FD_SPLITTER_PATH_MAX
#undef H5FD_SPLITTER_VALUE
#undef H5FD_STDIO
#undef H5FD_SUBFILING
#undef H5FD_SUBFILING_NAME
#undef H5FD_VFD_DEFAULT
#undef H5F_ACC_CREAT
#undef H5F_ACC_DEBUG
#undef H5F_ACC_DEFAULT
#undef H5F_ACC_EXCL
#undef H5F_ACC_RDONLY
#undef H5F_ACC_RDWR
#undef H5F_ACC_SWMR_READ
#undef H5F_ACC_SWMR_WRITE
#undef H5F_ACC_TRUNC
#undef H5F_FAMILY_DEFAULT
#undef H5F_NUM_METADATA_READ_RETRY_TYPES
#undef H5F_OBJ_ALL
#undef H5F_OBJ_ATTR
#undef H5F_OBJ_DATASET
#undef H5F_OBJ_DATATYPE
#undef H5F_OBJ_FILE
#undef H5F_OBJ_GROUP
#undef H5F_OBJ_LOCAL
#undef H5F_PAGE_BUFFER_SIZE_DEFAULT
#undef H5F_RFIC_ALL
#undef H5F_RFIC_UNUSUAL_NUM_UNUSED_NUMERIC_BITS
#undef H5F_UNLIMITED
#undef H5F_info_t
#undef H5Fclose_async_wrap
#undef H5Fcreate_async_wrap
#undef H5Fflush_async_wrap
#undef H5Fget_info
#undef H5Fget_info_vers
#undef H5Fopen_async_wrap
#undef H5Freopen_async_wrap
#undef H5G_LINK_ERROR
#undef H5G_LINK_HARD
#undef H5G_LINK_SOFT
#undef H5G_NLIBTYPES
#undef H5G_NTYPES
#undef H5G_NUSERTYPES
#undef H5G_SAME_LOC
#undef H5G_link_t
#undef H5Gclose_async_wrap
#undef H5Gcreate
#undef H5Gcreate_async_wrap
#undef H5Gcreate_vers
#undef H5Gget_info_async_wrap
#undef H5Gget_info_by_idx_async_wrap
#undef H5Gget_info_by_name_async_wrap
#undef H5Gopen
#undef H5Gopen_async_wrap
#undef H5Gopen_vers
#undef H5I_INVALID_HID
#undef H5Iregister_type
#undef H5Iregister_type_vers
#undef H5LT_FILE_IMAGE_ALL
#undef H5LT_FILE_IMAGE_DONT_COPY
#undef H5LT_FILE_IMAGE_DONT_RELEASE
#undef H5LT_FILE_IMAGE_OPEN_RW
#undef H5L_EXT_FLAGS_ALL
#undef H5L_EXT_VERSION
#undef H5L_LINK_CLASS_T_VERS
#undef H5L_LINK_CLASS_T_VERS_0
#undef H5L_MAX_LINK_NAME_LEN
#undef H5L_SAME_LOC
#undef H5L_TYPE_BUILTIN_MAX
#undef H5L_TYPE_UD_MAX
#undef H5L_TYPE_UD_MIN
#undef H5L_info_t
#undef H5L_iterate_t
#undef H5Lcreate_hard_async_wrap
#undef H5Lcreate_soft_async_wrap
#undef H5Ldelete_async_wrap
#undef H5Ldelete_by_idx_async_wrap
#undef H5Lexists_async_wrap
#undef H5Lget_info
#undef H5Lget_info_by_idx
#undef H5Lget_info_by_idx_vers
#undef H5Lget_info_vers
#undef H5Literate
#undef H5Literate_async_wrap
#undef H5Literate_by_name
#undef H5Literate_by_name_vers
#undef H5Literate_vers
#undef H5Lvisit
#undef H5Lvisit_by_name
#undef H5Lvisit_by_name_vers
#undef H5Lvisit_vers
#undef H5O_COPY_ALL
#undef H5O_COPY_EXPAND_EXT_LINK_FLAG
#undef H5O_COPY_EXPAND_REFERENCE_FLAG
#undef H5O_COPY_EXPAND_SOFT_LINK_FLAG
#undef H5O_COPY_MERGE_COMMITTED_DTYPE_FLAG
#undef H5O_COPY_PRESERVE_NULL_FLAG
#undef H5O_COPY_SHALLOW_HIERARCHY_FLAG
#undef H5O_COPY_WITHOUT_ATTR_FLAG
#undef H5O_HDR_ALL_FLAGS
#undef H5O_HDR_ATTR_CRT_ORDER_INDEXED
#undef H5O_HDR_ATTR_CRT_ORDER_TRACKED
#undef H5O_HDR_ATTR_STORE_PHASE_CHANGE
#undef H5O_HDR_CHUNK0_SIZE
#undef H5O_HDR_STORE_TIMES
#undef H5O_INFO_ALL
#undef H5O_INFO_BASIC
#undef H5O_INFO_HDR
#undef H5O_INFO_META_SIZE
#undef H5O_INFO_NUM_ATTRS
#undef H5O_INFO_TIME
#undef H5O_MAX_TOKEN_SIZE
#undef H5O_NATIVE_INFO_ALL
#undef H5O_NATIVE_INFO_HDR
#undef H5O_NATIVE_INFO_META_SIZE
#undef H5O_SHMESG_ALL_FLAG
#undef H5O_SHMESG_ATTR_FLAG
#undef H5O_SHMESG_DTYPE_FLAG
#undef H5O_SHMESG_FILL_FLAG
#undef H5O_SHMESG_MAX_LIST_SIZE
#undef H5O_SHMESG_MAX_NINDEXES
#undef H5O_SHMESG_NONE_FLAG
#undef H5O_SHMESG_PLINE_FLAG
#undef H5O_SHMESG_SDSPACE_FLAG
#undef H5O_TOKEN_UNDEF
#undef H5O_info_t
#undef H5O_info_t_vers
#undef H5O_iterate_t
#undef H5O_iterate_t_vers
#undef H5Oclose_async_wrap
#undef H5Ocopy_async_wrap
#undef H5Oflush_async_wrap
#undef H5Oget_info
#undef H5Oget_info_by_idx
#undef H5Oget_info_by_idx_vers
#undef H5Oget_info_by_name
#undef H5Oget_info_by_name_async_wrap
#undef H5Oget_info_by_name_vers
#undef H5Oget_info_vers
#undef H5Oopen_async_wrap
#undef H5Oopen_by_idx_async_wrap
#undef H5Orefresh_async_wrap
#undef H5Ovisit
#undef H5Ovisit_by_name
#undef H5Ovisit_by_name_vers
#undef H5Ovisit_vers
#undef H5PL_ALL_PLUGIN
#undef H5PL_FILTER_PLUGIN
#undef H5PL_NO_PLUGIN
#undef H5PL_VFD_PLUGIN
#undef H5PL_VOL_PLUGIN
#undef H5P_ATTRIBUTE_ACCESS
#undef H5P_ATTRIBUTE_ACCESS_DEFAULT
#undef H5P_ATTRIBUTE_CREATE
#undef H5P_ATTRIBUTE_CREATE_DEFAULT
#undef H5P_CRT_ORDER_INDEXED
#undef H5P_CRT_ORDER_TRACKED
#undef H5P_DATASET_ACCESS
#undef H5P_DATASET_ACCESS_DEFAULT
#undef H5P_DATASET_CREATE
#undef H5P_DATASET_CREATE_DEFAULT
#undef H5P_DATASET_XFER
#undef H5P_DATASET_XFER_DEFAULT
#undef H5P_DATATYPE_ACCESS
#undef H5P_DATATYPE_ACCESS_DEFAULT
#undef H5P_DATATYPE_CREATE
#undef H5P_DATATYPE_CREATE_DEFAULT
#undef H5P_DEFAULT
#undef H5P_FILE_ACCESS
#undef H5P_FILE_ACCESS_DEFAULT
#undef H5P_FILE_CREATE
#undef H5P_FILE_CREATE_DEFAULT
#undef H5P_FILE_MOUNT
#undef H5P_FILE_MOUNT_DEFAULT
#undef H5P_GROUP_ACCESS
#undef H5P_GROUP_ACCESS_DEFAULT
#undef H5P_GROUP_CREATE
#undef H5P_GROUP_CREATE_DEFAULT
#undef H5P_LINK_ACCESS
#undef H5P_LINK_ACCESS_DEFAULT
#undef H5P_LINK_CREATE
#undef H5P_LINK_CREATE_DEFAULT
#undef H5P_MAP_ACCESS
#undef H5P_MAP_ACCESS_DEFAULT
#undef H5P_MAP_CREATE
#undef H5P_MAP_CREATE_DEFAULT
#undef H5P_NO_CLASS
#undef H5P_OBJECT_COPY
#undef H5P_OBJECT_COPY_DEFAULT
#undef H5P_OBJECT_CREATE
#undef H5P_REFERENCE_ACCESS
#undef H5P_REFERENCE_ACCESS_DEFAULT
#undef H5P_ROOT
#undef H5P_STRING_CREATE
#undef H5P_VOL_INITIALIZE
#undef H5P_VOL_INITIALIZE_DEFAULT
#undef H5Pencode
#undef H5Pencode_vers
#undef H5Pget_filter
#undef H5Pget_filter_by_id
#undef H5Pget_filter_by_id_vers
#undef H5Pget_filter_vers
#undef H5Pinsert
#undef H5Pinsert_vers
#undef H5Pregister
#undef H5Pregister_vers
#undef H5R_DATASET_REGION
#undef H5R_DSET_REG_REF_BUF_SIZE
#undef H5R_OBJECT
#undef H5R_OBJ_REF_BUF_SIZE
#undef H5R_REF_BUF_SIZE
#undef H5Rdereference
#undef H5Rdereference_vers
#undef H5Rget_obj_type
#undef H5Rget_obj_type_vers
#undef H5Ropen_attr_async_wrap
#undef H5Ropen_object_async_wrap
#undef H5Ropen_region_async_wrap
#undef H5S_ALL
#undef H5S_BLOCK
#undef H5S_MAX_RANK
#undef H5S_PLIST
#undef H5S_SEL_ITER_GET_SEQ_LIST_SORTED
#undef H5S_SEL_ITER_SHARE_WITH_DATASPACE
#undef H5S_UNLIMITED
#undef H5Sencode
#undef H5Sencode_vers
#undef H5T_ALPHA_B16
#undef H5T_ALPHA_B32
#undef H5T_ALPHA_B64
#undef H5T_ALPHA_B8
#undef H5T_ALPHA_F32
#undef H5T_ALPHA_F64
#undef H5T_ALPHA_I16
#undef H5T_ALPHA_I32
#undef H5T_ALPHA_I64
#undef H5T_ALPHA_I8
#undef H5T_ALPHA_U16
#undef H5T_ALPHA_U32
#undef H5T_ALPHA_U64
#undef H5T_ALPHA_U8
#undef H5T_COMPLEX_IEEE_F16BE
#undef H5T_COMPLEX_IEEE_F16LE
#undef H5T_COMPLEX_IEEE_F32BE
#undef H5T_COMPLEX_IEEE_F32LE
#undef H5T_COMPLEX_IEEE_F64BE
#undef H5T_COMPLEX_IEEE_F64LE
#undef H5T_C_S1
#undef H5T_FLOAT_BFLOAT16BE
#undef H5T_FLOAT_BFLOAT16LE
#undef H5T_FLOAT_F4E2M1
#undef H5T_FLOAT_F6E2M3
#undef H5T_FLOAT_F6E3M2
#undef H5T_FLOAT_F8E4M3
#undef H5T_FLOAT_F8E5M2
#undef H5T_FORTRAN_S1
#undef H5T_IEEE_F16BE
#undef H5T_IEEE_F16LE
#undef H5T_IEEE_F32BE
#undef H5T_IEEE_F32LE
#undef H5T_IEEE_F64BE
#undef H5T_IEEE_F64LE
#undef H5T_INTEL_B16
#undef H5T_INTEL_B32
#undef H5T_INTEL_B64
#undef H5T_INTEL_B8
#undef H5T_INTEL_F32
#undef H5T_INTEL_F64
#undef H5T_INTEL_I16
#undef H5T_INTEL_I32
#undef H5T_INTEL_I64
#undef H5T_INTEL_I8
#undef H5T_INTEL_U16
#undef H5T_INTEL_U32
#undef H5T_INTEL_U64
#undef H5T_INTEL_U8
#undef H5T_MIPS_B16
#undef H5T_MIPS_B32
#undef H5T_MIPS_B64
#undef H5T_MIPS_B8
#undef H5T_MIPS_F32
#undef H5T_MIPS_F64
#undef H5T_MIPS_I16
#undef H5T_MIPS_I32
#undef H5T_MIPS_I64
#undef H5T_MIPS_I8
#undef H5T_MIPS_U16
#undef H5T_MIPS_U32
#undef H5T_MIPS_U64
#undef H5T_MIPS_U8
#undef H5T_NATIVE_B16
#undef H5T_NATIVE_B32
#undef H5T_NATIVE_B64
#undef H5T_NATIVE_B8
#undef H5T_NATIVE_CHAR
#undef H5T_NATIVE_DOUBLE
#undef H5T_NATIVE_DOUBLE_COMPLEX
#undef H5T_NATIVE_FLOAT
#undef H5T_NATIVE_FLOAT16
#undef H5T_NATIVE_FLOAT_COMPLEX
#undef H5T_NATIVE_HADDR
#undef H5T_NATIVE_HBOOL
#undef H5T_NATIVE_HERR
#undef H5T_NATIVE_HSIZE
#undef H5T_NATIVE_HSSIZE
#undef H5T_NATIVE_INT
#undef H5T_NATIVE_INT16
#undef H5T_NATIVE_INT32
#undef H5T_NATIVE_INT64
#undef H5T_NATIVE_INT8
#undef H5T_NATIVE_INT_FAST16
#undef H5T_NATIVE_INT_FAST32
#undef H5T_NATIVE_INT_FAST64
#undef H5T_NATIVE_INT_FAST8
#undef H5T_NATIVE_INT_LEAST16
#undef H5T_NATIVE_INT_LEAST32
#undef H5T_NATIVE_INT_LEAST64
#undef H5T_NATIVE_INT_LEAST8
#undef H5T_NATIVE_LDOUBLE
#undef H5T_NATIVE_LDOUBLE_COMPLEX
#undef H5T_NATIVE_LLONG
#undef H5T_NATIVE_LONG
#undef H5T_NATIVE_OPAQUE
#undef H5T_NATIVE_SCHAR
#undef H5T_NATIVE_SHORT
#undef H5T_NATIVE_UCHAR
#undef H5T_NATIVE_UINT
#undef H5T_NATIVE_UINT16
#undef H5T_NATIVE_UINT32
#undef H5T_NATIVE_UINT64
#undef H5T_NATIVE_UINT8
#undef H5T_NATIVE_UINT_FAST16
#undef H5T_NATIVE_UINT_FAST32
#undef H5T_NATIVE_UINT_FAST64
#undef H5T_NATIVE_UINT_FAST8
#undef H5T_NATIVE_UINT_LEAST16
#undef H5T_NATIVE_UINT_LEAST32
#undef H5T_NATIVE_UINT_LEAST64
#undef H5T_NATIVE_UINT_LEAST8
#undef H5T_NATIVE_ULLONG
#undef H5T_NATIVE_ULONG
#undef H5T_NATIVE_USHORT
#undef H5T_NCSET
#undef H5T_NSTR
#undef H5T_OPAQUE_TAG_MAX
#undef H5T_STD_B16BE
#undef H5T_STD_B16LE
#undef H5T_STD_B32BE
#undef H5T_STD_B32LE
#undef H5T_STD_B64BE
#undef H5T_STD_B64LE
#undef H5T_STD_B8BE
#undef H5T_STD_B8LE
#undef H5T_STD_I16BE
#undef H5T_STD_I16LE
#undef H5T_STD_I32BE
#undef H5T_STD_I32LE
#undef H5T_STD_I64BE
#undef H5T_STD_I64LE
#undef H5T_STD_I8BE
#undef H5T_STD_I8LE
#undef H5T_STD_REF
#undef H5T_STD_REF_DSETREG
#undef H5T_STD_REF_OBJ
#undef H5T_STD_U16BE
#undef H5T_STD_U16LE
#undef H5T_STD_U32BE
#undef H5T_STD_U32LE
#undef H5T_STD_U64BE
#undef H5T_STD_U64LE
#undef H5T_STD_U8BE
#undef H5T_STD_U8LE
#undef H5T_UNIX_D32BE
#undef H5T_UNIX_D32LE
#undef H5T_UNIX_D64BE
#undef H5T_UNIX_D64LE
#undef H5T_VARIABLE
#undef H5T_VAX_F32
#undef H5T_VAX_F64
#undef H5Tarray_create
#undef H5Tarray_create_vers
#undef H5Tclose_async_wrap
#undef H5Tcommit
#undef H5Tcommit_async_wrap
#undef H5Tcommit_vers
#undef H5Tdecode
#undef H5Tdecode_vers
#undef H5Tget_array_dims
#undef H5Tget_array_dims_vers
#undef H5Topen
#undef H5Topen_async_wrap
#undef H5Topen_vers
#undef H5VL_CAP_FLAG_ASYNC
#undef H5VL_CAP_FLAG_ATTR_BASIC
#undef H5VL_CAP_FLAG_ATTR_MORE
#undef H5VL_CAP_FLAG_ATTR_REF
#undef H5VL_CAP_FLAG_BY_IDX
#undef H5VL_CAP_FLAG_CREATION_ORDER
#undef H5VL_CAP_FLAG_DATASET_BASIC
#undef H5VL_CAP_FLAG_DATASET_MORE
#undef H5VL_CAP_FLAG_EXTERNAL_LINKS
#undef H5VL_CAP_FLAG_FILE_BASIC
#undef H5VL_CAP_FLAG_FILE_MORE
#undef H5VL_CAP_FLAG_FILL_VALUES
#undef H5VL_CAP_FLAG_FILTERS
#undef H5VL_CAP_FLAG_FLUSH_REFRESH
#undef H5VL_CAP_FLAG_GET_PLIST
#undef H5VL_CAP_FLAG_GROUP_BASIC
#undef H5VL_CAP_FLAG_GROUP_MORE
#undef H5VL_CAP_FLAG_HARD_LINKS
#undef H5VL_CAP_FLAG_ITERATE
#undef H5VL_CAP_FLAG_LINK_BASIC
#undef H5VL_CAP_FLAG_LINK_MORE
#undef H5VL_CAP_FLAG_MAP_BASIC
#undef H5VL_CAP_FLAG_MAP_MORE
#undef H5VL_CAP_FLAG_MOUNT
#undef H5VL_CAP_FLAG_NATIVE_FILES
#undef H5VL_CAP_FLAG_NONE
#undef H5VL_CAP_FLAG_OBJECT_BASIC
#undef H5VL_CAP_FLAG_OBJECT_MORE
#undef H5VL_CAP_FLAG_OBJ_REF
#undef H5VL_CAP_FLAG_REF_BASIC
#undef H5VL_CAP_FLAG_REF_MORE
#undef H5VL_CAP_FLAG_REG_REF
#undef H5VL_CAP_FLAG_SOFT_LINKS
#undef H5VL_CAP_FLAG_STORAGE_SIZE
#undef H5VL_CAP_FLAG_STORED_DATATYPES
#undef H5VL_CAP_FLAG_THREADSAFE
#undef H5VL_CAP_FLAG_TRACK_TIMES
#undef H5VL_CAP_FLAG_UD_LINKS
#undef H5VL_CONTAINER_INFO_VERSION
#undef H5VL_MAP_CLOSE
#undef H5VL_MAP_CREATE
#undef H5VL_MAP_EXISTS
#undef H5VL_MAP_GET
#undef H5VL_MAP_GET_VAL
#undef H5VL_MAP_OPEN
#undef H5VL_MAP_OPTIONAL
#undef H5VL_MAP_PUT
#undef H5VL_MAP_SPECIFIC
#undef H5VL_MAX_BLOB_ID_SIZE
#undef H5VL_NATIVE
#undef H5VL_NATIVE_ATTR_ITERATE_OLD
#undef H5VL_NATIVE_DATASET_CHUNK_ITER
#undef H5VL_NATIVE_DATASET_CHUNK_READ
#undef H5VL_NATIVE_DATASET_CHUNK_WRITE
#undef H5VL_NATIVE_DATASET_FORMAT_CONVERT
#undef H5VL_NATIVE_DATASET_GET_CHUNK_INDEX_TYPE
#undef H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_COORD
#undef H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_IDX
#undef H5VL_NATIVE_DATASET_GET_CHUNK_STORAGE_SIZE
#undef H5VL_NATIVE_DATASET_GET_NUM_CHUNKS
#undef H5VL_NATIVE_DATASET_GET_OFFSET
#undef H5VL_NATIVE_DATASET_GET_VLEN_BUF_SIZE
#undef H5VL_NATIVE_FILE_CLEAR_ELINK_CACHE
#undef H5VL_NATIVE_FILE_FORMAT_CONVERT
#undef H5VL_NATIVE_FILE_GET_EOA
#undef H5VL_NATIVE_FILE_GET_FILE_IMAGE
#undef H5VL_NATIVE_FILE_GET_FREE_SECTIONS
#undef H5VL_NATIVE_FILE_GET_FREE_SPACE
#undef H5VL_NATIVE_FILE_GET_INFO
#undef H5VL_NATIVE_FILE_GET_MDC_CONF
#undef H5VL_NATIVE_FILE_GET_MDC_HR
#undef H5VL_NATIVE_FILE_GET_MDC_IMAGE_INFO
#undef H5VL_NATIVE_FILE_GET_MDC_LOGGING_STATUS
#undef H5VL_NATIVE_FILE_GET_MDC_SIZE
#undef H5VL_NATIVE_FILE_GET_METADATA_READ_RETRY_INFO
#undef H5VL_NATIVE_FILE_GET_MIN_DSET_OHDR_FLAG
#undef H5VL_NATIVE_FILE_GET_PAGE_BUFFERING_STATS
#undef H5VL_NATIVE_FILE_GET_SIZE
#undef H5VL_NATIVE_FILE_GET_VFD_HANDLE
#undef H5VL_NATIVE_FILE_INCR_FILESIZE
#undef H5VL_NATIVE_FILE_POST_OPEN
#undef H5VL_NATIVE_FILE_RESET_MDC_HIT_RATE
#undef H5VL_NATIVE_FILE_RESET_PAGE_BUFFERING_STATS
#undef H5VL_NATIVE_FILE_SET_LIBVER_BOUNDS
#undef H5VL_NATIVE_FILE_SET_MDC_CONFIG
#undef H5VL_NATIVE_FILE_SET_MIN_DSET_OHDR_FLAG
#undef H5VL_NATIVE_FILE_START_MDC_LOGGING
#undef H5VL_NATIVE_FILE_START_SWMR_WRITE
#undef H5VL_NATIVE_FILE_STOP_MDC_LOGGING
#undef H5VL_NATIVE_GROUP_GET_OBJINFO
#undef H5VL_NATIVE_GROUP_ITERATE_OLD
#undef H5VL_NATIVE_NAME
#undef H5VL_NATIVE_OBJECT_ARE_MDC_FLUSHES_DISABLED
#undef H5VL_NATIVE_OBJECT_DISABLE_MDC_FLUSHES
#undef H5VL_NATIVE_OBJECT_ENABLE_MDC_FLUSHES
#undef H5VL_NATIVE_OBJECT_GET_COMMENT
#undef H5VL_NATIVE_OBJECT_GET_NATIVE_INFO
#undef H5VL_NATIVE_OBJECT_SET_COMMENT
#undef H5VL_NATIVE_VALUE
#undef H5VL_NATIVE_VERSION
#undef H5VL_OPT_QUERY_COLLECTIVE
#undef H5VL_OPT_QUERY_MODIFY_METADATA
#undef H5VL_OPT_QUERY_MULTI_OBJ
#undef H5VL_OPT_QUERY_NO_ASYNC
#undef H5VL_OPT_QUERY_QUERY_METADATA
#undef H5VL_OPT_QUERY_READ_DATA
#undef H5VL_OPT_QUERY_SUPPORTED
#undef H5VL_OPT_QUERY_WRITE_DATA
#undef H5VL_PASSTHRU
#undef H5VL_PASSTHRU_NAME
#undef H5VL_PASSTHRU_VALUE
#undef H5VL_PASSTHRU_VERSION
#undef H5VL_RESERVED_NATIVE_OPTIONAL
#undef H5VL_VERSION
#undef H5VLattr_optional_op_wrap
#undef H5VLdataset_optional_op_wrap
#undef H5VLdatatype_optional_op_wrap
#undef H5VLfile_optional_op_wrap
#undef H5VLgroup_optional_op_wrap
#undef H5VLlink_optional_op_wrap
#undef H5VLobject_optional_op_wrap
#undef H5Z_CLASS_T_VERS
#undef H5Z_CLASS_T_VERS_2
#undef H5Z_CLASS_T_VERS_3
#undef H5Z_FEAT_FILTER_NO_H5_CALLS
#undef H5Z_FEAT_FILTER_THREADSAFE
#undef H5Z_FILTER_ALL
#undef H5Z_FILTER_CONFIG_DECODE_ENABLED
#undef H5Z_FILTER_CONFIG_ENCODE_ENABLED
#undef H5Z_FILTER_DEFLATE
#undef H5Z_FILTER_ERROR
#undef H5Z_FILTER_FLETCHER32
#undef H5Z_FILTER_MAX
#undef H5Z_FILTER_NBIT
#undef H5Z_FILTER_NONE
#undef H5Z_FILTER_RESERVED
#undef H5Z_FILTER_SCALEOFFSET
#undef H5Z_FILTER_SHUFFLE
#undef H5Z_FILTER_SZIP
#undef H5Z_FLAG_DEFMASK
#undef H5Z_FLAG_INVMASK
#undef H5Z_FLAG_MANDATORY
#undef H5Z_FLAG_OPTIONAL
#undef H5Z_FLAG_REVERSE
#undef H5Z_FLAG_SKIP_EDC
#undef H5Z_MAX_NFILTERS
#undef H5Z_NBIT_USER_NPARMS
#undef H5Z_SCALEOFFSET_USER_NPARMS
#undef H5Z_SHUFFLE_TOTAL_NPARMS
#undef H5Z_SHUFFLE_USER_NPARMS
#undef H5Z_SO_INT_MINBITS_DEFAULT
#undef H5Z_SZIP_PARM_BPP
#undef H5Z_SZIP_PARM_MASK
#undef H5Z_SZIP_PARM_PPB
#undef H5Z_SZIP_PARM_PPS
#undef H5Z_SZIP_TOTAL_NPARMS
#undef H5Z_SZIP_USER_NPARMS
#undef H5Z_class_t
#undef H5Z_class_t_vers
#undef H5_ITER_CONT
#undef H5_ITER_ERROR
#undef H5_ITER_STOP
#undef H5_PRINTF_HADDR_FMT
#undef H5_SIZEOF_HADDR_T
#undef H5_SIZEOF_HID_T
#undef H5_SIZEOF_HSIZE_T
#undef H5_SIZEOF_HSSIZE_T
#undef H5_SZIP_ALLOW_K13_OPTION_MASK
#undef H5_SZIP_CHIP_OPTION_MASK
#undef H5_SZIP_EC_OPTION_MASK
#undef H5_SZIP_MAX_PIXELS_PER_BLOCK
#undef H5_SZIP_NN_OPTION_MASK
#undef H5_VERS_INFO
#undef H5_VERS_MAJOR
#undef H5_VERS_MINOR
#undef H5_VERS_RELEASE
#undef H5_VERS_STR
#undef H5_VERS_SUBRELEASE
#undef H5_VFD_CORE
#undef H5_VFD_DIRECT
#undef H5_VFD_FAMILY
#undef H5_VFD_HDFS
#undef H5_VFD_INVALID
#undef H5_VFD_IOC
#undef H5_VFD_LOG
#undef H5_VFD_MAX
#undef H5_VFD_MIRROR
#undef H5_VFD_MPIO
#undef H5_VFD_MULTI
#undef H5_VFD_ONION
#undef H5_VFD_RESERVED
#undef H5_VFD_ROS3
#undef H5_VFD_SEC2
#undef H5_VFD_SPLITTER
#undef H5_VFD_STDIO
#undef H5_VFD_SUBFILING
#undef H5_VOL_INVALID
#undef H5_VOL_MAX
#undef H5_VOL_NATIVE
#undef H5_VOL_RESERVED

#undef H5G_USERTYPE
#undef H5O_IS_TOKEN_UNDEF
#undef H5_LIKELY
#undef H5_UNLIKELY
#undef H5_VERSION_GE
#undef H5_VERSION_LE
#undef H5check

export module mcpplibs.mwrap.hdf5.macros;

export namespace mcpplibs::mwrap::hdf5::macros {

// An identifier that HDF5 sets when the library starts (a datatype, a property-list class, an error code). The
// upstream macro calls H5open() and reads a global of the library; each conversion of this object to the identifier
// does the same.
template <class T>
struct library_value {
    T (*read)();
    operator T() const { return read(); }
};

inline constexpr auto H5AC_METADATA_WRITE_STRATEGY__DISTRIBUTED = mwrap_hdf5_capture::value_H5AC_METADATA_WRITE_STRATEGY__DISTRIBUTED;
inline constexpr auto H5AC_METADATA_WRITE_STRATEGY__PROCESS_0_ONLY = mwrap_hdf5_capture::value_H5AC_METADATA_WRITE_STRATEGY__PROCESS_0_ONLY;
inline constexpr auto H5AC__CACHE_IMAGE__ENTRY_AGEOUT__MAX = mwrap_hdf5_capture::value_H5AC__CACHE_IMAGE__ENTRY_AGEOUT__MAX;
inline constexpr auto H5AC__CACHE_IMAGE__ENTRY_AGEOUT__NONE = mwrap_hdf5_capture::value_H5AC__CACHE_IMAGE__ENTRY_AGEOUT__NONE;
inline constexpr auto H5AC__CURR_CACHE_CONFIG_VERSION = mwrap_hdf5_capture::value_H5AC__CURR_CACHE_CONFIG_VERSION;
inline constexpr auto H5AC__CURR_CACHE_IMAGE_CONFIG_VERSION = mwrap_hdf5_capture::value_H5AC__CURR_CACHE_IMAGE_CONFIG_VERSION;
inline constexpr auto H5AC__MAX_TRACE_FILE_NAME_LEN = mwrap_hdf5_capture::value_H5AC__MAX_TRACE_FILE_NAME_LEN;
using H5A_operator_t = ::H5A_operator2_t;
inline constexpr auto H5Aclose_async_wrap = mwrap_hdf5_capture::value_H5Aclose_async_wrap;
inline constexpr auto H5Acreate = mwrap_hdf5_capture::value_H5Acreate;
inline constexpr auto H5Acreate_async_wrap = mwrap_hdf5_capture::value_H5Acreate_async_wrap;
inline constexpr auto H5Acreate_by_name_async_wrap = mwrap_hdf5_capture::value_H5Acreate_by_name_async_wrap;
inline constexpr auto H5Acreate_vers = mwrap_hdf5_capture::value_H5Acreate_vers;
inline constexpr auto H5Aexists_async_wrap = mwrap_hdf5_capture::value_H5Aexists_async_wrap;
inline constexpr auto H5Aexists_by_name_async_wrap = mwrap_hdf5_capture::value_H5Aexists_by_name_async_wrap;
inline constexpr auto H5Aiterate = mwrap_hdf5_capture::value_H5Aiterate;
inline constexpr auto H5Aiterate_vers = mwrap_hdf5_capture::value_H5Aiterate_vers;
inline constexpr auto H5Aopen_async_wrap = mwrap_hdf5_capture::value_H5Aopen_async_wrap;
inline constexpr auto H5Aopen_by_idx_async_wrap = mwrap_hdf5_capture::value_H5Aopen_by_idx_async_wrap;
inline constexpr auto H5Aopen_by_name_async_wrap = mwrap_hdf5_capture::value_H5Aopen_by_name_async_wrap;
inline constexpr auto H5Aread_async_wrap = mwrap_hdf5_capture::value_H5Aread_async_wrap;
inline constexpr auto H5Arename_async_wrap = mwrap_hdf5_capture::value_H5Arename_async_wrap;
inline constexpr auto H5Arename_by_name_async_wrap = mwrap_hdf5_capture::value_H5Arename_by_name_async_wrap;
inline constexpr auto H5Awrite_async_wrap = mwrap_hdf5_capture::value_H5Awrite_async_wrap;
inline constexpr auto H5D_CHUNK_BTREE = mwrap_hdf5_capture::value_H5D_CHUNK_BTREE;
inline constexpr auto H5D_CHUNK_CACHE_NBYTES_DEFAULT = mwrap_hdf5_capture::value_H5D_CHUNK_CACHE_NBYTES_DEFAULT;
inline constexpr auto H5D_CHUNK_CACHE_NSLOTS_DEFAULT = mwrap_hdf5_capture::value_H5D_CHUNK_CACHE_NSLOTS_DEFAULT;
inline constexpr auto H5D_CHUNK_CACHE_W0_DEFAULT = mwrap_hdf5_capture::value_H5D_CHUNK_CACHE_W0_DEFAULT;
inline constexpr auto H5D_CHUNK_DONT_FILTER_PARTIAL_CHUNKS = mwrap_hdf5_capture::value_H5D_CHUNK_DONT_FILTER_PARTIAL_CHUNKS;
inline constexpr auto H5D_MPIO_NO_SELECTION_IO_CAUSES = mwrap_hdf5_capture::value_H5D_MPIO_NO_SELECTION_IO_CAUSES;
inline constexpr auto H5D_MULTI_CHUNK_IO_COL_THRESHOLD = mwrap_hdf5_capture::value_H5D_MULTI_CHUNK_IO_COL_THRESHOLD;
inline constexpr auto H5D_ONE_LINK_CHUNK_IO_THRESHOLD = mwrap_hdf5_capture::value_H5D_ONE_LINK_CHUNK_IO_THRESHOLD;
inline constexpr auto H5D_SCALAR_IO = mwrap_hdf5_capture::value_H5D_SCALAR_IO;
inline constexpr auto H5D_SELECTION_IO = mwrap_hdf5_capture::value_H5D_SELECTION_IO;
inline constexpr auto H5D_SEL_IO_BKG_BUF_TOO_SMALL = mwrap_hdf5_capture::value_H5D_SEL_IO_BKG_BUF_TOO_SMALL;
inline constexpr auto H5D_SEL_IO_CHUNK_CACHE = mwrap_hdf5_capture::value_H5D_SEL_IO_CHUNK_CACHE;
inline constexpr auto H5D_SEL_IO_CONTIGUOUS_SIEVE_BUFFER = mwrap_hdf5_capture::value_H5D_SEL_IO_CONTIGUOUS_SIEVE_BUFFER;
inline constexpr auto H5D_SEL_IO_DATASET_FILTER = mwrap_hdf5_capture::value_H5D_SEL_IO_DATASET_FILTER;
inline constexpr auto H5D_SEL_IO_DEFAULT_OFF = mwrap_hdf5_capture::value_H5D_SEL_IO_DEFAULT_OFF;
inline constexpr auto H5D_SEL_IO_DISABLE_BY_API = mwrap_hdf5_capture::value_H5D_SEL_IO_DISABLE_BY_API;
inline constexpr auto H5D_SEL_IO_NOT_CONTIGUOUS_OR_CHUNKED_DATASET = mwrap_hdf5_capture::value_H5D_SEL_IO_NOT_CONTIGUOUS_OR_CHUNKED_DATASET;
inline constexpr auto H5D_SEL_IO_NO_VECTOR_OR_SELECTION_IO_CB = mwrap_hdf5_capture::value_H5D_SEL_IO_NO_VECTOR_OR_SELECTION_IO_CB;
inline constexpr auto H5D_SEL_IO_PAGE_BUFFER = mwrap_hdf5_capture::value_H5D_SEL_IO_PAGE_BUFFER;
inline constexpr auto H5D_SEL_IO_TCONV_BUF_TOO_SMALL = mwrap_hdf5_capture::value_H5D_SEL_IO_TCONV_BUF_TOO_SMALL;
inline constexpr auto H5D_VECTOR_IO = mwrap_hdf5_capture::value_H5D_VECTOR_IO;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_READ_FILTERS_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_READ_FILTERS_NAME;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_READ_FLAG_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_READ_FLAG_NAME;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_READ_OFFSET_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_READ_OFFSET_NAME;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_WRITE_DATASIZE_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_WRITE_DATASIZE_NAME;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_WRITE_FILTERS_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_WRITE_FILTERS_NAME;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_WRITE_FLAG_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_WRITE_FLAG_NAME;
inline constexpr auto H5D_XFER_DIRECT_CHUNK_WRITE_OFFSET_NAME = mwrap_hdf5_capture::value_H5D_XFER_DIRECT_CHUNK_WRITE_OFFSET_NAME;
inline constexpr auto H5Dclose_async_wrap = mwrap_hdf5_capture::value_H5Dclose_async_wrap;
inline constexpr auto H5Dcreate = mwrap_hdf5_capture::value_H5Dcreate;
inline constexpr auto H5Dcreate_async_wrap = mwrap_hdf5_capture::value_H5Dcreate_async_wrap;
inline constexpr auto H5Dcreate_vers = mwrap_hdf5_capture::value_H5Dcreate_vers;
inline constexpr auto H5Dget_space_async_wrap = mwrap_hdf5_capture::value_H5Dget_space_async_wrap;
inline constexpr auto H5Dopen = mwrap_hdf5_capture::value_H5Dopen;
inline constexpr auto H5Dopen_async_wrap = mwrap_hdf5_capture::value_H5Dopen_async_wrap;
inline constexpr auto H5Dopen_vers = mwrap_hdf5_capture::value_H5Dopen_vers;
inline constexpr auto H5Dread_async_wrap = mwrap_hdf5_capture::value_H5Dread_async_wrap;
inline constexpr auto H5Dread_chunk = mwrap_hdf5_capture::value_H5Dread_chunk;
inline constexpr auto H5Dread_chunk_vers = mwrap_hdf5_capture::value_H5Dread_chunk_vers;
inline constexpr auto H5Dset_extent_async_wrap = mwrap_hdf5_capture::value_H5Dset_extent_async_wrap;
inline constexpr auto H5Dwrite_async_wrap = mwrap_hdf5_capture::value_H5Dwrite_async_wrap;
inline constexpr auto H5ES_NONE = mwrap_hdf5_capture::value_H5ES_NONE;
inline constexpr auto H5ES_WAIT_FOREVER = mwrap_hdf5_capture::value_H5ES_WAIT_FOREVER;
inline constexpr auto H5ES_WAIT_NONE = mwrap_hdf5_capture::value_H5ES_WAIT_NONE;
inline constexpr auto H5E_ALIGNMENT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ALIGNMENT};
inline constexpr auto H5E_ALREADYEXISTS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ALREADYEXISTS};
inline constexpr auto H5E_ALREADYINIT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ALREADYINIT};
inline constexpr auto H5E_ARGS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ARGS};
inline constexpr auto H5E_ATTR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ATTR};
inline constexpr auto H5E_BADFILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADFILE};
inline constexpr auto H5E_BADGROUP = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADGROUP};
inline constexpr auto H5E_BADID = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADID};
inline constexpr auto H5E_BADITER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADITER};
inline constexpr auto H5E_BADMESG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADMESG};
inline constexpr auto H5E_BADRANGE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADRANGE};
inline constexpr auto H5E_BADSELECT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADSELECT};
inline constexpr auto H5E_BADSIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADSIZE};
inline constexpr auto H5E_BADTYPE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADTYPE};
inline constexpr auto H5E_BADVALUE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BADVALUE};
inline constexpr auto H5E_BTREE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_BTREE};
inline constexpr auto H5E_CACHE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CACHE};
inline constexpr auto H5E_CALLBACK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CALLBACK};
inline constexpr auto H5E_CANAPPLY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANAPPLY};
inline constexpr auto H5E_CANTALLOC = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTALLOC};
inline constexpr auto H5E_CANTAPPEND = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTAPPEND};
inline constexpr auto H5E_CANTATTACH = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTATTACH};
inline constexpr auto H5E_CANTCANCEL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCANCEL};
inline constexpr auto H5E_CANTCLEAN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCLEAN};
inline constexpr auto H5E_CANTCLIP = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCLIP};
inline constexpr auto H5E_CANTCLOSEFILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCLOSEFILE};
inline constexpr auto H5E_CANTCLOSEOBJ = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCLOSEOBJ};
inline constexpr auto H5E_CANTCOMPARE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCOMPARE};
inline constexpr auto H5E_CANTCOMPUTE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCOMPUTE};
inline constexpr auto H5E_CANTCONVERT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCONVERT};
inline constexpr auto H5E_CANTCOPY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCOPY};
inline constexpr auto H5E_CANTCORK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCORK};
inline constexpr auto H5E_CANTCOUNT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCOUNT};
inline constexpr auto H5E_CANTCREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTCREATE};
inline constexpr auto H5E_CANTDEC = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTDEC};
inline constexpr auto H5E_CANTDECODE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTDECODE};
inline constexpr auto H5E_CANTDELETE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTDELETE};
inline constexpr auto H5E_CANTDELETEFILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTDELETEFILE};
inline constexpr auto H5E_CANTDEPEND = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTDEPEND};
inline constexpr auto H5E_CANTDIRTY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTDIRTY};
inline constexpr auto H5E_CANTENCODE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTENCODE};
inline constexpr auto H5E_CANTEXPUNGE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTEXPUNGE};
inline constexpr auto H5E_CANTEXTEND = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTEXTEND};
inline constexpr auto H5E_CANTFILTER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTFILTER};
inline constexpr auto H5E_CANTFIND = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTFIND};
inline constexpr auto H5E_CANTFLUSH = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTFLUSH};
inline constexpr auto H5E_CANTFREE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTFREE};
inline constexpr auto H5E_CANTGATHER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTGATHER};
inline constexpr auto H5E_CANTGC = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTGC};
inline constexpr auto H5E_CANTGET = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTGET};
inline constexpr auto H5E_CANTGETSIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTGETSIZE};
inline constexpr auto H5E_CANTINC = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTINC};
inline constexpr auto H5E_CANTINIT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTINIT};
inline constexpr auto H5E_CANTINS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTINS};
inline constexpr auto H5E_CANTINSERT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTINSERT};
inline constexpr auto H5E_CANTLIST = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTLIST};
inline constexpr auto H5E_CANTLOAD = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTLOAD};
inline constexpr auto H5E_CANTLOCK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTLOCK};
inline constexpr auto H5E_CANTLOCKFILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTLOCKFILE};
inline constexpr auto H5E_CANTMARKCLEAN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMARKCLEAN};
inline constexpr auto H5E_CANTMARKDIRTY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMARKDIRTY};
inline constexpr auto H5E_CANTMARKSERIALIZED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMARKSERIALIZED};
inline constexpr auto H5E_CANTMARKUNSERIALIZED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMARKUNSERIALIZED};
inline constexpr auto H5E_CANTMERGE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMERGE};
inline constexpr auto H5E_CANTMODIFY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMODIFY};
inline constexpr auto H5E_CANTMOVE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTMOVE};
inline constexpr auto H5E_CANTNEXT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTNEXT};
inline constexpr auto H5E_CANTNOTIFY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTNOTIFY};
inline constexpr auto H5E_CANTOPENFILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTOPENFILE};
inline constexpr auto H5E_CANTOPENOBJ = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTOPENOBJ};
inline constexpr auto H5E_CANTOPERATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTOPERATE};
inline constexpr auto H5E_CANTPACK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTPACK};
inline constexpr auto H5E_CANTPIN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTPIN};
inline constexpr auto H5E_CANTPROTECT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTPROTECT};
inline constexpr auto H5E_CANTPUT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTPUT};
inline constexpr auto H5E_CANTRECV = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTRECV};
inline constexpr auto H5E_CANTREDISTRIBUTE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTREDISTRIBUTE};
inline constexpr auto H5E_CANTREGISTER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTREGISTER};
inline constexpr auto H5E_CANTRELEASE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTRELEASE};
inline constexpr auto H5E_CANTREMOVE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTREMOVE};
inline constexpr auto H5E_CANTRENAME = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTRENAME};
inline constexpr auto H5E_CANTRESET = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTRESET};
inline constexpr auto H5E_CANTRESIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTRESIZE};
inline constexpr auto H5E_CANTRESTORE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTRESTORE};
inline constexpr auto H5E_CANTREVIVE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTREVIVE};
inline constexpr auto H5E_CANTSELECT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSELECT};
inline constexpr auto H5E_CANTSERIALIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSERIALIZE};
inline constexpr auto H5E_CANTSET = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSET};
inline constexpr auto H5E_CANTSHRINK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSHRINK};
inline constexpr auto H5E_CANTSORT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSORT};
inline constexpr auto H5E_CANTSPLIT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSPLIT};
inline constexpr auto H5E_CANTSWAP = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTSWAP};
inline constexpr auto H5E_CANTTAG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTTAG};
inline constexpr auto H5E_CANTUNCORK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNCORK};
inline constexpr auto H5E_CANTUNDEPEND = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNDEPEND};
inline constexpr auto H5E_CANTUNLOCK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNLOCK};
inline constexpr auto H5E_CANTUNLOCKFILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNLOCKFILE};
inline constexpr auto H5E_CANTUNPIN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNPIN};
inline constexpr auto H5E_CANTUNPROTECT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNPROTECT};
inline constexpr auto H5E_CANTUNSERIALIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUNSERIALIZE};
inline constexpr auto H5E_CANTUPDATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTUPDATE};
inline constexpr auto H5E_CANTWAIT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CANTWAIT};
inline constexpr auto H5E_CLOSEERROR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CLOSEERROR};
inline constexpr auto H5E_COMPLEN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_COMPLEN};
inline constexpr auto H5E_CONTEXT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_CONTEXT};
inline constexpr auto H5E_DATASET = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_DATASET};
inline constexpr auto H5E_DATASPACE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_DATASPACE};
inline constexpr auto H5E_DATATYPE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_DATATYPE};
inline constexpr auto H5E_DEFAULT = mwrap_hdf5_capture::value_H5E_DEFAULT;
inline constexpr auto H5E_DUPCLASS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_DUPCLASS};
inline constexpr auto H5E_EARRAY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_EARRAY};
inline constexpr auto H5E_EFL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_EFL};
inline constexpr auto H5E_ERROR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ERROR};
inline constexpr auto H5E_ERR_CLS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ERR_CLS};
inline constexpr auto H5E_EVENTSET = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_EVENTSET};
inline constexpr auto H5E_EXISTS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_EXISTS};
inline constexpr auto H5E_FARRAY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FARRAY};
inline constexpr auto H5E_FCNTL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FCNTL};
inline constexpr auto H5E_FILE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FILE};
inline constexpr auto H5E_FILEEXISTS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FILEEXISTS};
inline constexpr auto H5E_FILEOPEN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FILEOPEN};
inline constexpr auto H5E_FSPACE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FSPACE};
inline constexpr auto H5E_FUNC = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_FUNC};
inline constexpr auto H5E_HEAP = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_HEAP};
inline constexpr auto H5E_ID = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_ID};
inline constexpr auto H5E_INCONSISTENTSTATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_INCONSISTENTSTATE};
inline constexpr auto H5E_INTERNAL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_INTERNAL};
inline constexpr auto H5E_IO = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_IO};
inline constexpr auto H5E_LIB = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_LIB};
inline constexpr auto H5E_LINK = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_LINK};
inline constexpr auto H5E_LINKCOUNT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_LINKCOUNT};
inline constexpr auto H5E_LOGGING = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_LOGGING};
inline constexpr auto H5E_MAP = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_MAP};
inline constexpr auto H5E_MOUNT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_MOUNT};
inline constexpr auto H5E_MPI = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_MPI};
inline constexpr auto H5E_MPIERRSTR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_MPIERRSTR};
inline constexpr auto H5E_NLINKS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NLINKS};
inline constexpr auto H5E_NOENCODER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOENCODER};
inline constexpr auto H5E_NOFILTER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOFILTER};
inline constexpr auto H5E_NOIDS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOIDS};
inline constexpr auto H5E_NONE_MAJOR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NONE_MAJOR};
inline constexpr auto H5E_NONE_MINOR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NONE_MINOR};
inline constexpr auto H5E_NOSPACE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOSPACE};
inline constexpr auto H5E_NOTCACHED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOTCACHED};
inline constexpr auto H5E_NOTFOUND = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOTFOUND};
inline constexpr auto H5E_NOTHDF5 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOTHDF5};
inline constexpr auto H5E_NOTREGISTERED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NOTREGISTERED};
inline constexpr auto H5E_NO_INDEPENDENT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_NO_INDEPENDENT};
inline constexpr auto H5E_OBJOPEN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_OBJOPEN};
inline constexpr auto H5E_OHDR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_OHDR};
inline constexpr auto H5E_OPENERROR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_OPENERROR};
inline constexpr auto H5E_OVERFLOW = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_OVERFLOW};
inline constexpr auto H5E_PAGEBUF = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_PAGEBUF};
inline constexpr auto H5E_PATH = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_PATH};
inline constexpr auto H5E_PLINE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_PLINE};
inline constexpr auto H5E_PLIST = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_PLIST};
inline constexpr auto H5E_PLUGIN = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_PLUGIN};
inline constexpr auto H5E_PROTECT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_PROTECT};
inline constexpr auto H5E_READERROR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_READERROR};
inline constexpr auto H5E_REFERENCE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_REFERENCE};
inline constexpr auto H5E_RESOURCE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_RESOURCE};
inline constexpr auto H5E_RS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_RS};
inline constexpr auto H5E_RTREE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_RTREE};
inline constexpr auto H5E_SEEKERROR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SEEKERROR};
inline constexpr auto H5E_SETDISALLOWED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SETDISALLOWED};
inline constexpr auto H5E_SETLOCAL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SETLOCAL};
inline constexpr auto H5E_SLIST = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SLIST};
inline constexpr auto H5E_SOHM = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SOHM};
inline constexpr auto H5E_STORAGE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_STORAGE};
inline constexpr auto H5E_SYM = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SYM};
inline constexpr auto H5E_SYSERRSTR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SYSERRSTR};
inline constexpr auto H5E_SYSTEM = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_SYSTEM};
inline constexpr auto H5E_THREADSAFE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_THREADSAFE};
inline constexpr auto H5E_TRAVERSE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_TRAVERSE};
inline constexpr auto H5E_TRUNCATED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_TRUNCATED};
inline constexpr auto H5E_TST = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_TST};
inline constexpr auto H5E_UNINITIALIZED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_UNINITIALIZED};
inline constexpr auto H5E_UNMOUNT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_UNMOUNT};
inline constexpr auto H5E_UNSUPPORTED = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_UNSUPPORTED};
inline constexpr auto H5E_VERSION = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_VERSION};
inline constexpr auto H5E_VFL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_VFL};
inline constexpr auto H5E_VOL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_VOL};
inline constexpr auto H5E_WRITEERROR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5E_WRITEERROR};
using H5E_auto_t = ::H5E_auto2_t;
inline constexpr auto H5E_auto_t_vers = mwrap_hdf5_capture::value_H5E_auto_t_vers;
using H5E_error_t = ::H5E_error2_t;
using H5E_walk_t = ::H5E_walk2_t;
inline constexpr auto H5Eclear = mwrap_hdf5_capture::value_H5Eclear;
inline constexpr auto H5Eclear_vers = mwrap_hdf5_capture::value_H5Eclear_vers;
inline constexpr auto H5Eget_auto = mwrap_hdf5_capture::value_H5Eget_auto;
inline constexpr auto H5Eget_auto_vers = mwrap_hdf5_capture::value_H5Eget_auto_vers;
inline constexpr auto H5Eprint = mwrap_hdf5_capture::value_H5Eprint;
inline constexpr auto H5Eprint_vers = mwrap_hdf5_capture::value_H5Eprint_vers;
inline constexpr auto H5Epush = mwrap_hdf5_capture::value_H5Epush;
inline constexpr auto H5Epush_vers = mwrap_hdf5_capture::value_H5Epush_vers;
inline constexpr auto H5Eset_auto = mwrap_hdf5_capture::value_H5Eset_auto;
inline constexpr auto H5Eset_auto_vers = mwrap_hdf5_capture::value_H5Eset_auto_vers;
inline constexpr auto H5Ewalk = mwrap_hdf5_capture::value_H5Ewalk;
inline constexpr auto H5Ewalk_vers = mwrap_hdf5_capture::value_H5Ewalk_vers;
inline constexpr auto H5FD_CLASS_VERSION = mwrap_hdf5_capture::value_H5FD_CLASS_VERSION;
inline constexpr auto H5FD_CORE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_CORE};
inline constexpr auto H5FD_CORE_VALUE = mwrap_hdf5_capture::value_H5FD_CORE_VALUE;
inline constexpr auto H5FD_CTL_FAIL_IF_UNKNOWN_FLAG = mwrap_hdf5_capture::value_H5FD_CTL_FAIL_IF_UNKNOWN_FLAG;
inline constexpr auto H5FD_CTL_GET_MPI_COMMUNICATOR_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_GET_MPI_COMMUNICATOR_OPCODE;
inline constexpr auto H5FD_CTL_GET_MPI_FILE_SYNC_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_GET_MPI_FILE_SYNC_OPCODE;
inline constexpr auto H5FD_CTL_GET_MPI_INFO_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_GET_MPI_INFO_OPCODE;
inline constexpr auto H5FD_CTL_GET_MPI_RANK_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_GET_MPI_RANK_OPCODE;
inline constexpr auto H5FD_CTL_GET_MPI_SIZE_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_GET_MPI_SIZE_OPCODE;
inline constexpr auto H5FD_CTL_INVALID_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_INVALID_OPCODE;
inline constexpr auto H5FD_CTL_MEM_ALLOC = mwrap_hdf5_capture::value_H5FD_CTL_MEM_ALLOC;
inline constexpr auto H5FD_CTL_MEM_COPY = mwrap_hdf5_capture::value_H5FD_CTL_MEM_COPY;
inline constexpr auto H5FD_CTL_MEM_FREE = mwrap_hdf5_capture::value_H5FD_CTL_MEM_FREE;
inline constexpr auto H5FD_CTL_OPC_EXPER_MAX = mwrap_hdf5_capture::value_H5FD_CTL_OPC_EXPER_MAX;
inline constexpr auto H5FD_CTL_OPC_EXPER_MIN = mwrap_hdf5_capture::value_H5FD_CTL_OPC_EXPER_MIN;
inline constexpr auto H5FD_CTL_OPC_RESERVED = mwrap_hdf5_capture::value_H5FD_CTL_OPC_RESERVED;
inline constexpr auto H5FD_CTL_ROUTE_TO_TERMINAL_VFD_FLAG = mwrap_hdf5_capture::value_H5FD_CTL_ROUTE_TO_TERMINAL_VFD_FLAG;
inline constexpr auto H5FD_CTL_TEST_OPCODE = mwrap_hdf5_capture::value_H5FD_CTL_TEST_OPCODE;
inline constexpr auto H5FD_CURR_SPLITTER_VFD_CONFIG_VERSION = mwrap_hdf5_capture::value_H5FD_CURR_SPLITTER_VFD_CONFIG_VERSION;
inline constexpr auto H5FD_DIRECT = mwrap_hdf5_capture::value_H5FD_DIRECT;
inline constexpr auto H5FD_DIRECT_VALUE = mwrap_hdf5_capture::value_H5FD_DIRECT_VALUE;
inline constexpr auto H5FD_FAMILY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_FAMILY};
inline constexpr auto H5FD_FAMILY_VALUE = mwrap_hdf5_capture::value_H5FD_FAMILY_VALUE;
inline constexpr auto H5FD_FEAT_ACCUMULATE_METADATA = mwrap_hdf5_capture::value_H5FD_FEAT_ACCUMULATE_METADATA;
inline constexpr auto H5FD_FEAT_ACCUMULATE_METADATA_READ = mwrap_hdf5_capture::value_H5FD_FEAT_ACCUMULATE_METADATA_READ;
inline constexpr auto H5FD_FEAT_ACCUMULATE_METADATA_WRITE = mwrap_hdf5_capture::value_H5FD_FEAT_ACCUMULATE_METADATA_WRITE;
inline constexpr auto H5FD_FEAT_AGGREGATE_METADATA = mwrap_hdf5_capture::value_H5FD_FEAT_AGGREGATE_METADATA;
inline constexpr auto H5FD_FEAT_AGGREGATE_SMALLDATA = mwrap_hdf5_capture::value_H5FD_FEAT_AGGREGATE_SMALLDATA;
inline constexpr auto H5FD_FEAT_ALLOCATE_EARLY = mwrap_hdf5_capture::value_H5FD_FEAT_ALLOCATE_EARLY;
inline constexpr auto H5FD_FEAT_ALLOW_FILE_IMAGE = mwrap_hdf5_capture::value_H5FD_FEAT_ALLOW_FILE_IMAGE;
inline constexpr auto H5FD_FEAT_CAN_USE_FILE_IMAGE_CALLBACKS = mwrap_hdf5_capture::value_H5FD_FEAT_CAN_USE_FILE_IMAGE_CALLBACKS;
inline constexpr auto H5FD_FEAT_DATA_SIEVE = mwrap_hdf5_capture::value_H5FD_FEAT_DATA_SIEVE;
inline constexpr auto H5FD_FEAT_DEFAULT_VFD_COMPATIBLE = mwrap_hdf5_capture::value_H5FD_FEAT_DEFAULT_VFD_COMPATIBLE;
inline constexpr auto H5FD_FEAT_DIRTY_DRVRINFO_LOAD = mwrap_hdf5_capture::value_H5FD_FEAT_DIRTY_DRVRINFO_LOAD;
inline constexpr auto H5FD_FEAT_HAS_MPI = mwrap_hdf5_capture::value_H5FD_FEAT_HAS_MPI;
inline constexpr auto H5FD_FEAT_IGNORE_DRVRINFO = mwrap_hdf5_capture::value_H5FD_FEAT_IGNORE_DRVRINFO;
inline constexpr auto H5FD_FEAT_MEMMANAGE = mwrap_hdf5_capture::value_H5FD_FEAT_MEMMANAGE;
inline constexpr auto H5FD_FEAT_PAGED_AGGR = mwrap_hdf5_capture::value_H5FD_FEAT_PAGED_AGGR;
inline constexpr auto H5FD_FEAT_POSIX_COMPAT_HANDLE = mwrap_hdf5_capture::value_H5FD_FEAT_POSIX_COMPAT_HANDLE;
inline constexpr auto H5FD_FEAT_READWRITE_NO_H5_CALLS = mwrap_hdf5_capture::value_H5FD_FEAT_READWRITE_NO_H5_CALLS;
inline constexpr auto H5FD_FEAT_SUPPORTS_SWMR_IO = mwrap_hdf5_capture::value_H5FD_FEAT_SUPPORTS_SWMR_IO;
inline constexpr auto H5FD_FEAT_USE_ALLOC_SIZE = mwrap_hdf5_capture::value_H5FD_FEAT_USE_ALLOC_SIZE;
inline constexpr auto H5FD_HDFS = mwrap_hdf5_capture::value_H5FD_HDFS;
inline constexpr auto H5FD_HDFS_VALUE = mwrap_hdf5_capture::value_H5FD_HDFS_VALUE;
inline constexpr auto H5FD_IOC = mwrap_hdf5_capture::value_H5FD_IOC;
inline constexpr auto H5FD_IOC_NAME = mwrap_hdf5_capture::value_H5FD_IOC_NAME;
inline constexpr auto H5FD_LOG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_LOG};
inline constexpr auto H5FD_LOG_ALL = mwrap_hdf5_capture::value_H5FD_LOG_ALL;
inline constexpr auto H5FD_LOG_ALLOC = mwrap_hdf5_capture::value_H5FD_LOG_ALLOC;
inline constexpr auto H5FD_LOG_FILE_IO = mwrap_hdf5_capture::value_H5FD_LOG_FILE_IO;
inline constexpr auto H5FD_LOG_FILE_READ = mwrap_hdf5_capture::value_H5FD_LOG_FILE_READ;
inline constexpr auto H5FD_LOG_FILE_WRITE = mwrap_hdf5_capture::value_H5FD_LOG_FILE_WRITE;
inline constexpr auto H5FD_LOG_FLAVOR = mwrap_hdf5_capture::value_H5FD_LOG_FLAVOR;
inline constexpr auto H5FD_LOG_FREE = mwrap_hdf5_capture::value_H5FD_LOG_FREE;
inline constexpr auto H5FD_LOG_LOC_IO = mwrap_hdf5_capture::value_H5FD_LOG_LOC_IO;
inline constexpr auto H5FD_LOG_LOC_READ = mwrap_hdf5_capture::value_H5FD_LOG_LOC_READ;
inline constexpr auto H5FD_LOG_LOC_SEEK = mwrap_hdf5_capture::value_H5FD_LOG_LOC_SEEK;
inline constexpr auto H5FD_LOG_LOC_WRITE = mwrap_hdf5_capture::value_H5FD_LOG_LOC_WRITE;
inline constexpr auto H5FD_LOG_META_IO = mwrap_hdf5_capture::value_H5FD_LOG_META_IO;
inline constexpr auto H5FD_LOG_NUM_IO = mwrap_hdf5_capture::value_H5FD_LOG_NUM_IO;
inline constexpr auto H5FD_LOG_NUM_READ = mwrap_hdf5_capture::value_H5FD_LOG_NUM_READ;
inline constexpr auto H5FD_LOG_NUM_SEEK = mwrap_hdf5_capture::value_H5FD_LOG_NUM_SEEK;
inline constexpr auto H5FD_LOG_NUM_TRUNCATE = mwrap_hdf5_capture::value_H5FD_LOG_NUM_TRUNCATE;
inline constexpr auto H5FD_LOG_NUM_WRITE = mwrap_hdf5_capture::value_H5FD_LOG_NUM_WRITE;
inline constexpr auto H5FD_LOG_TIME_CLOSE = mwrap_hdf5_capture::value_H5FD_LOG_TIME_CLOSE;
inline constexpr auto H5FD_LOG_TIME_IO = mwrap_hdf5_capture::value_H5FD_LOG_TIME_IO;
inline constexpr auto H5FD_LOG_TIME_OPEN = mwrap_hdf5_capture::value_H5FD_LOG_TIME_OPEN;
inline constexpr auto H5FD_LOG_TIME_READ = mwrap_hdf5_capture::value_H5FD_LOG_TIME_READ;
inline constexpr auto H5FD_LOG_TIME_SEEK = mwrap_hdf5_capture::value_H5FD_LOG_TIME_SEEK;
inline constexpr auto H5FD_LOG_TIME_STAT = mwrap_hdf5_capture::value_H5FD_LOG_TIME_STAT;
inline constexpr auto H5FD_LOG_TIME_TRUNCATE = mwrap_hdf5_capture::value_H5FD_LOG_TIME_TRUNCATE;
inline constexpr auto H5FD_LOG_TIME_WRITE = mwrap_hdf5_capture::value_H5FD_LOG_TIME_WRITE;
inline constexpr auto H5FD_LOG_TRUNCATE = mwrap_hdf5_capture::value_H5FD_LOG_TRUNCATE;
inline constexpr auto H5FD_LOG_VALUE = mwrap_hdf5_capture::value_H5FD_LOG_VALUE;
inline constexpr auto H5FD_MEM_EARRAY_DBLK_PAGE = mwrap_hdf5_capture::value_H5FD_MEM_EARRAY_DBLK_PAGE;
inline constexpr auto H5FD_MEM_EARRAY_DBLOCK = mwrap_hdf5_capture::value_H5FD_MEM_EARRAY_DBLOCK;
inline constexpr auto H5FD_MEM_EARRAY_HDR = mwrap_hdf5_capture::value_H5FD_MEM_EARRAY_HDR;
inline constexpr auto H5FD_MEM_EARRAY_IBLOCK = mwrap_hdf5_capture::value_H5FD_MEM_EARRAY_IBLOCK;
inline constexpr auto H5FD_MEM_EARRAY_SBLOCK = mwrap_hdf5_capture::value_H5FD_MEM_EARRAY_SBLOCK;
inline constexpr auto H5FD_MEM_FARRAY_DBLK_PAGE = mwrap_hdf5_capture::value_H5FD_MEM_FARRAY_DBLK_PAGE;
inline constexpr auto H5FD_MEM_FARRAY_DBLOCK = mwrap_hdf5_capture::value_H5FD_MEM_FARRAY_DBLOCK;
inline constexpr auto H5FD_MEM_FARRAY_HDR = mwrap_hdf5_capture::value_H5FD_MEM_FARRAY_HDR;
inline constexpr auto H5FD_MEM_FHEAP_DBLOCK = mwrap_hdf5_capture::value_H5FD_MEM_FHEAP_DBLOCK;
inline constexpr auto H5FD_MEM_FHEAP_HDR = mwrap_hdf5_capture::value_H5FD_MEM_FHEAP_HDR;
inline constexpr auto H5FD_MEM_FHEAP_HUGE_OBJ = mwrap_hdf5_capture::value_H5FD_MEM_FHEAP_HUGE_OBJ;
inline constexpr auto H5FD_MEM_FHEAP_IBLOCK = mwrap_hdf5_capture::value_H5FD_MEM_FHEAP_IBLOCK;
inline constexpr auto H5FD_MEM_FSPACE_HDR = mwrap_hdf5_capture::value_H5FD_MEM_FSPACE_HDR;
inline constexpr auto H5FD_MEM_FSPACE_SINFO = mwrap_hdf5_capture::value_H5FD_MEM_FSPACE_SINFO;
inline constexpr auto H5FD_MEM_SOHM_INDEX = mwrap_hdf5_capture::value_H5FD_MEM_SOHM_INDEX;
inline constexpr auto H5FD_MEM_SOHM_TABLE = mwrap_hdf5_capture::value_H5FD_MEM_SOHM_TABLE;
inline constexpr auto H5FD_MPIO = mwrap_hdf5_capture::value_H5FD_MPIO;
inline constexpr auto H5FD_MULTI = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_MULTI};
inline constexpr auto H5FD_ONION = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_ONION};
inline constexpr auto H5FD_ONION_FAPL_INFO_COMMENT_MAX_LEN = mwrap_hdf5_capture::value_H5FD_ONION_FAPL_INFO_COMMENT_MAX_LEN;
inline constexpr auto H5FD_ONION_FAPL_INFO_CREATE_FLAG_ENABLE_PAGE_ALIGNMENT = mwrap_hdf5_capture::value_H5FD_ONION_FAPL_INFO_CREATE_FLAG_ENABLE_PAGE_ALIGNMENT;
inline constexpr auto H5FD_ONION_FAPL_INFO_REVISION_ID_LATEST = mwrap_hdf5_capture::value_H5FD_ONION_FAPL_INFO_REVISION_ID_LATEST;
inline constexpr auto H5FD_ONION_FAPL_INFO_VERSION_CURR = mwrap_hdf5_capture::value_H5FD_ONION_FAPL_INFO_VERSION_CURR;
inline constexpr auto H5FD_ONION_VALUE = mwrap_hdf5_capture::value_H5FD_ONION_VALUE;
inline constexpr auto H5FD_ROS3 = mwrap_hdf5_capture::value_H5FD_ROS3;
inline constexpr auto H5FD_ROS3_VALUE = mwrap_hdf5_capture::value_H5FD_ROS3_VALUE;
inline constexpr auto H5FD_SEC2 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_SEC2};
inline constexpr auto H5FD_SEC2_VALUE = mwrap_hdf5_capture::value_H5FD_SEC2_VALUE;
inline constexpr auto H5FD_SPLITTER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_SPLITTER};
inline constexpr auto H5FD_SPLITTER_MAGIC = mwrap_hdf5_capture::value_H5FD_SPLITTER_MAGIC;
inline constexpr auto H5FD_SPLITTER_PATH_MAX = mwrap_hdf5_capture::value_H5FD_SPLITTER_PATH_MAX;
inline constexpr auto H5FD_SPLITTER_VALUE = mwrap_hdf5_capture::value_H5FD_SPLITTER_VALUE;
inline constexpr auto H5FD_STDIO = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5FD_STDIO};
inline constexpr auto H5FD_SUBFILING = mwrap_hdf5_capture::value_H5FD_SUBFILING;
inline constexpr auto H5FD_SUBFILING_NAME = mwrap_hdf5_capture::value_H5FD_SUBFILING_NAME;
inline constexpr auto H5FD_VFD_DEFAULT = mwrap_hdf5_capture::value_H5FD_VFD_DEFAULT;
inline constexpr auto H5F_ACC_CREAT = mwrap_hdf5_capture::value_H5F_ACC_CREAT;
inline constexpr auto H5F_ACC_DEBUG = mwrap_hdf5_capture::value_H5F_ACC_DEBUG;
inline constexpr auto H5F_ACC_DEFAULT = mwrap_hdf5_capture::value_H5F_ACC_DEFAULT;
inline constexpr auto H5F_ACC_EXCL = mwrap_hdf5_capture::value_H5F_ACC_EXCL;
inline constexpr auto H5F_ACC_RDONLY = mwrap_hdf5_capture::value_H5F_ACC_RDONLY;
inline constexpr auto H5F_ACC_RDWR = mwrap_hdf5_capture::value_H5F_ACC_RDWR;
inline constexpr auto H5F_ACC_SWMR_READ = mwrap_hdf5_capture::value_H5F_ACC_SWMR_READ;
inline constexpr auto H5F_ACC_SWMR_WRITE = mwrap_hdf5_capture::value_H5F_ACC_SWMR_WRITE;
inline constexpr auto H5F_ACC_TRUNC = mwrap_hdf5_capture::value_H5F_ACC_TRUNC;
inline constexpr auto H5F_FAMILY_DEFAULT = mwrap_hdf5_capture::value_H5F_FAMILY_DEFAULT;
inline constexpr auto H5F_NUM_METADATA_READ_RETRY_TYPES = mwrap_hdf5_capture::value_H5F_NUM_METADATA_READ_RETRY_TYPES;
inline constexpr auto H5F_OBJ_ALL = mwrap_hdf5_capture::value_H5F_OBJ_ALL;
inline constexpr auto H5F_OBJ_ATTR = mwrap_hdf5_capture::value_H5F_OBJ_ATTR;
inline constexpr auto H5F_OBJ_DATASET = mwrap_hdf5_capture::value_H5F_OBJ_DATASET;
inline constexpr auto H5F_OBJ_DATATYPE = mwrap_hdf5_capture::value_H5F_OBJ_DATATYPE;
inline constexpr auto H5F_OBJ_FILE = mwrap_hdf5_capture::value_H5F_OBJ_FILE;
inline constexpr auto H5F_OBJ_GROUP = mwrap_hdf5_capture::value_H5F_OBJ_GROUP;
inline constexpr auto H5F_OBJ_LOCAL = mwrap_hdf5_capture::value_H5F_OBJ_LOCAL;
inline constexpr auto H5F_PAGE_BUFFER_SIZE_DEFAULT = mwrap_hdf5_capture::value_H5F_PAGE_BUFFER_SIZE_DEFAULT;
inline constexpr auto H5F_RFIC_ALL = mwrap_hdf5_capture::value_H5F_RFIC_ALL;
inline constexpr auto H5F_RFIC_UNUSUAL_NUM_UNUSED_NUMERIC_BITS = mwrap_hdf5_capture::value_H5F_RFIC_UNUSUAL_NUM_UNUSED_NUMERIC_BITS;
inline constexpr auto H5F_UNLIMITED = mwrap_hdf5_capture::value_H5F_UNLIMITED;
using H5F_info_t = ::H5F_info2_t;
inline constexpr auto H5Fclose_async_wrap = mwrap_hdf5_capture::value_H5Fclose_async_wrap;
inline constexpr auto H5Fcreate_async_wrap = mwrap_hdf5_capture::value_H5Fcreate_async_wrap;
inline constexpr auto H5Fflush_async_wrap = mwrap_hdf5_capture::value_H5Fflush_async_wrap;
inline constexpr auto H5Fget_info = mwrap_hdf5_capture::value_H5Fget_info;
inline constexpr auto H5Fget_info_vers = mwrap_hdf5_capture::value_H5Fget_info_vers;
inline constexpr auto H5Fopen_async_wrap = mwrap_hdf5_capture::value_H5Fopen_async_wrap;
inline constexpr auto H5Freopen_async_wrap = mwrap_hdf5_capture::value_H5Freopen_async_wrap;
inline constexpr auto H5G_LINK_ERROR = mwrap_hdf5_capture::value_H5G_LINK_ERROR;
inline constexpr auto H5G_LINK_HARD = mwrap_hdf5_capture::value_H5G_LINK_HARD;
inline constexpr auto H5G_LINK_SOFT = mwrap_hdf5_capture::value_H5G_LINK_SOFT;
inline constexpr auto H5G_NLIBTYPES = mwrap_hdf5_capture::value_H5G_NLIBTYPES;
inline constexpr auto H5G_NTYPES = mwrap_hdf5_capture::value_H5G_NTYPES;
inline constexpr auto H5G_NUSERTYPES = mwrap_hdf5_capture::value_H5G_NUSERTYPES;
inline constexpr auto H5G_SAME_LOC = mwrap_hdf5_capture::value_H5G_SAME_LOC;
using H5G_link_t = ::H5L_type_t;
inline constexpr auto H5Gclose_async_wrap = mwrap_hdf5_capture::value_H5Gclose_async_wrap;
inline constexpr auto H5Gcreate = mwrap_hdf5_capture::value_H5Gcreate;
inline constexpr auto H5Gcreate_async_wrap = mwrap_hdf5_capture::value_H5Gcreate_async_wrap;
inline constexpr auto H5Gcreate_vers = mwrap_hdf5_capture::value_H5Gcreate_vers;
inline constexpr auto H5Gget_info_async_wrap = mwrap_hdf5_capture::value_H5Gget_info_async_wrap;
inline constexpr auto H5Gget_info_by_idx_async_wrap = mwrap_hdf5_capture::value_H5Gget_info_by_idx_async_wrap;
inline constexpr auto H5Gget_info_by_name_async_wrap = mwrap_hdf5_capture::value_H5Gget_info_by_name_async_wrap;
inline constexpr auto H5Gopen = mwrap_hdf5_capture::value_H5Gopen;
inline constexpr auto H5Gopen_async_wrap = mwrap_hdf5_capture::value_H5Gopen_async_wrap;
inline constexpr auto H5Gopen_vers = mwrap_hdf5_capture::value_H5Gopen_vers;
inline constexpr auto H5I_INVALID_HID = mwrap_hdf5_capture::value_H5I_INVALID_HID;
inline constexpr auto H5Iregister_type = mwrap_hdf5_capture::value_H5Iregister_type;
inline constexpr auto H5Iregister_type_vers = mwrap_hdf5_capture::value_H5Iregister_type_vers;
inline constexpr auto H5LT_FILE_IMAGE_ALL = mwrap_hdf5_capture::value_H5LT_FILE_IMAGE_ALL;
inline constexpr auto H5LT_FILE_IMAGE_DONT_COPY = mwrap_hdf5_capture::value_H5LT_FILE_IMAGE_DONT_COPY;
inline constexpr auto H5LT_FILE_IMAGE_DONT_RELEASE = mwrap_hdf5_capture::value_H5LT_FILE_IMAGE_DONT_RELEASE;
inline constexpr auto H5LT_FILE_IMAGE_OPEN_RW = mwrap_hdf5_capture::value_H5LT_FILE_IMAGE_OPEN_RW;
inline constexpr auto H5L_EXT_FLAGS_ALL = mwrap_hdf5_capture::value_H5L_EXT_FLAGS_ALL;
inline constexpr auto H5L_EXT_VERSION = mwrap_hdf5_capture::value_H5L_EXT_VERSION;
inline constexpr auto H5L_LINK_CLASS_T_VERS = mwrap_hdf5_capture::value_H5L_LINK_CLASS_T_VERS;
inline constexpr auto H5L_LINK_CLASS_T_VERS_0 = mwrap_hdf5_capture::value_H5L_LINK_CLASS_T_VERS_0;
inline constexpr auto H5L_MAX_LINK_NAME_LEN = mwrap_hdf5_capture::value_H5L_MAX_LINK_NAME_LEN;
inline constexpr auto H5L_SAME_LOC = mwrap_hdf5_capture::value_H5L_SAME_LOC;
inline constexpr auto H5L_TYPE_BUILTIN_MAX = mwrap_hdf5_capture::value_H5L_TYPE_BUILTIN_MAX;
inline constexpr auto H5L_TYPE_UD_MAX = mwrap_hdf5_capture::value_H5L_TYPE_UD_MAX;
inline constexpr auto H5L_TYPE_UD_MIN = mwrap_hdf5_capture::value_H5L_TYPE_UD_MIN;
using H5L_info_t = ::H5L_info2_t;
using H5L_iterate_t = ::H5L_iterate2_t;
inline constexpr auto H5Lcreate_hard_async_wrap = mwrap_hdf5_capture::value_H5Lcreate_hard_async_wrap;
inline constexpr auto H5Lcreate_soft_async_wrap = mwrap_hdf5_capture::value_H5Lcreate_soft_async_wrap;
inline constexpr auto H5Ldelete_async_wrap = mwrap_hdf5_capture::value_H5Ldelete_async_wrap;
inline constexpr auto H5Ldelete_by_idx_async_wrap = mwrap_hdf5_capture::value_H5Ldelete_by_idx_async_wrap;
inline constexpr auto H5Lexists_async_wrap = mwrap_hdf5_capture::value_H5Lexists_async_wrap;
inline constexpr auto H5Lget_info = mwrap_hdf5_capture::value_H5Lget_info;
inline constexpr auto H5Lget_info_by_idx = mwrap_hdf5_capture::value_H5Lget_info_by_idx;
inline constexpr auto H5Lget_info_by_idx_vers = mwrap_hdf5_capture::value_H5Lget_info_by_idx_vers;
inline constexpr auto H5Lget_info_vers = mwrap_hdf5_capture::value_H5Lget_info_vers;
inline constexpr auto H5Literate = mwrap_hdf5_capture::value_H5Literate;
inline constexpr auto H5Literate_async_wrap = mwrap_hdf5_capture::value_H5Literate_async_wrap;
inline constexpr auto H5Literate_by_name = mwrap_hdf5_capture::value_H5Literate_by_name;
inline constexpr auto H5Literate_by_name_vers = mwrap_hdf5_capture::value_H5Literate_by_name_vers;
inline constexpr auto H5Literate_vers = mwrap_hdf5_capture::value_H5Literate_vers;
inline constexpr auto H5Lvisit = mwrap_hdf5_capture::value_H5Lvisit;
inline constexpr auto H5Lvisit_by_name = mwrap_hdf5_capture::value_H5Lvisit_by_name;
inline constexpr auto H5Lvisit_by_name_vers = mwrap_hdf5_capture::value_H5Lvisit_by_name_vers;
inline constexpr auto H5Lvisit_vers = mwrap_hdf5_capture::value_H5Lvisit_vers;
inline constexpr auto H5O_COPY_ALL = mwrap_hdf5_capture::value_H5O_COPY_ALL;
inline constexpr auto H5O_COPY_EXPAND_EXT_LINK_FLAG = mwrap_hdf5_capture::value_H5O_COPY_EXPAND_EXT_LINK_FLAG;
inline constexpr auto H5O_COPY_EXPAND_REFERENCE_FLAG = mwrap_hdf5_capture::value_H5O_COPY_EXPAND_REFERENCE_FLAG;
inline constexpr auto H5O_COPY_EXPAND_SOFT_LINK_FLAG = mwrap_hdf5_capture::value_H5O_COPY_EXPAND_SOFT_LINK_FLAG;
inline constexpr auto H5O_COPY_MERGE_COMMITTED_DTYPE_FLAG = mwrap_hdf5_capture::value_H5O_COPY_MERGE_COMMITTED_DTYPE_FLAG;
inline constexpr auto H5O_COPY_PRESERVE_NULL_FLAG = mwrap_hdf5_capture::value_H5O_COPY_PRESERVE_NULL_FLAG;
inline constexpr auto H5O_COPY_SHALLOW_HIERARCHY_FLAG = mwrap_hdf5_capture::value_H5O_COPY_SHALLOW_HIERARCHY_FLAG;
inline constexpr auto H5O_COPY_WITHOUT_ATTR_FLAG = mwrap_hdf5_capture::value_H5O_COPY_WITHOUT_ATTR_FLAG;
inline constexpr auto H5O_HDR_ALL_FLAGS = mwrap_hdf5_capture::value_H5O_HDR_ALL_FLAGS;
inline constexpr auto H5O_HDR_ATTR_CRT_ORDER_INDEXED = mwrap_hdf5_capture::value_H5O_HDR_ATTR_CRT_ORDER_INDEXED;
inline constexpr auto H5O_HDR_ATTR_CRT_ORDER_TRACKED = mwrap_hdf5_capture::value_H5O_HDR_ATTR_CRT_ORDER_TRACKED;
inline constexpr auto H5O_HDR_ATTR_STORE_PHASE_CHANGE = mwrap_hdf5_capture::value_H5O_HDR_ATTR_STORE_PHASE_CHANGE;
inline constexpr auto H5O_HDR_CHUNK0_SIZE = mwrap_hdf5_capture::value_H5O_HDR_CHUNK0_SIZE;
inline constexpr auto H5O_HDR_STORE_TIMES = mwrap_hdf5_capture::value_H5O_HDR_STORE_TIMES;
inline constexpr auto H5O_INFO_ALL = mwrap_hdf5_capture::value_H5O_INFO_ALL;
inline constexpr auto H5O_INFO_BASIC = mwrap_hdf5_capture::value_H5O_INFO_BASIC;
inline constexpr auto H5O_INFO_HDR = mwrap_hdf5_capture::value_H5O_INFO_HDR;
inline constexpr auto H5O_INFO_META_SIZE = mwrap_hdf5_capture::value_H5O_INFO_META_SIZE;
inline constexpr auto H5O_INFO_NUM_ATTRS = mwrap_hdf5_capture::value_H5O_INFO_NUM_ATTRS;
inline constexpr auto H5O_INFO_TIME = mwrap_hdf5_capture::value_H5O_INFO_TIME;
inline constexpr auto H5O_MAX_TOKEN_SIZE = mwrap_hdf5_capture::value_H5O_MAX_TOKEN_SIZE;
inline constexpr auto H5O_NATIVE_INFO_ALL = mwrap_hdf5_capture::value_H5O_NATIVE_INFO_ALL;
inline constexpr auto H5O_NATIVE_INFO_HDR = mwrap_hdf5_capture::value_H5O_NATIVE_INFO_HDR;
inline constexpr auto H5O_NATIVE_INFO_META_SIZE = mwrap_hdf5_capture::value_H5O_NATIVE_INFO_META_SIZE;
inline constexpr auto H5O_SHMESG_ALL_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_ALL_FLAG;
inline constexpr auto H5O_SHMESG_ATTR_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_ATTR_FLAG;
inline constexpr auto H5O_SHMESG_DTYPE_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_DTYPE_FLAG;
inline constexpr auto H5O_SHMESG_FILL_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_FILL_FLAG;
inline constexpr auto H5O_SHMESG_MAX_LIST_SIZE = mwrap_hdf5_capture::value_H5O_SHMESG_MAX_LIST_SIZE;
inline constexpr auto H5O_SHMESG_MAX_NINDEXES = mwrap_hdf5_capture::value_H5O_SHMESG_MAX_NINDEXES;
inline constexpr auto H5O_SHMESG_NONE_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_NONE_FLAG;
inline constexpr auto H5O_SHMESG_PLINE_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_PLINE_FLAG;
inline constexpr auto H5O_SHMESG_SDSPACE_FLAG = mwrap_hdf5_capture::value_H5O_SHMESG_SDSPACE_FLAG;
inline constexpr auto H5O_TOKEN_UNDEF = library_value<::H5O_token_t>{&mwrap_hdf5_capture::read_H5O_TOKEN_UNDEF};
using H5O_info_t = ::H5O_info2_t;
inline constexpr auto H5O_info_t_vers = mwrap_hdf5_capture::value_H5O_info_t_vers;
using H5O_iterate_t = ::H5O_iterate2_t;
inline constexpr auto H5O_iterate_t_vers = mwrap_hdf5_capture::value_H5O_iterate_t_vers;
inline constexpr auto H5Oclose_async_wrap = mwrap_hdf5_capture::value_H5Oclose_async_wrap;
inline constexpr auto H5Ocopy_async_wrap = mwrap_hdf5_capture::value_H5Ocopy_async_wrap;
inline constexpr auto H5Oflush_async_wrap = mwrap_hdf5_capture::value_H5Oflush_async_wrap;
inline constexpr auto H5Oget_info = mwrap_hdf5_capture::value_H5Oget_info;
inline constexpr auto H5Oget_info_by_idx = mwrap_hdf5_capture::value_H5Oget_info_by_idx;
inline constexpr auto H5Oget_info_by_idx_vers = mwrap_hdf5_capture::value_H5Oget_info_by_idx_vers;
inline constexpr auto H5Oget_info_by_name = mwrap_hdf5_capture::value_H5Oget_info_by_name;
inline constexpr auto H5Oget_info_by_name_async_wrap = mwrap_hdf5_capture::value_H5Oget_info_by_name_async_wrap;
inline constexpr auto H5Oget_info_by_name_vers = mwrap_hdf5_capture::value_H5Oget_info_by_name_vers;
inline constexpr auto H5Oget_info_vers = mwrap_hdf5_capture::value_H5Oget_info_vers;
inline constexpr auto H5Oopen_async_wrap = mwrap_hdf5_capture::value_H5Oopen_async_wrap;
inline constexpr auto H5Oopen_by_idx_async_wrap = mwrap_hdf5_capture::value_H5Oopen_by_idx_async_wrap;
inline constexpr auto H5Orefresh_async_wrap = mwrap_hdf5_capture::value_H5Orefresh_async_wrap;
inline constexpr auto H5Ovisit = mwrap_hdf5_capture::value_H5Ovisit;
inline constexpr auto H5Ovisit_by_name = mwrap_hdf5_capture::value_H5Ovisit_by_name;
inline constexpr auto H5Ovisit_by_name_vers = mwrap_hdf5_capture::value_H5Ovisit_by_name_vers;
inline constexpr auto H5Ovisit_vers = mwrap_hdf5_capture::value_H5Ovisit_vers;
inline constexpr auto H5PL_ALL_PLUGIN = mwrap_hdf5_capture::value_H5PL_ALL_PLUGIN;
inline constexpr auto H5PL_FILTER_PLUGIN = mwrap_hdf5_capture::value_H5PL_FILTER_PLUGIN;
inline constexpr auto H5PL_NO_PLUGIN = mwrap_hdf5_capture::value_H5PL_NO_PLUGIN;
inline constexpr auto H5PL_VFD_PLUGIN = mwrap_hdf5_capture::value_H5PL_VFD_PLUGIN;
inline constexpr auto H5PL_VOL_PLUGIN = mwrap_hdf5_capture::value_H5PL_VOL_PLUGIN;
inline constexpr auto H5P_ATTRIBUTE_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_ATTRIBUTE_ACCESS};
inline constexpr auto H5P_ATTRIBUTE_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_ATTRIBUTE_ACCESS_DEFAULT};
inline constexpr auto H5P_ATTRIBUTE_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_ATTRIBUTE_CREATE};
inline constexpr auto H5P_ATTRIBUTE_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_ATTRIBUTE_CREATE_DEFAULT};
inline constexpr auto H5P_CRT_ORDER_INDEXED = mwrap_hdf5_capture::value_H5P_CRT_ORDER_INDEXED;
inline constexpr auto H5P_CRT_ORDER_TRACKED = mwrap_hdf5_capture::value_H5P_CRT_ORDER_TRACKED;
inline constexpr auto H5P_DATASET_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATASET_ACCESS};
inline constexpr auto H5P_DATASET_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATASET_ACCESS_DEFAULT};
inline constexpr auto H5P_DATASET_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATASET_CREATE};
inline constexpr auto H5P_DATASET_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATASET_CREATE_DEFAULT};
inline constexpr auto H5P_DATASET_XFER = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATASET_XFER};
inline constexpr auto H5P_DATASET_XFER_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATASET_XFER_DEFAULT};
inline constexpr auto H5P_DATATYPE_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATATYPE_ACCESS};
inline constexpr auto H5P_DATATYPE_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATATYPE_ACCESS_DEFAULT};
inline constexpr auto H5P_DATATYPE_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATATYPE_CREATE};
inline constexpr auto H5P_DATATYPE_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_DATATYPE_CREATE_DEFAULT};
inline constexpr auto H5P_DEFAULT = mwrap_hdf5_capture::value_H5P_DEFAULT;
inline constexpr auto H5P_FILE_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_FILE_ACCESS};
inline constexpr auto H5P_FILE_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_FILE_ACCESS_DEFAULT};
inline constexpr auto H5P_FILE_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_FILE_CREATE};
inline constexpr auto H5P_FILE_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_FILE_CREATE_DEFAULT};
inline constexpr auto H5P_FILE_MOUNT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_FILE_MOUNT};
inline constexpr auto H5P_FILE_MOUNT_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_FILE_MOUNT_DEFAULT};
inline constexpr auto H5P_GROUP_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_GROUP_ACCESS};
inline constexpr auto H5P_GROUP_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_GROUP_ACCESS_DEFAULT};
inline constexpr auto H5P_GROUP_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_GROUP_CREATE};
inline constexpr auto H5P_GROUP_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_GROUP_CREATE_DEFAULT};
inline constexpr auto H5P_LINK_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_LINK_ACCESS};
inline constexpr auto H5P_LINK_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_LINK_ACCESS_DEFAULT};
inline constexpr auto H5P_LINK_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_LINK_CREATE};
inline constexpr auto H5P_LINK_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_LINK_CREATE_DEFAULT};
inline constexpr auto H5P_MAP_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_MAP_ACCESS};
inline constexpr auto H5P_MAP_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_MAP_ACCESS_DEFAULT};
inline constexpr auto H5P_MAP_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_MAP_CREATE};
inline constexpr auto H5P_MAP_CREATE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_MAP_CREATE_DEFAULT};
inline constexpr auto H5P_NO_CLASS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_NO_CLASS};
inline constexpr auto H5P_OBJECT_COPY = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_OBJECT_COPY};
inline constexpr auto H5P_OBJECT_COPY_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_OBJECT_COPY_DEFAULT};
inline constexpr auto H5P_OBJECT_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_OBJECT_CREATE};
inline constexpr auto H5P_REFERENCE_ACCESS = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_REFERENCE_ACCESS};
inline constexpr auto H5P_REFERENCE_ACCESS_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_REFERENCE_ACCESS_DEFAULT};
inline constexpr auto H5P_ROOT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_ROOT};
inline constexpr auto H5P_STRING_CREATE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_STRING_CREATE};
inline constexpr auto H5P_VOL_INITIALIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_VOL_INITIALIZE};
inline constexpr auto H5P_VOL_INITIALIZE_DEFAULT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5P_VOL_INITIALIZE_DEFAULT};
inline constexpr auto H5Pencode = mwrap_hdf5_capture::value_H5Pencode;
inline constexpr auto H5Pencode_vers = mwrap_hdf5_capture::value_H5Pencode_vers;
inline constexpr auto H5Pget_filter = mwrap_hdf5_capture::value_H5Pget_filter;
inline constexpr auto H5Pget_filter_by_id = mwrap_hdf5_capture::value_H5Pget_filter_by_id;
inline constexpr auto H5Pget_filter_by_id_vers = mwrap_hdf5_capture::value_H5Pget_filter_by_id_vers;
inline constexpr auto H5Pget_filter_vers = mwrap_hdf5_capture::value_H5Pget_filter_vers;
inline constexpr auto H5Pinsert = mwrap_hdf5_capture::value_H5Pinsert;
inline constexpr auto H5Pinsert_vers = mwrap_hdf5_capture::value_H5Pinsert_vers;
inline constexpr auto H5Pregister = mwrap_hdf5_capture::value_H5Pregister;
inline constexpr auto H5Pregister_vers = mwrap_hdf5_capture::value_H5Pregister_vers;
inline constexpr auto H5R_DATASET_REGION = mwrap_hdf5_capture::value_H5R_DATASET_REGION;
inline constexpr auto H5R_DSET_REG_REF_BUF_SIZE = mwrap_hdf5_capture::value_H5R_DSET_REG_REF_BUF_SIZE;
inline constexpr auto H5R_OBJECT = mwrap_hdf5_capture::value_H5R_OBJECT;
inline constexpr auto H5R_OBJ_REF_BUF_SIZE = mwrap_hdf5_capture::value_H5R_OBJ_REF_BUF_SIZE;
inline constexpr auto H5R_REF_BUF_SIZE = mwrap_hdf5_capture::value_H5R_REF_BUF_SIZE;
inline constexpr auto H5Rdereference = mwrap_hdf5_capture::value_H5Rdereference;
inline constexpr auto H5Rdereference_vers = mwrap_hdf5_capture::value_H5Rdereference_vers;
inline constexpr auto H5Rget_obj_type = mwrap_hdf5_capture::value_H5Rget_obj_type;
inline constexpr auto H5Rget_obj_type_vers = mwrap_hdf5_capture::value_H5Rget_obj_type_vers;
inline constexpr auto H5Ropen_attr_async_wrap = mwrap_hdf5_capture::value_H5Ropen_attr_async_wrap;
inline constexpr auto H5Ropen_object_async_wrap = mwrap_hdf5_capture::value_H5Ropen_object_async_wrap;
inline constexpr auto H5Ropen_region_async_wrap = mwrap_hdf5_capture::value_H5Ropen_region_async_wrap;
inline constexpr auto H5S_ALL = mwrap_hdf5_capture::value_H5S_ALL;
inline constexpr auto H5S_BLOCK = mwrap_hdf5_capture::value_H5S_BLOCK;
inline constexpr auto H5S_MAX_RANK = mwrap_hdf5_capture::value_H5S_MAX_RANK;
inline constexpr auto H5S_PLIST = mwrap_hdf5_capture::value_H5S_PLIST;
inline constexpr auto H5S_SEL_ITER_GET_SEQ_LIST_SORTED = mwrap_hdf5_capture::value_H5S_SEL_ITER_GET_SEQ_LIST_SORTED;
inline constexpr auto H5S_SEL_ITER_SHARE_WITH_DATASPACE = mwrap_hdf5_capture::value_H5S_SEL_ITER_SHARE_WITH_DATASPACE;
inline constexpr auto H5S_UNLIMITED = mwrap_hdf5_capture::value_H5S_UNLIMITED;
inline constexpr auto H5Sencode = mwrap_hdf5_capture::value_H5Sencode;
inline constexpr auto H5Sencode_vers = mwrap_hdf5_capture::value_H5Sencode_vers;
inline constexpr auto H5T_ALPHA_B16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_B16};
inline constexpr auto H5T_ALPHA_B32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_B32};
inline constexpr auto H5T_ALPHA_B64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_B64};
inline constexpr auto H5T_ALPHA_B8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_B8};
inline constexpr auto H5T_ALPHA_F32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_F32};
inline constexpr auto H5T_ALPHA_F64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_F64};
inline constexpr auto H5T_ALPHA_I16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_I16};
inline constexpr auto H5T_ALPHA_I32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_I32};
inline constexpr auto H5T_ALPHA_I64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_I64};
inline constexpr auto H5T_ALPHA_I8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_I8};
inline constexpr auto H5T_ALPHA_U16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_U16};
inline constexpr auto H5T_ALPHA_U32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_U32};
inline constexpr auto H5T_ALPHA_U64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_U64};
inline constexpr auto H5T_ALPHA_U8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_ALPHA_U8};
inline constexpr auto H5T_COMPLEX_IEEE_F16BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_COMPLEX_IEEE_F16BE};
inline constexpr auto H5T_COMPLEX_IEEE_F16LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_COMPLEX_IEEE_F16LE};
inline constexpr auto H5T_COMPLEX_IEEE_F32BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_COMPLEX_IEEE_F32BE};
inline constexpr auto H5T_COMPLEX_IEEE_F32LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_COMPLEX_IEEE_F32LE};
inline constexpr auto H5T_COMPLEX_IEEE_F64BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_COMPLEX_IEEE_F64BE};
inline constexpr auto H5T_COMPLEX_IEEE_F64LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_COMPLEX_IEEE_F64LE};
inline constexpr auto H5T_C_S1 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_C_S1};
inline constexpr auto H5T_FLOAT_BFLOAT16BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_BFLOAT16BE};
inline constexpr auto H5T_FLOAT_BFLOAT16LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_BFLOAT16LE};
inline constexpr auto H5T_FLOAT_F4E2M1 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_F4E2M1};
inline constexpr auto H5T_FLOAT_F6E2M3 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_F6E2M3};
inline constexpr auto H5T_FLOAT_F6E3M2 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_F6E3M2};
inline constexpr auto H5T_FLOAT_F8E4M3 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_F8E4M3};
inline constexpr auto H5T_FLOAT_F8E5M2 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FLOAT_F8E5M2};
inline constexpr auto H5T_FORTRAN_S1 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_FORTRAN_S1};
inline constexpr auto H5T_IEEE_F16BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_IEEE_F16BE};
inline constexpr auto H5T_IEEE_F16LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_IEEE_F16LE};
inline constexpr auto H5T_IEEE_F32BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_IEEE_F32BE};
inline constexpr auto H5T_IEEE_F32LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_IEEE_F32LE};
inline constexpr auto H5T_IEEE_F64BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_IEEE_F64BE};
inline constexpr auto H5T_IEEE_F64LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_IEEE_F64LE};
inline constexpr auto H5T_INTEL_B16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_B16};
inline constexpr auto H5T_INTEL_B32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_B32};
inline constexpr auto H5T_INTEL_B64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_B64};
inline constexpr auto H5T_INTEL_B8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_B8};
inline constexpr auto H5T_INTEL_F32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_F32};
inline constexpr auto H5T_INTEL_F64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_F64};
inline constexpr auto H5T_INTEL_I16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_I16};
inline constexpr auto H5T_INTEL_I32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_I32};
inline constexpr auto H5T_INTEL_I64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_I64};
inline constexpr auto H5T_INTEL_I8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_I8};
inline constexpr auto H5T_INTEL_U16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_U16};
inline constexpr auto H5T_INTEL_U32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_U32};
inline constexpr auto H5T_INTEL_U64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_U64};
inline constexpr auto H5T_INTEL_U8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_INTEL_U8};
inline constexpr auto H5T_MIPS_B16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_B16};
inline constexpr auto H5T_MIPS_B32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_B32};
inline constexpr auto H5T_MIPS_B64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_B64};
inline constexpr auto H5T_MIPS_B8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_B8};
inline constexpr auto H5T_MIPS_F32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_F32};
inline constexpr auto H5T_MIPS_F64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_F64};
inline constexpr auto H5T_MIPS_I16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_I16};
inline constexpr auto H5T_MIPS_I32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_I32};
inline constexpr auto H5T_MIPS_I64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_I64};
inline constexpr auto H5T_MIPS_I8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_I8};
inline constexpr auto H5T_MIPS_U16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_U16};
inline constexpr auto H5T_MIPS_U32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_U32};
inline constexpr auto H5T_MIPS_U64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_U64};
inline constexpr auto H5T_MIPS_U8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_MIPS_U8};
inline constexpr auto H5T_NATIVE_B16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_B16};
inline constexpr auto H5T_NATIVE_B32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_B32};
inline constexpr auto H5T_NATIVE_B64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_B64};
inline constexpr auto H5T_NATIVE_B8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_B8};
inline constexpr auto H5T_NATIVE_CHAR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_CHAR};
inline constexpr auto H5T_NATIVE_DOUBLE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_DOUBLE};
inline constexpr auto H5T_NATIVE_DOUBLE_COMPLEX = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_DOUBLE_COMPLEX};
inline constexpr auto H5T_NATIVE_FLOAT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_FLOAT};
inline constexpr auto H5T_NATIVE_FLOAT16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_FLOAT16};
inline constexpr auto H5T_NATIVE_FLOAT_COMPLEX = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_FLOAT_COMPLEX};
inline constexpr auto H5T_NATIVE_HADDR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_HADDR};
inline constexpr auto H5T_NATIVE_HBOOL = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_HBOOL};
inline constexpr auto H5T_NATIVE_HERR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_HERR};
inline constexpr auto H5T_NATIVE_HSIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_HSIZE};
inline constexpr auto H5T_NATIVE_HSSIZE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_HSSIZE};
inline constexpr auto H5T_NATIVE_INT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT};
inline constexpr auto H5T_NATIVE_INT16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT16};
inline constexpr auto H5T_NATIVE_INT32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT32};
inline constexpr auto H5T_NATIVE_INT64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT64};
inline constexpr auto H5T_NATIVE_INT8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT8};
inline constexpr auto H5T_NATIVE_INT_FAST16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_FAST16};
inline constexpr auto H5T_NATIVE_INT_FAST32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_FAST32};
inline constexpr auto H5T_NATIVE_INT_FAST64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_FAST64};
inline constexpr auto H5T_NATIVE_INT_FAST8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_FAST8};
inline constexpr auto H5T_NATIVE_INT_LEAST16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_LEAST16};
inline constexpr auto H5T_NATIVE_INT_LEAST32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_LEAST32};
inline constexpr auto H5T_NATIVE_INT_LEAST64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_LEAST64};
inline constexpr auto H5T_NATIVE_INT_LEAST8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_INT_LEAST8};
inline constexpr auto H5T_NATIVE_LDOUBLE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_LDOUBLE};
inline constexpr auto H5T_NATIVE_LDOUBLE_COMPLEX = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_LDOUBLE_COMPLEX};
inline constexpr auto H5T_NATIVE_LLONG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_LLONG};
inline constexpr auto H5T_NATIVE_LONG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_LONG};
inline constexpr auto H5T_NATIVE_OPAQUE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_OPAQUE};
inline constexpr auto H5T_NATIVE_SCHAR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_SCHAR};
inline constexpr auto H5T_NATIVE_SHORT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_SHORT};
inline constexpr auto H5T_NATIVE_UCHAR = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UCHAR};
inline constexpr auto H5T_NATIVE_UINT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT};
inline constexpr auto H5T_NATIVE_UINT16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT16};
inline constexpr auto H5T_NATIVE_UINT32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT32};
inline constexpr auto H5T_NATIVE_UINT64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT64};
inline constexpr auto H5T_NATIVE_UINT8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT8};
inline constexpr auto H5T_NATIVE_UINT_FAST16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_FAST16};
inline constexpr auto H5T_NATIVE_UINT_FAST32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_FAST32};
inline constexpr auto H5T_NATIVE_UINT_FAST64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_FAST64};
inline constexpr auto H5T_NATIVE_UINT_FAST8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_FAST8};
inline constexpr auto H5T_NATIVE_UINT_LEAST16 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_LEAST16};
inline constexpr auto H5T_NATIVE_UINT_LEAST32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_LEAST32};
inline constexpr auto H5T_NATIVE_UINT_LEAST64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_LEAST64};
inline constexpr auto H5T_NATIVE_UINT_LEAST8 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_UINT_LEAST8};
inline constexpr auto H5T_NATIVE_ULLONG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_ULLONG};
inline constexpr auto H5T_NATIVE_ULONG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_ULONG};
inline constexpr auto H5T_NATIVE_USHORT = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_NATIVE_USHORT};
inline constexpr auto H5T_NCSET = mwrap_hdf5_capture::value_H5T_NCSET;
inline constexpr auto H5T_NSTR = mwrap_hdf5_capture::value_H5T_NSTR;
inline constexpr auto H5T_OPAQUE_TAG_MAX = mwrap_hdf5_capture::value_H5T_OPAQUE_TAG_MAX;
inline constexpr auto H5T_STD_B16BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B16BE};
inline constexpr auto H5T_STD_B16LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B16LE};
inline constexpr auto H5T_STD_B32BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B32BE};
inline constexpr auto H5T_STD_B32LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B32LE};
inline constexpr auto H5T_STD_B64BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B64BE};
inline constexpr auto H5T_STD_B64LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B64LE};
inline constexpr auto H5T_STD_B8BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B8BE};
inline constexpr auto H5T_STD_B8LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_B8LE};
inline constexpr auto H5T_STD_I16BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I16BE};
inline constexpr auto H5T_STD_I16LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I16LE};
inline constexpr auto H5T_STD_I32BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I32BE};
inline constexpr auto H5T_STD_I32LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I32LE};
inline constexpr auto H5T_STD_I64BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I64BE};
inline constexpr auto H5T_STD_I64LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I64LE};
inline constexpr auto H5T_STD_I8BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I8BE};
inline constexpr auto H5T_STD_I8LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_I8LE};
inline constexpr auto H5T_STD_REF = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_REF};
inline constexpr auto H5T_STD_REF_DSETREG = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_REF_DSETREG};
inline constexpr auto H5T_STD_REF_OBJ = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_REF_OBJ};
inline constexpr auto H5T_STD_U16BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U16BE};
inline constexpr auto H5T_STD_U16LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U16LE};
inline constexpr auto H5T_STD_U32BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U32BE};
inline constexpr auto H5T_STD_U32LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U32LE};
inline constexpr auto H5T_STD_U64BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U64BE};
inline constexpr auto H5T_STD_U64LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U64LE};
inline constexpr auto H5T_STD_U8BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U8BE};
inline constexpr auto H5T_STD_U8LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_STD_U8LE};
inline constexpr auto H5T_UNIX_D32BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_UNIX_D32BE};
inline constexpr auto H5T_UNIX_D32LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_UNIX_D32LE};
inline constexpr auto H5T_UNIX_D64BE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_UNIX_D64BE};
inline constexpr auto H5T_UNIX_D64LE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_UNIX_D64LE};
inline constexpr auto H5T_VARIABLE = mwrap_hdf5_capture::value_H5T_VARIABLE;
inline constexpr auto H5T_VAX_F32 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_VAX_F32};
inline constexpr auto H5T_VAX_F64 = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5T_VAX_F64};
inline constexpr auto H5Tarray_create = mwrap_hdf5_capture::value_H5Tarray_create;
inline constexpr auto H5Tarray_create_vers = mwrap_hdf5_capture::value_H5Tarray_create_vers;
inline constexpr auto H5Tclose_async_wrap = mwrap_hdf5_capture::value_H5Tclose_async_wrap;
inline constexpr auto H5Tcommit = mwrap_hdf5_capture::value_H5Tcommit;
inline constexpr auto H5Tcommit_async_wrap = mwrap_hdf5_capture::value_H5Tcommit_async_wrap;
inline constexpr auto H5Tcommit_vers = mwrap_hdf5_capture::value_H5Tcommit_vers;
inline constexpr auto H5Tdecode = mwrap_hdf5_capture::value_H5Tdecode;
inline constexpr auto H5Tdecode_vers = mwrap_hdf5_capture::value_H5Tdecode_vers;
inline constexpr auto H5Tget_array_dims = mwrap_hdf5_capture::value_H5Tget_array_dims;
inline constexpr auto H5Tget_array_dims_vers = mwrap_hdf5_capture::value_H5Tget_array_dims_vers;
inline constexpr auto H5Topen = mwrap_hdf5_capture::value_H5Topen;
inline constexpr auto H5Topen_async_wrap = mwrap_hdf5_capture::value_H5Topen_async_wrap;
inline constexpr auto H5Topen_vers = mwrap_hdf5_capture::value_H5Topen_vers;
inline constexpr auto H5VL_CAP_FLAG_ASYNC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_ASYNC;
inline constexpr auto H5VL_CAP_FLAG_ATTR_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_ATTR_BASIC;
inline constexpr auto H5VL_CAP_FLAG_ATTR_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_ATTR_MORE;
inline constexpr auto H5VL_CAP_FLAG_ATTR_REF = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_ATTR_REF;
inline constexpr auto H5VL_CAP_FLAG_BY_IDX = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_BY_IDX;
inline constexpr auto H5VL_CAP_FLAG_CREATION_ORDER = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_CREATION_ORDER;
inline constexpr auto H5VL_CAP_FLAG_DATASET_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_DATASET_BASIC;
inline constexpr auto H5VL_CAP_FLAG_DATASET_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_DATASET_MORE;
inline constexpr auto H5VL_CAP_FLAG_EXTERNAL_LINKS = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_EXTERNAL_LINKS;
inline constexpr auto H5VL_CAP_FLAG_FILE_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_FILE_BASIC;
inline constexpr auto H5VL_CAP_FLAG_FILE_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_FILE_MORE;
inline constexpr auto H5VL_CAP_FLAG_FILL_VALUES = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_FILL_VALUES;
inline constexpr auto H5VL_CAP_FLAG_FILTERS = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_FILTERS;
inline constexpr auto H5VL_CAP_FLAG_FLUSH_REFRESH = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_FLUSH_REFRESH;
inline constexpr auto H5VL_CAP_FLAG_GET_PLIST = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_GET_PLIST;
inline constexpr auto H5VL_CAP_FLAG_GROUP_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_GROUP_BASIC;
inline constexpr auto H5VL_CAP_FLAG_GROUP_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_GROUP_MORE;
inline constexpr auto H5VL_CAP_FLAG_HARD_LINKS = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_HARD_LINKS;
inline constexpr auto H5VL_CAP_FLAG_ITERATE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_ITERATE;
inline constexpr auto H5VL_CAP_FLAG_LINK_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_LINK_BASIC;
inline constexpr auto H5VL_CAP_FLAG_LINK_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_LINK_MORE;
inline constexpr auto H5VL_CAP_FLAG_MAP_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_MAP_BASIC;
inline constexpr auto H5VL_CAP_FLAG_MAP_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_MAP_MORE;
inline constexpr auto H5VL_CAP_FLAG_MOUNT = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_MOUNT;
inline constexpr auto H5VL_CAP_FLAG_NATIVE_FILES = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_NATIVE_FILES;
inline constexpr auto H5VL_CAP_FLAG_NONE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_NONE;
inline constexpr auto H5VL_CAP_FLAG_OBJECT_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_OBJECT_BASIC;
inline constexpr auto H5VL_CAP_FLAG_OBJECT_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_OBJECT_MORE;
inline constexpr auto H5VL_CAP_FLAG_OBJ_REF = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_OBJ_REF;
inline constexpr auto H5VL_CAP_FLAG_REF_BASIC = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_REF_BASIC;
inline constexpr auto H5VL_CAP_FLAG_REF_MORE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_REF_MORE;
inline constexpr auto H5VL_CAP_FLAG_REG_REF = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_REG_REF;
inline constexpr auto H5VL_CAP_FLAG_SOFT_LINKS = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_SOFT_LINKS;
inline constexpr auto H5VL_CAP_FLAG_STORAGE_SIZE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_STORAGE_SIZE;
inline constexpr auto H5VL_CAP_FLAG_STORED_DATATYPES = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_STORED_DATATYPES;
inline constexpr auto H5VL_CAP_FLAG_THREADSAFE = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_THREADSAFE;
inline constexpr auto H5VL_CAP_FLAG_TRACK_TIMES = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_TRACK_TIMES;
inline constexpr auto H5VL_CAP_FLAG_UD_LINKS = mwrap_hdf5_capture::value_H5VL_CAP_FLAG_UD_LINKS;
inline constexpr auto H5VL_CONTAINER_INFO_VERSION = mwrap_hdf5_capture::value_H5VL_CONTAINER_INFO_VERSION;
inline constexpr auto H5VL_MAP_CLOSE = mwrap_hdf5_capture::value_H5VL_MAP_CLOSE;
inline constexpr auto H5VL_MAP_CREATE = mwrap_hdf5_capture::value_H5VL_MAP_CREATE;
inline constexpr auto H5VL_MAP_EXISTS = mwrap_hdf5_capture::value_H5VL_MAP_EXISTS;
inline constexpr auto H5VL_MAP_GET = mwrap_hdf5_capture::value_H5VL_MAP_GET;
inline constexpr auto H5VL_MAP_GET_VAL = mwrap_hdf5_capture::value_H5VL_MAP_GET_VAL;
inline constexpr auto H5VL_MAP_OPEN = mwrap_hdf5_capture::value_H5VL_MAP_OPEN;
inline constexpr auto H5VL_MAP_OPTIONAL = mwrap_hdf5_capture::value_H5VL_MAP_OPTIONAL;
inline constexpr auto H5VL_MAP_PUT = mwrap_hdf5_capture::value_H5VL_MAP_PUT;
inline constexpr auto H5VL_MAP_SPECIFIC = mwrap_hdf5_capture::value_H5VL_MAP_SPECIFIC;
inline constexpr auto H5VL_MAX_BLOB_ID_SIZE = mwrap_hdf5_capture::value_H5VL_MAX_BLOB_ID_SIZE;
inline constexpr auto H5VL_NATIVE = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5VL_NATIVE};
inline constexpr auto H5VL_NATIVE_ATTR_ITERATE_OLD = mwrap_hdf5_capture::value_H5VL_NATIVE_ATTR_ITERATE_OLD;
inline constexpr auto H5VL_NATIVE_DATASET_CHUNK_ITER = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_CHUNK_ITER;
inline constexpr auto H5VL_NATIVE_DATASET_CHUNK_READ = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_CHUNK_READ;
inline constexpr auto H5VL_NATIVE_DATASET_CHUNK_WRITE = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_CHUNK_WRITE;
inline constexpr auto H5VL_NATIVE_DATASET_FORMAT_CONVERT = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_FORMAT_CONVERT;
inline constexpr auto H5VL_NATIVE_DATASET_GET_CHUNK_INDEX_TYPE = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_CHUNK_INDEX_TYPE;
inline constexpr auto H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_COORD = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_COORD;
inline constexpr auto H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_IDX = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_CHUNK_INFO_BY_IDX;
inline constexpr auto H5VL_NATIVE_DATASET_GET_CHUNK_STORAGE_SIZE = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_CHUNK_STORAGE_SIZE;
inline constexpr auto H5VL_NATIVE_DATASET_GET_NUM_CHUNKS = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_NUM_CHUNKS;
inline constexpr auto H5VL_NATIVE_DATASET_GET_OFFSET = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_OFFSET;
inline constexpr auto H5VL_NATIVE_DATASET_GET_VLEN_BUF_SIZE = mwrap_hdf5_capture::value_H5VL_NATIVE_DATASET_GET_VLEN_BUF_SIZE;
inline constexpr auto H5VL_NATIVE_FILE_CLEAR_ELINK_CACHE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_CLEAR_ELINK_CACHE;
inline constexpr auto H5VL_NATIVE_FILE_FORMAT_CONVERT = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_FORMAT_CONVERT;
inline constexpr auto H5VL_NATIVE_FILE_GET_EOA = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_EOA;
inline constexpr auto H5VL_NATIVE_FILE_GET_FILE_IMAGE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_FILE_IMAGE;
inline constexpr auto H5VL_NATIVE_FILE_GET_FREE_SECTIONS = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_FREE_SECTIONS;
inline constexpr auto H5VL_NATIVE_FILE_GET_FREE_SPACE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_FREE_SPACE;
inline constexpr auto H5VL_NATIVE_FILE_GET_INFO = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_INFO;
inline constexpr auto H5VL_NATIVE_FILE_GET_MDC_CONF = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_MDC_CONF;
inline constexpr auto H5VL_NATIVE_FILE_GET_MDC_HR = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_MDC_HR;
inline constexpr auto H5VL_NATIVE_FILE_GET_MDC_IMAGE_INFO = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_MDC_IMAGE_INFO;
inline constexpr auto H5VL_NATIVE_FILE_GET_MDC_LOGGING_STATUS = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_MDC_LOGGING_STATUS;
inline constexpr auto H5VL_NATIVE_FILE_GET_MDC_SIZE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_MDC_SIZE;
inline constexpr auto H5VL_NATIVE_FILE_GET_METADATA_READ_RETRY_INFO = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_METADATA_READ_RETRY_INFO;
inline constexpr auto H5VL_NATIVE_FILE_GET_MIN_DSET_OHDR_FLAG = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_MIN_DSET_OHDR_FLAG;
inline constexpr auto H5VL_NATIVE_FILE_GET_PAGE_BUFFERING_STATS = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_PAGE_BUFFERING_STATS;
inline constexpr auto H5VL_NATIVE_FILE_GET_SIZE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_SIZE;
inline constexpr auto H5VL_NATIVE_FILE_GET_VFD_HANDLE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_GET_VFD_HANDLE;
inline constexpr auto H5VL_NATIVE_FILE_INCR_FILESIZE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_INCR_FILESIZE;
inline constexpr auto H5VL_NATIVE_FILE_POST_OPEN = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_POST_OPEN;
inline constexpr auto H5VL_NATIVE_FILE_RESET_MDC_HIT_RATE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_RESET_MDC_HIT_RATE;
inline constexpr auto H5VL_NATIVE_FILE_RESET_PAGE_BUFFERING_STATS = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_RESET_PAGE_BUFFERING_STATS;
inline constexpr auto H5VL_NATIVE_FILE_SET_LIBVER_BOUNDS = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_SET_LIBVER_BOUNDS;
inline constexpr auto H5VL_NATIVE_FILE_SET_MDC_CONFIG = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_SET_MDC_CONFIG;
inline constexpr auto H5VL_NATIVE_FILE_SET_MIN_DSET_OHDR_FLAG = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_SET_MIN_DSET_OHDR_FLAG;
inline constexpr auto H5VL_NATIVE_FILE_START_MDC_LOGGING = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_START_MDC_LOGGING;
inline constexpr auto H5VL_NATIVE_FILE_START_SWMR_WRITE = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_START_SWMR_WRITE;
inline constexpr auto H5VL_NATIVE_FILE_STOP_MDC_LOGGING = mwrap_hdf5_capture::value_H5VL_NATIVE_FILE_STOP_MDC_LOGGING;
inline constexpr auto H5VL_NATIVE_GROUP_GET_OBJINFO = mwrap_hdf5_capture::value_H5VL_NATIVE_GROUP_GET_OBJINFO;
inline constexpr auto H5VL_NATIVE_GROUP_ITERATE_OLD = mwrap_hdf5_capture::value_H5VL_NATIVE_GROUP_ITERATE_OLD;
inline constexpr auto H5VL_NATIVE_NAME = mwrap_hdf5_capture::value_H5VL_NATIVE_NAME;
inline constexpr auto H5VL_NATIVE_OBJECT_ARE_MDC_FLUSHES_DISABLED = mwrap_hdf5_capture::value_H5VL_NATIVE_OBJECT_ARE_MDC_FLUSHES_DISABLED;
inline constexpr auto H5VL_NATIVE_OBJECT_DISABLE_MDC_FLUSHES = mwrap_hdf5_capture::value_H5VL_NATIVE_OBJECT_DISABLE_MDC_FLUSHES;
inline constexpr auto H5VL_NATIVE_OBJECT_ENABLE_MDC_FLUSHES = mwrap_hdf5_capture::value_H5VL_NATIVE_OBJECT_ENABLE_MDC_FLUSHES;
inline constexpr auto H5VL_NATIVE_OBJECT_GET_COMMENT = mwrap_hdf5_capture::value_H5VL_NATIVE_OBJECT_GET_COMMENT;
inline constexpr auto H5VL_NATIVE_OBJECT_GET_NATIVE_INFO = mwrap_hdf5_capture::value_H5VL_NATIVE_OBJECT_GET_NATIVE_INFO;
inline constexpr auto H5VL_NATIVE_OBJECT_SET_COMMENT = mwrap_hdf5_capture::value_H5VL_NATIVE_OBJECT_SET_COMMENT;
inline constexpr auto H5VL_NATIVE_VALUE = mwrap_hdf5_capture::value_H5VL_NATIVE_VALUE;
inline constexpr auto H5VL_NATIVE_VERSION = mwrap_hdf5_capture::value_H5VL_NATIVE_VERSION;
inline constexpr auto H5VL_OPT_QUERY_COLLECTIVE = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_COLLECTIVE;
inline constexpr auto H5VL_OPT_QUERY_MODIFY_METADATA = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_MODIFY_METADATA;
inline constexpr auto H5VL_OPT_QUERY_MULTI_OBJ = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_MULTI_OBJ;
inline constexpr auto H5VL_OPT_QUERY_NO_ASYNC = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_NO_ASYNC;
inline constexpr auto H5VL_OPT_QUERY_QUERY_METADATA = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_QUERY_METADATA;
inline constexpr auto H5VL_OPT_QUERY_READ_DATA = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_READ_DATA;
inline constexpr auto H5VL_OPT_QUERY_SUPPORTED = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_SUPPORTED;
inline constexpr auto H5VL_OPT_QUERY_WRITE_DATA = mwrap_hdf5_capture::value_H5VL_OPT_QUERY_WRITE_DATA;
inline constexpr auto H5VL_PASSTHRU = library_value<::hid_t>{&mwrap_hdf5_capture::read_H5VL_PASSTHRU};
inline constexpr auto H5VL_PASSTHRU_NAME = mwrap_hdf5_capture::value_H5VL_PASSTHRU_NAME;
inline constexpr auto H5VL_PASSTHRU_VALUE = mwrap_hdf5_capture::value_H5VL_PASSTHRU_VALUE;
inline constexpr auto H5VL_PASSTHRU_VERSION = mwrap_hdf5_capture::value_H5VL_PASSTHRU_VERSION;
inline constexpr auto H5VL_RESERVED_NATIVE_OPTIONAL = mwrap_hdf5_capture::value_H5VL_RESERVED_NATIVE_OPTIONAL;
inline constexpr auto H5VL_VERSION = mwrap_hdf5_capture::value_H5VL_VERSION;
inline constexpr auto H5VLattr_optional_op_wrap = mwrap_hdf5_capture::value_H5VLattr_optional_op_wrap;
inline constexpr auto H5VLdataset_optional_op_wrap = mwrap_hdf5_capture::value_H5VLdataset_optional_op_wrap;
inline constexpr auto H5VLdatatype_optional_op_wrap = mwrap_hdf5_capture::value_H5VLdatatype_optional_op_wrap;
inline constexpr auto H5VLfile_optional_op_wrap = mwrap_hdf5_capture::value_H5VLfile_optional_op_wrap;
inline constexpr auto H5VLgroup_optional_op_wrap = mwrap_hdf5_capture::value_H5VLgroup_optional_op_wrap;
inline constexpr auto H5VLlink_optional_op_wrap = mwrap_hdf5_capture::value_H5VLlink_optional_op_wrap;
inline constexpr auto H5VLobject_optional_op_wrap = mwrap_hdf5_capture::value_H5VLobject_optional_op_wrap;
inline constexpr auto H5Z_CLASS_T_VERS = mwrap_hdf5_capture::value_H5Z_CLASS_T_VERS;
inline constexpr auto H5Z_CLASS_T_VERS_2 = mwrap_hdf5_capture::value_H5Z_CLASS_T_VERS_2;
inline constexpr auto H5Z_CLASS_T_VERS_3 = mwrap_hdf5_capture::value_H5Z_CLASS_T_VERS_3;
inline constexpr auto H5Z_FEAT_FILTER_NO_H5_CALLS = mwrap_hdf5_capture::value_H5Z_FEAT_FILTER_NO_H5_CALLS;
inline constexpr auto H5Z_FEAT_FILTER_THREADSAFE = mwrap_hdf5_capture::value_H5Z_FEAT_FILTER_THREADSAFE;
inline constexpr auto H5Z_FILTER_ALL = mwrap_hdf5_capture::value_H5Z_FILTER_ALL;
inline constexpr auto H5Z_FILTER_CONFIG_DECODE_ENABLED = mwrap_hdf5_capture::value_H5Z_FILTER_CONFIG_DECODE_ENABLED;
inline constexpr auto H5Z_FILTER_CONFIG_ENCODE_ENABLED = mwrap_hdf5_capture::value_H5Z_FILTER_CONFIG_ENCODE_ENABLED;
inline constexpr auto H5Z_FILTER_DEFLATE = mwrap_hdf5_capture::value_H5Z_FILTER_DEFLATE;
inline constexpr auto H5Z_FILTER_ERROR = mwrap_hdf5_capture::value_H5Z_FILTER_ERROR;
inline constexpr auto H5Z_FILTER_FLETCHER32 = mwrap_hdf5_capture::value_H5Z_FILTER_FLETCHER32;
inline constexpr auto H5Z_FILTER_MAX = mwrap_hdf5_capture::value_H5Z_FILTER_MAX;
inline constexpr auto H5Z_FILTER_NBIT = mwrap_hdf5_capture::value_H5Z_FILTER_NBIT;
inline constexpr auto H5Z_FILTER_NONE = mwrap_hdf5_capture::value_H5Z_FILTER_NONE;
inline constexpr auto H5Z_FILTER_RESERVED = mwrap_hdf5_capture::value_H5Z_FILTER_RESERVED;
inline constexpr auto H5Z_FILTER_SCALEOFFSET = mwrap_hdf5_capture::value_H5Z_FILTER_SCALEOFFSET;
inline constexpr auto H5Z_FILTER_SHUFFLE = mwrap_hdf5_capture::value_H5Z_FILTER_SHUFFLE;
inline constexpr auto H5Z_FILTER_SZIP = mwrap_hdf5_capture::value_H5Z_FILTER_SZIP;
inline constexpr auto H5Z_FLAG_DEFMASK = mwrap_hdf5_capture::value_H5Z_FLAG_DEFMASK;
inline constexpr auto H5Z_FLAG_INVMASK = mwrap_hdf5_capture::value_H5Z_FLAG_INVMASK;
inline constexpr auto H5Z_FLAG_MANDATORY = mwrap_hdf5_capture::value_H5Z_FLAG_MANDATORY;
inline constexpr auto H5Z_FLAG_OPTIONAL = mwrap_hdf5_capture::value_H5Z_FLAG_OPTIONAL;
inline constexpr auto H5Z_FLAG_REVERSE = mwrap_hdf5_capture::value_H5Z_FLAG_REVERSE;
inline constexpr auto H5Z_FLAG_SKIP_EDC = mwrap_hdf5_capture::value_H5Z_FLAG_SKIP_EDC;
inline constexpr auto H5Z_MAX_NFILTERS = mwrap_hdf5_capture::value_H5Z_MAX_NFILTERS;
inline constexpr auto H5Z_NBIT_USER_NPARMS = mwrap_hdf5_capture::value_H5Z_NBIT_USER_NPARMS;
inline constexpr auto H5Z_SCALEOFFSET_USER_NPARMS = mwrap_hdf5_capture::value_H5Z_SCALEOFFSET_USER_NPARMS;
inline constexpr auto H5Z_SHUFFLE_TOTAL_NPARMS = mwrap_hdf5_capture::value_H5Z_SHUFFLE_TOTAL_NPARMS;
inline constexpr auto H5Z_SHUFFLE_USER_NPARMS = mwrap_hdf5_capture::value_H5Z_SHUFFLE_USER_NPARMS;
inline constexpr auto H5Z_SO_INT_MINBITS_DEFAULT = mwrap_hdf5_capture::value_H5Z_SO_INT_MINBITS_DEFAULT;
inline constexpr auto H5Z_SZIP_PARM_BPP = mwrap_hdf5_capture::value_H5Z_SZIP_PARM_BPP;
inline constexpr auto H5Z_SZIP_PARM_MASK = mwrap_hdf5_capture::value_H5Z_SZIP_PARM_MASK;
inline constexpr auto H5Z_SZIP_PARM_PPB = mwrap_hdf5_capture::value_H5Z_SZIP_PARM_PPB;
inline constexpr auto H5Z_SZIP_PARM_PPS = mwrap_hdf5_capture::value_H5Z_SZIP_PARM_PPS;
inline constexpr auto H5Z_SZIP_TOTAL_NPARMS = mwrap_hdf5_capture::value_H5Z_SZIP_TOTAL_NPARMS;
inline constexpr auto H5Z_SZIP_USER_NPARMS = mwrap_hdf5_capture::value_H5Z_SZIP_USER_NPARMS;
using H5Z_class_t = ::H5Z_class2_t;
inline constexpr auto H5Z_class_t_vers = mwrap_hdf5_capture::value_H5Z_class_t_vers;
inline constexpr auto H5_ITER_CONT = mwrap_hdf5_capture::value_H5_ITER_CONT;
inline constexpr auto H5_ITER_ERROR = mwrap_hdf5_capture::value_H5_ITER_ERROR;
inline constexpr auto H5_ITER_STOP = mwrap_hdf5_capture::value_H5_ITER_STOP;
inline constexpr auto H5_PRINTF_HADDR_FMT = mwrap_hdf5_capture::value_H5_PRINTF_HADDR_FMT;
inline constexpr auto H5_SIZEOF_HADDR_T = mwrap_hdf5_capture::value_H5_SIZEOF_HADDR_T;
inline constexpr auto H5_SIZEOF_HID_T = mwrap_hdf5_capture::value_H5_SIZEOF_HID_T;
inline constexpr auto H5_SIZEOF_HSIZE_T = mwrap_hdf5_capture::value_H5_SIZEOF_HSIZE_T;
inline constexpr auto H5_SIZEOF_HSSIZE_T = mwrap_hdf5_capture::value_H5_SIZEOF_HSSIZE_T;
inline constexpr auto H5_SZIP_ALLOW_K13_OPTION_MASK = mwrap_hdf5_capture::value_H5_SZIP_ALLOW_K13_OPTION_MASK;
inline constexpr auto H5_SZIP_CHIP_OPTION_MASK = mwrap_hdf5_capture::value_H5_SZIP_CHIP_OPTION_MASK;
inline constexpr auto H5_SZIP_EC_OPTION_MASK = mwrap_hdf5_capture::value_H5_SZIP_EC_OPTION_MASK;
inline constexpr auto H5_SZIP_MAX_PIXELS_PER_BLOCK = mwrap_hdf5_capture::value_H5_SZIP_MAX_PIXELS_PER_BLOCK;
inline constexpr auto H5_SZIP_NN_OPTION_MASK = mwrap_hdf5_capture::value_H5_SZIP_NN_OPTION_MASK;
inline constexpr auto H5_VERS_INFO = mwrap_hdf5_capture::value_H5_VERS_INFO;
inline constexpr auto H5_VERS_MAJOR = mwrap_hdf5_capture::value_H5_VERS_MAJOR;
inline constexpr auto H5_VERS_MINOR = mwrap_hdf5_capture::value_H5_VERS_MINOR;
inline constexpr auto H5_VERS_RELEASE = mwrap_hdf5_capture::value_H5_VERS_RELEASE;
inline constexpr auto H5_VERS_STR = mwrap_hdf5_capture::value_H5_VERS_STR;
inline constexpr auto H5_VERS_SUBRELEASE = mwrap_hdf5_capture::value_H5_VERS_SUBRELEASE;
inline constexpr auto H5_VFD_CORE = mwrap_hdf5_capture::value_H5_VFD_CORE;
inline constexpr auto H5_VFD_DIRECT = mwrap_hdf5_capture::value_H5_VFD_DIRECT;
inline constexpr auto H5_VFD_FAMILY = mwrap_hdf5_capture::value_H5_VFD_FAMILY;
inline constexpr auto H5_VFD_HDFS = mwrap_hdf5_capture::value_H5_VFD_HDFS;
inline constexpr auto H5_VFD_INVALID = mwrap_hdf5_capture::value_H5_VFD_INVALID;
inline constexpr auto H5_VFD_IOC = mwrap_hdf5_capture::value_H5_VFD_IOC;
inline constexpr auto H5_VFD_LOG = mwrap_hdf5_capture::value_H5_VFD_LOG;
inline constexpr auto H5_VFD_MAX = mwrap_hdf5_capture::value_H5_VFD_MAX;
inline constexpr auto H5_VFD_MIRROR = mwrap_hdf5_capture::value_H5_VFD_MIRROR;
inline constexpr auto H5_VFD_MPIO = mwrap_hdf5_capture::value_H5_VFD_MPIO;
inline constexpr auto H5_VFD_MULTI = mwrap_hdf5_capture::value_H5_VFD_MULTI;
inline constexpr auto H5_VFD_ONION = mwrap_hdf5_capture::value_H5_VFD_ONION;
inline constexpr auto H5_VFD_RESERVED = mwrap_hdf5_capture::value_H5_VFD_RESERVED;
inline constexpr auto H5_VFD_ROS3 = mwrap_hdf5_capture::value_H5_VFD_ROS3;
inline constexpr auto H5_VFD_SEC2 = mwrap_hdf5_capture::value_H5_VFD_SEC2;
inline constexpr auto H5_VFD_SPLITTER = mwrap_hdf5_capture::value_H5_VFD_SPLITTER;
inline constexpr auto H5_VFD_STDIO = mwrap_hdf5_capture::value_H5_VFD_STDIO;
inline constexpr auto H5_VFD_SUBFILING = mwrap_hdf5_capture::value_H5_VFD_SUBFILING;
inline constexpr auto H5_VOL_INVALID = mwrap_hdf5_capture::value_H5_VOL_INVALID;
inline constexpr auto H5_VOL_MAX = mwrap_hdf5_capture::value_H5_VOL_MAX;
inline constexpr auto H5_VOL_NATIVE = mwrap_hdf5_capture::value_H5_VOL_NATIVE;
inline constexpr auto H5_VOL_RESERVED = mwrap_hdf5_capture::value_H5_VOL_RESERVED;

// Function-like macros: each is a function of the same name.
inline bool H5_LIKELY(bool condition) { return condition; }
inline bool H5_UNLIKELY(bool condition) { return condition; }
inline constexpr bool H5_VERSION_GE(unsigned major, unsigned minor, unsigned release) {
    return H5_VERS_MAJOR != major ? H5_VERS_MAJOR > major
           : H5_VERS_MINOR != minor ? H5_VERS_MINOR > minor
                                    : H5_VERS_RELEASE >= release;
}
inline constexpr bool H5_VERSION_LE(unsigned major, unsigned minor, unsigned release) {
    return H5_VERS_MAJOR != major ? H5_VERS_MAJOR < major
           : H5_VERS_MINOR != minor ? H5_VERS_MINOR < minor
                                    : H5_VERS_RELEASE <= release;
}
inline ::herr_t H5check() { return ::H5check_version(H5_VERS_MAJOR, H5_VERS_MINOR, H5_VERS_RELEASE); }
inline constexpr int H5G_USERTYPE(int user) { return 8 + user; }
inline bool H5O_IS_TOKEN_UNDEF(const ::H5O_token_t& token) {
    const ::H5O_token_t undefined = H5O_TOKEN_UNDEF;
    return std::memcmp(&token, &undefined, sizeof(::H5O_token_t)) == 0;
}
}  // namespace mcpplibs::mwrap::hdf5::macros
