"""python3 -m unittest discover -s tools/tests"""

import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import gen_codeowners  # noqa: E402
from check_repo import (discover_problems, is_ours, maintainer_problems, openkal_problems,  # noqa: E402
                        standalone_readme_problems, subfeature_problems, workflow_jobs,
                        mutex_alternatives, pinned_mcpp)
from mwrap_repo import ROOT  # noqa: E402


class MaintainerLists(unittest.TestCase):
    def test_a_maintainer_is_enough(self):
        self.assertEqual(maintainer_problems({"kind": "builtin", "maintainers": ["Sunrisepeak"]}), [])

    def test_the_submitter_alone_is_enough(self):
        self.assertEqual(maintainer_problems({"kind": "builtin", "associate-maintainers": ["yizhinailong"]}), [])

    def test_a_builtin_library_needs_someone(self):
        self.assertEqual(len(maintainer_problems({"kind": "builtin"})), 1)
        self.assertEqual(len(maintainer_problems({"kind": "builtin", "inactive-maintainers": ["someone"]})), 1)

    def test_a_standalone_library_is_maintained_in_its_repository(self):
        self.assertEqual(maintainer_problems({"kind": "standalone"}), [])

    def test_a_person_is_in_one_state(self):
        entry = {"kind": "builtin", "maintainers": ["Sunrisepeak"], "associate-maintainers": ["sunrisepeak"]}
        self.assertEqual(len(maintainer_problems(entry)), 1)
        entry = {"kind": "builtin", "maintainers": ["a", "a"]}
        self.assertEqual(len(maintainer_problems(entry)), 1)

    def test_a_login_is_a_github_login(self):
        for bad in ("", "-x", "x-", "two words", "@x", "a" * 40):
            self.assertTrue(maintainer_problems({"kind": "builtin", "maintainers": [bad]}), bad)
        for good in ("a", "x-y", "Sunrisepeak", "a" * 39):
            self.assertEqual(maintainer_problems({"kind": "builtin", "maintainers": [good]}), [], good)

    def test_a_list_is_a_list_of_strings(self):
        self.assertTrue(maintainer_problems({"kind": "builtin", "maintainers": "Sunrisepeak"}))
        self.assertTrue(maintainer_problems({"kind": "builtin", "maintainers": [1]}))


CATALOG = {"library": [
    {"name": "zlib", "kind": "builtin", "maintainers": ["Sunrisepeak"]},
    {"name": "lz4", "kind": "builtin", "maintainers": ["sunrisepeak", "alice"], "associate-maintainers": ["bob"]},
    {"name": "spdlog", "kind": "builtin", "associate-maintainers": ["bob"]},
    {"name": "slint", "kind": "standalone", "maintainers": ["carol"]},
]}


class CodeOwners(unittest.TestCase):
    def test_the_repository_maintainers_own_everything(self):
        self.assertRegex(gen_codeowners.wanted(CATALOG), r"(?m)^\*\s+@Sunrisepeak$")

    def test_a_library_with_a_maintainer_of_its_own_has_a_row(self):
        text = gen_codeowners.wanted(CATALOG)
        self.assertRegex(text, r"(?m)^/modules/lz4/\s+@Sunrisepeak @alice$")
        self.assertRegex(text, r"(?m)^/templates/lz4-\*/\s+@Sunrisepeak @alice$")

    def test_no_row_for_an_associate_a_standalone_library_or_the_repository_maintainer_alone(self):
        text = gen_codeowners.wanted(CATALOG)
        for name in ("zlib", "spdlog", "slint", "bob", "carol"):
            self.assertNotIn(name, text.replace("# Written", ""), name)

    def test_the_file_is_what_the_catalog_says(self):
        from mwrap_repo import load_toml
        self.assertEqual((ROOT / ".github" / "CODEOWNERS").read_text(encoding="utf-8"),
                         gen_codeowners.wanted(load_toml(ROOT / "catalog.toml")))


class Workflow(unittest.TestCase):
    def test_the_check_the_ruleset_names_is_a_job(self):
        names = {job.get("name") or key for key, job in workflow_jobs(ROOT / ".github" / "workflows" / "ci.yml").items()}
        self.assertIn("CI", names)


