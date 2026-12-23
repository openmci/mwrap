// RFC 3986 through the module: components, the resolution examples of section 5.4, normalization,
// recomposition, queries, escaping, file names and the wchar_t functions.
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <cwchar>
#include <string>

import mcpplibs.mwrap.uriparser;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::uriparser::macros;

static_assert(macros::URI_SUCCESS == 0 && macros::URI_ERROR_SYNTAX == 1 && macros::URI_TRUE == 1);
static_assert(macros::URI_VER_MAJOR == 1 && macros::URI_VER_MINOR == 0 && macros::URI_VER_RELEASE == 3);

namespace {
std::string text(const UriTextRangeA& range) {
    return range.first ? std::string(range.first, range.afterLast) : std::string("<none>");
}

std::string recomposed(const UriUriA& uri) {
    char out[256]{};
    expect(eq(uriToStringA(out, &uri, sizeof out, nullptr), macros::URI_SUCCESS));
    return out;
}

std::string resolve(const char* base_text, const char* reference_text) {
    UriUriA base{}, reference{}, target{};
    expect(eq(uriParseSingleUriA(&base, base_text, nullptr), macros::URI_SUCCESS));
    expect(eq(uriParseSingleUriA(&reference, reference_text, nullptr), macros::URI_SUCCESS));
    expect(eq(uriAddBaseUriA(&target, &reference, &base), macros::URI_SUCCESS));
    std::string out = recomposed(target);
    uriFreeUriMembersA(&target);
    uriFreeUriMembersA(&reference);
    uriFreeUriMembersA(&base);
    return out;
}
}  // namespace

UTest uri_parts{"a URI is taken apart", tag{"uriparser"}, [] {
    UriUriA uri{};
    const char* error = nullptr;
    expect(fatal(eq(uriParseSingleUriA(&uri, "http://me@example.org:8080/a/b?x=1#top", &error),
                    macros::URI_SUCCESS)));
    expect(eq(text(uri.scheme), std::string("http")));
    expect(eq(text(uri.userInfo), std::string("me")));
    expect(eq(text(uri.hostText), std::string("example.org")));
    expect(eq(text(uri.portText), std::string("8080")));
    expect(eq(text(uri.query), std::string("x=1")));
    expect(eq(text(uri.fragment), std::string("top")));
    expect(fatal(uri.pathHead != nullptr && uri.pathHead->next != nullptr));
    expect(eq(text(uri.pathHead->text), std::string("a")));
    expect(eq(text(uri.pathHead->next->text), std::string("b")));
    expect(uriHasHostA(&uri) == macros::URI_TRUE);
    uriFreeUriMembersA(&uri);

    expect(eq(uriParseSingleUriA(&uri, "http://[::1", &error), macros::URI_ERROR_SYNTAX));
    expect(fatal(error != nullptr));
}};

UTest uri_resolve{"references resolve as in RFC 3986 section 5.4", tag{"uriparser"}, [] {
    const char* base = "http://a/b/c/d;p?q";
    expect(eq(resolve(base, "g"), std::string("http://a/b/c/g")));
    expect(eq(resolve(base, "g;x?y#s"), std::string("http://a/b/c/g;x?y#s")));
    expect(eq(resolve(base, "?y"), std::string("http://a/b/c/d;p?y")));
    expect(eq(resolve(base, "//g"), std::string("http://g")));
    expect(eq(resolve(base, "../../g"), std::string("http://a/g")));
    expect(eq(resolve(base, "g:h"), std::string("g:h")));

    UriUriA source{}, origin{}, relative{};
    expect(eq(uriParseSingleUriA(&source, "http://a/b/c/g", nullptr), macros::URI_SUCCESS));
    expect(eq(uriParseSingleUriA(&origin, "http://a/b/d", nullptr), macros::URI_SUCCESS));
    expect(eq(uriRemoveBaseUriA(&relative, &source, &origin, macros::URI_FALSE), macros::URI_SUCCESS));
    expect(eq(recomposed(relative), std::string("c/g")));
    uriFreeUriMembersA(&relative);
    uriFreeUriMembersA(&origin);
    uriFreeUriMembersA(&source);
}};

UTest uri_normalize{"normalization, comparison, copy and setters", tag{"uriparser"}, [] {
    UriUriA uri{}, other{}, copy{};
    expect(eq(uriParseSingleUriA(&uri, "HTTP://Example.ORG/a/./b/../%7e", nullptr), macros::URI_SUCCESS));
    unsigned int mask = URI_NORMALIZED;
    expect(eq(uriNormalizeSyntaxMaskRequiredExA(&uri, &mask), macros::URI_SUCCESS));
    expect((mask & URI_NORMALIZE_SCHEME) != 0 && (mask & URI_NORMALIZE_HOST) != 0);
    expect(eq(uriNormalizeSyntaxA(&uri), macros::URI_SUCCESS));
    expect(eq(recomposed(uri), std::string("http://example.org/a/~")));

    expect(eq(uriParseSingleUriA(&other, "http://example.org/a/~", nullptr), macros::URI_SUCCESS));
    expect(uriEqualsUriA(&uri, &other) == macros::URI_TRUE);

    expect(eq(uriCopyUriA(&copy, &uri), macros::URI_SUCCESS));
    const char port[] = "81";
    expect(eq(uriSetPortTextA(&copy, port, port + 2), macros::URI_SUCCESS));
    expect(eq(recomposed(copy), std::string("http://example.org:81/a/~")));
    expect(uriEqualsUriA(&uri, &copy) == macros::URI_FALSE);
    uriFreeUriMembersA(&copy);
    uriFreeUriMembersA(&other);
    uriFreeUriMembersA(&uri);
}};

