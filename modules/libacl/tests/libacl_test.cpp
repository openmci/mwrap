// libacl on ACLs in memory and on temporary files. A file system without ACLs answers ENOTSUP: the file case
// stops there.
#include <cerrno>
#include <cstdlib>
#include <string>
#include <string_view>
#include <sys/stat.h>
#include <unistd.h>

import mcpplibs.mtest;
import mcpplibs.mwrap.libacl;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libacl::macros;

static_assert(ACL_READ == 4);
static_assert(ACL_TYPE_ACCESS == 0x8000);

namespace {

// The short text form with numbers for users and groups.
std::string text(acl_t acl) {
    char* raw = acl_to_any_text(acl, nullptr, ',', TEXT_ABBREVIATE | TEXT_NUMERIC_IDS);
    std::string result = raw == nullptr ? "(error)" : raw;
    acl_free(raw);
    return result;
}

struct TempFile {
    char path[32] = "/tmp/mwrap-acl-XXXXXX";
    TempFile() {
        const int fd = ::mkstemp(path);
        if (fd >= 0) ::close(fd);
    }
    ~TempFile() { ::unlink(path); }
};

UTest from_text{"an ACL from text is checked, compared with a mode and written again", tag{"libacl"}, [] {
    acl_t acl = acl_from_text("u::rw-,g::r--,o::r--");
    expect(fatal(acl != nullptr));
    expect(eq(acl_valid(acl), 0));
    expect(eq(acl_entries(acl), 3));
    expect(eq(text(acl), std::string{"u::rw-,g::r--,o::r--"}));
    mode_t mode = 0;
    expect(eq(acl_equiv_mode(acl, &mode), 0));
    expect(eq(mode & 0777u, 0644u));
    acl_t same = acl_from_mode(0644);
    expect(eq(acl_cmp(acl, same), 0));
    acl_t other = acl_from_mode(0600);
    expect(eq(acl_cmp(acl, other), 1));
    acl_free(other);
    acl_free(same);
    acl_free(acl);

    errno = 0;
    expect(acl_from_text("nonsense") == nullptr);
    expect(eq(errno, EINVAL));
}};

UTest entries{"entries are created, given a user and permissions, and read back", tag{"libacl"}, [] {
    acl_t acl = acl_from_mode(0640);
    acl_entry_t entry = nullptr;
    expect(fatal(eq(acl_create_entry(&acl, &entry), 0)));
    expect(eq(acl_set_tag_type(entry, ACL_USER), 0));
    const uid_t user = 12345;
    expect(eq(acl_set_qualifier(entry, &user), 0));
    acl_permset_t permissions = nullptr;
    expect(eq(acl_get_permset(entry, &permissions), 0));
    expect(eq(acl_clear_perms(permissions), 0));
    expect(eq(acl_add_perm(permissions, ACL_READ), 0));
    expect(eq(acl_add_perm(permissions, ACL_WRITE), 0));
    expect(eq(acl_delete_perm(permissions, ACL_WRITE), 0));
    expect(eq(acl_get_perm(permissions, ACL_READ), 1));
    expect(eq(acl_get_perm(permissions, ACL_WRITE), 0));

    // A named user needs a mask; without one the list is missing an entry.
    int last = 0;
    expect(eq(acl_check(acl, &last), ACL_MISS_ERROR));
    expect(std::string_view{acl_error(ACL_MISS_ERROR)}.size() > 0);
    expect(eq(acl_calc_mask(&acl), 0));
    expect(eq(acl_valid(acl), 0));
    expect(eq(acl_entries(acl), 5));
    expect(text(acl).find("u:12345:r--") != std::string::npos);

    int found = 0;
    for (int at = ACL_FIRST_ENTRY; acl_get_entry(acl, at, &entry) == 1; at = ACL_NEXT_ENTRY) {
        acl_tag_t tag = ACL_UNDEFINED_TAG;
        expect(eq(acl_get_tag_type(entry, &tag), 0));
        if (tag != ACL_USER) continue;
        auto* qualifier = static_cast<uid_t*>(acl_get_qualifier(entry));
        expect(fatal(qualifier != nullptr));
        expect(eq(*qualifier, user));
        acl_free(qualifier);
        ++found;
    }
    expect(eq(found, 1));

    // The external form is a copy that can be read back.
    const ssize_t size = acl_size(acl);
    expect(fatal(size > 0));
    std::string bytes(static_cast<std::size_t>(size), '\0');
    // (POSIX has it return the size; upstream's returns 0.)
    expect(ne(acl_copy_ext(bytes.data(), acl, size), ssize_t{-1}));
    acl_t copy = acl_copy_int(bytes.data());
    expect(fatal(copy != nullptr));
    expect(eq(acl_cmp(acl, copy), 0));
    acl_free(copy);
    acl_free(acl);
}};

UTest files{"the ACL of a file is written, read and copied to another", tag{"libacl"}, [] {
    TempFile source, target;
    ::chmod(source.path, 0640);
    acl_t plain = acl_get_file(source.path, ACL_TYPE_ACCESS);
    if (plain == nullptr && errno == ENOTSUP) return;
    expect(fatal(plain != nullptr));
    mode_t mode = 0;
    expect(eq(acl_equiv_mode(plain, &mode), 0));
    expect(eq(mode & 0777u, 0640u));
    expect(eq(acl_extended_file(source.path), 0));
    acl_free(plain);

    // The named user is the running one: in a user namespace the kernel refuses an id it cannot map.
    const std::string named = "u::rw-,u:" + std::to_string(::getuid()) + ":r--,g::r--,m::r--,o::---";
    acl_t wanted = acl_from_text(named.c_str());
    expect(fatal(wanted != nullptr));
    const int written = acl_set_file(source.path, ACL_TYPE_ACCESS, wanted);
    if (written != 0 && errno == ENOTSUP) {
        acl_free(wanted);
        return;
    }
    expect(fatal(eq(written, 0)));
    expect(eq(acl_extended_file(source.path), 1));
    acl_t read = acl_get_file(source.path, ACL_TYPE_ACCESS);
    expect(fatal(read != nullptr));
    expect(eq(acl_cmp(read, wanted), 0));
    acl_free(read);

    error_context context{};
    expect(eq(perm_copy_file(source.path, target.path, &context), 0));
    acl_t copied = acl_get_file(target.path, ACL_TYPE_ACCESS);
    expect(fatal(copied != nullptr));
    expect(eq(acl_cmp(copied, wanted), 0));
    acl_free(copied);
    acl_free(wanted);
}};

} // namespace
