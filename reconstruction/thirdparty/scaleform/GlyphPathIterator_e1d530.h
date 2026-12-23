// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230a960.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:1089
// Adapted bodies: StartGlyph of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// GlyphPathIterator, ReadBounds, Data, Pos, XMin, YMin, XMax, YMax, StartGlyph, readPathHeader, MoveX, MoveY, NumContours: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: StartGlyph is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142310fa0.cpp:65
#pragma once

#include "ArrayPagedBase_e1adc0.h"

// Walks over the packed outline of one glyph.
class GlyphPathIterator
{
public:
    // Reads the bounding box in front of the outline and leaves the position after it.
    void ReadBounds(std::uint32_t a_pos);

    // Reads the bounds, the number of contours and the start of the first contour.
    void StartGlyph(std::uint32_t a_pos)
    {
        ReadBounds(a_pos);
        Pos += Data.ReadUInt15(Pos, &NumContours);
        readPathHeader();
    }

    void readPathHeader();  // callee at 0xe1f850

    PathDataDecoder Data;         // 00
    std::uint32_t   Pos;          // 08
    std::int16_t    XMin;         // 0C
    std::int16_t    YMin;         // 0E
    std::int16_t    XMax;         // 10
    std::int16_t    YMax;         // 12
    std::int32_t    MoveX;        // 14
    std::int32_t    MoveY;        // 18
    std::uint32_t   NumContours;  // 1C
};
