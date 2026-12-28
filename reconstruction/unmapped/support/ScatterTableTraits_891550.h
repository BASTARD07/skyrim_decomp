// Source exposure: mixed (compared functions from the pinned image; through ScatterTableTraits_892ea0.h, BSTScatterTable.h and NiPoint3_7ab700.h, labelled there: sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_891550, Value_891550, Place_891550, unk00, unk08, place, position, a_other: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage, SetAtImpl, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h, labelled there
// Value_892ea0: from unmapped/support/ScatterTableTraits_892ea0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_7ab700.h, labelled there
#pragma once

#include "ScatterTableTraits_892ea0.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

#include <cstdint>

// The first part of the stored value: two numbers that the function copies one by one.
struct Place_891550
{
    Place_891550(const Place_891550& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    Place_891550& operator=(const Place_891550& a_other)
    {
        unk00 = a_other.unk00;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(Place_891550) == 0x10, "Place_891550 size");

// The stored value, with the members that 0x892ea0 does not show.
struct Value_891550
{
    Place_891550 place;     // 00
    NiPoint3     position;  // 10
};
static_assert(sizeof(Value_891550) == sizeof(Value_892ea0), "Value_891550 size");

// The table of 0x892ea0, which this function calls to make the table larger.
struct ScatterTableTraits_891550
{
    typedef std::uint32_t KeyType;
    typedef Value_891550 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
