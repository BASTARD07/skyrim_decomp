// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkThreadMemorySource_10e2ac0::ConstructTables.
// uiBlockSize, smallCount, largeCount, cursor, remaining, previousSmallRow, smallIndex, size, alignment, row, rowIndex, previousLargeRow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// bhkThreadMemorySource_10e2ac0::ConstructTables, Row, AddRow, pRowA, pSmallRowIndexA, pLargeRowIndexA, pListA, pLargeFreeTreeA, pAllocBase, pBlockStart, pAllocEnd, uiUsedRows, blockSize: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// HeapBlockFreeHead_10e2ac0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// bhkThreadMemorySource_10e2ac0: STANDIN GUESS(low); partial view of bhkThreadMemorySource (bshavok/bhkThreadMemorySource.h): what the code uses
// HeapBlock_10e2ac0: GUESS(low); the word comes with the adapted body, not known as a class of the engine
// unk00, unk18, unk60, unk90: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct HeapBlock_10e2ac0;
struct HeapBlockFreeHead_10e2ac0;

// Partial view of bhkThreadMemorySource, whose merged declaration (bshavok/bhkThreadMemorySource.h) keeps its members as unnamed bytes; the unknown members only keep the places.
struct bhkThreadMemorySource_10e2ac0
{
    struct Row
    {
        std::uint64_t unk00[3];     // 00
        std::uint32_t unk18;        // 18
        std::uint32_t uiBlockSize;  // 1C
    };

    void ConstructTables();

    // Appends a zeroed row with the given block size.
    void AddRow(std::uint32_t blockSize)
    {
        std::memset(pRowA + uiUsedRows, 0, sizeof(Row));
        pRowA[uiUsedRows].uiBlockSize = blockSize;
        ++uiUsedRows;
    }

    std::uint64_t               unk00[7];         // 00
    Row*                        pRowA;            // 38
    std::uint16_t*              pSmallRowIndexA;  // 40
    std::uint16_t*              pLargeRowIndexA;  // 48
    HeapBlock_10e2ac0**         pListA;           // 50
    HeapBlockFreeHead_10e2ac0** pLargeFreeTreeA;  // 58
    std::uint64_t               unk60[3];         // 60
    char*                       pAllocBase;       // 78
    char*                       pBlockStart;      // 80
    char*                       pAllocEnd;        // 88
    std::uint64_t               unk90[6];         // 90
    std::uint32_t               uiUsedRows;       // C0
};
