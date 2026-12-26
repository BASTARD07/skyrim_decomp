// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the clearing body is shared with the unit of 0x27a770.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f37e0 BSTScatterTable_1740120<Key174cf80, Value174cf80>::ClearEachImpl
// Adapted bodies: ClearEachImpl follows Table1c56f0::Clear (unmapped/support/Table1c56f0.cpp, this repository), plus the chain-pointer store.
#include "Key174cf80_3f37e0.h"

template void Table174cf80::ClearEachImpl(void (*)(const Key174cf80&, const Value174cf80&), bool);
