// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited siblings; offsets come from the pinned image listing. One shared view of the paged array and the glyph path reader for the units that include it.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230b8c0.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230a960.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424276b0.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_gs.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:1089
// Adapted bodies: ValueAt, PushBack, acquireDataPtr and the readers of PathDataDecoder of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// ArrayPagedBase, ValueAt, PushBack, acquireDataPtr, allocatePage, Size, NumPages, MaxPages, Pages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathDataDecoder, ReadUInt16fixlen, ReadUInt32fixlen, ReadSInt16fixlen, ReadUInt15, ReadSInt15, ReadRawEdge, ReadUInt30, Data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathBytes, g_edgeSizes1a3df20: GUESS(low) STANDIN
// Adapted bodies: PushBack, ReadUInt16fixlen, ReadUInt32fixlen, ReadSInt15 are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_f_o2.cpp:707
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142308820.cpp:94
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142313980.cpp:45
#pragma once

#include <cstdint>

// An array that grows by pages of (1 << Shift) elements, so elements never move.
template <class T, int Shift, int PoolGrowth>
class ArrayPagedBase
{
public:
    T ValueAt(std::uint64_t a_index) const { return Pages[a_index >> Shift][a_index & ((1 << Shift) - 1)]; }

    // Appends a copy of the value.
    void PushBack(const T& a_value)
    {
        *acquireDataPtr() = a_value;
        ++Size;
    }

    // The slot of the next element; a new page is made when the last one is full.
    T* acquireDataPtr()
    {
        std::uint64_t page = Size >> Shift;
        if (page >= NumPages)
        {
            allocatePage(page);
        }
        return Pages[page] + (Size & ((1 << Shift) - 1));
    }

    // Makes room for the page with this number.
    void allocatePage(std::uint64_t a_page);  // callee at 0xe81170 for bytes, 0xe81330 for kerning pairs

    std::uint64_t Size;      // 00
    std::uint64_t NumPages;  // 08
    std::uint64_t MaxPages;  // 10
    T**           Pages;     // 18
};

// The bytes of the packed glyph paths and font tables.
using PathBytes = ArrayPagedBase<std::uint8_t, 12, 256>;
static_assert(sizeof(PathBytes) == 0x20, "PathBytes size");

extern const std::uint8_t g_edgeSizes1a3df20[16];  // data at 0x1a3df20, bytes after the first one of an edge, by its type

// Reads the numbers that are packed into the path bytes.
class PathDataDecoder
{
public:
    std::uint32_t ReadUInt16fixlen(std::uint32_t a_pos) const
    {
        return Data->ValueAt(a_pos) | (Data->ValueAt(a_pos + 1) << 8);
    }

    // Reads four bytes, the lowest first.
    std::uint32_t ReadUInt32fixlen(std::uint32_t a_pos) const
    {
        return Data->ValueAt(a_pos) | (Data->ValueAt(a_pos + 1) << 8) | (Data->ValueAt(a_pos + 2) << 16) | (Data->ValueAt(a_pos + 3) << 24);
    }

    std::int32_t ReadSInt16fixlen(std::uint32_t a_pos) const
    {
        return static_cast<std::int16_t>(Data->ValueAt(a_pos) | (Data->ValueAt(a_pos + 1) << 8));
    }

    // An unsigned number in one byte (low bit clear) or two (low bit set). Returns the bytes used.
    std::uint32_t ReadUInt15(std::uint32_t a_pos, std::uint32_t* a_result) const
    {
        std::uint32_t value = Data->ValueAt(a_pos);
        if ((value & 1) == 0)
        {
            *a_result = value >> 1;
            return 1;
        }
        value = value >> 1;
        *a_result = value | (Data->ValueAt(a_pos + 1) << 7);
        return 2;
    }

    // A signed number in one byte (low bit clear) or two (low bit set). Returns the bytes used.
    std::uint32_t ReadSInt15(std::uint32_t a_pos, std::int32_t* a_result) const
    {
        std::int32_t value = static_cast<std::int8_t>(Data->ValueAt(a_pos));
        if ((value & 1) == 0)
        {
            *a_result = value >> 1;
            return 1;
        }
        value = (value >> 1) & 0x7F;
        *a_result = value | (static_cast<std::int8_t>(Data->ValueAt(a_pos + 1)) << 7);
        return 2;
    }

    // An unsigned number of up to 30 bits. Returns the bytes used.
    std::uint32_t ReadUInt30(std::uint32_t a_pos, std::uint32_t* a_result) const;  // callee at 0xe1e960

    // Copies one packed edge. Its first byte holds the type, which sets the length. Returns the bytes used.
    std::uint32_t ReadRawEdge(std::uint32_t a_pos, std::uint8_t* a_data) const
    {
        *a_data = Data->ValueAt(a_pos++);
        std::uint32_t count = g_edgeSizes1a3df20[*a_data & 0xF];
        ++a_data;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            *a_data++ = Data->ValueAt(a_pos++);
        }
        return count + 1;
    }

    const PathBytes* Data;  // 00
};
