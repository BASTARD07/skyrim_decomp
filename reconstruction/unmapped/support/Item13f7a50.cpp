// Source exposure: mixed (this project's unit for 0x140fc90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13f7a50 std::vector<Item13f7a50, HookedVectorAllocator>::_Emplace_reallocate
// CI hash: 0x13f7a50 ??$_Emplace_reallocate@UItem13f7a50@@@?$vector@UItem13f7a50@@V?$HookedVectorAllocator@UItem13f7a50@@@@@std@@QEAAPEAUItem13f7a50@@QEAU2@$$QEAU2@@Z
#include "Item13f7a50.h"

// guess: adds a moved item to a full vector; a larger block takes the place of the old one.
template Item13f7a50* HookedVector<Item13f7a50>::_Emplace_reallocate<Item13f7a50>(Item13f7a50* const, Item13f7a50&&);
