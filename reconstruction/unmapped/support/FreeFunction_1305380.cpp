// Source exposure: binary-analysis (the pinned image listing; declarations from FreeFunction_1308e90.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1305380 Function1305380
// Adapted bodies: none.
#include "FreeFunction_1305380.h"

#include <algorithm>

// Finds the key in the session map whose shared pointer matches a_target, or returns nullptr.
void* Function1305380(void* a_target)
{
    ExclusiveLock_1305380 guard(GetMapLock_1305380());
    Map_1305380* const    map = GetSessionMap_1305380();
    const auto            it = std::find_if(map->begin(), map->end(), [a_target](const Map_1305380::value_type& a_entry) {
        return std::shared_ptr<void>(a_entry.second).get() == a_target;
    });
    if (it == map->end()) {
        return nullptr;
    }
    return it->first;
}
