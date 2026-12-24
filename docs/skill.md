---
name: mcpplibs-mwrap
description: Use when a C++23 program needs a well-known C or C++ library (zlib, zstd, lz4, cJSON, SQLite, Lua, libpng, Dear ImGui, ...) as a module - turn on its feature of mcpplibs.mwrap and `import mcpplibs.mwrap.<lib>;`.
---

# mcpplibs.mwrap

One package, one feature per library. A wrapper keeps the upstream names: only the `#include`
becomes an `import`. No library is on by default.

## Use a library

```toml
[dependencies]
mcpplibs.mwrap = { version = "2026.12.24.2", features = ["zlib", "cjson"] }
```

```cpp
import std;
import mcpplibs.mwrap;                 // every library whose feature is on: cJSON and zlib here

int main() {
    cJSON* doc = cJSON_Parse(R"({"a": 1})");
    std::println("{}", zlibVersion());
    cJSON_Delete(doc);
}
```

- `import mcpplibs.mwrap;` is the umbrella: it re-exports the module of each feature that is on. With
  **several features on, import the modules you use** (`import mcpplibs.mwrap.cjson; import mcpplibs.mwrap.zlib;`):
  the names of different libraries stay apart, a file loads only what it uses, and a clash points at the file
  that imports both. Say so when you write code for a project that turns on more than one library.
- mcpp 2026.12.12.1 or later (`[package] mcpp`): on Linux an earlier mcpp (2026.11.27.1 to 2026.12.9.1) refuses a program that
  uses `imgui` or `slint` with "libX11.so.6 is linked from one file and loaded from another".
- The module is `mcpplibs.mwrap.<lib>`; the feature is `<lib>` (a sub-feature is `<lib>-<name>`,
  for example `cjson-utils`). "The features" below lists every one.
- Macros: constants and computing macros are in `mcpplibs::mwrap::<lib>::macros`
  (`import mcpplibs.mwrap.<lib>.macros;`). A macro that has to stay one (a loop, token pasting) is in
  `<mwrap/<lib>/macros.hpp>`: include it before the imports.
- Do not depend on the old package `mcpplibs.mwrap.<lib>` (zlib-m, lua-m, ...) and the collection's feature
  of the same library together: mcpp refuses two modules of one name. Use one of them.
- A complex library (opencv, ffmpeg, boost, ...) is a repository of its own and has no feature here: run
  `mcpp info <its package> --agent-skill-doc` for its own sheet. A manifest that names the collection and such a package quotes
  one of the two keys, `"mcpplibs.mwrap" = { ... }`.

## Look at a project

When the user asks what mwrap can do for their project: read its `mcpp.toml`, its `#include`s and its
`[dependencies]` (a vendored copy, a `compat.*` package or a hand-written C binding of a library the
collection has is a candidate for a feature). Name the features that fit and what each replaces, say
which libraries it would not touch, and ask what the user wants to know or do before changing anything.

## Find and learn a library

```
mcpp search mwrap                                   # the packages of the collection and the standalone ones
mcpp info mcpplibs.mwrap --fetch                    # features, versions, license
mcpp new demo --template mcpplibs.mwrap@2026.12.24.2:zlib # a runnable project for the library
mcpp new --list-templates mcpplibs.mwrap@2026.12.24.2
```

A library's page is `modules/<lib>/README.md` in the package (features, modules, macros, one example);
its tests in `modules/<lib>/tests/` show the API in use. The export list is `modules/<lib>/src/<lib>.cppm`.
The upstream's own documentation is the API reference: the names are the same.

## The features

<!-- features:begin (tools/gen_readme.py writes this block from catalog.toml and mcpp.toml) -->

Turn on by name, `features = ["<feature>", ...]`:

