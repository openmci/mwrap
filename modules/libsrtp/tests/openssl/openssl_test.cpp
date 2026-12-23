// AES-GCM, which the OpenSSL backend has and upstream's own does not: the reference packet of libsrtp's test
// driver (srtp_validate_gcm), protected and opened again.
#include <cstdint>
#include <cstring>

import mcpplibs.mwrap.libsrtp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
srtp_policy_t gcm_policy(unsigned char* key) {
    srtp_policy_t policy;
    std::memset(&policy, 0, sizeof policy);
    srtp_crypto_policy_set_aes_gcm_128_16_auth(&policy.rtp);
    srtp_crypto_policy_set_aes_gcm_128_16_auth(&policy.rtcp);
    policy.ssrc.type = ssrc_specific;
    policy.ssrc.value = 0xcafebabe;
    policy.key = key;
    policy.window_size = 128;
    return policy;
}
}  // namespace


namespace {
bool start() {
    static const bool ready = srtp_init() == srtp_err_status_ok;
    return ready;
}
void fill_key(unsigned char (&out)[46]) {
    const unsigned char key[46] = {0xe1, 0xf9, 0x7a, 0x0d, 0x3e, 0x01, 0x8b, 0xe0, 0xd6, 0x4f, 0xa3, 0x2c, 0x06,
                                   0xde, 0x41, 0x39, 0x0e, 0xc6, 0x75, 0xad, 0x49, 0x8a, 0xfe, 0xeb, 0xb6, 0x96,
                                   0x0b, 0x3a, 0xab, 0xe6, 0xc1, 0x73, 0xc3, 0x17, 0xf2, 0xda, 0xbe, 0x35, 0x77,
                                   0x93, 0xb6, 0x96, 0x0b, 0x3a, 0xab, 0xe6};
    std::memcpy(out, key, sizeof key);
}
srtp_policy_t default_policy(unsigned char* key) {
    srtp_policy_t policy;
    std::memset(&policy, 0, sizeof policy);
    srtp_crypto_policy_set_rtp_default(&policy.rtp);
    srtp_crypto_policy_set_rtcp_default(&policy.rtcp);
    policy.ssrc.type = ssrc_specific;
    policy.ssrc.value = 0xcafebabe;
    policy.key = key;
    policy.window_size = 128;
    return policy;
}
}  // namespace

UTest gcm_vector{"AES-128-GCM gives libsrtp's reference packet with OpenSSL", tag{"libsrtp"}, [] {
    expect(fatal(start()));
    unsigned char key[28] = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0a, 0x0b, 0x0c, 0x0d,
                             0x0e, 0x0f, 0xa0, 0xa1, 0xa2, 0xa3, 0xa4, 0xa5, 0xa6, 0xa7, 0xa8, 0xa9, 0xaa, 0xab};
    const std::uint8_t plain[28] = {0x80, 0x0f, 0x12, 0x34, 0xde, 0xca, 0xfb, 0xad, 0xca, 0xfe, 0xba, 0xbe, 0xab,
                                    0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab,
                                    0xab, 0xab};
    const std::uint8_t wanted[44] = {0x80, 0x0f, 0x12, 0x34, 0xde, 0xca, 0xfb, 0xad, 0xca, 0xfe, 0xba, 0xbe, 0xc5,
                                     0x00, 0x2e, 0xde, 0x04, 0xcf, 0xdd, 0x2e, 0xb9, 0x11, 0x59, 0xe0, 0x88, 0x0a,
                                     0xa0, 0x6e, 0xd2, 0x97, 0x68, 0x26, 0xf7, 0x96, 0xb2, 0x01, 0xdf, 0x31, 0x31,
                                     0xa1, 0x27, 0xe8, 0xa3, 0x92};
    std::uint8_t packet[64]{};
    std::memcpy(packet, plain, sizeof plain);
    srtp_policy_t policy = gcm_policy(key);
    srtp_t sender{}, receiver{};
    expect(fatal(eq(srtp_create(&sender, &policy), srtp_err_status_ok)));
    int length = sizeof plain;
    expect(fatal(eq(srtp_protect(sender, packet, &length), srtp_err_status_ok)));
    expect(fatal(eq(length, 44)));
    expect(std::memcmp(packet, wanted, sizeof wanted) == 0);

    expect(fatal(eq(srtp_create(&receiver, &policy), srtp_err_status_ok)));
    expect(eq(srtp_unprotect(receiver, packet, &length), srtp_err_status_ok));
    expect(eq(length, 28));
    expect(std::memcmp(packet, plain, sizeof plain) == 0);
    srtp_dealloc(sender);
    srtp_dealloc(receiver);
}};

