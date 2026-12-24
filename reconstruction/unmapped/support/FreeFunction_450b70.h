// Source exposure: mixed (community headers; FO4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function450b70, ScatterTable450b70, BSTScatterTableEntry450b70, unk00, uiSize, uiFree, uiLastFree, pSentinel, buffer, pTable, GetNewEntry, ScatterTableAllocator450b70, Allocate, allocator: GUESS(low)
// a_crc, a_data, a_table, i, pCandidate, pDest, pEntry, pHome, pInit, pNew, pNewTable, pOldTable, pPrev, uiDestHash, uiFreeCount, uiHash, uiMask, uiNewSize, uiOldSize: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry450b70
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry450b70* pNext;
};

// The table's allocator owns one built-in array and has no heap.
class ScatterTableAllocator450b70
{
public:
    BSTScatterTableEntry450b70* Allocate() { return buffer; }

    BSTScatterTableEntry450b70 buffer[256];
};

struct ScatterTable450b70
{
    BSTScatterTableEntry450b70* GetNewEntry(BSTScatterTableEntry450b70* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry450b70* pSentinel;
    ScatterTableAllocator450b70 allocator;
    BSTScatterTableEntry450b70* pTable;
};

// Takes the next unused entry, going down from the last one taken; null when none is free.
inline BSTScatterTableEntry450b70* ScatterTable450b70::GetNewEntry(BSTScatterTableEntry450b70* a_table)
{
    BSTScatterTableEntry450b70* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry450b70* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function450b70(ScatterTable450b70* a_table);  // compared: 0x450b70
