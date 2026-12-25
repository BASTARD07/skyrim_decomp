// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EntryTable_13e7450::CreateEntries.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13e7450 EntryTable_13e7450::CreateEntries
// CI hash: 0x13e7450 ?CreateEntries@EntryTable_13e7450@@QEAAPEAUTableEntry_13e7450@@_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142680000_2_o2.cpp:667
// Adapted bodies: EntryTable_13e7450::CreateEntries.
#include "EntryTable_13e7450.h"

#include <new>

// Makes the number of entries given, all in their first state.
TableEntry_13e7450* EntryTable_13e7450::CreateEntries(std::size_t a_count)
{
    TableEntry_13e7450* entries = static_cast<TableEntry_13e7450*>(source->GetStorage(a_count * sizeof(TableEntry_13e7450)));
    TableEntry_13e7450* entry = entries;
    for (std::size_t remaining = a_count; remaining != 0; --remaining) {
        new (entry) TableEntry_13e7450;
        ++entry;
    }
    return entries;
}
