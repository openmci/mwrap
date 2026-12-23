"""python3 -m unittest discover -s tools/tests

A library whose public headers are partly another package's: `also` in surface.toml names that archive, and `headers`
reaches it as `../<sha256>/...`. Skipped where there is no C compiler ($CC or cc)."""

import os
import shutil
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import surface  # noqa: E402

OWN, OTHER = "a" * 64, "b" * 64


@unittest.skipUnless(shutil.which(os.environ.get("CC", "cc")), "no C compiler")
class AnotherArchive(unittest.TestCase):
    def test_names_of_both_archives(self):
        with tempfile.TemporaryDirectory() as scratch:
            upstreams = Path(scratch) / "target" / "upstreams"
            files = {OWN: ("own/lib.h", '#include <proto.h>\nvoid lib_open(Window w);\n'),
                     OTHER: ("proto/proto.h", '#define lib_KeyPress 2\ntypedef unsigned long Window;\n')}
            for sha256, (path, text) in files.items():
                header = upstreams / sha256 / path
                header.parent.mkdir(parents=True)
                header.write_text(text, encoding="utf-8")
                (upstreams / sha256 / ".unpacked").write_text("test\n", encoding="utf-8")
            config = {"upstream": {"source": "unused", "sha256": OWN}, "also": [{"source": "unused", "sha256": OTHER}],
                      "headers": ["own/lib.h", f"../{OTHER}/proto/proto.h"],
                      "include": ["own", f"../{OTHER}/proto"], "prefixes": [""]}
            root = surface.ROOT
            surface.ROOT = Path(scratch)
            try:
                names = surface.header_names(surface.archive_of("lib", config), config)
            finally:
                surface.ROOT = root
        self.assertEqual(names, {"lib_open": "function", "Window": "typedef", "lib_KeyPress": "macro"})


if __name__ == "__main__":
    unittest.main()
