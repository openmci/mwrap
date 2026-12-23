"""python3 -m unittest discover -s tools/tests"""

import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
from check_symbols import builds_shared, clashes, package_of, strong_symbols  # noqa: E402


class Symbols(unittest.TestCase):
    def test_the_package_of_an_object_in_a_target_and_in_the_build_cache(self):
        self.assertEqual(package_of(Path("target/x/y/obj/compat_quickjs-ng/096a/libunicode.o")), "quickjs-ng")
        self.assertEqual(package_of(Path("compat/compat.libpq@19.0/a1/obj/src/common/unicode_norm.o")), "libpq")
        self.assertIsNone(package_of(Path("target/x/y/obj/main.o")))

    def test_weak_and_unique_definitions_are_not_counted(self):
        output = ("0000000000000000 T strong_function\n0000000000000000 B zeroed\n0000000000000004 C common\n"
                  "0000000000000000 W weak_function\n0000000000000000 V weak_object\n0000000000000000 u unique\n"
                  "\nobject.o:\n")
        self.assertEqual(strong_symbols(output), {"strong_function", "zeroed", "common"})

    def test_a_symbol_of_two_packages_is_reported_with_both(self):
        definitions = {"libpq": {"unicode_normalize", "PQexec"}, "quickjs-ng": {"unicode_normalize"}, "zlib": {"crc32"}}
        self.assertEqual(clashes(definitions), {("libpq", "quickjs-ng"): ["unicode_normalize"]})

    def test_a_shared_library_keeps_its_symbols_to_itself(self):
        with tempfile.TemporaryDirectory() as tmp:
            descriptors = Path(tmp) / "mcpp" / "index" / "pkgs" / "compat"
            descriptors.mkdir(parents=True)
            (descriptors / "x11.lua").write_text('targets = { ["X11"] = { kind = "shared" } },')
            (descriptors / "zlib.lua").write_text('targets = { ["z"] = { kind = "lib" } },')
            self.assertTrue(builds_shared("x11", Path(tmp)))
            self.assertFalse(builds_shared("zlib", Path(tmp)))
            self.assertFalse(builds_shared("absent", Path(tmp)))


if __name__ == "__main__":
    unittest.main()
