// Tokens through the module: a known HS256 token, signing and verifying, the failures, and claim values.
import std;
import mcpplibs.mwrap.jwt_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
// The example token of RFC 7519's debugger: HS256 over {"sub":"1234567890","name":"John Doe","iat":1516239022}.
constexpr std::string_view known =
    "eyJhbGciOiJIUzI1NiIsInR5cCI6IkpXVCJ9."
    "eyJzdWIiOiIxMjM0NTY3ODkwIiwibmFtZSI6IkpvaG4gRG9lIiwiaWF0IjoxNTE2MjM5MDIyfQ."
    "SflKxwRJSMeKKF2QT4fwpMeJf36POk6yJV_adQssw5c";
constexpr std::string_view secret = "your-256-bit-secret";
}  // namespace

UTest known_token{"a known HS256 token decodes and verifies", tag{"jwt"}, [] {
    const auto decoded = jwt::decode(std::string(known));
    expect(eq(decoded.get_algorithm(), "HS256"));
    expect(eq(decoded.get_type(), "JWT"));
    expect(eq(decoded.get_subject(), "1234567890"));
    expect(eq(decoded.get_payload_claim("name").as_string(), "John Doe"));
    expect(eq(decoded.get_payload_claim("iat").as_integer(), 1516239022));
    expect(nothrow([&] { jwt::verify().allow_algorithm(jwt::algorithm::hs256{std::string(secret)}).verify(decoded); }));
    std::error_code error;
    jwt::verify().allow_algorithm(jwt::algorithm::hs256{"not the secret"}).verify(decoded, error);
    expect(error == jwt::error::signature_verification_error::invalid_signature) << error.message();
}};

UTest created_token{"a token this unit signs, with issuer, expiry and claims checked", tag{"jwt"}, [] {
    const auto now = std::chrono::system_clock::now();
    const std::string token = jwt::create()
                                  .set_type("JWT")
                                  .set_issuer("mwrap")
                                  .set_audience("tests")
                                  .set_issued_at(now)
                                  .set_expires_in(std::chrono::seconds{600})
                                  .set_payload_claim("role", jwt::claim(std::string("admin")))
                                  .set_payload_claim("level", jwt::claim(picojson::value(std::int64_t{7})))
                                  .sign(jwt::algorithm::hs512{"key"});
    const auto decoded = jwt::decode(token);
    const auto verifier = jwt::verify()
                              .allow_algorithm(jwt::algorithm::hs512{"key"})
                              .with_issuer("mwrap")
                              .with_audience("tests")
                              .with_claim("role", jwt::claim(std::string("admin")));
    expect(nothrow([&] { verifier.verify(decoded); }));
    expect(eq(decoded.get_payload_claim("level").as_integer(), 7));
    std::error_code error;
    jwt::verify().allow_algorithm(jwt::algorithm::hs512{"key"}).with_issuer("someone else").verify(decoded, error);
    expect(error == jwt::error::token_verification_error::claim_value_missmatch) << error.message();
    expect(throws<jwt::error::signature_verification_exception>(
        [&] { jwt::verify().allow_algorithm(jwt::algorithm::hs512{"other"}).verify(decoded); }));
    expect(throws([] { jwt::decode("not.a.token!"); }));
}};

UTest expired_token{"an expired token is refused", tag{"jwt"}, [] {
    const std::string token = jwt::create()
                                  .set_expires_at(std::chrono::system_clock::now() - std::chrono::hours{1})
                                  .sign(jwt::algorithm::hs256{"key"});
    std::error_code error;
    jwt::verify().allow_algorithm(jwt::algorithm::hs256{"key"}).verify(jwt::decode(token), error);
    expect(error == jwt::error::token_verification_error::token_expired) << error.message();
}};

UTest json_values{"claim values are picojson values, and print", tag{"jwt"}, [] {
    picojson::value parsed;
    const std::string failure = picojson::parse(parsed, std::string(R"({"a":[1,2,3],"b":"text"})"));
    expect(failure.empty()) << failure;
    expect(fatal(parsed.is<picojson::object>()));
    const picojson::object& object = parsed.get<picojson::object>();
    expect(eq(object.at("a").get<picojson::array>().size(), 3u));
    expect(object.at("b") == picojson::value(std::string("text")));
    std::ostringstream text;
    text << parsed;
    expect(eq(text.str(), R"({"a":[1,2,3],"b":"text"})"));
    std::ostringstream claim;
    claim << jwt::claim(std::string("value"));
    expect(eq(claim.str(), R"("value")"));
}};

UTest base64{"the base64url alphabet, padded and trimmed", tag{"jwt"}, [] {
    const std::string encoded = jwt::base::encode<jwt::alphabet::base64url>("hello?>");
    expect(eq(jwt::base::decode<jwt::alphabet::base64url>(encoded), "hello?>"));
    const std::string trimmed = jwt::base::trim<jwt::alphabet::base64url>(encoded);
    expect(eq(jwt::base::pad<jwt::alphabet::base64url>(trimmed), encoded));
    expect(eq(jwt::base::encode<jwt::alphabet::base64>("hello?>"), "aGVsbG8/Pg=="));
}};
