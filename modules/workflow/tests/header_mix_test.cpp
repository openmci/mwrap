// A unit that includes <workflow/...> and imports the module: every #include before the first import.
#include <workflow/URIParser.h>
#include <workflow/WFTaskFactory.h>
import mcpplibs.mwrap.workflow;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    ParsedURI uri;
    expect(URIParser::parse("http://example.invalid/x", uri) == 0);
    expect(WFT_STATE_SUCCESS == 0);
}};
