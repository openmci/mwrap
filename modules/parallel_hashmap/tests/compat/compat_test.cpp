// compat.parallel_hashmap alone, through its headers: a flat map and a B-tree set.
#include <parallel_hashmap/btree.h>
#include <parallel_hashmap/phmap.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest containers{"a flat map finds what was put in, a B-tree set keeps its order", tag{"compat"}, [] {
    phmap::flat_hash_map<std::string, int> ages{{"ada", 36}};
    ages["alan"] = 41;
    expect(eq(ages.at("alan"), 41));
    const phmap::btree_set<int> primes{5, 2, 3};
    expect(eq(*primes.begin(), 2));
}};
