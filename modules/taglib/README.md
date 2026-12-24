# taglib

[TagLib](https://taglib.org) 2.3.2, which reads and writes the metadata of audio files (MP3, FLAC, Ogg, Opus, MP4, ASF,
WAV, AIFF, APE, Matroska, tracker modules and more), as C++23 modules.

- Feature: `taglib`
- Modules: `mcpplibs.mwrap.taglib` (the public names of namespace `TagLib`, unchanged) and
  `mcpplibs.mwrap.taglib.macros`, re-exported by it.
- Built with every format and zlib (compressed ID3v2 frames); UTF-8 conversion over the utfcpp that TagLib bundles (Boost Software License), compiled under its own names.
- Platforms: Linux, Windows, macOS.
- License of TagLib: LGPL-2.1 or MPL-1.1 (your choice); the collection's binaries link it statically.

```cpp
import std;
import mcpplibs.mwrap.taglib;

int main(int argc, char** argv) {
    TagLib::FileRef file(argc > 1 ? argv[1] : "song.mp3");
    if (file.isNull() || file.tag() == nullptr) return 1;
    std::println("{} - {}", file.tag()->artist().to8Bit(true), file.tag()->title().to8Bit(true));
    file.tag()->setComment("tagged with mwrap");
    file.save();
}
```
