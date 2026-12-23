# jwt_cpp

[jwt-cpp](https://github.com/Thalhammer/jwt-cpp) 0.7.2, built in: create, sign, decode and verify JSON Web
Tokens (HMAC, RSA, RSA-PSS, ECDSA, EdDSA) and read JWK sets, over OpenSSL. Header only (MIT); `compat.jwt-cpp`
provides the headers with `compat.openssl`, and these units make them a module. Upstream record:
[upstreams/jwt_cpp](../../upstreams/jwt_cpp/upstream.toml).

| Feature | Modules |
|---|---|
| `jwt_cpp` | `import mcpplibs.mwrap.jwt_cpp;`: namespace `jwt` (the details namespaces left out) and the bundled `picojson`, re-exporting `mcpplibs.mwrap.jwt_cpp.macros` |

The macros are picojson's `PICOJSON_USE_LOCALE` and `PICOJSON_USE_RVALUE_REFERENCE`, in
`mcpplibs::mwrap::jwt_cpp::macros`.

```cpp
import std;
import mcpplibs.mwrap.jwt_cpp;

const std::string token = jwt::create().set_issuer("me").sign(jwt::algorithm::hs256{"secret"});
const auto decoded = jwt::decode(token);
jwt::verify().allow_algorithm(jwt::algorithm::hs256{"secret"}).with_issuer("me").verify(decoded);
```

## What to know

- **The JSON library is picojson**, as in upstream's default. For another one, include its traits header
  (`<jwt-cpp/traits/nlohmann-json/traits.h>`, ...) before the imports; the module does not export those.
- **`verify` fails by exception**, or through a `std::error_code` argument.
- **A header mix** puts every `#include` before the first `import`.

Tests: [tests/](tests) (`python3 tools/test_module.py jwt_cpp`): a known HS256 token, expiry and claim checks,
RS256, PS256, ES256 and Ed25519 with keys generated in the test, picojson values and base64url. Export audit:
[surface.toml](surface.toml). Template: [templates/jwt_cpp](../../templates/jwt_cpp).
