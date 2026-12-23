// ELF files through the module: an object is built in a temporary file and read back, its sections are
// compressed and restored, an archive is walked, and the test program reads itself.
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <elf.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

import mcpplibs.mwrap.libelf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libelf::macros;

static_assert(macros::GELF_ST_BIND(macros::GELF_ST_INFO(STB_GLOBAL, STT_FUNC)) == STB_GLOBAL);
static_assert(macros::GELF_R_SYM(macros::GELF_R_INFO(7, 3)) == 7 &&
              macros::GELF_R_TYPE(macros::GELF_R_INFO(7, 3)) == 3);

// nlist() below looks this symbol of the test program up.
extern "C" int mwrap_libelf_marker = 42;

namespace {
constexpr char names[] = "\0.shstrtab\0.strtab\0.symtab\0.payload";
constexpr char strings[] = "\0answer";
constexpr std::size_t payload_size = 4096;

struct TemporaryFile {
    char path[32] = "/tmp/libelf-test-XXXXXX";
    int fd;
    TemporaryFile() : fd(mkstemp(path)) {}
    ~TemporaryFile() {
        close(fd);
        unlink(path);
    }
};

Elf_Scn* add_section(Elf* elf, Elf64_Word name, Elf64_Word type, void* bytes, std::size_t size,
                     Elf_Type kind, Elf64_Word link = 0, Elf64_Word entry = 0, Elf64_Word info = 0) {
    Elf_Scn* section = elf_newscn(elf);
    Elf_Data* data = elf_newdata(section);
    data->d_buf = bytes;
    data->d_size = size;
    data->d_type = kind;
    data->d_align = 1;
    data->d_version = EV_CURRENT;
    GElf_Shdr header{};
    gelf_getshdr(section, &header);
    header.sh_name = name;
    header.sh_type = type;
    header.sh_link = link;
    header.sh_info = info;
    header.sh_entsize = entry;
    gelf_update_shdr(section, &header);
    return section;
}

// A relocatable object with a symbol "answer" and a section of 4096 bytes.
bool write_object(int fd) {
    static char section_names[sizeof names];
    static char symbol_names[sizeof strings];
    static unsigned char payload[payload_size];
    static Elf64_Sym symbols[2];
    std::memcpy(section_names, names, sizeof names);
    std::memcpy(symbol_names, strings, sizeof strings);
    for (std::size_t i = 0; i < payload_size; ++i) payload[i] = static_cast<unsigned char>(i % 17);
    symbols[1] = {1, macros::GELF_ST_INFO(STB_GLOBAL, STT_OBJECT), STV_DEFAULT, SHN_ABS, 42, 4};

    Elf* elf = elf_begin(fd, ELF_C_WRITE, nullptr);
    if (!elf || !gelf_newehdr(elf, ELFCLASS64)) return false;
    GElf_Ehdr header{};
    gelf_getehdr(elf, &header);
    header.e_ident[EI_DATA] = ELFDATA2LSB;
    header.e_type = ET_REL;
    header.e_machine = EM_X86_64;
    header.e_version = EV_CURRENT;
    header.e_shstrndx = 1;
    gelf_update_ehdr(elf, &header);
    add_section(elf, 1, SHT_STRTAB, section_names, sizeof names, ELF_T_BYTE);
    add_section(elf, 11, SHT_STRTAB, symbol_names, sizeof strings, ELF_T_BYTE);
    add_section(elf, 19, SHT_SYMTAB, symbols, sizeof symbols, ELF_T_SYM, 2, sizeof(Elf64_Sym), 1);
    add_section(elf, 27, SHT_PROGBITS, payload, payload_size, ELF_T_BYTE);
    const bool written = elf_update(elf, ELF_C_WRITE) > 0;
    elf_end(elf);
    return written;
}

Elf_Scn* find_section(Elf* elf, std::string_view wanted) {
    std::size_t table = 0;
    if (elf_getshdrstrndx(elf, &table) != 0) return nullptr;
    for (Elf_Scn* s = elf_nextscn(elf, nullptr); s; s = elf_nextscn(elf, s)) {
        GElf_Shdr header{};
        if (gelf_getshdr(s, &header) && wanted == elf_strptr(elf, table, header.sh_name)) return s;
    }
    return nullptr;
}
}  // namespace

UTest object{"an object written through libelf reads back", tag{"file"}, [] {
    expect(fatal(elf_version(EV_CURRENT) != EV_NONE));
    TemporaryFile file;
    expect(fatal(file.fd >= 0));
    expect(fatal(write_object(file.fd))) << elf_errmsg(-1);

    Elf* elf = elf_begin(file.fd, ELF_C_READ_MMAP, nullptr);
    expect(fatal(elf != nullptr));
    expect(elf_kind(elf) == ELF_K_ELF);
    expect(eq(gelf_getclass(elf), ELFCLASS64));
    GElf_Ehdr header{};
    expect(fatal(gelf_getehdr(elf, &header) != nullptr));
    expect(eq(int{header.e_type}, ET_REL));
    expect(elf64_getehdr(elf) != nullptr);
    expect(elf32_getehdr(elf) == nullptr);
    std::size_t count = 0;
    expect(eq(elf_getshdrnum(elf, &count), 0));
    expect(eq(count, std::size_t{5}));

    Elf_Scn* table = find_section(elf, ".symtab");
    expect(fatal(table != nullptr));
    GElf_Shdr section{};
    gelf_getshdr(table, &section);
    Elf_Data* data = elf_getdata(table, nullptr);
    expect(fatal(data != nullptr));
    GElf_Sym symbol{};
    expect(fatal(gelf_getsym(data, 1, &symbol) != nullptr));
    expect(eq(std::string_view{elf_strptr(elf, section.sh_link, symbol.st_name)}, std::string_view{"answer"}));
    expect(eq(symbol.st_value, Elf64_Addr{42}));
    expect(eq(int{macros::GELF_ST_TYPE(symbol.st_info)}, STT_OBJECT));
    expect(eq(elf_hash("answer"), elf_hash("answer")));
    expect(eq(elf_gnu_hash(""), 5381ul));
    elf_end(elf);
}};

