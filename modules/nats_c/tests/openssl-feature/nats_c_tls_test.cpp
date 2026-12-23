// With the openssl feature the TLS options are accepted; a CA file that is not there is an SSL error.
import mcpplibs.mwrap.nats_c;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest nats_tls{"TLS options with the openssl feature", tag{"api"}, [] {
    natsOptions* options = nullptr;
    expect(fatal(eq(natsOptions_Create(&options), NATS_OK)));
    expect(eq(natsOptions_SetSecure(options, true), NATS_OK));
    expect(eq(natsOptions_SetExpectedHostname(options, "localhost"), NATS_OK));
    expect(eq(natsOptions_SetCiphers(options, "HIGH"), NATS_OK));
    expect(eq(natsOptions_LoadCATrustedCertificates(options, "no/such/ca.pem"), NATS_SSL_ERROR));
    natsOptions_Destroy(options);
}};
