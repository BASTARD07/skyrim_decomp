// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; through BSTScatterTable.h, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_o2.cpp:501
// TESWorldSpace, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESWorldSpace is a partial view
// TESWorldSpace::locationMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::SetLocationForCellKey, auiKey, apLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationMapTraits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
// AlwaysMatchFunctor: SYMBOLS(tesv-2013-map) STANDIN
// arValue, TESWorldSpace::unk000, TESWorldSpace::unk100: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTScatterTable.h"

#include <cstddef>
#include <cstdint>

class BGSLocation;

// The table from a cell key to the location of that cell.
struct LocationMapTraits
{
    typedef std::uint32_t KeyType;
    typedef BGSLocation* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Lets every entry with the right key be removed.
struct AlwaysMatchFunctor
{
    bool operator()(BGSLocation* const& arValue) const
    {
        return true;
    }
};

// Growing the table is a function of its own; it is only declared here.
// noinline: the insert that this function calls, at 0x313ed0, calls it out of line; see the merged unit unmapped/support/Function_313ed0.
extern template void BSTScatterTable<LocationMapTraits>::Rehash();

class TESWorldSpace
{
public:
    void SetLocationForCellKey(std::uint32_t auiKey, BGSLocation* apLoc);  // compared: 0x311120

    std::uint8_t                       unk000[0x100];  // 000
    std::uint64_t                      unk100;         // 100
    BSTScatterTable<LocationMapTraits> locationMap;    // 108
};
static_assert(offsetof(TESWorldSpace, locationMap) == 0x108, "locationMap offset");
