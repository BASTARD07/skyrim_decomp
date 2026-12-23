// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_5_o2.cpp:279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_7_o2.cpp:153
// 0xe7d780 FontCompactor::AddKerningPair
// CI hash: 0xe7d780 ?AddKerningPair@FontCompactor@@QEAAXIIH@Z
// 0xe7f3d0 FontCompactor::UpdateMetrics
// CI hash: 0xe7f3d0 ?UpdateMetrics@FontCompactor@@QEAAXHHH@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FontCompactor_e7d780.h"

// Keeps the pair only when the font has both glyphs.
void FontCompactor::AddKerningPair(std::uint32_t a_char1, std::uint32_t a_char2, std::int32_t a_adjustment)
{
    if (GlyphCodes.Get(static_cast<std::uint16_t>(a_char1)) && GlyphCodes.Get(static_cast<std::uint16_t>(a_char2)))
    {
        KerningPairType pair;
        pair.Char1 = static_cast<std::uint16_t>(a_char1);
        pair.Char2 = static_cast<std::uint16_t>(a_char2);
        pair.Adjustment = a_adjustment;
        KerningTable.PushBack(pair);
    }
}

// The three numbers follow the flags and the nominal size of the font.
void FontCompactor::UpdateMetrics(std::int32_t a_ascent, std::int32_t a_descent, std::int32_t a_leading)
{
    WriteInt16(fontPos + 4, a_ascent);
    WriteInt16(fontPos + 6, a_descent);
    WriteInt16(fontPos + 8, a_leading);
}
