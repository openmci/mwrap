// compat.libelf through <libelf.h> and <gelf.h>.
#include <elf.h>
#include <fcntl.h>
#include <gelf.h>
#include <libelf.h>
#include <unistd.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libelf reads the test program", tag{"compat"}, [] {
    expect(fatal(elf_version(EV_CURRENT) != EV_NONE));
    const int fd = open("/proc/self/exe", O_RDONLY);
    expect(fatal(fd >= 0));
    Elf* elf = elf_begin(fd, ELF_C_READ, nullptr);
    expect(fatal(elf != nullptr));
    GElf_Ehdr header{};
    expect(fatal(gelf_getehdr(elf, &header) != nullptr));
    expect(header.e_type == ET_EXEC || header.e_type == ET_DYN);
    elf_end(elf);
    close(fd);
}};
