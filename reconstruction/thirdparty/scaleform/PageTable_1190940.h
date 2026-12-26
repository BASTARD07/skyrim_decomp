// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageTable_1190940::RemapRange, PageTable, RemapRange, UnmapRange, MapRange, SetSegmentInRange, GetSegmentFast, Level0, Level1, Level2, Level3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PageTable_1190940, Segment_1190940, Level0, Level1, Level2, Level3, table, count, rootTable, address, newSize, oldSize, segment: GUESS(low); a page table
#pragma once

#include <cstddef>
#include <cstdint>

// A heap segment; only pointers to it are used.
struct Segment_1190940;

// Partial view of the table that maps an address to its heap segment.
class PageTable_1190940
{
public:
    struct Level3
    {
        Segment_1190940** table;
        std::size_t       count;
    };

    struct Level2
    {
        Level3*     table;
        std::size_t count;
    };

    struct Level1
    {
        Level2*     table;
        std::size_t count;
    };

    struct Level0
    {
        std::size_t count;
        Level1*     table;
    };

    bool RemapRange(void* a_memory, std::size_t a_newSize, std::size_t a_oldSize);
    void UnmapRange(void* a_memory, std::size_t a_size);                                        // callee at 0x1190ce0
    bool MapRange(void* a_memory, std::size_t a_size);                                          // callee at 0x1190540
    void SetSegmentInRange(std::size_t a_address, std::size_t a_size, Segment_1190940* a_segment);  // callee at 0x1190a30

    Segment_1190940* GetSegmentFast(std::size_t a_address) const
    {
        return rootTable[a_address >> 52]
            .table[(a_address >> 40) & 0xFFF]
            .table[(a_address >> 28) & 0xFFF]
            .table[static_cast<std::uint8_t>(a_address >> 20)]
            .table[static_cast<std::uint8_t>(a_address >> 12)];
    }

    Level0 rootTable[1];  // 00
};
