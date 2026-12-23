// jemalloc through the module: the je_ functions, their flags, mallctl and arenas of one's own.
#include <cerrno>

import std;
import mcpplibs.mwrap.jemalloc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::jemalloc::macros;

static_assert(JEMALLOC_VERSION_MAJOR == 5 && JEMALLOC_VERSION_MINOR == 4 && JEMALLOC_VERSION_BUGFIX == 0);
static_assert(MALLOCX_LG_ALIGN(6) == 6 && MALLOCX_TCACHE_NONE == MALLOCX_TCACHE(-1));
static_assert(MALLOCX_ARENA(0) == 1 << 20);

namespace {

template <class T>
T read(const char* name) {
    T value{};
    std::size_t size = sizeof value;
    expect(eq(je_mallctl(name, &value, &size, nullptr, 0), 0)) << name;
    return value;
}

// Statistics are cached until the epoch is advanced.
std::size_t allocated() {
    std::uint64_t epoch = 1;
    std::size_t size = sizeof epoch;
    je_mallctl("epoch", &epoch, &size, &epoch, sizeof epoch);
    return read<std::size_t>("stats.allocated");
}

}  // namespace

UTest jemalloc_malloc{"the standard functions under their je_ names", tag{"api"}, [] {
    auto* text = static_cast<char*>(je_malloc(100));
    expect(fatal(text != nullptr));
    expect(eq(je_malloc_usable_size(text), std::size_t{112}));
    std::ranges::fill(std::span{text, 100}, 'x');
    text = static_cast<char*>(je_realloc(text, 10000));
    expect(fatal(text != nullptr));
    expect(text[0] == 'x' && text[99] == 'x');
    je_free(text);

    auto* zeroed = static_cast<unsigned char*>(je_calloc(1000, 8));
    expect(fatal(zeroed != nullptr));
    expect(std::ranges::all_of(std::span{zeroed, 8000}, [](unsigned char byte) { return byte == 0; }));
    je_free(zeroed);

    void* aligned = je_aligned_alloc(4096, 8192);
    expect(eq(reinterpret_cast<std::uintptr_t>(aligned) % 4096, std::uintptr_t{0}));
    je_free_aligned_sized(aligned, 4096, 8192);
    void* page = nullptr;
    expect(eq(je_posix_memalign(&page, 3, 16), EINVAL));
    expect(eq(je_posix_memalign(&page, 64, 16), 0));
    je_free_sized(page, 16);
}};

UTest jemalloc_flags{"mallocx, rallocx, xallocx and sdallocx with their flags", tag{"api"}, [] {
    void* block = je_mallocx(100, MALLOCX_ALIGN(1024) | MALLOCX_ZERO);
    expect(fatal(block != nullptr));
    expect(eq(reinterpret_cast<std::uintptr_t>(block) % 1024, std::uintptr_t{0}));
    expect(eq(*static_cast<unsigned char*>(block), 0u));
    expect(eq(je_sallocx(block, 0), je_nallocx(100, MALLOCX_ALIGN(1024))));
    block = je_rallocx(block, std::size_t{1} << 20, MALLOCX_ZERO);
    expect(fatal(block != nullptr));
    const std::size_t size = je_xallocx(block, 1000, 0, 0);
    expect(ge(size, std::size_t{1000}));
    expect(eq(size, je_sallocx(block, 0)));
    je_sdallocx(block, size, 0);
    void* other = je_mallocx(64, MALLOCX_TCACHE_NONE);
    expect(other != nullptr);
    je_dallocx(other, MALLOCX_TCACHE_NONE);
}};

UTest jemalloc_apart{"jemalloc does not replace malloc", tag{"api"}, [] {
    const std::size_t before = allocated();
    void* mine = je_malloc(std::size_t{8} << 20);
    expect(fatal(mine != nullptr));
    expect(ge(allocated() - before, std::size_t{8} << 20));
    je_free(mine);
    const std::size_t after = allocated();
    void* theirs = std::malloc(std::size_t{8} << 20);
    expect(eq(allocated(), after)) << "malloc is the C library's";
    std::free(theirs);
    expect(std::string_view{read<const char*>("version")} == JEMALLOC_VERSION);
}};

UTest jemalloc_arenas{"an arena of one's own, and threads that allocate from it", tag{"api"}, [] {
    const auto arenas = read<unsigned>("arenas.narenas");
    const auto arena = read<unsigned>("arenas.create");
    expect(ge(arena, arenas));
    const int flags = MALLOCX_ARENA(arena) | MALLOCX_TCACHE_NONE;
    void* block = je_mallocx(4096, flags);
    expect(fatal(block != nullptr));
    unsigned found = 0;
    std::size_t size = sizeof found;
    expect(eq(je_mallctl("arenas.lookup", &found, &size, &block, sizeof block), 0));
    expect(eq(found, arena));
    je_dallocx(block, flags);

    std::atomic<int> wrong = 0;
    {
        std::vector<std::jthread> threads;
        for (int t = 0; t < 4; ++t)
            threads.emplace_back([&wrong, flags, t] {
                for (int i = 1; i <= 2000; ++i) {
                    auto* bytes = static_cast<unsigned char*>(je_mallocx(static_cast<std::size_t>(i), flags));
                    if (bytes == nullptr) {
                        ++wrong;
                        continue;
                    }
                    bytes[0] = bytes[i - 1] = static_cast<unsigned char>(t);
                    if (bytes[0] != t || bytes[i - 1] != t) ++wrong;
                    je_sdallocx(bytes, static_cast<std::size_t>(i), flags);
                }
            });
    }
    expect(eq(wrong.load(), 0));
    char name[32];
    std::snprintf(name, sizeof name, "arena.%u.destroy", arena);
    expect(eq(je_mallctl(name, nullptr, nullptr, nullptr, 0), 0));
}};

UTest jemalloc_report{"the statistics are printed through a callback", tag{"api"}, [] {
    std::string report;
    je_malloc_stats_print([](void* out, const char* text) { *static_cast<std::string*>(out) += text; }, &report, "a");
    expect(report.contains("jemalloc statistics"));
    expect(eq(je_mallctl("no.such.name", nullptr, nullptr, nullptr, 0), ENOENT));
}};
