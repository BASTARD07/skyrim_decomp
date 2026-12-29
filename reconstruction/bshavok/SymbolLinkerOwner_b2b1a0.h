// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SymbolIdMap_b2b1a0: GUESS(low) STANDIN; the merged hkbSymbolIdMap.h describes the same members, but not the reference count
// SymbolLinkerOwner_b2b1a0, SymbolNames_b2b1a0, SymbolSource_b2b1a0, Link, Unlink, CreateSymbolIdMap, sharedIds, localIds, entries, count, symbolIds, source, a_names, a_id, a_entries, a_count, unk00: GUESS(low) STANDIN
// local, symbols, oldCount, newCount, map, i: GUESS(low)
// hkReferencedObject, hkArray: from hkpCdBody_b3fce0.h, labelled there; hkPointerMap: from hkPointerMap_ace3f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_ace3f0.h"
#include "hkpCdBody_b3fce0.h"

// The numbers that one behaviour graph gives to shared names.
class SymbolIdMap_b2b1a0 : public hkReferencedObject
{
public:
    // Takes the place away from a shared number.
    void Unlink(std::int32_t a_id)
    {
        const std::int32_t local = a_id < 0 ? a_id : static_cast<std::int32_t>(localIds.GetWithDefault(a_id + 1, static_cast<std::uint64_t>(-1)));
        sharedIds._data[local] = -1;
        localIds.RemoveAt(localIds.FindKey(a_id + 1));
    }

    hkArray<std::int32_t> sharedIds;  // 10
    hkPointerMap          localIds;   // 20, the keys are one higher than the shared numbers
};
static_assert(offsetof(SymbolIdMap_b2b1a0, localIds) == 0x20, "localIds offset");

// The names that the graphs share; only their count is used.
struct SymbolNames_b2b1a0
{
    std::uint64_t unk00;  // 00
    std::int32_t  count;  // 08
};

// Makes the map for some names; guess: a name that is not shared yet is added to the shared ones.
SymbolIdMap_b2b1a0* CreateSymbolIdMap(SymbolNames_b2b1a0& a_names, void* const* a_entries, std::int32_t a_count);  // callee at 0xc01090

struct SymbolSource_b2b1a0
{
    std::uint8_t   unk00[0x20];  // 00
    hkArray<void*> entries;      // 20
};
static_assert(offsetof(SymbolSource_b2b1a0, entries) == 0x20, "entries offset");

class SymbolLinkerOwner_b2b1a0
{
public:
    void Link(SymbolNames_b2b1a0& a_names);

    std::uint8_t               unk00[0x98];  // 00
    const SymbolSource_b2b1a0* source;       // 98
    SymbolIdMap_b2b1a0*        symbolIds;    // A0
};
static_assert(offsetof(SymbolLinkerOwner_b2b1a0, symbolIds) == 0xA0, "symbolIds offset");