class TestDiscovery(unittest.TestCase):
    def test_the_sources_beside_the_manifest_are_found(self):
        self.assertEqual(discover_problems({"test": {"discover": ["*.cpp"]}}), [])

    def test_a_manifest_without_discover_finds_no_test(self):
        self.assertEqual(len(discover_problems({})), 1)
        self.assertEqual(len(discover_problems({"test": {}})), 1)

    def test_another_pattern_is_not_the_layout(self):
        self.assertEqual(len(discover_problems({"test": {"discover": ["tests/*.cpp"]}})), 1)


class OpenkalMembers(unittest.TestCase):
    BUILTIN = {"zlib", "lz4", "c_ares"}

    def test_a_listed_library_is_fine(self):
        data = {"members": {"zlib": "compression"}, "not_yet": {"c_ares": "-lpthread"}}
        self.assertEqual(openkal_problems(data, self.BUILTIN), [])

    def test_a_name_that_is_not_a_builtin_library_is_refused(self):
        self.assertEqual(len(openkal_problems({"members": {"nope": "x"}}, self.BUILTIN)), 1)

    def test_a_library_is_in_one_table(self):
        data = {"members": {"zlib": "x"}, "not_yet": {"zlib": "y"}}
        self.assertEqual(len(openkal_problems(data, self.BUILTIN)), 1)

    def test_a_value_is_a_text(self):
        self.assertEqual(len(openkal_problems({"members": {"zlib": ""}}, self.BUILTIN)), 1)
        self.assertEqual(len(openkal_problems({"members": {"zlib": 1}}, self.BUILTIN)), 1)

    def test_the_file_of_this_repository_is_well_formed(self):
        import tomllib
        from check_repo import load_toml
        catalog = load_toml(ROOT / "catalog.toml")["library"]
        builtin = {entry["name"] for entry in catalog if entry["kind"] == "builtin"}
        data = tomllib.loads((ROOT / "tools" / "openkal_members.toml").read_text(encoding="utf-8"))
        self.assertEqual(openkal_problems(data, builtin), [])



OPENSSL = {"name": "openssl", "kind": "standalone", "package": "mcpplibs.mwrap.openssl", "repo": "mcpplibs/openssl-m",
           "version": "3.5.9"}
README = """# openssl

OpenSSL. A standalone library, kept in [mcpplibs/openssl-m](https://github.com/mcpplibs/openssl-m), as the package
`mcpplibs.mwrap.openssl`.

- Turn it on: `features = ["openssl"]`.
- Use it: `import mcpplibs.mwrap.openssl;`.
"""


class StandaloneReadme(unittest.TestCase):
    def test_the_organizations_repository_is_a_feature_a_developers_is_listed_only(self):
        self.assertTrue(is_ours(OPENSSL))
        self.assertTrue(is_ours({"repo": "MCPPLIBS/x-m"}))
        self.assertFalse(is_ours({"repo": "someone/x-m"}))
        self.assertFalse(is_ours({}))

    def test_a_readme_that_says_the_package_the_repository_the_feature_and_the_module_is_enough(self):
        self.assertEqual(standalone_readme_problems("openssl", OPENSSL, README), [])

    def test_each_thing_a_reader_needs_is_asked_for(self):
        for gone in ("`mcpplibs.mwrap.openssl`", "https://github.com/mcpplibs/openssl-m", 'features = ["openssl"]',
                     "`import mcpplibs.mwrap.openssl;`"):
            self.assertEqual(len(standalone_readme_problems("openssl", OPENSSL, README.replace(gone, "x"))), 1, gone)

    def test_a_scaffold_left_unfinished_is_refused(self):
        self.assertEqual(len(standalone_readme_problems("openssl", OPENSSL, README + "\nTODO: say more.\n")), 1)

    def test_the_first_line_names_the_library(self):
        self.assertEqual(len(standalone_readme_problems("openssl", OPENSSL, README.replace("# openssl", "# OpenSSL"))), 1)

    def test_the_version_is_the_pins_not_the_readmes(self):
        self.assertEqual(len(standalone_readme_problems("openssl", OPENSSL, README + "\nOpenSSL 3.5.9 inside.\n")), 1)
        self.assertEqual(len(standalone_readme_problems("openssl", OPENSSL, README + "\nIt is OpenSSL 3.5.9.\n")), 1)
        # a longer version, or another number, is not the pin
        self.assertEqual(standalone_readme_problems("openssl", OPENSSL, README + "\nOpenSSL 3.5.90 and 13.5.9.\n"), [])

    def test_a_sub_feature_the_readme_does_not_name_is_refused(self):
        self.assertEqual(len(standalone_readme_problems("openssl", OPENSSL, README, ("openssl-fips",))), 1)
        self.assertEqual(standalone_readme_problems("openssl", OPENSSL, README + "\n`openssl-fips`\n", ("openssl-fips",)), [])


