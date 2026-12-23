// Synthetic topologies (the same on every machine), bitmaps, XML, and this machine's own topology, through the
// module.
#include <mwrap/hwloc/macros.hpp>

#include <string>
#include <vector>

import mcpplibs.mwrap.hwloc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::hwloc;
namespace macros = mcpplibs::mwrap::hwloc::macros;

static_assert(macros::HWLOC_API_VERSION >= 0x00020000);
static_assert(macros::HWLOC_UNKNOWN_INDEX == static_cast<unsigned>(-1));

namespace {

hwloc_topology_t synthetic() {
    hwloc_topology_t topology{};
    hwloc_topology_init(&topology);
    hwloc_topology_set_synthetic(topology, "package:2 [numa] core:2 pu:2");
    hwloc_topology_load(topology);
    return topology;
}

UTest hwloc_tree{"hwloc: a synthetic machine and its tree", tag{"hwloc"}, [] {
    hwloc_topology_t topology = synthetic();
    expect(eq(hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_PACKAGE), 2));
    expect(eq(hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_NUMANODE), 2));
    expect(eq(hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_CORE), 4));
    expect(eq(hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_PU), 8));

    hwloc_obj_t first = hwloc_get_obj_by_type(topology, HWLOC_OBJ_PU, 0);
    hwloc_obj_t last = hwloc_get_obj_by_type(topology, HWLOC_OBJ_PU, 7);
    expect(fatal(first != nullptr && last != nullptr));
    expect(hwloc_get_common_ancestor_obj(topology, first, last) == hwloc_get_root_obj(topology));
    hwloc_obj_t core = hwloc_get_ancestor_obj_by_type(topology, HWLOC_OBJ_CORE, last);
    expect(fatal(core != nullptr));
    expect(eq(core->logical_index, 3u));
    expect(eq(hwloc_get_nbobjs_inside_cpuset_by_type(topology, core->cpuset, HWLOC_OBJ_PU), 2));

    char type[32];
    hwloc_obj_type_snprintf(type, sizeof type, core, 0);
    expect(eq(std::string(type), std::string("Core")));

    std::vector<hwloc_cpuset_t> sets(4, nullptr);
    hwloc_obj_t root = hwloc_get_root_obj(topology);
    expect(eq(hwloc_distrib(topology, &root, 1, sets.data(), 4, 100, 0), 0));
    for (hwloc_cpuset_t set : sets) {
        expect(fatal(set != nullptr));
        expect(hwloc_bitmap_weight(set) > 0);
        hwloc_bitmap_free(set);
    }
    hwloc_topology_destroy(topology);
}};

UTest hwloc_bitmaps{"hwloc: bitmaps and nodesets", tag{"hwloc"}, [] {
    hwloc_bitmap_t set = hwloc_bitmap_alloc();
    hwloc_bitmap_list_sscanf(set, "0-2,5");
    expect(eq(hwloc_bitmap_weight(set), 4));
    int sum = 0;
    int id = 0;
    hwloc_bitmap_foreach_begin(id, set)
        sum += id;
    hwloc_bitmap_foreach_end();
    expect(eq(sum, 8));

    hwloc_topology_t topology = synthetic();
    hwloc_bitmap_t nodes = hwloc_bitmap_alloc();
    hwloc_bitmap_only(set, 6);
    expect(eq(hwloc_cpuset_to_nodeset(topology, set, nodes), 0));
    expect(eq(hwloc_bitmap_weight(nodes), 1));
    expect(eq(hwloc_bitmap_first(nodes), 1));
    hwloc_bitmap_free(nodes);
    hwloc_bitmap_free(set);
    hwloc_topology_destroy(topology);
}};

UTest hwloc_xml{"hwloc: a topology survives XML", tag{"hwloc"}, [] {
    hwloc_topology_t topology = synthetic();
    char* xml = nullptr;
    int length = 0;
    expect(fatal(eq(hwloc_topology_export_xmlbuffer(topology, &xml, &length, 0), 0)));

    hwloc_topology_t copy{};
    hwloc_topology_init(&copy);
    expect(eq(hwloc_topology_set_xmlbuffer(copy, xml, length), 0));
    expect(fatal(eq(hwloc_topology_load(copy), 0)));
    expect(eq(hwloc_get_nbobjs_by_type(copy, HWLOC_OBJ_PU), 8));

    hwloc_free_xmlbuffer(topology, xml);
    hwloc_topology_destroy(copy);
    hwloc_topology_destroy(topology);
}};

UTest hwloc_here{"hwloc: this machine", tag{"hwloc"}, [] {
    hwloc_topology_t topology{};
    expect(fatal(eq(hwloc_topology_init(&topology), 0)));
    expect(fatal(eq(hwloc_topology_load(topology), 0)));
    const int pus = hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_PU);
    const int cores = hwloc_get_nbobjs_by_type(topology, HWLOC_OBJ_CORE);
    expect(pus > 0 && cores <= pus);
    hwloc_obj_t root = hwloc_get_root_obj(topology);
    expect(eq(hwloc_bitmap_weight(root->cpuset), pus));
    hwloc_topology_destroy(topology);
}};

}  // namespace