UTest rtp_vector{"AES-CM-128 with HMAC-SHA1-80 gives libsrtp's reference packets", tag{"libsrtp"}, [] {
    expect(fatal(start()));
    const std::uint8_t plain[28] = {0x80, 0x0f, 0x12, 0x34, 0xde, 0xca, 0xfb, 0xad, 0xca, 0xfe, 0xba, 0xbe, 0xab,
                                    0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab,
                                    0xab, 0xab};
    const std::uint8_t wanted[38] = {0x80, 0x0f, 0x12, 0x34, 0xde, 0xca, 0xfb, 0xad, 0xca, 0xfe, 0xba, 0xbe, 0x4e,
                                     0x55, 0xdc, 0x4c, 0xe7, 0x99, 0x78, 0xd8, 0x8c, 0xa4, 0xd2, 0x15, 0x94, 0x9d,
                                     0x24, 0x02, 0xb7, 0x8d, 0x6a, 0xcc, 0x99, 0xea, 0x17, 0x9b, 0x8d, 0xbb};
    const std::uint8_t control[24] = {0x81, 0xc8, 0x00, 0x0b, 0xca, 0xfe, 0xba, 0xbe, 0xab, 0xab, 0xab, 0xab,
                                      0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab, 0xab};
    const std::uint8_t control_wanted[38] = {0x81, 0xc8, 0x00, 0x0b, 0xca, 0xfe, 0xba, 0xbe, 0x71, 0x28, 0x03,
                                             0x5b, 0xe4, 0x87, 0xb9, 0xbd, 0xbe, 0xf8, 0x90, 0x41, 0xf9, 0x77,
                                             0xa5, 0xa8, 0x80, 0x00, 0x00, 0x01, 0x99, 0x3e, 0x08, 0xcd, 0x54,
                                             0xd6, 0xc1, 0x23, 0x07, 0x98};
    unsigned char key[46];
    fill_key(key);
    srtp_policy_t policy = default_policy(key);
    srtp_t sender{}, receiver{};
    expect(fatal(eq(srtp_create(&sender, &policy), srtp_err_status_ok)));

    std::uint8_t packet[64]{};
    std::memcpy(packet, plain, sizeof plain);
    int length = sizeof plain;
    expect(fatal(eq(srtp_protect(sender, packet, &length), srtp_err_status_ok)));
    expect(fatal(eq(length, 38)));
    expect(std::memcmp(packet, wanted, sizeof wanted) == 0);

    std::uint8_t report[64]{};
    std::memcpy(report, control, sizeof control);
    int report_length = sizeof control;
    expect(fatal(eq(srtp_protect_rtcp(sender, report, &report_length), srtp_err_status_ok)));
    expect(fatal(eq(report_length, 38)));
    expect(std::memcmp(report, control_wanted, sizeof control_wanted) == 0);

    expect(fatal(eq(srtp_create(&receiver, &policy), srtp_err_status_ok)));
    std::uint8_t copy[64];
    std::memcpy(copy, packet, sizeof copy);
    expect(eq(srtp_unprotect(receiver, packet, &length), srtp_err_status_ok));
    expect(eq(length, 28));
    expect(std::memcmp(packet, plain, sizeof plain) == 0);
    expect(eq(srtp_unprotect_rtcp(receiver, report, &report_length), srtp_err_status_ok));
    expect(eq(report_length, 24));
    expect(std::memcmp(report, control, sizeof control) == 0);

    // The same packet a second time is a replay.
    int again = 38;
    expect(eq(srtp_unprotect(receiver, copy, &again), srtp_err_status_replay_fail));
    srtp_dealloc(sender);
    srtp_dealloc(receiver);
}};
