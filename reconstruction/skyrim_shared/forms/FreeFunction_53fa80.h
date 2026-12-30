// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function53fa80, NameValue53fa80, Result53fa80, FindName53fa80, index, value, record, a_owner, a_key, a_name, a_result, a_table: GUESS(low) STANDIN; what the two maps hold is not known
// Owner53f9d0, Map5414f0, Shared5414f0, Record540f60, ScatterTable_3eb420, BSTScatterTableEntry_3eb420, HashKeyce25f0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_53f9d0.h"

// What the table of a shared object holds for a name; only the index is read.
struct NameValue53fa80
{
    std::uint32_t unk00;  // 00
    std::int16_t  index;  // 04
};

// What a lookup hands back.
struct Result53fa80
{
    NameValue53fa80* value;   // 00
    Record540f60*    record;  // 08
};

// Looks up the pooled text a_name in a chained scatter table; returns its entry or null.
inline const BSTScatterTableEntry_3eb420* FindName53fa80(const ScatterTable_3eb420& a_table, const char* const& a_name)
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_name);
    if (a_table.pTable) {
        const BSTScatterTableEntry_3eb420* entry = &a_table.pTable[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.data == a_name) {
                    return entry;
                }
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return nullptr;
}

// Finds the record that a_name has in the object that a_key names.
bool Function53fa80(const Owner53f9d0& a_owner, const void* const& a_key, const char* const& a_name, Result53fa80& a_result);  // compared: 0x53fa80
