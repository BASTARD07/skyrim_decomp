// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkThreadMemorySource_10e2ac0::ConstructTables.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e2ac0 bhkThreadMemorySource_10e2ac0::ConstructTables
// CI hash: 0x10e2ac0 ?ConstructTables@bhkThreadMemorySource_10e2ac0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:626
// Adapted bodies: bhkThreadMemorySource_10e2ac0::ConstructTables, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e22bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "bhkThreadMemorySource_10e2ac0.h"

// Lays out the two row index tables, the rows, the free list heads and the large free tree heads in the allocated block, adds one row for each distinct block size and records where the free space starts.
void bhkThreadMemorySource_10e2ac0::ConstructTables()
{
    const std::uint32_t smallCount = 41;
    const std::uint32_t largeCount = 8;
    pSmallRowIndexA = reinterpret_cast<std::uint16_t*>(pAllocBase);
    pLargeRowIndexA = pSmallRowIndexA + smallCount;
    char* cursor = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(pLargeRowIndexA + largeCount) + 7) & ~std::uintptr_t(7));
    pRowA = reinterpret_cast<Row*>(cursor);

    std::uint32_t previousSmallRow = smallCount;
    for (std::uint32_t remaining = smallCount; remaining != 0; --remaining) {
        const std::uint32_t smallIndex = remaining - 1;
        std::size_t size = std::size_t(smallIndex) << 4;
        std::size_t alignment;
        if (size > 512) {
            size = 640;
            alignment = 128;
        } else if (size == 512) {
            alignment = 128;
        } else if (size >= 256) {
            alignment = 64;
        } else {
            alignment = size >= 64 ? 32 : 16;
        }
        const std::size_t blockSize = (size - 1 + alignment) & ~(alignment - 1);
        const std::uint32_t row = static_cast<std::uint32_t>(blockSize >> 4);
        if (row != previousSmallRow) {
            AddRow(static_cast<std::uint32_t>(blockSize));
            cursor += sizeof(Row);
            previousSmallRow = row;
        }
        const std::uint16_t rowIndex = static_cast<std::uint16_t>(uiUsedRows) - 1;
        pSmallRowIndexA[smallIndex] = rowIndex;
    }

    std::uint32_t previousLargeRow = largeCount;
    for (std::uint32_t remaining = largeCount; remaining != 0; --remaining) {
        const std::size_t size = std::size_t(remaining) << 10;
        std::size_t blockSize;
        if (size > 4096) {
            blockSize = 8192;
        } else if (size > 2048) {
            blockSize = 4096;
        } else {
            blockSize = size > 1024 ? 2048 : 1024;
        }
        const std::uint32_t row = (static_cast<std::uint32_t>(blockSize) - 1) >> 10;
        if (row != previousLargeRow) {
            AddRow(static_cast<std::uint32_t>(blockSize));
            cursor += sizeof(Row);
            previousLargeRow = row;
        }
        const std::uint16_t rowIndex = static_cast<std::uint16_t>(uiUsedRows) - 1;
        pLargeRowIndexA[remaining - 1] = rowIndex;
    }

    pListA = reinterpret_cast<HeapBlock_10e2ac0**>(cursor);
    cursor += smallCount * sizeof(*pListA);
    std::memset(pListA, 0, cursor - reinterpret_cast<char*>(pListA));
    pLargeFreeTreeA = reinterpret_cast<HeapBlockFreeHead_10e2ac0**>(cursor);
    cursor += 32 * sizeof(*pLargeFreeTreeA);
    std::memset(pLargeFreeTreeA, 0, cursor - reinterpret_cast<char*>(pLargeFreeTreeA));
    pBlockStart = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(cursor) + 127) & ~std::uintptr_t(127));
    pAllocEnd = pBlockStart;
}
