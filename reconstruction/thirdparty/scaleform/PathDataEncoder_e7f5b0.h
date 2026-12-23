// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424276b0.cpp:1
// PathDataEncoder, WriteHLine, Data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "ArrayPagedBase_e1adc0.h"

// Packs the edges of a glyph outline into the path bytes.
class PathDataEncoder
{
public:
    // Writes a horizontal line of this length. Returns the bytes used.
    std::uint32_t WriteHLine(std::int32_t a_x);

    PathBytes* Data;  // 00
};
