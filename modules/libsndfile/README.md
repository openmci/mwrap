# libsndfile

[libsndfile](https://libsndfile.github.io/libsndfile/) 1.2.2, built in: `compat.libsndfile` builds the
library (LGPL-2.1-or-later; its ALAC codec is Apache-2.0) and these units make it a module. A program links it
statically here: see the license terms before distributing one. Upstream record:
[upstreams/libsndfile](../../upstreams/libsndfile/upstream.toml).

| Feature | Modules |
|---|---|
| `libsndfile` | `import mcpplibs.mwrap.libsndfile;`: the library, re-exporting `mcpplibs.mwrap.libsndfile.macros` |

Linux, macOS and Windows. WAV, AIFF, AU, CAF, FLAC, Ogg Vorbis, Ogg Opus and the other formats of the
library; FLAC, Ogg, Vorbis and Opus are the collection's. MPEG audio (MP3) is not built in. The module also
exports the C++ class `SndfileHandle` of `<sndfile.hh>`.

**Security.** 1.2.2 is upstream's latest release. The `libsndfile` feature adds fixes published since, as patches on
its dependency edge ([`patches/`](patches), each with its source); `compat.libsndfile` by itself is 1.2.2 as released.

| Patched | What | Upstream |
|---|---|---|
| [CVE-2022-33065](https://security-tracker.debian.org/tracker/CVE-2022-33065) | signed integer overflows while reading headers | [13 commits](https://github.com/libsndfile/libsndfile/compare/0754562e~1...9a829113) |
| [CVE-2024-50612](https://security-tracker.debian.org/tracker/CVE-2024-50612) | crash on closing a Vorbis file whose encoder was refused | [4755f5bd](https://github.com/libsndfile/libsndfile/commit/4755f5bd) |
| [CVE-2025-52194](https://security-tracker.debian.org/tracker/CVE-2025-52194) | undefined conversion of an IRCAM sample rate | [7ff854d1](https://github.com/libsndfile/libsndfile/commit/7ff854d1) |
| [CVE-2026-37555](https://security-tracker.debian.org/tracker/CVE-2026-37555) | IMA ADPCM frame count overflow | [3d63704f](https://github.com/libsndfile/libsndfile/commit/3d63704f) |
| [CVE-2026-88372](https://security-tracker.debian.org/tracker/CVE-2026-88372) | MAT4 negative channel count and overflow | [c3faa5bb](https://github.com/libsndfile/libsndfile/commit/c3faa5bb) |
| [CVE-2026-88386](https://security-tracker.debian.org/tracker/CVE-2026-88386) | misaligned stores while reading headers | [474e4d32](https://github.com/libsndfile/libsndfile/commit/474e4d32), [b54e1b03](https://github.com/libsndfile/libsndfile/commit/b54e1b03) |
| [CVE-2026-109828](https://security-tracker.debian.org/tracker/CVE-2026-109828) | uninitialized bytes in a WAV cue point name | [1ccd2a18](https://github.com/libsndfile/libsndfile/commit/1ccd2a18) |

Not patched, because the code is not in this build (MPEG audio is off):
[CVE-2024-50613](https://security-tracker.debian.org/tracker/CVE-2024-50613) (assertion in the MP3 encoder) and
[CVE-2025-56226](https://security-tracker.debian.org/tracker/CVE-2025-56226) (memory leak in the same file).

Upstream's development branch also has memory safety fixes that have no CVE identifier; they are not backported. Weigh
that before decoding files from an untrusted source.

```cpp
import mcpplibs.mwrap.libsndfile;

using namespace mcpplibs::mwrap::libsndfile::macros;

int main() {
    SndfileHandle out("silence.wav", SFM_WRITE, SF_FORMAT_WAV | SF_FORMAT_PCM_16, 1, 48000);
    const short samples[480]{};
    return out.write(samples, 480) == 480 ? 0 : 1;
}
```
