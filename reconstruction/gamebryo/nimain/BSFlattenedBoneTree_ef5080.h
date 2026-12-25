// Source exposure: mixed (sibling sources; community declarations; sibling symbol map; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited f4blk_140740000_2_o2.cpp and f4blk_141ba0000_0_f4_mnirefobject.cpp, which have the same steps, were read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_4_f4.cpp:387 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_0_f4_mnirefobject.cpp:236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141320000_1_o2.cpp:783
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_d_f4.cpp:1036 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142747490.cpp:430 resembles BSTScatterTableBase::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14110d190.cpp:39 resembles BSTScatterTableBase::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_9_f2.cpp:138 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:299 resembles BSTScatterTableBase::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTScatterTableBase::KillTable from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95, without its freeing of the storage, the search and step of Iterator from src/f4staging/f4blk_141320000_1_o2.cpp:783 there (CC0-1.0)
// The map is the one a flattened bone tree keeps from the names of its bones to their places; f4blk_141ba0000_0_f4_mnirefobject.cpp shows the tree calling the copy on it.
// BSTHashMapBase, BSTHashMapBase::CopyTo, arRhs (the parameter of CopyTo): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written out for the map of a bone tree, from names to places
// BSTScatterTableBase, BSTScatterTableBase::Clear, BSTScatterTableBase::KillTable, aFunctor, BSTScatterTableBase::NoOpFunctor, arKey, arValue, uiSize, uiFree, uiLastFree, pTerminator, pTable, Entry, Entry::key, Entry::value, BSTScatterTableEntry::pNext (Entry::pNext here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written out for one key and value type
// BSTScatterTableBase::SetAtImpl, arPreviousValue: SYMBOLS(fo4-pdb) STANDIN; as in the merged unit unmapped/support/ScatterTable_ef51b0.h
// ScatterIterator::pCurrent, ScatterIterator::pEnd (both in Iterator here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableBase::Iterator, BSTScatterTableBase::begin, BSTScatterTableBase::end, BSTHashMapBase::unk00, BSTHashMapBase::table, a_table, a_size, a_rhs, unk00, unk18: GUESS(low)
// BSFlattenedBoneTree: EXE_RTTI
// BSFlattenedBoneTree::numBones, BSFlattenedBoneTree::numPopulatedBones, BSFlattenedBoneTree::boneEntries, BoneEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFlattenedBoneTree::RecoverBoneIndex, apBoneWorldTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFlattenedBoneTree::boneMap: GUESS(low); the cited sibling calls the copy on this member of the tree
// NiNode: from gamebryo/nimain/NiAVObject_8fcd50.h; NiTransform: from gamebryo/nimain/NiPoint3_8fcd50.h; BSFixedString: from bscore/BSFixedString.h; NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTScatterTable.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

struct BoneEntry;

// A table of names and the places of their bones.
class BSTScatterTableBase
{
public:
    // One slot of the table. The link is null while the slot is free.
    struct Entry
    {
        BSFixedString key;    // 00
        std::uint32_t value;  // 08
        Entry*        pNext;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Walks the used slots of a table.
    class Iterator
    {
    public:
        // Starts at the first used slot of a table, or nowhere without one.
        Iterator(Entry* a_table, std::uint32_t a_size) : pCurrent(nullptr), pEnd(nullptr)
        {
            if (a_table) {
                bool   found = false;
                Entry* current = a_table;
                Entry* last = a_table + a_size;
                while (!found && current < last) {
                    if (current->pNext) {
                        found = true;
                    } else {
                        ++current;
                    }
                }
                pCurrent = current;
                pEnd = last;
            }
        }

        Entry* operator->() const { return pCurrent; }
        bool   operator!=(const Entry* a_rhs) const { return pCurrent != a_rhs; }

        // Goes on to the next used slot.
        Iterator& operator++()
        {
            do {
                ++pCurrent;
            } while (pCurrent < pEnd && !pCurrent->pNext);
            return *this;
        }

        Entry* pCurrent;  // 00
        Entry* pEnd;      // 08
    };

    static void NoOpFunctor(const BSFixedString& arKey, const std::uint32_t& arValue);  // callee at 0xef5710

    // Stores a value under a key.
    template <class F>
    bool SetAtImpl(const BSFixedString& arKey, const std::uint32_t& arValue, F& arPreviousValue);  // callee at 0xef51b0

    // Drops every entry and keeps the storage.
    void Clear() { KillTable(NoOpFunctor); }

    // The first used slot.
    Iterator begin() const { return Iterator(pTable, uiSize); }
    // One past the last slot, or null without a table.
    const Entry* end() const
    {
        const Entry* last = nullptr;
        if (pTable) {
            last = pTable + uiSize;
        }
        return last;
    }

private:
    // Shows every entry to the functor and drops it.
    template <class F>
    void KillTable(F& aFunctor)
    {
        Entry* pEntry = pTable;
        if (pEntry) {
            std::uint32_t uiCount = uiSize;
            while (uiCount) {
                --uiCount;
                if (pEntry->pNext) {
                    aFunctor(pEntry->key, pEntry->value);
                    pEntry->pNext = nullptr;
                    pEntry->~Entry();
                }
                ++pEntry;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    std::uint32_t unk00;        // 00
    std::uint32_t uiSize;       // 04
    std::uint32_t uiFree;       // 08
    std::uint32_t uiLastFree;   // 0C
    Entry*        pTerminator;  // 10
    std::uint64_t unk18;        // 18
    Entry*        pTable;       // 20
};
static_assert(sizeof(BSTScatterTableBase) == 0x28, "BSTScatterTableBase size");

// Finds the place of a bone by its name.
class BSTHashMapBase
{
public:
    void CopyTo(BSTHashMapBase& arRhs) const;

    std::uint64_t       unk00;  // 00
    BSTScatterTableBase table;  // 08
};
static_assert(offsetof(BSTHashMapBase, table) == 0x8, "BSTHashMapBase::table offset");

// A node that keeps the bones below it in one array.
class BSFlattenedBoneTree : public NiNode
{
public:
    std::int32_t RecoverBoneIndex(const NiTransform* apBoneWorldTransform) const;  // callee at 0xf0a720

    std::uint32_t  numBones;           // 128
    std::uint32_t  numPopulatedBones;  // 12C
    BoneEntry*     boneEntries;        // 130
    BSTHashMapBase boneMap;            // 138; the place of every bone by its name
};
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "BSFlattenedBoneTree::boneEntries offset");
