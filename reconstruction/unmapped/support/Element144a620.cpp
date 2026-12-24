// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144a620 std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Emplace_reallocate<Element144a620>
// CI hash: 0x144a620 ??$_Emplace_reallocate@UElement144a620@@@?$vector@UElement144a620@@V?$GrowthAllocator@UElement144a620@@@@@std@@QEAAPEAUElement144a620@@QEAU2@$$QEAU2@@Z
// 0x144c830 bnet::impl::FixedVector<Element144a620, 3, 1, 1, GrowthAllocator<Element144a620>>::emplace_back<>
// CI hash: 0x144c830 ??$emplace_back@$$V@?$FixedVector@UElement144a620@@$02$00$00V?$GrowthAllocator@UElement144a620@@@@@impl@bnet@@QEAAAEAUElement144a620@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element144a620.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element144a620* std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Emplace_reallocate<Element144a620>(Element144a620* const, Element144a620&&);

// Adds an item made without arguments and returns it.
template Element144a620& bnet::impl::FixedVector<Element144a620, 3, 1, 1, GrowthAllocator<Element144a620>>::emplace_back<>();
