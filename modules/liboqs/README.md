# liboqs

[liboqs](https://openquantumsafe.org) 0.17.0 as `import mcpplibs.mwrap.liboqs;` (feature `liboqs`): quantum-safe
key encapsulation (ML-KEM, Kyber, FrodoKEM, HQC, NTRU, sntrup761, BIKE) and signatures (ML-DSA, SLH-DSA, Falcon,
MAYO, CROSS, UOV, SNOVA, FAEST, MQOM, QR-UOV, SDitH, SQIsign), with SHA-2, SHA-3 and AES. The names are the C
API's; the macros are constants in `mcpplibs::mwrap::liboqs::macros`.

The build is upstream's portable one: the reference and "clean" C code, without assembly or run-time CPU dispatch,
so it is slower than a build made for one machine. AES and SHA-2 are OpenSSL's (`compat.openssl`). BIKE and SDitH
are not built for Windows, as upstream. The stateful signatures (XMSS, LMS) are not built; their declarations are
there and `OQS_SIG_STFL_new` returns a null pointer.

MAYO-5, CROSS-RSDP-256-small and the six SNOVA category V sets keep buffers of more than 1 MiB on the stack:
they crash in a thread of Windows's default size (every algorithm runs with 8 MiB; upstream links its Windows
programs with `/STACK:8192000`).