- 3D graphics and GPU: `cglm`, `glad`, `libdrm`, `lvgl`, `opencl`, `ozz_animation`, `raylib`, `sokol`, `spirv_cross`, `spirv_reflect`, `thorvg`, `tinyobjloader`, `ufbx`, `vk_bootstrap`, `vma`, `volk`
- Audio and video: `alsa`, `dav1d`, `dr_libs`, `ffmpeg`, `flac`, `lame`, `libass`, `libsamplerate`, `libsndfile`, `libvpx`, `miniaudio`, `ogg`, `opus`, `portaudio`, `rnnoise`, `speexdsp`, `vorbis`
- Base libraries and runtime: `abseil`, `boost`, `date`, `entt`, `etl`, `frozen`, `hidapi`, `immer`, `libacl`, `libbsd`, `libc`, `libcap`, `libcoro`, `libgpiod`, `libseccomp`, `liburing`, `libusb`, `libuuid`, `minicoro`, `ms_gsl`, `parallel_hashmap`
- Compression: `brotli`, `bzip2`, `c_blosc2`, `libarchive`, `libdeflate`, `libzip`, `lz4`, `snappy`, `xz`, `zlib`, `zstd`
- Computer vision: `opencv`
- Cryptography and hashing: `blake3`, `cyrus_sasl`, `jwt_cpp`, `libfido2`, `liboqs`, `libsecp256k1`, `libsodium`, `mbedtls`, `noise_c`, `openssl`, `xxhash`, `yara`
- Data processing and analytics: `cfitsio`, `fast_float`, `flecs`, `hdf5`, `libxlsxwriter`, `rapidcsv`
- Databases: `croaring`, `hiredis`, `leveldb`, `libmaxminddb`, `libpq`, `lmdb`, `mariadb_connector_c`, `mongo_c_driver`, `soci`, `sqlite3`, `sqlite_vec`, `sqlitecpp`, `unixodbc`
- Geometry, physics and animation: `acl`, `box2d`, `cgltf`, `clipper2`, `earcut`, `geographiclib`, `h3`, `jolt`, `manifold`, `meshoptimizer`, `nanoflann`, `qhull`, `recastnavigation`, `tinygltf`
- GUI and platform: `accesskit`, `glfw`, `godot_cpp`, `imgui`, `indicators`, `libinput`, `libx11`, `linenoise`, `ncurses`, `nuklear`, `sdl3`, `slint`, `tinyfiledialogs`, `xcb`, `yoga`
- Images: `basis_universal`, `giflib`, `lcms2`, `leptonica`, `libavif`, `libexif`, `libjpeg_turbo`, `libpng`, `libqrencode`, `libspng`, `libtiff`, `libwebp`, `lodepng`, `nanosvg`, `openjpeg`, `pixman`, `qoi`, `stb`, `wuffs`, `zxing_cpp`
- LLM infrastructure: `llamacpp`
- Logging, testing and tooling: `backward`, `benchmark`, `capstone`, `cxxopts`, `libgit2`, `spdlog`, `tinycc`, `tracy`, `tree_sitter`
- Machine learning runtimes: `onnxruntime`
- Mathematics and numerics: `eigen`, `fastnoiselite`, `gmp`, `kissfft`, `mpdecimal`, `mpfr`, `nlopt`, `openblas`, `osqp`, `pocketfft`, `xsimd`, `xtensor`
- Memory and concurrency: `bdwgc`, `concurrentqueue`, `enkits`, `jemalloc`, `mimalloc`, `readerwriterqueue`, `rpmalloc`
- Networking: `c_ares`, `civetweb`, `curl`, `enet`, `kcp`, `libcoap`, `libevent`, `libidn2`, `libmodbus`, `libnl`, `libpcap`, `librdkafka`, `libsrtp`, `libssh`, `libssh2`, `libuv`, `libwebsockets`, `llhttp`, `miniupnpc`, `nats_c`, `nghttp2`, `nghttp3`, `ngtcp2`, `nng`, `open62541`, `openldap`, `paho_mqtt_c`, `rabbitmq_c`, `trantor`, `usockets`, `uwebsockets`, `wslay`
- Parsing and data formats: `ada`, `cereal`, `cjson`, `expat`, `gumbo`, `inih`, `jq`, `jsoncpp`, `lexbor`, `libconfig`, `libelf`, `libharu`, `libpg_query`, `libxml2`, `libxslt`, `libyaml`, `md4c`, `pegtl`, `pugixml`, `qpdf`, `simdjson`, `tinyxml2`, `uriparser`, `yaml_cpp`, `yyjson`
- Scripting and language bindings: `libffi`, `lua`, `nanobind`, `pocketpy`, `quickjs_ng`, `sol2`, `wamr`
- Serialization and RPC: `flatbuffers`, `glaze`, `grpc`, `libcbor`, `nanopb`, `protobuf`
- System and devices: `asmjit`, `cpu_features`, `hwloc`, `libbpf`, `libfuse`, `libmagic`, `libserialport`, `libsystemd`, `libunwind`, `littlefs`, `minhook`, `mio`, `reproc`
- Text, fonts and encodings: `base64`, `freetype`, `fribidi`, `harfbuzz`, `hunspell`, `inja`, `libiconv`, `libintl`, `libpsl`, `libstemmer`, `libunibreak`, `msdfgen`, `oniguruma`, `pcre2`, `re2`, `sheenbidi`, `simdutf`, `uchardet`, `utf8proc`, `utfcpp`
- Vector search and embeddings: `hnswlib`, `usearch`
- Sub-features: `civetweb-openssl`, `cjson-utils`, `clipper2-usingz`, `concurrentqueue-c-api`, `concurrentqueue-no-thread-local`, `curl-http2`, `cyrus_sasl-openssl`, `cyrus_sasl-sasldb`, `glfw-vulkan`, `grpc-codegen`, `harfbuzz-math`, `harfbuzz-no-aat-vertical`, `harfbuzz-no-freetype`, `harfbuzz-no-unused-api`, `imgui-app`, `imgui-docking`, `imgui-docking-full`, `imgui-viewports`, `libcoap-mbedtls`, `libpq-openssl`, `librdkafka-openssl`, `libsrtp-mbedtls`, `libsrtp-openssl`, `libwebp-demux`, `libwebp-mux`, `libwebsockets-openssl`, `libzip-openssl`, `mongo_c_driver-openssl`, `nats_c-openssl`, `ngtcp2-openssl`, `nng-openssl`, `opencv-all-modules`, `opencv-calib`, `opencv-dnn`, `opencv-features`, `opencv-flann`, `opencv-geometry`, `opencv-highgui`, `opencv-imgcodecs`, `opencv-imgcodecs-jpeg`, `opencv-imgcodecs-png`, `opencv-imgcodecs-webp`, `opencv-imgproc`, `opencv-objdetect`, `opencv-photo`, `opencv-ptcloud`, `opencv-stereo`, `opencv-stitching`, `opencv-video`, `opencv-videoio`, `opencv-videoio-ffmpeg`, `paho_mqtt_c-async`, `paho_mqtt_c-client`, `paho_mqtt_c-openssl`, `protobuf-codegen`, `protobuf-gzip`, `protobuf-upb`, `rabbitmq_c-openssl`, `recastnavigation-crowd`, `recastnavigation-debug-utils`, `recastnavigation-tilecache`, `spdlog-std-format`, `tinygltf-fs`, `tracy-enable`, `tracy-no-broadcast`, `tracy-on-demand`, `tracy-only-localhost`, `trantor-openssl`, `wamr-instruction-metering`, `wamr-libc-builtin`, `wamr-libc-wasi`, `wamr-no-hw-bound-check`, `wamr-thread-mgr`

