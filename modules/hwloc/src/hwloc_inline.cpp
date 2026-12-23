// The static inline functions of hwloc's headers, each calling upstream's body.
module;
#if defined(__linux__) && !defined(_GNU_SOURCE)
#define _GNU_SOURCE
#endif
#include <hwloc.h>
// hwloc/plugins.h has no extern "C" of its own: without one, C++ looks for mangled names.
extern "C" {
#include <hwloc/plugins.h>
}
#include <hwloc/shmem.h>
#ifdef __linux__
#include <sched.h>
#include <hwloc/glibc-sched.h>
#include <hwloc/linux.h>
#endif
#ifdef _WIN32
#include <hwloc/windows.h>
#endif

module mcpplibs.mwrap.hwloc;

namespace mcpplibs::mwrap::hwloc {

void * hwloc_alloc_membind_nodeset(hwloc_topology_t topology, size_t len, hwloc_const_nodeset_t nodeset, hwloc_membind_policy_t policy, int flags) { return ::hwloc_alloc_membind_nodeset(topology, len, nodeset, policy, flags); }
void * hwloc_alloc_membind_policy(hwloc_topology_t topology, size_t len, hwloc_const_bitmap_t set, hwloc_membind_policy_t policy, int flags) { return ::hwloc_alloc_membind_policy(topology, len, set, policy, flags); }
void * hwloc_alloc_membind_policy_nodeset(hwloc_topology_t topology, size_t len, hwloc_const_nodeset_t nodeset, hwloc_membind_policy_t policy, int flags) { return ::hwloc_alloc_membind_policy_nodeset(topology, len, nodeset, policy, flags); }
int hwloc_bridge_covers_pcibus(hwloc_obj_t bridge, unsigned int domain, unsigned int bus) { return ::hwloc_bridge_covers_pcibus(bridge, domain, bus); }
int hwloc_cpuset_from_nodeset(hwloc_topology_t topology, hwloc_cpuset_t _cpuset, hwloc_const_nodeset_t nodeset) { return ::hwloc_cpuset_from_nodeset(topology, _cpuset, nodeset); }
void hwloc_cpuset_from_nodeset_strict(hwloc_topology_t topology, hwloc_cpuset_t _cpuset, hwloc_const_nodeset_t nodeset) { return ::hwloc_cpuset_from_nodeset_strict(topology, _cpuset, nodeset); }
int hwloc_cpuset_to_nodeset(hwloc_topology_t topology, hwloc_const_cpuset_t _cpuset, hwloc_nodeset_t nodeset) { return ::hwloc_cpuset_to_nodeset(topology, _cpuset, nodeset); }
void hwloc_cpuset_to_nodeset_strict(hwloc_topology_t topology, hwloc_const_cpuset_t _cpuset, hwloc_nodeset_t nodeset) { return ::hwloc_cpuset_to_nodeset_strict(topology, _cpuset, nodeset); }
int hwloc_distances_obj_index(struct hwloc_distances_s * distances, hwloc_obj_t obj) { return ::hwloc_distances_obj_index(distances, obj); }
int hwloc_distances_obj_pair_values(struct hwloc_distances_s * distances, hwloc_obj_t obj1, hwloc_obj_t obj2, hwloc_uint64_t * value1to2, hwloc_uint64_t * value2to1) { return ::hwloc_distances_obj_pair_values(distances, obj1, obj2, value1to2, value2to1); }
int hwloc_distances_remove_by_type(hwloc_topology_t topology, hwloc_obj_type_t type) { return ::hwloc_distances_remove_by_type(topology, type); }
int hwloc_distrib(hwloc_topology_t topology, hwloc_obj_t * roots, unsigned int n_roots, hwloc_cpuset_t * set, unsigned int n, int until, unsigned long flags) { return ::hwloc_distrib(topology, roots, n_roots, set, n, until, flags); }
int hwloc_filter_check_keep_object(hwloc_topology_t topology, hwloc_obj_t obj) { return ::hwloc_filter_check_keep_object(topology, obj); }
int hwloc_filter_check_keep_object_type(hwloc_topology_t topology, hwloc_obj_type_t type) { return ::hwloc_filter_check_keep_object_type(topology, type); }
int hwloc_filter_check_osdev_subtype_important(hwloc_obj_osdev_type_t subtype) { return ::hwloc_filter_check_osdev_subtype_important(subtype); }
int hwloc_filter_check_pcidev_subtype_important(unsigned int classid) { return ::hwloc_filter_check_pcidev_subtype_important(classid); }
hwloc_obj_t hwloc_get_ancestor_obj_by_depth(hwloc_topology_t topology, int depth, hwloc_obj_t obj) { return ::hwloc_get_ancestor_obj_by_depth(topology, depth, obj); }
hwloc_obj_t hwloc_get_ancestor_obj_by_type(hwloc_topology_t topology, hwloc_obj_type_t type, hwloc_obj_t obj) { return ::hwloc_get_ancestor_obj_by_type(topology, type, obj); }
int hwloc_get_area_membind_nodeset(hwloc_topology_t topology, const void * addr, size_t len, hwloc_nodeset_t nodeset, hwloc_membind_policy_t * policy, int flags) { return ::hwloc_get_area_membind_nodeset(topology, addr, len, nodeset, policy, flags); }
hwloc_obj_t hwloc_get_cache_covering_cpuset(hwloc_topology_t topology, hwloc_const_cpuset_t set) { return ::hwloc_get_cache_covering_cpuset(topology, set); }
int hwloc_get_cache_type_depth(hwloc_topology_t topology, unsigned int cachelevel, hwloc_obj_cache_type_t cachetype) { return ::hwloc_get_cache_type_depth(topology, cachelevel, cachetype); }
hwloc_obj_t hwloc_get_child_covering_cpuset(hwloc_topology_t topology, hwloc_const_cpuset_t set, hwloc_obj_t parent) { return ::hwloc_get_child_covering_cpuset(topology, set, parent); }
hwloc_obj_t hwloc_get_common_ancestor_obj(hwloc_topology_t topology, hwloc_obj_t obj1, hwloc_obj_t obj2) { return ::hwloc_get_common_ancestor_obj(topology, obj1, obj2); }
hwloc_obj_t hwloc_get_first_largest_obj_inside_cpuset(hwloc_topology_t topology, hwloc_const_cpuset_t set) { return ::hwloc_get_first_largest_obj_inside_cpuset(topology, set); }
int hwloc_get_membind_nodeset(hwloc_topology_t topology, hwloc_nodeset_t nodeset, hwloc_membind_policy_t * policy, int flags) { return ::hwloc_get_membind_nodeset(topology, nodeset, policy, flags); }
int hwloc_get_nbobjs_by_type(hwloc_topology_t topology, hwloc_obj_type_t type) { return ::hwloc_get_nbobjs_by_type(topology, type); }
unsigned int hwloc_get_nbobjs_inside_cpuset_by_depth(hwloc_topology_t topology, hwloc_const_cpuset_t set, int depth) { return ::hwloc_get_nbobjs_inside_cpuset_by_depth(topology, set, depth); }
int hwloc_get_nbobjs_inside_cpuset_by_type(hwloc_topology_t topology, hwloc_const_cpuset_t set, hwloc_obj_type_t type) { return ::hwloc_get_nbobjs_inside_cpuset_by_type(topology, set, type); }
hwloc_obj_t hwloc_get_next_bridge(hwloc_topology_t topology, hwloc_obj_t prev) { return ::hwloc_get_next_bridge(topology, prev); }
hwloc_obj_t hwloc_get_next_child(hwloc_topology_t topology, hwloc_obj_t parent, hwloc_obj_t prev) { return ::hwloc_get_next_child(topology, parent, prev); }
hwloc_obj_t hwloc_get_next_obj_by_depth(hwloc_topology_t topology, int depth, hwloc_obj_t prev) { return ::hwloc_get_next_obj_by_depth(topology, depth, prev); }
hwloc_obj_t hwloc_get_next_obj_by_type(hwloc_topology_t topology, hwloc_obj_type_t type, hwloc_obj_t prev) { return ::hwloc_get_next_obj_by_type(topology, type, prev); }
hwloc_obj_t hwloc_get_next_obj_covering_cpuset_by_depth(hwloc_topology_t topology, hwloc_const_cpuset_t set, int depth, hwloc_obj_t prev) { return ::hwloc_get_next_obj_covering_cpuset_by_depth(topology, set, depth, prev); }
hwloc_obj_t hwloc_get_next_obj_covering_cpuset_by_type(hwloc_topology_t topology, hwloc_const_cpuset_t set, hwloc_obj_type_t type, hwloc_obj_t prev) { return ::hwloc_get_next_obj_covering_cpuset_by_type(topology, set, type, prev); }
hwloc_obj_t hwloc_get_next_obj_inside_cpuset_by_depth(hwloc_topology_t topology, hwloc_const_cpuset_t set, int depth, hwloc_obj_t prev) { return ::hwloc_get_next_obj_inside_cpuset_by_depth(topology, set, depth, prev); }
hwloc_obj_t hwloc_get_next_obj_inside_cpuset_by_type(hwloc_topology_t topology, hwloc_const_cpuset_t set, hwloc_obj_type_t type, hwloc_obj_t prev) { return ::hwloc_get_next_obj_inside_cpuset_by_type(topology, set, type, prev); }
hwloc_obj_t hwloc_get_next_osdev(hwloc_topology_t topology, hwloc_obj_t prev) { return ::hwloc_get_next_osdev(topology, prev); }
hwloc_obj_t hwloc_get_next_pcidev(hwloc_topology_t topology, hwloc_obj_t prev) { return ::hwloc_get_next_pcidev(topology, prev); }
hwloc_obj_t hwloc_get_non_io_ancestor_obj(hwloc_topology_t topology, hwloc_obj_t ioobj) { return ::hwloc_get_non_io_ancestor_obj(topology, ioobj); }
hwloc_obj_t hwloc_get_numanode_obj_by_os_index(hwloc_topology_t topology, unsigned int os_index) { return ::hwloc_get_numanode_obj_by_os_index(topology, os_index); }
hwloc_obj_t hwloc_get_obj_below_array_by_type(hwloc_topology_t topology, int nr, hwloc_obj_type_t * typev, unsigned int * idxv) { return ::hwloc_get_obj_below_array_by_type(topology, nr, typev, idxv); }
hwloc_obj_t hwloc_get_obj_below_by_type(hwloc_topology_t topology, hwloc_obj_type_t type1, unsigned int idx1, hwloc_obj_type_t type2, unsigned int idx2) { return ::hwloc_get_obj_below_by_type(topology, type1, idx1, type2, idx2); }
hwloc_obj_t hwloc_get_obj_by_type(hwloc_topology_t topology, hwloc_obj_type_t type, unsigned int idx) { return ::hwloc_get_obj_by_type(topology, type, idx); }
hwloc_obj_t hwloc_get_obj_covering_cpuset(hwloc_topology_t topology, hwloc_const_cpuset_t set) { return ::hwloc_get_obj_covering_cpuset(topology, set); }
int hwloc_get_obj_index_inside_cpuset(hwloc_topology_t topology, hwloc_const_cpuset_t set, hwloc_obj_t obj) { return ::hwloc_get_obj_index_inside_cpuset(topology, set, obj); }
hwloc_obj_t hwloc_get_obj_inside_cpuset_by_depth(hwloc_topology_t topology, hwloc_const_cpuset_t set, int depth, unsigned int idx) { return ::hwloc_get_obj_inside_cpuset_by_depth(topology, set, depth, idx); }
hwloc_obj_t hwloc_get_obj_inside_cpuset_by_type(hwloc_topology_t topology, hwloc_const_cpuset_t set, hwloc_obj_type_t type, unsigned int idx) { return ::hwloc_get_obj_inside_cpuset_by_type(topology, set, type, idx); }
hwloc_obj_t hwloc_get_pcidev_by_busid(hwloc_topology_t topology, unsigned int domain, unsigned int bus, unsigned int dev, unsigned int func) { return ::hwloc_get_pcidev_by_busid(topology, domain, bus, dev, func); }
hwloc_obj_t hwloc_get_pcidev_by_busidstring(hwloc_topology_t topology, const char * busid) { return ::hwloc_get_pcidev_by_busidstring(topology, busid); }
int hwloc_get_proc_membind_nodeset(hwloc_topology_t topology, hwloc_pid_t pid, hwloc_nodeset_t nodeset, hwloc_membind_policy_t * policy, int flags) { return ::hwloc_get_proc_membind_nodeset(topology, pid, nodeset, policy, flags); }
hwloc_obj_t hwloc_get_pu_obj_by_os_index(hwloc_topology_t topology, unsigned int os_index) { return ::hwloc_get_pu_obj_by_os_index(topology, os_index); }
hwloc_obj_t hwloc_get_root_obj(hwloc_topology_t topology) { return ::hwloc_get_root_obj(topology); }
hwloc_obj_t hwloc_get_shared_cache_covering_obj(hwloc_topology_t topology, hwloc_obj_t obj) { return ::hwloc_get_shared_cache_covering_obj(topology, obj); }
int hwloc_get_type_or_above_depth(hwloc_topology_t topology, hwloc_obj_type_t type) { return ::hwloc_get_type_or_above_depth(topology, type); }
int hwloc_get_type_or_below_depth(hwloc_topology_t topology, hwloc_obj_type_t type) { return ::hwloc_get_type_or_below_depth(topology, type); }
int hwloc_obj_cpuset_snprintf(char * str, size_t size, size_t nobj, struct hwloc_obj *const * objs) { return ::hwloc_obj_cpuset_snprintf(str, size, nobj, objs); }
const char * hwloc_obj_get_info_by_name(hwloc_obj_t obj, const char * name) { return ::hwloc_obj_get_info_by_name(obj, name); }
int hwloc_obj_is_in_subtree(hwloc_topology_t topology, hwloc_obj_t obj, hwloc_obj_t subtree_root) { return ::hwloc_obj_is_in_subtree(topology, obj, subtree_root); }
int hwloc_obj_type_sscanf(const char * string, hwloc_obj_type_t * typep, int * depthattrp, void * typeattrp, size_t typeattrsize) { return ::hwloc_obj_type_sscanf(string, typep, depthattrp, typeattrp, typeattrsize); }
int hwloc_plugin_check_namespace(const char * pluginname, const char * symbol) { return ::hwloc_plugin_check_namespace(pluginname, symbol); }
int hwloc_set_area_membind_nodeset(hwloc_topology_t topology, const void * addr, size_t len, hwloc_const_nodeset_t nodeset, hwloc_membind_policy_t policy, int flags) { return ::hwloc_set_area_membind_nodeset(topology, addr, len, nodeset, policy, flags); }
int hwloc_set_membind_nodeset(hwloc_topology_t topology, hwloc_const_nodeset_t nodeset, hwloc_membind_policy_t policy, int flags) { return ::hwloc_set_membind_nodeset(topology, nodeset, policy, flags); }
int hwloc_set_proc_membind_nodeset(hwloc_topology_t topology, hwloc_pid_t pid, hwloc_const_nodeset_t nodeset, hwloc_membind_policy_t policy, int flags) { return ::hwloc_set_proc_membind_nodeset(topology, pid, nodeset, policy, flags); }
hwloc_obj_t hwloc_topology_insert_misc_object_by_parent(hwloc_topology_t topology, hwloc_obj_t parent, const char * name) { return ::hwloc_topology_insert_misc_object_by_parent(topology, parent, name); }
#ifdef __linux__
int hwloc_cpuset_from_glibc_sched_affinity(hwloc_topology_t topology, hwloc_cpuset_t hwlocset, const cpu_set_t * schedset, size_t schedsetsize) { return ::hwloc_cpuset_from_glibc_sched_affinity(topology, hwlocset, schedset, schedsetsize); }
int hwloc_cpuset_to_glibc_sched_affinity(hwloc_topology_t topology, hwloc_const_cpuset_t hwlocset, cpu_set_t * schedset, size_t schedsetsize) { return ::hwloc_cpuset_to_glibc_sched_affinity(topology, hwlocset, schedset, schedsetsize); }
#endif

}  // namespace mcpplibs::mwrap::hwloc
