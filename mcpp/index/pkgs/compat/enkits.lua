-- SPDX-License-Identifier: CC0-1.0
-- Maintained in mcpplibs/mwrap (mcpp/index) and mirrored into mcpp-index at each mwrap release;
-- report problems and send changes there. No extensions.autoupdate: the version moves with mwrap's pins.
--
-- enkiTS, a task scheduler: the static library of upstream's CMakeLists.txt with ENKITS_BUILD_C_INTERFACE on,
-- TaskScheduler.cpp and TaskScheduler_c.cpp. ENKITS_TASK_PRIORITIES_NUM keeps the headers' default, 3 (CMake's
-- default is the same): it changes the layout of TaskScheduler, so nothing sets it for one unit only.
package = {
    spec        = "1",
    namespace   = "compat",
    name        = "enkits",
    description = "enkiTS 1.12, a lightweight task scheduler with a C interface (static)",
    licenses    = { "Zlib" },
    repo        = "https://github.com/dougbinks/enkiTS",
    type        = "package",

    xpm = {
        linux = {
            ["1.12"] = {
                url = {
                    GLOBAL = "https://github.com/dougbinks/enkiTS/archive/refs/tags/v1.12.tar.gz",
                },
                sha256 = "8373b6199d56816bd3ba58432eae74e2ebd5afcfdffb723073cc34730b189fd5",
            },
        },
        macosx  = { ref = "linux" },
        windows = { ref = "linux" },
    },

    mcpp = {
        language      = "c++23",
        import_std    = false,
        license_files = { "*/License.txt" },
        include_dirs  = { "*/src" },
        sources       = { "*/src/TaskScheduler.cpp", "*/src/TaskScheduler_c.cpp" },
        linux         = { ldflags = { "-pthread" } },
        targets       = { enkits = { kind = "lib" } },
        deps          = {},
    },
}
