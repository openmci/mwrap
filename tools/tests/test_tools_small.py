"""python3 -m unittest discover -s tools/tests"""

import hashlib
import io
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import surface  # noqa: E402
from mwrap_repo import NOT_ON, has_sources, module_names, not_on, project_not_on  # noqa: E402
from mwrap_repo import WINDOWS_ONLY as WINDOWS_LIBRARIES  # noqa: E402
from new_lib import document_url  # noqa: E402
from umbrella_features import NO_WINDOWS, WINDOWS_ONLY, left_out, outside_group, without  # noqa: E402


class Sources(unittest.TestCase):
    def test_a_source_that_is_a_header_is_kept_as_the_file_it_is(self):
        data = b"int one(void);\n"
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(surface, "ROOT", Path(tmp)), \
                mock.patch("urllib.request.urlopen", return_value=io.BytesIO(data)):
            directory = surface.fetch("https://example.invalid/v1/one.h", hashlib.sha256(data).hexdigest())
            self.assertEqual((directory / "one.h").read_bytes(), data)


class Modules(unittest.TestCase):
    def test_a_directory_of_build_leftovers_is_not_a_library(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "modules" / "real" / "src").mkdir(parents=True)
            (root / "modules" / "real" / "src" / "real.cppm").write_text("x")
            (root / "modules" / "gone" / "tests" / "target").mkdir(parents=True)
            (root / "modules" / "gone" / "tests" / "target" / "obj.o").write_text("x")
            (root / "modules" / "gone" / "tests" / ".mcpp").mkdir()
            (root / "modules" / "gone" / "tests" / "mcpp.lock").write_text("x")
            self.assertEqual(module_names(root), ["real"])
            self.assertFalse(has_sources(root / "modules" / "gone"))

    def test_a_test_project_alone_is_a_library_in_the_making(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "modules" / "new" / "tests").mkdir(parents=True)
            (root / "modules" / "new" / "tests" / "mcpp.toml").write_text("x")
            self.assertEqual(module_names(root), ["new"])


class Umbrella(unittest.TestCase):
    def test_a_linux_only_library_is_off_elsewhere_and_on_windows_arm64_the_listed_ones_too(self):
        features = ["pixman", "zlib", "simdjson", "imgui"]
        self.assertEqual(left_out(features, features, ("linux",)), [])
        self.assertEqual(left_out(features, features, ("macos",)), ["pixman"])
        self.assertEqual(left_out(features, features, ("windows",)), ["pixman"])
        self.assertEqual(left_out(features, features, ("windows", "windows-arm64")), ["pixman", "simdjson", "imgui"])

    def test_a_library_without_windows_is_off_there_only(self):
        features = ["posix_only", "zlib"]
        with mock.patch.dict(NO_WINDOWS, {"posix_only": "no Windows release"}):
            self.assertEqual(left_out(features, features, ("linux",)), [])
            self.assertEqual(left_out(features, features, ("macos",)), [])
            self.assertEqual(left_out(features, features, ("windows",)), ["posix_only"])
            self.assertEqual(left_out(features, features, ("windows", "windows-arm64")), ["posix_only"])


    def test_a_windows_only_library_is_off_everywhere_else(self):
        features = ["windows_thing", "zlib"]
        with mock.patch.dict(WINDOWS_ONLY, {"windows_thing": "Windows only"}):
            self.assertEqual(left_out(features, features, ("linux",)), ["windows_thing"])
            self.assertEqual(left_out(features, features, ("macos",)), ["windows_thing"])
            self.assertEqual(left_out(features, features, ("windows",)), [])


class WindowsOnly(unittest.TestCase):
    def test_a_windows_only_library_is_not_run_elsewhere_and_keeps_its_own_entry(self):
        for name in WINDOWS_LIBRARIES:
            self.assertIsNotNone(not_on(name, ("linux",)), name)
            self.assertIsNotNone(not_on(name, ("macos",)), name)
            self.assertIsNone(not_on(name, ("windows",)), name)
        self.assertIn("windows-arm64", NOT_ON["minhook"])


class TestProjects(unittest.TestCase):
    def test_one_project_is_left_out_where_it_is_listed_and_nowhere_else(self):
        arm = ("windows", "windows-arm64")
        self.assertIsNotNone(project_not_on("ngtcp2/tests/openssl-feature", arm))
        self.assertIsNone(project_not_on("ngtcp2/tests/openssl-feature", ("windows",)))
        self.assertIsNone(project_not_on("ngtcp2/tests", arm))


class UmbrellaParts(unittest.TestCase):
    def test_a_feature_is_removed_wherever_its_line_holds_it(self):
        text = 'features = [\n    "a", "b",\n    "c", "d"\n] }\n'
        for name in ("a", "b", "c", "d"):
            text = without(text, name)
        self.assertNotIn('"', text)

    def test_the_parts_share_out_every_library_once_with_its_sub_features(self):
        features = ["a", "a-extra", "b", "c", "d", "e"]
        known = ["a", "b", "c", "d", "e"]
        kept = [[f for f in features if f not in outside_group(features, known, i, 3)] for i in (1, 2, 3)]
        self.assertEqual(kept, [["a", "a-extra", "b"], ["c", "d"], ["e"]])

    def test_what_the_program_calls_is_in_every_part(self):
        features = ["a", "b", "zlib"]
        for i in (1, 2, 3):
            self.assertNotIn("zlib", outside_group(features, features, i, 3))


class Scaffold(unittest.TestCase):
    def test_a_document_url_from_a_github_archive(self):
        self.assertEqual(document_url("https://github.com/nothings/stb/archive/2186693.tar.gz", "LICENSE"),
                         "https://github.com/nothings/stb/blob/2186693/LICENSE")
        self.assertEqual(document_url("https://github.com/madler/zlib/archive/refs/tags/v1.3.2.tar.gz", "README"),
                         "https://github.com/madler/zlib/blob/v1.3.2/README")

    def test_another_host_is_left_to_the_author(self):
        self.assertIsNone(document_url("https://example.org/x.tar.gz", "README"))


class ReadmeOrder(unittest.TestCase):
    def test_rows_and_categories_are_alphabetical(self):
        from gen_readme import alphabetical, categories_in_order
        rows = [{"title": "zlib", "name": "zlib"}, {"title": "Basis Universal", "name": "basis_universal"},
                {"title": "libpng", "name": "libpng"}]
        self.assertEqual([e["name"] for e in alphabetical(rows)], ["basis_universal", "libpng", "zlib"])
        categories = [{"id": "ui", "en": "GUI and platform"}, {"id": "image", "en": "Images"}, {"id": "agent", "en": "Agents and protocols"}]
        self.assertEqual([c["id"] for c in categories_in_order({"category": categories})], ["agent", "ui", "image"])


if __name__ == "__main__":
    unittest.main()
