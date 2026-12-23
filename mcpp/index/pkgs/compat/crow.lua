-- SPDX-License-Identifier: CC0-1.0
-- Maintained in mcpplibs/mwrap (mcpp/index) and mirrored into mcpp-index at each mwrap release;
-- report problems and send changes there. No extensions.autoupdate: the version moves with mwrap's pins.
-- Crow is a header-only web microframework. Use its upstream Boost.Asio
-- mode rather than mixing the standalone module package with textual headers.
package = {
    spec        = "1",
    namespace   = "compat",
    name        = "crow",
    description = "Crow C++ HTTP and WebSocket microframework (Boost.Asio backend)",
    licenses    = {"BSD-3-Clause"},
    repo        = "https://github.com/CrowCpp/Crow",
    type        = "package",

    xpm = {
        linux = {
            ["1.3.5"] = {
                url    = "https://github.com/CrowCpp/Crow/archive/refs/tags/v1.3.5.tar.gz",
                sha256 = "4783bb3522b1de2e6300efd337ac2e234fa8f7fe9853131ee53ee47bf90cf03f",
            },
        },
        macosx = { ref = "linux" },
        windows = { ref = "linux" },
    },

    mcpp = {
        language     = "c++20",
        import_std   = false,
        include_dirs = { "*/include" },
        generated_files = {
            ["mcpp_generated/compat_crow_anchor.cpp"] =
                "int mcpp_compat_crow_anchor(void) { return 0; }\n",
        },
        sources = { "mcpp_generated/compat_crow_anchor.cpp" },
        targets = { ["crow"] = { kind = "lib" } },
        features = {
            ["default"] = { implies = { "boost-backend" } },
            ["boost-backend"] = {
                defines = {
                    "CROW_USE_BOOST",
                    "BOOST_ASIO_DISABLE_BOOST_CONTEXT_FIBER",
                    "BOOST_ASIO_DISABLE_BOOST_DATE_TIME",
                    "BOOST_ASIO_HAS_THREADS",
                },
            },
        },
        deps = { ["compat.boost-asio"] = "1.92.0" },
        linux = { ldflags = { "-lpthread" } },
        macosx = { ldflags = { "-lpthread" } },
        windows = { ldflags = { "-lws2_32", "-lmswsock" } },
    },
}