Standalone features (complex wrappers, each kept in a repository of its own; the feature only forwards the dependency, at the release this version of the collection locks): `boost`, `ffmpeg`, `grpc`, `jolt`, `libjpeg_turbo`, `llamacpp`, `nanobind`, `onnxruntime`, `opencv`, `openssl`, `protobuf`, `sdl3`, `slint`. `mcpp info <package> --agent-skill-doc` prints a package's own sheet and how to use it; the package is `mcpplibs.mwrap.<feature>`. A feature of the package itself that the collection mirrors is the sub-feature `<feature>-<name>` (in the list above, and in modules/<feature>/README.md); a program that wants another release, or a feature that is not mirrored, depends on the package directly.

<!-- features:end -->

## Add a library to the collection

Read `.agents/skills/mwrap-add-library/SKILL.md` in the repository (https://github.com/mcpplibs/mwrap) and `docs/contributing.md`.
Check first that the library is known (upstream 1000+ stars, or the user's own `-m` repository at 100+ stars over a headers-only
upstream) and has no C++ modules upstream (then it goes to mcpp-index); otherwise stop and say so, and suggest a repository of
the user's own, `<owner>/<lib>-m`. An issue first, then one pull request: the user reviews it by hand and leaves the comment.

## Related

- `mcpp --agent-skill-doc`, `mcpp add --agent-skill-doc`: the build tool's own sheets.
- `spec/mwrap.md`: how any library is wrapped as modules; `docs/collection.md`: what the collection admits.
