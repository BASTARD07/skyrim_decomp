// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged Table1c56f0::Clear (unmapped/support/Table1c56f0.cpp), plus a store that clears each used entry's chain pointer before the entry is destroyed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27a770 BSTScatterTable_1740120<Key1746690, Value1746690>::ClearEachImpl
// Adapted bodies: ClearEachImpl follows Table1c56f0::Clear (unmapped/support/Table1c56f0.cpp, this repository), plus the chain-pointer store.
#include "Key1746690_27a770.h"

template void Table1746690::ClearEachImpl(void (*)(const Key1746690&, const Value1746690&), bool);
