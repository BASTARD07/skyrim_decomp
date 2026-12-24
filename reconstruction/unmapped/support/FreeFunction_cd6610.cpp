// Source exposure: mixed (community headers; FO4 PDB names; the pinned image listing; the source of 0x450b70 on main).
// Code origin: copied from 0x450b70 (unmapped/support/FreeFunction_450b70), which was written from the pinned image listing; names replaced by placeholders, except those that come from the sources labelled in the header; the size of the built-in array differs: 8 entries here, 256 there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd6610 Functioncd6610
// CI hash: 0xcd6610 ?Functioncd6610@@YAXPEAUScatterTablecd6610@@@Z
// Adapted bodies: the compared body and ScatterTablecd6610::GetNewEntry, from 0x450b70 (unmapped/support/FreeFunction_450b70)
#include "FreeFunction_cd6610.h"

// Doubles the hash table and puts every used entry into its new place. guess: the owner is not established.
void Functioncd6610(ScatterTablecd6610* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntrycd6610* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    // NOTE: original: the new table is the built-in array of 8 entries even when uiNewSize is larger (ScatterTableAllocator is our
    // name for its holder). A table that already uses that array clears the chain links of uiNewSize entries before it reads
    // the old ones, and writes past the end.
    BSTScatterTableEntrycd6610* pNewTable = a_table->allocator.Allocate();
    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntrycd6610* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntrycd6610* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntrycd6610* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntrycd6610* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntrycd6610), pEntry, sizeof(BSTScatterTableEntrycd6610));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntrycd6610* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntrycd6610* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrycd6610), pEntry, sizeof(BSTScatterTableEntrycd6610));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntrycd6610* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrycd6610), pDest, sizeof(BSTScatterTableEntrycd6610));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntrycd6610), pEntry, sizeof(BSTScatterTableEntrycd6610));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
    }
}
