// compat.workflow through its headers: a go task runs on the library's threads.
#include <workflow/WFFacilities.h>
#include <workflow/WFTaskFactory.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    int ran = 0;
    WFFacilities::WaitGroup group(1);
    WFGoTask* task = WFTaskFactory::create_go_task("linked", [&ran] { ran = 1; });
    task->set_callback([&group](WFGoTask*) { group.done(); });
    task->start();
    group.wait();
    expect(eq(ran, 1));
}};
