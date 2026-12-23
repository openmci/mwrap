#include <acl/libacl.h>
#include <attr/error_context.h>
#include <attr/libattr.h>
#include <cerrno>
#include <cstdlib>
#include <string_view>
#include <sys/acl.h>
#include <sys/xattr.h>
#include <unistd.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

int user_attributes(const char* name, error_context*) { return std::string_view{name}.starts_with("user."); }

struct TempFile {
    char path[32] = "/tmp/mwrap-attr-XXXXXX";
    TempFile() {
        const int fd = ::mkstemp(path);
        if (fd >= 0) ::close(fd);
    }
    ~TempFile() { ::unlink(path); }
};

UTest acl{"libacl links and writes an ACL as text", tag{"compat"}, [] {
    acl_t list = acl_from_mode(0750);
    expect(fatal(list != nullptr));
    char* text = acl_to_any_text(list, nullptr, ',', TEXT_ABBREVIATE);
    expect(fatal(text != nullptr));
    expect(eq(std::string_view{text}, "u::rwx,g::r-x,o::---"));
    acl_free(text);
    acl_free(list);
}};

UTest attr{"libattr copies the extended attributes the callback asks for", tag{"compat"}, [] {
    TempFile source, target;
    if (::setxattr(source.path, "user.mwrap", "value", 5, 0) != 0 && errno == ENOTSUP) return;
    error_context context{};
    expect(eq(attr_copy_file(source.path, target.path, user_attributes, &context), 0));
    char value[16] = {};
    expect(eq(::getxattr(target.path, "user.mwrap", value, sizeof value), ssize_t{5}));
    expect(eq(std::string_view{value}, "value"));
}};

} // namespace
