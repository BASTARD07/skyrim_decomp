// Source exposure: mixed (CrashLogger PDB names through the included heap header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe33360 LineBuffer_e33360::InsertLine
// CI hash: 0xe33360 ?InsertLine@LineBuffer_e33360@@QEAAPEAULine_e33360@@IIII@Z
// Adapted bodies: none
#include "LineBuffer_e33360.h"

// Makes a line without glyphs, at the start of the text.
inline void Clear_e33360(ShortLine_e33360& a_line)
{
    a_line.glyphCount = 0;
    a_line.unk1A = 0;
    a_line.unk1D = 0;
    a_line.unk14 = 0;
    a_line.length = 0;
}

// The same for the other kind.
inline void Clear_e33360(LongLine_e33360& a_line)
{
    a_line.glyphCount = 0;
    a_line.unk26 = 0;
    a_line.unk14 = 0;
    a_line.length = 0;
    a_line.unk20 = 0;
}

// Makes the header of a line of either kind in a new block.
inline Line_e33360* Start_e33360(void* a_memory, std::uint32_t a_size, std::uint32_t a_isLong)
{
    Line_e33360* const line = static_cast<Line_e33360*>(a_memory);
    if (a_isLong == 0) {
        line->sizeAndFlags = (a_size & Line_e33360::kSizeMask) | Line_e33360::kShortFlag;
        Clear_e33360(line->shortLine);
        return line;
    }
    line->sizeAndFlags = (a_size & Line_e33360::kSizeMask) | Line_e33360::kLongFlag;
    Clear_e33360(line->longLine);
    return line;
}

Line_e33360* LineBuffer_e33360::InsertLine(std::uint32_t a_index, std::uint32_t a_glyphCount, std::uint32_t a_formatCount, std::uint32_t a_isLong)
{
    // Glyphs and formats take eight bytes each and start at a multiple of eight.
    const std::uint32_t header = a_isLong ? Line_e33360::kLongHeader : Line_e33360::kShortHeader;
    const std::uint32_t blockSize = (((header + 7) + a_glyphCount * 8) & ~7u) + a_formatCount * 8;
    Line_e33360* const  line = Start_e33360(g_heap3275ae0->AllocAutoHeap(&heapOwner, blockSize, nullptr), blockSize, a_isLong);
    if (line->IsShort()) {
        line->shortLine.unk08 = 0.0f;
        line->shortLine.unk0C = 0.0f;
        line->shortLine.position = 0;
    } else {
        line->longLine.unk08 = 0.0f;
        line->longLine.unk0C = 0.0f;
        line->longLine.position = 0;
    }
    if (line->IsShort()) {
        line->shortLine.glyphCount = static_cast<std::uint8_t>(a_glyphCount);
    } else {
        line->longLine.glyphCount = a_glyphCount;
    }
    lines.Insert(a_index, line);
    return line;
}
