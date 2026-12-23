"""python3 -m unittest discover -s tools/tests"""

import json
import os
import subprocess
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
from select_modules import CANARIES, audit, manifest_changes, select  # noqa: E402

MODULES = ["cjson", "lz4", "quickjs_ng"]
BASE = """
[package]
name = "mwrap"
version = "0.1.0"

[features]
default = []
cjson = { sources = ["modules/cjson/src/*.cppm"] }
lz4 = { sources = ["modules/lz4/src/*.cppm"] }

[feature-deps.cjson]
compat.cjson = "1.7.19"

[feature-deps.lz4]
compat.lz4 = "1.10.0"
"""


def chosen(changed, old=BASE, new=BASE):
    return select(changed, MODULES, old, new)


class Select(unittest.TestCase):
    def test_a_library_directory_selects_that_library(self):
        self.assertEqual(chosen(["modules/cjson/src/cjson.cppm"]),
                         {"core": False, "modules": ["cjson"], "spec": False})

    def test_an_upstream_record_selects_its_library(self):
        self.assertEqual(chosen(["upstreams/lz4/upstream.toml"])["modules"], ["lz4"])

    def test_a_macro_header_selects_its_library(self):
        self.assertEqual(chosen(["include/mwrap/cjson/macros.hpp"])["modules"], ["cjson"])

    def test_documents_select_nothing(self):
        self.assertEqual(chosen(["README.md", "docs/a.md", ".agents/docs/b.md", "catalog.toml",
                                 "modules/README.md", "upstreams/README.md"]),
                         {"core": False, "modules": [], "spec": False})

    def test_core_tests_select_the_core_only(self):
        self.assertEqual(chosen(["tests/version_test.cpp"]), {"core": True, "modules": [], "spec": False})

    def test_a_manual_run_takes_core_for_the_core_and_the_umbrella(self):
        script = Path(__file__).resolve().parent.parent / "select_modules.py"
        environment = {k: v for k, v in os.environ.items() if k != "GITHUB_OUTPUT"}
        result = subprocess.run([sys.executable, str(script), "--modules", "core"], capture_output=True, text=True,
                                env=environment, check=True)
        self.assertEqual(json.loads(result.stdout), {"core": True, "modules": [], "spec": False, "audit": []})

    def test_a_template_selects_the_core(self):
        self.assertEqual(chosen(["templates/quickstart/src/main.cpp.in"]),
                         {"core": True, "modules": [], "spec": False})

    def test_a_library_template_selects_its_library(self):
        self.assertEqual(chosen(["templates/cjson/mcpp.toml.in", "templates/lz4-frame/src/main.cpp.in"]),
                         {"core": False, "modules": ["cjson", "lz4"], "spec": False})

    def test_the_package_itself_selects_everything(self):
        for path in ("src/mwrap.cppm", "build.mcpp", "mcpp/index/index.toml"):
            self.assertEqual(chosen([path]), {"core": True, "modules": MODULES, "spec": False}, path)

    def test_what_ci_runs_with_selects_the_core_and_the_canaries(self):
        for path in ("xlings.toml", ".github/workflows/ci.yml", ".github/workflows/openkal.yml",
                     ".github/actions/setup-xlings/action.yml", "tools/test_module.py", "tools/ci_shards.py"):
            got = chosen([path])
            self.assertEqual(got["core"], True, path)
            self.assertEqual(got["modules"], sorted(set(CANARIES) & set(MODULES)), path)
            self.assertLess(len(got["modules"]), len(MODULES), path)

    def test_what_reviews_and_templates_select_nothing(self):
        for path in (".github/ISSUE_TEMPLATE/add-library.md", ".github/ISSUE_TEMPLATE/maintainer-application.yml",
                     ".github/pull_request_template.md", ".github/CODEOWNERS", ".github/rulesets/main.json",
                     "docs/branch-protection.md", ".agents/skills/mwrap-maintainer-activity/SKILL.md"):
            self.assertEqual(chosen([path]), {"core": False, "modules": [], "spec": False}, path)

    def test_a_compat_descriptor_selects_the_libraries_that_need_it(self):
        users = {"zlib": {"cjson", "lz4"}}.get
        self.assertEqual(select(["mcpp/index/pkgs/compat/zlib.lua"], MODULES, BASE, BASE, compat_users=users)["modules"],
                         ["cjson", "lz4"])

    def test_a_compat_descriptor_nobody_needs_selects_no_library(self):
        users = {"ghost": set()}.get
        self.assertEqual(select(["mcpp/index/pkgs/compat/ghost.lua"], MODULES, BASE, BASE, compat_users=users),
                         {"core": False, "modules": [], "spec": False})

    def test_a_compat_descriptor_that_cannot_be_placed_selects_everything(self):
        users = {}.get
        self.assertEqual(select(["mcpp/index/pkgs/compat/ghost.lua"], MODULES, BASE, BASE, compat_users=users)["modules"],
                         MODULES)
        self.assertEqual(chosen(["mcpp/index/pkgs/compat/ghost.lua"])["modules"], MODULES)

    def test_the_index_contract_selects_everything_and_its_notes_nothing(self):
        self.assertEqual(chosen(["mcpp/index/index.toml"])["modules"], MODULES)
        self.assertEqual(chosen(["mcpp/index/README.md", "mcpp/index/owned.toml"]),
                         {"core": False, "modules": [], "spec": False})

    def test_the_specification_selects_the_mirror_check(self):
        self.assertEqual(chosen(["spec/mwrap.md"]), {"core": False, "modules": [], "spec": True})

    def test_a_removed_library_selects_the_core(self):
        self.assertEqual(chosen(["modules/gone/src/gone.cppm"]), {"core": True, "modules": [], "spec": False})

    def test_several_changes_add_up(self):
        self.assertEqual(chosen(["modules/lz4/tests/a.cpp", "modules/cjson/README.md", "tests/x.cpp", "spec/a.md"]),
                         {"core": True, "modules": ["cjson", "lz4"], "spec": True})


