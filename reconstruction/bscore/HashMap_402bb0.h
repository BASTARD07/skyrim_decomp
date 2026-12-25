// Source exposure: mixed (sibling sources; sibling symbol data and community headers through the included header; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read, then adapted from them; names from them are labelled.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CopyTo, KillTable, begin, end and the iterator step, from the cited f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:605
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:718
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d002c0.cpp:359
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_7_o2.cpp:790
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// CopyTo, arRhs, BSTScatterTableBase::KillTable, BSTScatterTableBase::aFunctor, BSTScatterTableBase::entry, BSTScatterTableBase::remaining, BSTScatterTableBase::begin, BSTScatterTableBase::end, BSTScatterTableBase::pFirst, BSTScatterTableBase::pLast, BSTScatterTableBase::bFound, const_iterator::pCur, const_iterator::pEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry_402cd0, ScatterTable_402cd0, NoOpPreviousValueFunctor_402cd0, SetAtImpl, Key, Value, pNext, pTable, uiSize, uiFree, uiLastFree: from the included headers, with the labels given there
// HashMap_402bb0, Table_402bb0, EntryIterator_402bb0, DropEntry_403550, a_key, a_value, apCur, apEnd, arOther, it, last, previousValue, unk00, table: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/ScatterTable_402cd0.h"

// Is given each entry that KillTable drops. The solved body at this address is empty: there is nothing to give up.
void DropEntry_403550(std::uint64_t& a_key, std::uint16_t& a_value);  // callee at 0x403550, declared only

// Walks the places of the table that are in use.
class EntryIterator_402bb0
{
public:
    EntryIterator_402bb0(Entry_402cd0* apCur, Entry_402cd0* apEnd) : pCur(apCur), pEnd(apEnd) {}

    // Steps to the next place in use.
    EntryIterator_402bb0& operator++()
    {
        do {
            ++pCur;
        } while (pCur < pEnd && !pCur->pNext);
        return *this;
    }

    bool operator!=(const EntryIterator_402bb0& arOther) const { return pCur != arOther.pCur; }
    Entry_402cd0* operator->() const { return pCur; }

private:
    Entry_402cd0* pCur;  // 00
    Entry_402cd0* pEnd;  // 08
};

struct Table_402bb0 : public ScatterTable_402cd0
{
    // Empties the table and keeps its storage; the functor gets each entry in use.
    template <class F>
    void KillTable(F& aFunctor)
    {
        if (pTable) {
            Entry_402cd0* entry = pTable;
            for (std::uint32_t remaining = uiSize; remaining--; ++entry) {
                if (entry->pNext) {
                    aFunctor(entry->Key, entry->Value);
                    entry->pNext = nullptr;
                }
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    // The first place in use.
    EntryIterator_402bb0 begin() const
    {
        Entry_402cd0* pFirst = nullptr;
        Entry_402cd0* pLast = nullptr;
        if (pTable) {
            bool bFound = false;
            pFirst = pTable;
            pLast = pTable + uiSize;
            while (!bFound && pFirst < pLast) {
                if (pFirst->pNext) {
                    bFound = true;
                } else {
                    ++pFirst;
                }
            }
        }
        return EntryIterator_402bb0(pFirst, pLast);
    }

    // One past the last place.
    EntryIterator_402bb0 end() const
    {
        Entry_402cd0* const pLast = pTable ? pTable + uiSize : nullptr;
        return EntryIterator_402bb0(pLast, pLast);
    }
};

// A hash map from an eight-byte key to a two-byte value.
class HashMap_402bb0
{
public:
    void CopyTo(HashMap_402bb0& arRhs) const;  // compared: 0x402bb0

    std::uint64_t unk00;  // 00
    Table_402bb0  table;  // 08
};
static_assert(offsetof(Table_402bb0, pTable) == 0x20, "entries offset");
static_assert(sizeof(HashMap_402bb0) == 0x30, "map size");