UTest compression{"a section is compressed with zlib and with zstd and restored", tag{"file"}, [] {
    elf_version(EV_CURRENT);
    TemporaryFile file;
    expect(fatal(file.fd >= 0 && write_object(file.fd)));
    Elf* elf = elf_begin(file.fd, ELF_C_READ, nullptr);
    expect(fatal(elf != nullptr));
    Elf_Scn* section = find_section(elf, ".payload");
    expect(fatal(section != nullptr));
    for (const int type : {ELFCOMPRESS_ZLIB, ELFCOMPRESS_ZSTD}) {
        expect(eq(elf_compress(section, type, 0), 1)) << elf_errmsg(-1);
        GElf_Chdr compressed{};
        expect(fatal(gelf_getchdr(section, &compressed) != nullptr));
        expect(eq(compressed.ch_type, static_cast<Elf64_Word>(type)));
        expect(eq(compressed.ch_size, Elf64_Xword{payload_size}));
        GElf_Shdr header{};
        gelf_getshdr(section, &header);
        expect(header.sh_size < payload_size);
        expect(eq(elf_compress(section, 0, 0), 1)) << elf_errmsg(-1);
        Elf_Data* data = elf_getdata(section, nullptr);
        expect(fatal(data != nullptr && data->d_size == payload_size));
        expect(eq(int{static_cast<unsigned char*>(data->d_buf)[20]}, 20 % 17));
    }
    elf_end(elf);
}};

UTest archive{"the members of an archive are walked", tag{"file"}, [] {
    elf_version(EV_CURRENT);
    std::string bytes = "!<arch>\n";
    for (const char* name : {"first.txt/", "second.txt/"}) {
        char header[61];
        std::snprintf(header, sizeof header, "%-16s%-12s%-6s%-6s%-8s%-10s`\n", name, "0", "0", "0", "644", "4");
        bytes += header;
        bytes += "data";
    }
    Elf* elf = elf_memory(bytes.data(), bytes.size());
    expect(fatal(elf != nullptr));
    expect(elf_kind(elf) == ELF_K_AR);
    elf_end(elf);

    TemporaryFile file;
    expect(fatal(write(file.fd, bytes.data(), bytes.size()) == static_cast<ssize_t>(bytes.size())));
    elf = elf_begin(file.fd, ELF_C_READ, nullptr);
    expect(fatal(elf != nullptr));
    std::string members;
    Elf_Cmd command = ELF_C_READ;
    while (Elf* member = elf_begin(file.fd, command, elf)) {
        Elf_Arhdr* header = elf_getarhdr(member);
        expect(fatal(header != nullptr));
        members += header->ar_name;
        members += ';';
        command = elf_next(member);
        elf_end(member);
    }
    expect(eq(members, std::string{"first.txt;second.txt;"}));
    elf_end(elf);
}};

UTest itself{"the test program's own symbols are found", tag{"file"}, [] {
    elf_version(EV_CURRENT);
    const int fd = open("/proc/self/exe", O_RDONLY);
    expect(fatal(fd >= 0));
    Elf* elf = elf_begin(fd, ELF_C_READ_MMAP, nullptr);
    expect(fatal(elf != nullptr));
    std::size_t segments = 0;
    expect(eq(elf_getphdrnum(elf, &segments), 0));
    expect(segments > 0u);
    bool loadable = false;
    for (std::size_t i = 0; i < segments; ++i) {
        GElf_Phdr segment{};
        loadable = loadable || (gelf_getphdr(elf, static_cast<int>(i), &segment) && segment.p_type == PT_LOAD);
    }
    expect(loadable);
    expect(find_section(elf, ".text") != nullptr);
    elf_end(elf);
    close(fd);

    char symbol[] = "mwrap_libelf_marker";
    char empty[] = "";
    struct ::nlist list[2] = {};
    list[0].n_name = symbol;
    list[1].n_name = empty;
    expect(eq(::nlist("/proc/self/exe", list), 0));
    expect(list[0].n_value != 0);
    expect(eq(mwrap_libelf_marker, 42));
}};

UTest errors{"a failure is reported with a message", tag{"api"}, [] {
    elf_version(EV_CURRENT);
    expect(elf_begin(-1, ELF_C_READ, nullptr) == nullptr);
    const int error = elf_errno();
    expect(error != 0);
    expect(!std::string_view{elf_errmsg(error)}.empty());
    expect(eq(elf_errno(), 0));
}};

UTest translation{"a big-endian header is converted to the host's order", tag{"api"}, [] {
    elf_version(EV_CURRENT);
    unsigned char file_form[4] = {0x01, 0x02, 0x03, 0x04};
    Elf32_Word value = 0;
    Elf_Data source{file_form, ELF_T_WORD, EV_CURRENT, sizeof file_form, 0, 1};
    Elf_Data target{&value, ELF_T_WORD, EV_CURRENT, sizeof value, 0, 1};
    expect(fatal(elf32_xlatetom(&target, &source, ELFDATA2MSB) != nullptr));
    expect(eq(value, Elf32_Word{0x01020304}));
    expect(eq(elf32_fsize(ELF_T_EHDR, 1, EV_CURRENT), std::size_t{52}));
    expect(eq(elf64_fsize(ELF_T_EHDR, 1, EV_CURRENT), std::size_t{64}));
}};
