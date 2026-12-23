// mcpplibs.mwrap.mio — mio (memory-mapped file IO, header only) as a C++ module. Every exported name is the
// upstream entity of namespace mio, unchanged, as tools/surface.py derives it (mio::detail left out).
// patches/0001 makes invalid_handle, which upstream declares `const static` and its templates use, `inline`.
module;
#include <mio/mmap.hpp>
#include <mio/shared_mmap.hpp>
#include <mio/page.hpp>

export module mcpplibs.mwrap.mio;


export namespace mio {
// types
using ::mio::access_mode;
using ::mio::basic_mmap;
using ::mio::basic_mmap_sink;
using ::mio::basic_mmap_source;
using ::mio::basic_shared_mmap;
using ::mio::basic_shared_mmap_sink;
using ::mio::basic_shared_mmap_source;
using ::mio::file_handle_type;
using ::mio::mmap_sink;
using ::mio::mmap_source;
using ::mio::shared_mmap_sink;
using ::mio::shared_mmap_source;
using ::mio::shared_ummap_sink;
using ::mio::shared_ummap_source;
using ::mio::ummap_sink;
using ::mio::ummap_source;
// enumerators
using ::mio::map_entire_file;
// variables
using ::mio::invalid_handle;
// functions
using ::mio::make_mmap;
using ::mio::make_mmap_sink;
using ::mio::make_mmap_source;
using ::mio::make_offset_page_aligned;
using ::mio::operator!=;
using ::mio::operator<;
using ::mio::operator<=;
using ::mio::operator==;
using ::mio::operator>;
using ::mio::operator>=;
using ::mio::page_size;
}
