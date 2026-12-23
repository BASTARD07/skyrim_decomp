// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230a960.cpp:1
// 0xe1d530 GlyphPathIterator::ReadBounds
// CI hash: 0xe1d530 ?ReadBounds@GlyphPathIterator@@QEAAXI@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: ReadBounds is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230e960.cpp:81
#include "GlyphPathIterator_e1d530.h"

// The box is stored as left, top, right and bottom, each one or two bytes long.
void GlyphPathIterator::ReadBounds(std::uint32_t a_pos)
{
    std::int32_t value;
    Pos = a_pos;
    Pos += Data.ReadSInt15(Pos, &value);
    XMin = static_cast<std::int16_t>(value);
    Pos += Data.ReadSInt15(Pos, &value);
    YMin = static_cast<std::int16_t>(value);
    Pos += Data.ReadSInt15(Pos, &value);
    XMax = static_cast<std::int16_t>(value);
    Pos += Data.ReadSInt15(Pos, &value);
    YMax = static_cast<std::int16_t>(value);
}
