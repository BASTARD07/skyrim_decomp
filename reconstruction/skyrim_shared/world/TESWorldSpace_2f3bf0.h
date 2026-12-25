// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; symbol files through the included headers; the pinned image listing).
// Code origin: declarations, except the clearing of the cell map, which was first drafted from the pinned image listing and the merged 0x4b61a0 (bscore/ScatterTable_4b61a0) and then adapted from the cited sibling file src/f4staging/f4blk_140320000_9_o2.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CellTable_30edc0::KillTable and HashMapDeleter::operator() from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:718 (CC0-1.0), KillTable also from Clear in the merged 0x4b61a0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:718
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// TESWorldSpace: EXE_RTTI; partial view up to the cell map
// cellMap, CellID, CellID::x, CellID::y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableKernel, EntryType, uiSize, uiFree, uiLastFree, pNext, Key, Value: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from the included header; pNext, Key and Value are written again in the entry here
// BSTScatterTableBase::KillTable (CellTable_30edc0::KillTable here), aFunctor, abFreeMemory, entry, remaining, storage, HashMapDeleter (and its template parameters Key and Value), value, TESWorldSpace::ClearCellMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWorldSpace::GetLocationFromPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/refs/TESObjectREFR.h
// CellTable_30edc0, CellTableTraits_30edc0, CellEntry_30edc0, CellMap_30edc0, table, unk00, unk18, pSentinel, pTable, TESWorldSpace::IsTemporary, a_pos: GUESS(low)
// TESForm, TESFullName, TESModel: from skyrim_shared/forms/TESForm_3f2180.h; TESObjectCELL: from skyrim_shared/world/TESObjectCELL_68acb0.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; MemoryManager, MemoryManager::Instance: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTableKernel_12b7770.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/world/TESObjectCELL_68acb0.h"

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

// An outside world made of cells.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    BGSLocation* GetLocationFromPosition(const NiPoint3& a_pos) const;  // callee at 0x310ff0
    void         ClearCellMap();                                        // 0x30edc0

    // guess: whether the record flag that marks temporary forms is set.
    bool IsTemporary() const { return (formFlags >> 14) & 1; }

    CellMap_30edc0 cellMap;  // 058
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "cell map offset");
