// Source exposure: mixed (community headers; sibling sources; symbol files through the included headers; the pinned image listing).
// Code origin: first drafted from the pinned image listing and the merged 0x4b61a0 (bscore/ScatterTable_4b61a0); KillTable and HashMapDeleter were then adapted from the cited sibling file; names from the siblings are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KillTable and HashMapDeleter::operator() from the third cited sibling line (CC0-1.0), KillTable also from Clear in the merged 0x4b61a0. ClearCellMap was drafted before the two sibling bodies of that name were read; it has the same steps and takes its name from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f4.cpp:28
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1814
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:718
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, EntryType, uiSize, uiFree, uiLastFree, pNext, Key, Value: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from the included header; pNext, Key and Value are written again in the entry here
// TESWorldSpace, cellMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view up to the map
// CellID, CellID::x, CellID::y, TESObjectCELL, TESObjectCELL::~TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// CellTable_30edc0, CellTableTraits_30edc0, CellEntry_30edc0, CellMap_30edc0, table, unk00, unk18, unk20, pSentinel, pTable: GUESS(low)
// BSTScatterTableBase::KillTable, BSTScatterTableBase::aFunctor, BSTScatterTableBase::abFreeMemory, BSTScatterTableBase::entry, BSTScatterTableBase::remaining, BSTScatterTableBase::storage, HashMapDeleter (and its template parameters Key and Value), value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClearCellMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); fnv_decomp has the same name
// TESWorldSpace::IsTemporary, kMemoryContext, context, guard, deleter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTableKernel_12b7770.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"

class TESObjectCELL : public TESForm
{
public:
    ~TESObjectCELL() override;  // 00
};

// The grid position of a cell.
struct CellID
{
    std::int16_t y;  // 00
    std::int16_t x;  // 02
};

struct CellEntry_30edc0
{
    CellID            Key;    // 00
    TESObjectCELL*    Value;  // 08
    CellEntry_30edc0* pNext;  // 10, null marks a free place
};
static_assert(sizeof(CellEntry_30edc0) == 0x18, "entry size");

struct CellTableTraits_30edc0
{
    typedef CellEntry_30edc0 EntryType;
};

// Deletes the value of an entry.
template <class Key, class Value>
struct HashMapDeleter
{
    void operator()(const Key&, Value const& value) const { delete value; }
};

// The hash table of the cells of a world space; it owns the cells.
struct CellTable_30edc0 : public BSTScatterTableKernel<CellTableTraits_30edc0>
{
    // Empties the table: the functor gets each entry in use. abFreeMemory also frees the storage.
    template <class F>
    void KillTable(F& aFunctor, bool abFreeMemory)
    {
        if (pTable) {
            CellEntry_30edc0* entry = pTable;
            for (std::uint32_t remaining = uiSize; remaining--; ++entry) {
                if (entry->pNext) {
                    aFunctor(entry->Key, entry->Value);
                    entry->pNext = nullptr;
                }
            }
            if (abFreeMemory) {
                CellEntry_30edc0* const storage = pTable;
                MemoryManager::Instance().Deallocate(storage, false);
                uiSize = 0;
                pTable = nullptr;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    CellEntry_30edc0* pSentinel;  // 10
    std::uint64_t     unk18;      // 18
    CellEntry_30edc0* pTable;     // 20
};

struct CellMap_30edc0
{
    std::uint64_t    unk00;  // 00
    CellTable_30edc0 table;  // 08
};
static_assert(sizeof(CellMap_30edc0) == 0x30, "cell map size");

class TESWorldSpace : public TESForm
{
public:
    void ClearCellMap();  // compared: 0x30edc0

    // guess: whether the record flag that marks temporary forms is set.
    bool IsTemporary() const { return (formFlags >> 14) & 1; }

    std::uint64_t  unk20[7];  // 20
    CellMap_30edc0 cellMap;   // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "cell map offset");
