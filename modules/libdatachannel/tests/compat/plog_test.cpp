// compat.plog through <plog/...>: a record reaches an appender.
#include <plog/Appenders/IAppender.h>
#include <plog/Init.h>
#include <plog/Log.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

class Keep : public plog::IAppender {
public:
    void write(const plog::Record& record) override { text += record.getMessage(); }
    plog::util::nstring text;
};

}  // namespace

UTest test_plog{"a message below the level is dropped, one at the level is written", tag{"compat"}, [] {
    static Keep keep;
    plog::init(plog::info, &keep);
    PLOG_DEBUG << "hidden";
    PLOG_INFO << "shown " << 42;
    // plog's message is narrow except on Windows without _UTF8 (cl.exe defines it on ARM64).
#if PLOG_CHAR_IS_UTF8
    expect(keep.text == "shown 42");
#else
    expect(keep.text == L"shown 42");
#endif
}};