class Umbrella(unittest.TestCase):
    # The umbrella's entries are written by build.mcpp for a build's features: the module and the
    # program are shared machinery, and a library joins by its feature (class Manifest).
    def test_the_umbrella_module_is_everything(self):
        self.assertEqual(chosen(["src/mwrap.cppm"]), {"core": True, "modules": MODULES, "spec": False})

    def test_the_build_program_is_everything(self):
        self.assertEqual(chosen(["build.mcpp"]), {"core": True, "modules": MODULES, "spec": False})

    def test_the_rest_of_src_is_still_everything(self):
        self.assertEqual(chosen(["src/other.cppm"]), {"core": True, "modules": MODULES, "spec": False})


class Manifest(unittest.TestCase):
    def test_a_dependency_pin_of_one_library(self):
        new = BASE.replace('compat.cjson = "1.7.19"', 'compat.cjson = "1.7.20"')
        self.assertEqual(manifest_changes(BASE, new, MODULES), {"cjson"})
        self.assertEqual(chosen(["mcpp.toml"], BASE, new), {"core": False, "modules": ["cjson"], "spec": False})

    def test_a_new_library(self):
        new = BASE + '\n[feature-deps.quickjs_ng]\ncompat.quickjs-ng = "0.17.0"\n'
        new = new.replace("default = []", 'default = []\nquickjs_ng = { sources = ["modules/quickjs_ng/src/*.cppm"] }')
        self.assertEqual(manifest_changes(BASE, new, MODULES), {"quickjs_ng"})

    def test_a_sub_feature_belongs_to_its_library(self):
        new = BASE.replace("default = []", 'default = []\nlz4-frame = { defines = ["X"] }')
        self.assertEqual(manifest_changes(BASE, new, MODULES), {"lz4"})

    def test_a_target_conditional_dependency(self):
        new = BASE + "\n[target.'cfg(windows)'.feature-deps.lz4]\ncompat.x = \"1\"\n"
        self.assertEqual(manifest_changes(BASE, new, MODULES), {"lz4"})

    def test_anything_else_is_everything(self):
        self.assertIsNone(manifest_changes(BASE, BASE.replace('"0.1.0"', '"0.2.0"'), MODULES))
        self.assertIsNone(manifest_changes(BASE, BASE.replace("default = []", 'default = ["cjson"]'), MODULES))
        self.assertIsNone(manifest_changes(BASE, BASE + '\n[features.unowned]\ndefines = ["X"]\n', MODULES))
        self.assertIsNone(manifest_changes(BASE, BASE + "\n[target.linux.build]\nsources = [\"a.cpp\"]\n", MODULES))

    def test_no_base_or_a_broken_manifest_is_everything(self):
        self.assertIsNone(manifest_changes(None, BASE, MODULES))
        self.assertIsNone(manifest_changes(BASE, "not = [toml", MODULES))

    def test_formatting_alone_is_nothing(self):
        self.assertEqual(manifest_changes(BASE, BASE.replace("\n\n", "\n\n# a comment\n"), MODULES), set())


class Audit(unittest.TestCase):
    AUDITED = ["cjson", "lz4"]

    def test_the_libraries_tested_that_have_a_surface(self):
        selection = {"core": False, "modules": ["cjson", "quickjs_ng"], "spec": False}
        self.assertEqual(audit(selection, ["modules/cjson/src/cjson.cppm"], self.AUDITED), ["cjson"])

    def test_documents_audit_nothing(self):
        selection = {"core": False, "modules": [], "spec": False}
        self.assertEqual(audit(selection, ["docs/a.md"], self.AUDITED), [])

    def test_the_tool_audits_every_library_that_has_a_surface(self):
        selection = {"core": False, "modules": [], "spec": False}
        self.assertEqual(audit(selection, ["tools/surface.py"], self.AUDITED), ["cjson", "lz4"])

    def test_a_manual_run_audits_what_it_names(self):
        selection = {"core": False, "modules": ["lz4", "zlib"], "spec": False}
        self.assertEqual(audit(selection, None, self.AUDITED), ["lz4"])


if __name__ == "__main__":
    unittest.main()
