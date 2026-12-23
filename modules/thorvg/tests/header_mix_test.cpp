// <thorvg.h> textually beside the module.
#include <thorvg.h>

import mcpplibs.mwrap.thorvg;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"header and module name the same classes", tag{"header mix"}, [] {
    expect(fatal(tvg::Initializer::init(0) == tvg::Result::Success));
    tvg::Shape* shape = tvg::Shape::gen();
    shape->appendRect(0, 0, 10, 10);
    tvg::Paint* duplicate = shape->duplicate();
    expect(duplicate->type() == tvg::Type::Shape);
    tvg::Paint::rel(duplicate);
    tvg::Paint::rel(shape);
    expect(eq(TVG_VERSION_MICRO, 3));
    tvg::Initializer::term();
}};
