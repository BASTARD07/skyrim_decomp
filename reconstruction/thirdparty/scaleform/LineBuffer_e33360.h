// Source exposure: mixed (CrashLogger PDB names through the included heap header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LineBuffer_e33360, Line_e33360, ShortLine_e33360, LongLine_e33360, LineArray_e33360, InsertLine, Insert, Start_e33360, Clear_e33360: GUESS(low) STANDIN; a line of laid out text, from Entrye33470 of unmapped/support/FreeFunction_e33470.h, which names the flags, the position and the two lengths
// sizeAndFlags, kSizeMask, kShortFlag, kLongFlag, kShortHeader, kLongHeader, IsShort, shortLine, longLine, unk04, unk08, unk0C, position, unk14, length, unk1A, glyphCount, unk1D, unk1C, unk20, unk24, unk26, lines, unk18, heapOwner: GUESS(low)
// a_index, a_glyphCount, a_formatCount, a_isLong, a_line, a_memory, a_size, header, blockSize, line: GUESS(low)
// Vece33ae0: from unmapped/support/Vece33ae0.h, labelled there; Heap_cf71c0, AllocAutoHeap: from ArrayPaged_cf71c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "thirdparty/scaleform/ArrayPaged_cf71c0.h"
#include "unmapped/support/Vece33ae0.h"

#pragma pack(push, 1)
// The members of a line whose sizes fit in small numbers.
struct ShortLine_e33360
{
    std::uint32_t unk04;       // 04
    float         unk08;       // 08
    float         unk0C;       // 0C
    std::int32_t  position;    // 10
    std::uint16_t unk14;       // 14
    std::uint16_t length;      // 16
    std::uint16_t unk18;       // 18
    std::uint16_t unk1A;       // 1A
    std::uint8_t  glyphCount;  // 1C
    std::uint8_t  unk1D;       // 1D
};

// The members of any other line.
struct LongLine_e33360
{
    std::uint32_t glyphCount;  // 04
    float         unk08;       // 08
    float         unk0C;       // 0C
    std::int32_t  position;    // 10
    std::int32_t  unk14;       // 14
    std::int32_t  length;      // 18
    std::uint32_t unk1C;       // 1C
    std::uint32_t unk20;       // 20
    std::uint16_t unk24;       // 24
    std::uint32_t unk26;       // 26
};

// A line of laid out text. The glyphs and the formats follow it in the same block.
struct Line_e33360
{
    static constexpr std::uint32_t kSizeMask = 0x0FFFFFFF;
    static constexpr std::uint32_t kShortFlag = 0xC0000000;
    static constexpr std::uint32_t kLongFlag = 0x40000000;
    static constexpr std::uint32_t kShortHeader = 0x1E;
    static constexpr std::uint32_t kLongHeader = 0x2A;

    // The highest bit of the flags: 1 for a line whose sizes fit in small numbers.
    std::uint8_t IsShort() const { return static_cast<std::uint8_t>(sizeAndFlags >> 31); }

    std::uint32_t sizeAndFlags;  // 00
    union
    {
        ShortLine_e33360 shortLine;  // 04
        LongLine_e33360  longLine;   // 04
    };
};
#pragma pack(pop)
static_assert(offsetof(Line_e33360, shortLine.glyphCount) == 0x1C, "ShortLine_e33360::glyphCount offset");
static_assert(offsetof(Line_e33360, shortLine.length) == 0x16, "ShortLine_e33360::length offset");
static_assert(offsetof(Line_e33360, longLine.length) == 0x18, "LongLine_e33360::length offset");
static_assert(sizeof(ShortLine_e33360) + 4 == Line_e33360::kShortHeader, "short header size");
static_assert(sizeof(LongLine_e33360) + 4 == Line_e33360::kLongHeader, "long header size");

// The array of Vece33ae0.h, for lines.
class LineArray_e33360 : public Vece33ae0
{
public:
    // Makes room at a_index and stores the line there.
    void Insert(std::size_t a_index, Line_e33360* const& a_line)
    {
        SetSize(size + 1);
        if (a_index < size - 1) {
            std::memmove(data + a_index + 1, data + a_index, (size - a_index) * sizeof(data[0]) - sizeof(data[0]));
        }
        data[a_index] = a_line;
    }
};

// The lines of a text field. Partial view.
class LineBuffer_e33360
{
public:
    // Makes an empty line with room for its glyphs and formats and puts it into the array at a_index.
    Line_e33360* InsertLine(std::uint32_t a_index, std::uint32_t a_glyphCount, std::uint32_t a_formatCount, std::uint32_t a_isLong);  // compared: 0xe33360

    LineArray_e33360 lines;        // 00
    std::uint8_t     unk18[0xE0];  // 18
    void*            heapOwner;    // F8, its address tells the heap which arena to use
};
static_assert(offsetof(LineBuffer_e33360, heapOwner) == 0xF8, "LineBuffer_e33360::heapOwner offset");
