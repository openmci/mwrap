"""tools/test_module.py, with mcpp replaced by canned results."""
import contextlib
import io
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import test_module  # noqa: E402

PASSED = subprocess.CompletedProcess([], 0, "", "")
FAILED = subprocess.CompletedProcess([], 1, "", "error: no such version\n")


class Resolve(unittest.TestCase):
    def resolve(self, *results):
        with mock.patch.object(test_module.subprocess, "run", side_effect=list(results)) as run, \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            return test_module.resolve_feature("cjson", "mcpp", ["cjson"]), run.call_count

    def test_a_resolve_answers_once(self):
        self.assertEqual(self.resolve(FAILED), (False, 1))
        self.assertEqual(self.resolve(PASSED), (True, 1))


class SeveralLibraries(unittest.TestCase):
    """What a job that runs a shard relies on: every library is tried, each in a clean tree and within its time."""

    def setUp(self):
        scratch = tempfile.TemporaryDirectory()
        self.addCleanup(scratch.cleanup)
        self.root = Path(scratch.name)
        for name in ("one", "two"):
            (self.root / "modules" / name / "tests").mkdir(parents=True)
            (self.root / "modules" / name / "tests" / "mcpp.toml").write_text("", encoding="utf-8")
        (self.root / "templates").mkdir()

    def main(self, outcome, *arguments):
        summary = self.root / "summary.md"
        patches = [mock.patch.object(test_module, "ROOT", self.root),
                   mock.patch.object(test_module, "module_names", return_value=["one", "two"]),
                   mock.patch.object(test_module, "is_standalone", return_value=False),
                   mock.patch.object(test_module.subprocess, "run", side_effect=outcome),
                   mock.patch.object(test_module.sys, "argv", ["test_module.py", *arguments]),
                   mock.patch.dict(os.environ, {"GITHUB_STEP_SUMMARY": str(summary), "GITHUB_ACTIONS": "false"})]
        with contextlib.ExitStack() as stack:
            for patch in patches:
                stack.enter_context(patch)
            out = io.StringIO()
            with contextlib.redirect_stdout(out), contextlib.redirect_stderr(out):
                code = test_module.main()
        return code, summary.read_text(encoding="utf-8")

    def test_a_library_over_its_time_does_not_stop_the_next(self):
        code, summary = self.main([subprocess.TimeoutExpired("mcpp", 60), PASSED], "one", "two", "--timeout", "1")
        self.assertEqual(code, 1)
        self.assertIn("| one | failed: one (longer than 1 minutes) |", summary)
        self.assertIn("| two | passed |", summary)

    def test_clean_removes_what_a_library_built(self):
        built = self.root / "modules" / "one" / "tests" / "target"
        built.mkdir()
        cache = self.root / "mcpp-home" / "build-cache" / "v1" / "pkg"
        standalone, compat = cache / "mcpplibs.mwrap" / "mcpplibs.mwrap.sdl3@1", cache / "compat" / "compat.sdl3@1"
        standalone.mkdir(parents=True)
        compat.mkdir(parents=True)
        with mock.patch.dict(os.environ, {"MCPP_HOME": str(self.root / "mcpp-home")}):
            code, _ = self.main([PASSED], "one", "--clean")
        self.assertEqual((code, built.exists(), standalone.exists(), compat.exists()), (0, False, False, True))


if __name__ == "__main__":
    unittest.main()
