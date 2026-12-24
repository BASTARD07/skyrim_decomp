// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x140f700 std::vector<Element140f700, GrowthAllocator<Element140f700>>::_Emplace_reallocate<>
// CI hash: 0x140f700 ??$_Emplace_reallocate@$$V@?$vector@UElement140f700@@V?$GrowthAllocator@UElement140f700@@@@@std@@QEAAPEAUElement140f700@@QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element140f700.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element140f700* std::vector<Element140f700, GrowthAllocator<Element140f700>>::_Emplace_reallocate<>(Element140f700* const);