PROTOBUF = {"name": "protobuf", "kind": "standalone", "package": "mcpplibs.mwrap.protobuf"}
MIRROR = {"implies": ["protobuf"], "forward": ["mcpplibs.mwrap.protobuf/gzip"]}


class StandaloneSubFeature(unittest.TestCase):
    def test_the_package_s_feature_of_that_name_is_the_whole_of_it(self):
        self.assertEqual(subfeature_problems("protobuf", PROTOBUF, "protobuf-gzip", MIRROR, None), [])

    def test_a_name_with_a_hyphen_keeps_it(self):
        entry = {"package": "mcpplibs.mwrap.opencv"}
        body = {"implies": ["opencv"], "forward": ["mcpplibs.mwrap.opencv/imgcodecs-jpeg"]}
        self.assertEqual(subfeature_problems("opencv", entry, "opencv-imgcodecs-jpeg", body, None), [])

    def test_it_forwards_to_the_feature_of_its_own_name_and_nothing_else(self):
        for body in (MIRROR | {"forward": ["mcpplibs.mwrap.protobuf/upb"]},
                     MIRROR | {"forward": ["compat.protobuf/gzip"]},
                     MIRROR | {"implies": []},
                     MIRROR | {"sources": ["modules/protobuf/src/*.cppm"]},
                     MIRROR | {"defines": ["X"]},
                     {}, []):
            self.assertEqual(len(subfeature_problems("protobuf", PROTOBUF, "protobuf-gzip", body, None)), 1, body)

    def test_the_pin_is_once(self):
        self.assertEqual(len(subfeature_problems("protobuf", PROTOBUF, "protobuf-gzip", MIRROR,
                                                 {"mcpplibs.mwrap.protobuf": "35.1.1"})), 1)

    def test_the_manifest_of_this_repository_keeps_to_it(self):
        from check_repo import load_toml, check_modules, errors
        errors.clear()
        check_modules(load_toml(ROOT / "mcpp.toml"),
                      {e["name"]: e for e in load_toml(ROOT / "catalog.toml")["library"]})
        self.assertEqual([e for e in errors if "sub-feature" in e], [])
        errors.clear()


class MutexAlternatives(unittest.TestCase):
    """What tests/all-features cannot list: a member a build never has beside its group's default."""

    def test_the_members_that_are_not_the_default(self):
        group = {"members": ["a-x", "a-y", "a-z"], "default": "a-x"}
        self.assertEqual(mutex_alternatives({"feature-mutex-groups": {"a": {"api": group}}}), {"a-y", "a-z"})
        self.assertEqual(mutex_alternatives({"feature-mutex-groups": {"api": group}}), {"a-y", "a-z"})  # no gate

    def test_a_group_without_a_default_takes_none_out(self):
        group = {"members": ["a-x", "a-y"], "required": True}
        self.assertEqual(mutex_alternatives({"feature-mutex-groups": {"a": {"api": group}}}), set())
        self.assertEqual(mutex_alternatives({}), set())

    def test_all_features_of_this_repository_agrees(self):
        from check_repo import load_toml
        manifest = load_toml(ROOT / "mcpp.toml")
        on = set(load_toml(ROOT / "tests" / "all-features" / "mcpp.toml")["dependencies"]["mcpplibs"]["mwrap"]["features"])
        self.assertIn("paho_mqtt_c-async", on)
        self.assertEqual(mutex_alternatives(manifest) & on, set())


class PinnedMcpp(unittest.TestCase):
    def test_xlings_toml_declares_the_release_and_is_the_only_declaration(self):
        self.assertRegex(pinned_mcpp(), r"^\d{4}\.\d+\.\d+\.\d+$")
        self.assertFalse((ROOT / ".xlings.json").exists())


if __name__ == "__main__":
    unittest.main()
