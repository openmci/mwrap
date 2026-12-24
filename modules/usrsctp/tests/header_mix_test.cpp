// A unit that includes <usrsctp.h> and imports the module: every #include before the first import.
#include <usrsctp.h>
import mcpplibs.mwrap.usrsctp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    static_assert(SCTP_ASSOC_CHANGE == 0x0001);  // the macro of the header
    sctp_sndinfo info{};
    info.snd_sid = 7;
    expect(eq(info.snd_sid, 7));
    char byte = 0;
    expect(eq(usrsctp_crc32c(&byte, 1), usrsctp_crc32c(&byte, 1)));
}};
