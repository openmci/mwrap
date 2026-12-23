// compat.libsrtp through <srtp2/srtp.h>: a packet protected and opened again by upstream's own crypto, and the
// other installed headers.
#include <srtp2/auth.h>
#include <srtp2/cipher.h>
#include <srtp2/crypto_types.h>
#include <srtp2/srtp.h>

// The package's private headers stay out of a consumer's way: <err.h> is the C library's.
#ifndef _WIN32
#include <err.h>
#endif

#include <cstdint>
#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#ifndef _WIN32
static_assert(requires { &::warnx; });
#endif

UTest round_trip{"a packet protected and unprotected", tag{"compat"}, [] {
    expect(fatal(eq(srtp_init(), srtp_err_status_ok)));
    unsigned char key[30];
    for (int i = 0; i < 30; ++i) key[i] = static_cast<unsigned char>(i * 7);
    srtp_policy_t policy;
    std::memset(&policy, 0, sizeof policy);
    srtp_crypto_policy_set_rtp_default(&policy.rtp);
    srtp_crypto_policy_set_rtcp_default(&policy.rtcp);
    policy.ssrc.type = ssrc_specific;
    policy.ssrc.value = 0x01020304;
    policy.key = key;
    srtp_t sender{}, receiver{};
    expect(fatal(eq(srtp_create(&sender, &policy), srtp_err_status_ok)));
    expect(fatal(eq(srtp_create(&receiver, &policy), srtp_err_status_ok)));
    std::uint8_t packet[64] = {0x80, 0x60, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0x01, 0x02, 0x03, 0x04, 'm', 'w'};
    int length = 14;
    expect(eq(srtp_protect(sender, packet, &length), srtp_err_status_ok));
    expect(eq(length, 24));
    expect(eq(srtp_unprotect(receiver, packet, &length), srtp_err_status_ok));
    expect(length == 14 && packet[12] == 'm' && packet[13] == 'w');
    srtp_dealloc(sender);
    srtp_dealloc(receiver);
    expect(eq(srtp_shutdown(), srtp_err_status_ok));
}};
