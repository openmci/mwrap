// The static inline functions of libwebsockets' headers, each calling upstream's body.
module;
#include <libwebsockets.h>

module mcpplibs.mwrap.libwebsockets;

namespace mcpplibs::mwrap::libwebsockets {

enum lws_write_protocol lws_write_ws_flags(int initial, int is_start, int is_end) { return ::lws_write_ws_flags(initial, is_start, is_end); }
struct lws_dll2 * lws_dll2_get_head(const struct lws_dll2_owner *owner) { return ::lws_dll2_get_head(owner); }
struct lws_dll2 * lws_dll2_get_tail(const struct lws_dll2_owner *owner) { return ::lws_dll2_get_tail(owner); }
struct lws_dll2 * lws_dll2_get_next(const struct lws_dll2 *d) { return ::lws_dll2_get_next(d); }
struct lws_dll2 * lws_dll2_get_prev(const struct lws_dll2 *d) { return ::lws_dll2_get_prev(d); }
::uint32_t lws_dll2_count(const struct lws_dll2_owner *owner) { return ::lws_dll2_count(owner); }
int lws_dll2_is_empty(const struct lws_dll2_owner *owner) { return ::lws_dll2_is_empty(owner); }
void * _lws_dll2_owner_container(const struct lws_dll2 *d, ::size_t owner_ofs) { return ::_lws_dll2_owner_container(d, owner_ofs); }
int lws_is_be() { return ::lws_is_be(); }
int lws_vfs_file_close(lws_fop_fd_t *fop_fd) { return ::lws_vfs_file_close(fop_fd); }
lws_fileofs_t lws_vfs_file_seek_cur(lws_fop_fd_t fop_fd, lws_fileofs_t offset) { return ::lws_vfs_file_seek_cur(fop_fd, offset); }
int lws_vfs_file_read(lws_fop_fd_t fop_fd, lws_filepos_t *amount, ::uint8_t *buf, lws_filepos_t len) { return ::lws_vfs_file_read(fop_fd, amount, buf, len); }
int lws_vfs_file_write(lws_fop_fd_t fop_fd, lws_filepos_t *amount, ::uint8_t *buf, lws_filepos_t len) { return ::lws_vfs_file_write(fop_fd, amount, buf, len); }
void lws_io_ops_init(lws_io_ops_t *ops) { ::lws_io_ops_init(ops); }
::size_t lws_buflist2_total_len(struct lws_buflist2_owner *owner) { return ::lws_buflist2_total_len(owner); }
::size_t lws_strnncpy_size(::size_t size1, ::size_t destsize) { return ::lws_strnncpy_size(size1, destsize); }

}  // namespace mcpplibs::mwrap::libwebsockets
