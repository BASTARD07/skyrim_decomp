// Source exposure: mixed (community headers; FO4 PDB names; the pinned image listing; the source of 0x450b70 on main).
// Code origin: copied from 0x450b70 (unmapped/support/FreeFunction_450b70), which was written from the pinned image listing; names replaced by placeholders, except those that come from the sources labelled in the header; the size of the built-in array differs: 128 entries here, 256 there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1096030 Function1096030
// CI hash: 0x1096030 ?Function1096030@@YAXPEAUScatterTable1096030@@@Z
// Adapted bodies: the compared body and ScatterTable1096030::GetNewEntry, from 0x450b70 (unmapped/support/FreeFunction_450b70)
#include "FreeFunction_1096030.h"

// Doubles the hash table and puts every used entry into its new place. guess: the owner is not established.
void Function1096030(ScatterTable1096030* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry1096030* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 128;

    // NOTE: original asks for uiNewSize entries but gets the 128 built-in ones, whatever it asks for (ScatterTableAllocator is our name for what hands them out). Growing a table
    // that already uses them clears every chain link before the old entries are read, and runs past the array.
    BSTScatterTableEntry1096030* pNewTable = a_table->allocator.Allocate();
    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry1096030* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry1096030* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry1096030* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry1096030* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry1096030), pEntry, sizeof(BSTScatterTableEntry1096030));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry1096030* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry1096030* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry1096030), pEntry, sizeof(BSTScatterTableEntry1096030));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry1096030* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry1096030), pDest, sizeof(BSTScatterTableEntry1096030));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry1096030), pEntry, sizeof(BSTScatterTableEntry1096030));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
    }
}
