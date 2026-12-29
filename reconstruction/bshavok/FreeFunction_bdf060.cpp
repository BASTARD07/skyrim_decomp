// Source exposure: mixed (the pinned image listing and its exception data; CommonLibSSE-NG declarations; through bscore/NonNullFixedString_bda0f0.h, the sources named there; through bshavok/hkTrackerStringPtrLayoutHandler_ac6290.h, run-time type information, CrashLogger PDB names and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; the two string classes and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbdf060 AddNames
// Adapted bodies: none.
#include "FreeFunction_bdf060.h"

// Enters every name into the map with its place in the list. A missing text counts as the empty name.
void AddNames(const hkArray<hkStringPtr>& a_names, NameIndexMap_bdf060& a_map, void*)
{
    // The value that goes into the map; it follows the counter.
    std::uint32_t index = 0;
    for (std::uint32_t i = 0; static_cast<std::int32_t>(i) < a_names._size; ++i, index = i) {
        const NonNullFixedString name(a_names._data[static_cast<std::int32_t>(i)].Text());
        a_map.SetAt(name, index);
    }
}
