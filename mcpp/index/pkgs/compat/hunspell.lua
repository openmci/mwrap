-- SPDX-License-Identifier: CC0-1.0
-- Maintained in mcpplibs/mwrap (mcpp/index) and mirrored into mcpp-index at each mwrap release;
-- report problems and send changes there. No extensions.autoupdate: the version moves with mwrap's pins.
--
-- Hunspell, the spell checker and morphological analyser: the static library of the release archive's
-- src/hunspell, as upstream's CMakeLists builds it. Dictionaries (.aff and .dic files) are run-time data and
-- are not part of the package. The release archive carries its generated hunvisapi.h and hunversion.h.
package = {
    spec = "1",
    namespace = "compat",
    name = "hunspell",
    description = "Hunspell spell checker and morphological analyser (static)",
    licenses = { "MPL-1.1", "GPL-2.0-or-later", "LGPL-2.1-or-later" },
    repo = "https://github.com/hunspell/hunspell",
    type = "package",

    xpm = {
        linux = {
            ["1.7.6"] = {
                url = "https://github.com/hunspell/hunspell/releases/download/v1.7.6/hunspell-1.7.6.tar.gz",
                sha256 = "9c650ace31d4d8cc1da925a9507c3de1d50f1a54857af2f72429f517d5d53467",
            },
        },
        macosx = { ref = "linux" },
        windows = { ref = "linux" },
    },

    mcpp = {
        language = "c++23",
        import_std = false,
        license_files = { "*/COPYING", "*/COPYING.LESSER", "*/COPYING.MPL", "*/license.hunspell", "*/license.myspell" },
        -- <hunspell.hxx>, as upstream's pkg-config gives it, and <hunspell/hunspell.hxx>.
        include_dirs = { "*/src/hunspell", "*/src" },
        sources = { "*/src/hunspell/*.cxx" },
        cxxflags = { "-DHUNSPELL_STATIC", "-DBUILDING_LIBHUNSPELL" },
        -- HUNSPELL_STATIC is the consumer's too: without it hunvisapi.h declares every entry point
        -- __declspec(dllimport) on Windows. A feature's `defines` reach the consumer; `default` implies it.
        features = {
            ["default"] = { implies = { "static" } },
            ["static"]  = { defines = { "HUNSPELL_STATIC" } },
        },
        targets = { ["hunspell"] = { kind = "lib" } },
        deps = {},
        windows = {
            cxxflags = { "-D_CRT_SECURE_NO_WARNINGS", "-DNOMINMAX" },
        },
    },
}
