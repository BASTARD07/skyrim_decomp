// Source exposure: mixed (compared functions from the pinned image; through ScatterTableTraits_1589f40.h and BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the shared template in reconstruction/bscore/BSTScatterTable.h and checked against the pinned image listing.
// ScatterTableTraits_63dc90, GrowScatterTable, arTable: GUESS(low); stand-ins, the original names are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
// ScatterTableTraits_1589f40: from unmapped/support/ScatterTableTraits_1589f40.h, labelled there
// Traits, BSTScatterTable, ScatterTableEntry, ScatterTableHeapStorage, ScatterTableIdentityHash, Allocate, Free, GetKey, GetNewEntry, HashOf, kFirstSize, kStorage, pNext, pSentinel, pTable, uiFree, uiLastFree, uiSize: from bscore/BSTScatterTable.h, labelled there
// Adapted bodies: GrowScatterTable from BSTScatterTable<Traits>::Rehash in reconstruction/bscore/BSTScatterTable.h
// pDest, pEntries, pEntry, pFree, pIdeal, pInit, pNewTable, pOldTable, uiHash, uiNewSize, uiOldSize: GUESS(low) STANDIN; placeholder names
#pragma once

#include "ScatterTableTraits_1589f40.h"

#include <cstdint>
#include <cstring>

// The table of 0x63dc90: from a 32-bit number to a 64-bit number, like the one of 0x158a210. The two functions stand
// side by side in the game, so the tables are two types there; what tells them apart is not known.
struct ScatterTableTraits_63dc90
{
    typedef std::uint32_t KeyType;
    typedef std::uint64_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableIdentityHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Grows the table and puts its entries into the new block: the work of BSTScatterTable<Traits>::Rehash, written again for
// the two tables that hash a 32-bit number as the number itself. One thing differs: the loop that clears the new block
// counts the new size itself down, where Rehash counts down a copy of it. A programmer had a reason to do so: the table
// already holds the size in uiSize, so the local is not needed after the loop. The shared template is left as it is.
template <class Traits>
void GrowScatterTable(BSTScatterTable<Traits>& arTable)
{
    typedef typename Traits::EntryType EntryType;
    std::uint32_t uiOldSize = arTable.uiSize;
    EntryType* const pOldTable = arTable.kStorage.pTable;
    std::uint32_t uiNewSize = uiOldSize ? uiOldSize * 2 : Traits::StorageType::kFirstSize;

    EntryType* const pNewTable = arTable.kStorage.Allocate(uiNewSize);
    arTable.kStorage.pTable = pNewTable;
    arTable.uiSize = uiNewSize;
    arTable.uiFree = uiNewSize;
    arTable.uiLastFree = uiNewSize;
    if (pNewTable) {
        EntryType* pInit = pNewTable;
        for (; uiNewSize != 0; --uiNewSize) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        EntryType* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                const std::uint32_t uiHash = arTable.HashOf(pEntry->GetKey());
                if (EntryType* const pEntries = arTable.kStorage.pTable) {
                    EntryType* pDest = &pEntries[uiHash & (arTable.uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(EntryType), pEntry, sizeof(EntryType));
                        pDest->pNext = arTable.pSentinel;
                        --arTable.uiFree;
                    } else {
                        // NOTE: not tested for null. The new block has room for every old entry.
                        EntryType* const pFree = arTable.GetNewEntry(pEntries);
                        EntryType* pIdeal = &pEntries[arTable.HashOf(pDest->GetKey()) & (arTable.uiSize - 1)];
                        if (pDest == pIdeal) {
                            memcpy_s(pFree, sizeof(EntryType), pEntry, sizeof(EntryType));
                            pFree->pNext = pDest->pNext;
                            pDest->pNext = pFree;
                        } else {
                            // The entry here belongs to another chain: move it to the free place and point its chain there.
                            while (pIdeal->pNext != pDest) {
                                pIdeal = pIdeal->pNext;
                            }
                            memcpy_s(pFree, sizeof(EntryType), pDest, sizeof(EntryType));
                            pIdeal->pNext = pFree;
                            memcpy_s(pDest, sizeof(EntryType), pEntry, sizeof(EntryType));
                            pDest->pNext = arTable.pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        arTable.kStorage.Free(pOldTable);
    }
}