UTest uri_query{"a query string is dissected and composed", tag{"uriparser"}, [] {
    const char query[] = "name=a+b&flag&x=%26";
    UriQueryListA* list = nullptr;
    int count = 0;
    expect(fatal(eq(uriDissectQueryMallocA(&list, &count, query, query + std::strlen(query)),
                    macros::URI_SUCCESS)));
    expect(fatal(eq(count, 3)));
    expect(eq(std::string(list->key), std::string("name")));
    expect(eq(std::string(list->value), std::string("a b")));
    expect(list->next->value == nullptr);
    expect(eq(std::string(list->next->next->value), std::string("&")));

    char* composed = nullptr;
    expect(fatal(eq(uriComposeQueryMallocA(&composed, list), macros::URI_SUCCESS)));
    expect(eq(std::string(composed), std::string("name=a+b&flag&x=%26")));
    std::free(composed);
    uriFreeQueryListA(list);
}};

UTest uri_escape{"escaping, addresses and file names", tag{"uriparser"}, [] {
    char out[64]{};
    uriEscapeA("a b&c", out, macros::URI_FALSE, macros::URI_FALSE);
    expect(eq(std::string(out), std::string("a%20b%26c")));
    uriUnescapeInPlaceA(out);
    expect(eq(std::string(out), std::string("a b&c")));

    unsigned char four[4]{};
    const char address[] = "192.0.2.7";
    expect(eq(uriParseIpFourAddressA(four, address, address + std::strlen(address)), macros::URI_SUCCESS));
    expect(four[0] == 192 && four[1] == 0 && four[2] == 2 && four[3] == 7);
    UriIp6 six{};
    const char address6[] = "2001:db8::1";
    expect(eq(uriParseIpSixAddressA(&six, address6, address6 + std::strlen(address6)), macros::URI_SUCCESS));
    expect(six.data[0] == 0x20 && six.data[1] == 0x01 && six.data[15] == 1);

    char uri_string[64]{}, filename[64]{};
    expect(eq(uriUnixFilenameToUriStringA("/tmp/a b", uri_string), macros::URI_SUCCESS));
    expect(eq(std::string(uri_string), std::string("file:///tmp/a%20b")));
    expect(eq(uriUriStringToUnixFilenameA(uri_string, filename), macros::URI_SUCCESS));
    expect(eq(std::string(filename), std::string("/tmp/a b")));
    expect(eq(uriWindowsFilenameToUriStringA("C:\\a b", uri_string), macros::URI_SUCCESS));
    expect(eq(std::string(uri_string), std::string("file:///C:/a%20b")));
}};

UTest uri_wide{"the wchar_t functions and a memory manager", tag{"uriparser"}, [] {
    UriUriW uri{};
    expect(fatal(eq(uriParseSingleUriW(&uri, L"https://example.org/p", nullptr), macros::URI_SUCCESS)));
    expect(std::wstring(uri.hostText.first, uri.hostText.afterLast) == L"example.org");
    uriFreeUriMembersW(&uri);
    expect(std::wcscmp(macros::URI_VER_UNICODE, L"1.0.3") == 0);
    expect(std::wcscmp(uriBaseRuntimeVersionW(), L"1.0.3") == 0);
    expect(eq(std::string(uriBaseRuntimeVersionA()), std::string(macros::URI_VER_ANSI)));

    static int blocks = 0;
    UriMemoryManager backend{};
    backend.malloc = [](UriMemoryManager*, std::size_t size) { ++blocks; return std::malloc(size); };
    backend.free = [](UriMemoryManager*, void* pointer) {
        if (pointer) --blocks;
        std::free(pointer);
    };
    UriMemoryManager memory{};
    expect(fatal(eq(uriCompleteMemoryManager(&memory, &backend), macros::URI_SUCCESS)));
    expect(eq(uriTestMemoryManager(&memory), macros::URI_SUCCESS));
    UriUriA narrow{};
    const char address[] = "http://example.org/a/b";
    expect(eq(uriParseSingleUriExMmA(&narrow, address, address + std::strlen(address), nullptr, &memory),
              macros::URI_SUCCESS));
    expect(gt(blocks, 0));
    expect(eq(uriFreeUriMembersMmA(&narrow, &memory), macros::URI_SUCCESS));
    expect(eq(blocks, 0));
}};
