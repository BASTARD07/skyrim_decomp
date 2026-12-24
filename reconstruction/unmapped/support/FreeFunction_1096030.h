// Source exposure: mixed (community headers; FO4 PDB names; the pinned image listing; the source of 0x450b70 on main).
// Code origin: copied from 0x450b70 (unmapped/support/FreeFunction_450b70), which was written from the pinned image listing; names replaced by placeholders, except those that come from the sources labelled in the header; the size of the built-in array differs: 128 entries here, 256 there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function1096030, ScatterTable1096030, BSTScatterTableEntry1096030, unk00, uiSize, uiFree, uiLastFree, pSentinel, buffer, pTable, GetNewEntry, ScatterTableAllocator1096030, Allocate, allocator: GUESS(low)
// a_crc, a_data, a_table, i, pCandidate, pDest, pEntry, pHome, pInit, pNew, pNewTable, pOldTable, pPrev, uiDestHash, uiFreeCount, uiHash, uiMask, uiNewSize, uiOldSize: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry1096030
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry1096030* pNext;
};

// The table's allocator owns one built-in array and has no heap.
class ScatterTableAllocator1096030
{
public:
    BSTScatterTableEntry1096030* Allocate() { return buffer; }

    BSTScatterTableEntry1096030 buffer[128];
};

struct ScatterTable1096030
{
    BSTScatterTableEntry1096030* GetNewEntry(BSTScatterTableEntry1096030* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry1096030* pSentinel;
    ScatterTableAllocator1096030 allocator;
    BSTScatterTableEntry1096030* pTable;
};

// Takes the next unused entry, going down from the last one taken; null when none is free.
inline BSTScatterTableEntry1096030* ScatterTable1096030::GetNewEntry(BSTScatterTableEntry1096030* a_table)
{
    BSTScatterTableEntry1096030* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry1096030* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function1096030(ScatterTable1096030* a_table);
