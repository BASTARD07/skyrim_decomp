// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb2b1a0 SymbolLinkerOwner_b2b1a0::Link
// CI hash: 0xb2b1a0 ?Link@SymbolLinkerOwner_b2b1a0@@QEAAXAEAUSymbolNames_b2b1a0@@@Z
// Adapted bodies: none
#include "SymbolLinkerOwner_b2b1a0.h"

// Makes the map, takes a name that was not shared before out of it again, and keeps it.
void SymbolLinkerOwner_b2b1a0::Link(SymbolNames_b2b1a0& a_names)
{
    const SymbolSource_b2b1a0* const symbols = source;
    const std::int32_t oldCount = a_names.count;
    SymbolIdMap_b2b1a0* const map = CreateSymbolIdMap(a_names, symbols->entries._data, symbols->entries._size);
    const std::int32_t newCount = a_names.count;
    if (newCount > oldCount) {
        for (std::int32_t i = oldCount; i < newCount; i++) {
            // NOTE: original quirk, every step takes out the first new number and not number i.
            map->Unlink(oldCount);
        }
    }

    if (map) {
        map->AddReference();
    }
    if (symbolIds) {
        symbolIds->RemoveReference();
    }
    symbolIds = map;
    map->RemoveReference();
}
