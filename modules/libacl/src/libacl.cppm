// mcpplibs.mwrap.libacl — libacl, POSIX.1e access control lists on Linux, as a C++ module (<sys/acl.h> and
// <acl/libacl.h>). Every exported name is the upstream global, unchanged; the constants are in the .macros
// module, re-exported here. Not the collection's `acl`, which compresses animation. Linux only.
module;
#include <sys/acl.h>
#include <acl/libacl.h>
#include <attr/error_context.h>

export module mcpplibs.mwrap.libacl;

export import mcpplibs.mwrap.libacl.macros;

// types
export using ::__acl_entry_ext;
export using ::__acl_ext;
export using ::__acl_permset_ext;
export using ::acl_entry_t;
export using ::acl_perm_t;
export using ::acl_permset_t;
export using ::acl_t;
export using ::acl_tag_t;
export using ::acl_type_t;
export using ::error_context;

// functions
export using ::acl_add_perm;
export using ::acl_calc_mask;
export using ::acl_check;
export using ::acl_clear_perms;
export using ::acl_cmp;
export using ::acl_copy_entry;
export using ::acl_copy_ext;
export using ::acl_copy_int;
export using ::acl_create_entry;
export using ::acl_delete_def_file;
export using ::acl_delete_def_file_at;
export using ::acl_delete_entry;
export using ::acl_delete_perm;
export using ::acl_dup;
export using ::acl_entries;
export using ::acl_equiv_mode;
export using ::acl_error;
export using ::acl_extended_fd;
export using ::acl_extended_file;
export using ::acl_extended_file_at;
export using ::acl_extended_file_nofollow;
export using ::acl_free;
export using ::acl_from_mode;
export using ::acl_from_text;
export using ::acl_get_entry;
export using ::acl_get_fd;
export using ::acl_get_file;
export using ::acl_get_file_at;
export using ::acl_get_perm;
export using ::acl_get_permset;
export using ::acl_get_qualifier;
export using ::acl_get_tag_type;
export using ::acl_init;
export using ::acl_set_fd;
export using ::acl_set_file;
export using ::acl_set_file_at;
export using ::acl_set_permset;
export using ::acl_set_qualifier;
export using ::acl_set_tag_type;
export using ::acl_size;
export using ::acl_to_any_text;
export using ::acl_to_text;
export using ::acl_valid;
export using ::perm_copy_fd;
export using ::perm_copy_file;
