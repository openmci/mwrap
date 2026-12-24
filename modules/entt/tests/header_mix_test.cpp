// The raw headers and the module in one unit.
// GCC 16.2 crashes (internal compiler error) when one of entt/meta/ is included textually beside these imports,
// so GCC takes single headers here and the other compilers take entt.hpp.
#if defined(__GNUC__) && !defined(__clang__)
#include <entt/entity/registry.hpp>
#include <entt/resource/cache.hpp>
#include <entt/signal/dispatcher.hpp>
#else
#include <entt/entt.hpp>
#endif

import mcpplibs.mwrap.entt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include EnTT's headers and import the module", tag{"header mix"}, [] {
    entt::registry registry;
    const auto entity = registry.create();
    registry.emplace<int>(entity, 3);
    expect(registry.get<int>(entity) == 3);
}};
