# libcurl

[libcurl](https://curl.se/libcurl/) 8.21.0, built in: `compat.curl` builds the library (curl license) and
these units make it a module. Upstream record: [upstreams/curl](../../upstreams/curl/upstream.toml).

| Feature | Modules |
|---|---|
| `curl` | `import mcpplibs.mwrap.curl;`: `<curl/curl.h>`, re-exporting `mcpplibs.mwrap.curl.macros` |
| `curl-http2` | the same module; the library is built with HTTP/2 over `compat.nghttp2` |

TLS is OpenSSL on Linux and macOS (`compat.openssl` 3.5 LTS, the same package the `openssl` feature links, so
a program with both has one OpenSSL) and Schannel, the system's, on Windows. HTTP/1.1, HTTPS, FTP, file and
the other protocols that need no further library are built; LDAP, SSH and HTTP/3 are not, and neither are
the compression codings. HTTP/2 is the `curl-http2` feature.

The constants are in `mcpplibs::mwrap::curl::macros`, with `CURL_VERSION_BITS` and `CURL_AT_LEAST_VERSION`
as functions. `curl_easy_setopt` and its relatives are variadic functions: pass `long` for a number
(`1L`), as in C.

```cpp
import mcpplibs.mwrap.curl;
namespace macros = mcpplibs::mwrap::curl::macros;

curl_global_init(macros::CURL_GLOBAL_DEFAULT);
CURL* handle = curl_easy_init();
curl_easy_setopt(handle, CURLOPT_URL, "https://example.com/");
curl_easy_setopt(handle, CURLOPT_FOLLOWLOCATION, 1L);
CURLcode result = curl_easy_perform(handle);
curl_easy_cleanup(handle);
curl_global_cleanup();
```

Tests: [tests/](tests) (`python3 tools/test_module.py curl`); [tests/http2/](tests/http2) is the HTTP/2
feature. Export audit: [surface.toml](surface.toml).
