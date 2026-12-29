// Source exposure: mixed (the pinned image listing and its exception data; CommonLibSSE-NG declarations; through bscore/NonNullFixedString_bda0f0.h, the sources named there; through bshavok/hkTrackerStringPtrLayoutHandler_ac6290.h, run-time type information, CrashLogger PDB names and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; the two string classes and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NameIndexTable_bdf060, NameIndexMap_bdf060, NoOpPreviousValueFunctor_bdf060, SetAtImpl, SetAt, table, unk00, a_key, a_value, a_previous, previous: GUESS(low) STANDIN; the table is declared again because the merged ScatterTable_be2ad0.h has a key type of its own, which a BSFixedString does not convert to
// AddNames, a_names, a_map, i, index, name: GUESS(low)
// NonNullFixedString: from bscore/NonNullFixedString_bda0f0.h, labelled there
// hkArray, _size, _data: from bshavok/hkArray.h; hkStringPtr, Text: from bshavok/hkTrackerStringPtrLayoutHandler_ac6290.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/NonNullFixedString_bda0f0.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkTrackerStringPtrLayoutHandler_ac6290.h"

// Takes the value that an insertion replaces, and drops it.
struct NoOpPreviousValueFunctor_bdf060
{
};

// The part of a hash table that stores the number of a name.
struct NameIndexTable_bdf060
{
    // Presumably stores the value under the key, in place of an older one.
    bool SetAtImpl(const BSFixedString& a_key, const std::uint32_t& a_value, NoOpPreviousValueFunctor_bdf060& a_previous);  // callee at 0xbe2ad0

    std::uint64_t unk00[5];  // 00, not touched here
};

// Leads from a name to its place in a list.
struct NameIndexMap_bdf060
{
    // Stores the value under the key.
    void SetAt(const BSFixedString& a_key, const std::uint32_t& a_value)
    {
        NoOpPreviousValueFunctor_bdf060 previous;
        table.SetAtImpl(a_key, a_value, previous);
    }

    std::uint64_t         unk00;  // 00
    NameIndexTable_bdf060 table;  // 08
};
static_assert(offsetof(NameIndexMap_bdf060, table) == 0x8, "NameIndexMap_bdf060::table offset");

// Enters every name of a list into a map, with its place in the list.
// The caller passes a third argument, which is not read.
void AddNames(const hkArray<hkStringPtr>& a_names, NameIndexMap_bdf060& a_map, void*);  // compared: 0xbdf060
