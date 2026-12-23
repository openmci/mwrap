# libfido2

[libfido2](https://developers.yubico.com/libfido2/) 1.17.0 as `import mcpplibs.mwrap.libfido2;` (feature
`libfido2`): registration and authentication with FIDO2 and U2F security keys, and the verification of what they
sign. The names are the C API's; the macros are constants in `mcpplibs::mwrap::libfido2::macros`. CBOR, OpenSSL and
zlib are the collection's.

How devices are found: on Linux through libudev (`compat.libudev`, which reads `/sys` and needs no daemon) over
`/dev/hidraw*`, with the NFC backend; on macOS through IOKit; on Windows through the HID and SetupAPI libraries and
Windows Hello. On Linux, reading `/dev/hidraw*` needs the permissions that upstream's udev rules give
(`udev/70-u2f.rules`); without them a key is listed but cannot be opened.
