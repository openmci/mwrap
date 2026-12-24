# qpdf

Reading, transforming, encrypting and rewriting PDF files without rendering them: objects and streams,
pages, forms, annotations, outlines, attachments, linearization and the JSON form of a document
([qpdf](https://github.com/qpdf/qpdf), Apache-2.0). It is libqpdf, not the `qpdf` program, though `QPDFJob`
does what the program does.

- Turn it on: `features = ["qpdf"]`.
- Use it: `import mcpplibs.mwrap.qpdf;` (`import mcpplibs.mwrap;` re-exports it while the feature is on).
  Macro values (`QPDF_VERSION`, `QPDF_SUCCESS`, ...) are in `mcpplibs::mwrap::qpdf::macros`.
- JPEG: `Pl_DCT` uses libjpeg, from the package the `libjpeg_turbo` feature brings
  (`mcpplibs.mwrap.libjpeg_turbo`), so a program with both features links one copy. A program that names
  libjpeg's types (`J_COLOR_SPACE`, `JCS_GRAYSCALE`, `jpeg_compress_struct`) includes `<cstdio>` and
  `<jpeglib.h>` before the imports.
- Cryptography: qpdf's own (`native`) provider only; its OpenSSL and GnuTLS providers are not built.
- `PointerHolder`, which upstream removed from its interface, is not there (`POINTERHOLDER_TRANSITION` is 4).

Upstream: `upstreams/qpdf/upstream.toml`, documents under `upstreams/qpdf/qpdf/`.
