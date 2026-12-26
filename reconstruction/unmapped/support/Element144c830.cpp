// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from the pinned image listing, declared as in unmapped/support/Element1404af0; it logs the same warning as the matched 0x1404af0, so it takes the same class template, with room for three items.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144c830 bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::emplace_back<>
// CI hash: 0x144c830 ??$emplace_back@$$V@?$FixedVector@UElement144c830@@$02$00$00V?$GrowthAllocator@UElement144c830@@@@@impl@bnet@@QEAAAEAUElement144c830@@XZ
// Adapted bodies: none. The template bodies come from the included headers FixedVector_1404890.h and GrowthAllocator.h.
#include "Element144c830.h"

// Adds an item made without arguments and returns it.
template Element144c830& bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::emplace_back<>();
