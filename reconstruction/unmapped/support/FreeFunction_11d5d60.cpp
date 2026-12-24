// Source exposure: mixed (community headers; FO4 PDB names; the pinned image listing; the source of 0x450b70 on main).
// Code origin: copied from 0x450b70 (unmapped/support/FreeFunction_450b70), which was written from the pinned image listing; names replaced by placeholders, except those that come from the sources labelled in the header; the size of the built-in array differs: 32 entries here, 256 there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d5d60 Function11d5d60
// CI hash: 0x11d5d60 ?Function11d5d60@@YAXPEAUScatterTable11d5d60@@@Z
// Adapted bodies: the compared body and ScatterTable11d5d60::GetNewEntry, from 0x450b70 (unmapped/support/FreeFunction_450b70)
#include "FreeFunction_11d5d60.h"

// Doubles the hash table and puts every used entry into its new place. guess: the owner is not established.
void Function11d5d60(ScatterTable11d5d60* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry11d5d60* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 32;

    // NOTE: original: the new table is the built-in array of 32 entries even when uiNewSize is larger (ScatterTableAllocator is our
    // name for its holder). A table that already uses that array clears the chain links of uiNewSize entries before it reads
    // the old ones, and writes past the end.
    BSTScatterTableEntry11d5d60* pNewTable = a_table->allocator.Allocate();
    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry11d5d60* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry11d5d60* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry11d5d60* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry11d5d60* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry11d5d60), pEntry, sizeof(BSTScatterTableEntry11d5d60));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry11d5d60* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry11d5d60* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry11d5d60), pEntry, sizeof(BSTScatterTableEntry11d5d60));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry11d5d60* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry11d5d60), pDest, sizeof(BSTScatterTableEntry11d5d60));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry11d5d60), pEntry, sizeof(BSTScatterTableEntry11d5d60));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
    }
}
