// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dd2a0 EntryAllocator2dd2a0::SetEntry
// CI hash: 0x2dd2a0 ?SetEntry@EntryAllocator2dd2a0@@QEAAXPEAUMapEntry_2dd2a0@@PEBXVValue2dd2a0@@@Z
// Adapted bodies: none.
#include "MapEntry_2dd2a0.h"

// Fills in the key and a copy of the value.
void EntryAllocator2dd2a0::SetEntry(MapEntry_2dd2a0* a_entry, const void* a_key, Value2dd2a0 a_value)
{
    a_entry->key = a_key;
    a_entry->value = a_value;
}
