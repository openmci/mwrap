// The headers, a macro of them and the module in one program.
#include <draco/compression/encode.h>
#include <mwrap/draco/macros.hpp>

import std;
import mcpplibs.mwrap.draco;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

draco::Status checked(const draco::Status& status) {
    DRACO_RETURN_IF_ERROR(status);
    return draco::OkStatus();
}

}  // namespace

UTest mix{"an error passes through DRACO_RETURN_IF_ERROR", tag{"header mix"}, [] {
    expect(checked(draco::OkStatus()).ok());
    const draco::Status failed = checked(draco::Status(draco::Status::DRACO_ERROR, "broken"));
    expect(eq(failed.error_msg_string(), std::string{"broken"}));
}};
