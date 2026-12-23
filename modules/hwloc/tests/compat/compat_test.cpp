// compat.hwloc by itself: the headers compile as C++ and the library loads this machine's topology.
#include <hwloc.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest hwloc_loads{"compat.hwloc: load the topology of this machine", tag{"hwloc"}, [] {
    hwloc_topology_t topology{};
    expect(fatal(eq(hwloc_topology_init(&topology), 0)));
    expect(fatal(eq(hwloc_topology_load(topology), 0)));
    expect(hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_PU) > 0);
    expect(eq(hwloc_get_api_version() >> 16, static_cast<unsigned>(HWLOC_API_VERSION >> 16)));
    hwloc_topology_destroy(topology);
}};
