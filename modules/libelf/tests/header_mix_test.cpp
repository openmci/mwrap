// <libelf.h>, <gelf.h> and the module in one unit.
#include <elf.h>
#include <gelf.h>
#include <libelf.h>

import mcpplibs.mwrap.libelf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the headers and the module describe the same file", tag{"api"}, [] {
    expect(fatal(elf_version(EV_CURRENT) != EV_NONE));
    char image[64] = {0x7f, 'E', 'L', 'F', ELFCLASS64, ELFDATA2LSB, EV_CURRENT};
    image[16] = ET_REL;
    image[20] = EV_CURRENT;
    Elf* elf = elf_memory(image, sizeof image);
    expect(fatal(elf != nullptr));
    GElf_Ehdr header{};
    expect(fatal(gelf_getehdr(elf, &header) != nullptr));
    expect(eq(int{header.e_type}, ET_REL));
    elf_end(elf);
}};
