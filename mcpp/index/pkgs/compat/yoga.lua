-- SPDX-License-Identifier: CC0-1.0
-- Maintained in mcpplibs/mwrap (mcpp/index) and mirrored into mcpp-index at each mwrap release;
-- report problems and send changes there. No extensions.autoupdate: the version moves with mwrap's pins.
--
-- Yoga, the flexbox layout engine: every source under yoga/, as upstream's yoga/CMakeLists.txt compiles them into
-- its static library. The public interface is C, the implementation C++20. Upstream's CMake also defines DEBUG in a
-- debug configuration and passes -fno-rtti; no source reads DEBUG, and neither is needed.
package = {
    spec        = "1",
    namespace   = "compat",
    name        = "yoga",
    description = "Yoga 3.2.1, an embeddable flexbox layout engine with a C interface (static)",
    licenses    = { "MIT" },
    repo        = "https://github.com/facebook/yoga",
    type        = "package",

    xpm = {
        linux = {
            ["3.2.1"] = {
                url = {
                    GLOBAL = "https://github.com/facebook/yoga/archive/refs/tags/v3.2.1.tar.gz",
                },
                sha256 = "86b399ac31fd820d8ffa823c3fae31bb690b6fc45301b2a8a966c09b5a088b55",
            },
        },
        macosx  = { ref = "linux" },
        windows = { ref = "linux" },
    },

    mcpp = {
        language      = "c++23",
        import_std    = false,
        license_files = { "*/LICENSE" },
        include_dirs  = { "*" },
        sources       = { "*/yoga/**/*.cpp" },
        targets       = { yoga = { kind = "lib" } },
        deps          = {},
    },
}
