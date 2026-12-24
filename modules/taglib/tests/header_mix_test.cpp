// The header and the module in one program.
#include <fileref.h>
#include <tag.h>

import mcpplibs.mwrap.taglib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header's and the module's names are one", tag{"header mix"}, [] {
    TagLib::FileRef empty;
    expect(empty.isNull());
    TagLib::String name("abc");
    expect(eq(name.size(), 3u));
}};
