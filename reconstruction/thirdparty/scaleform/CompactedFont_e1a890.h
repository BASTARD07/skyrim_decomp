// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230b8c0.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:1089
// Adapted bodies: getGlyphPos of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// CompactedFont, GetGlyphShape, getGlyphPos, GetKerningAdjustment, Decoder, NumGlyphs, GlyphInfoTablePos, KerningTableSize, KerningTablePos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk00, a_glyph, a_glyphIndex: GUESS(low) STANDIN
// Adapted bodies: getGlyphPos is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230ae10.cpp:154
#pragma once

#include <cstddef>

#include "ArrayPagedBase_e1adc0.h"
#include "GlyphPathIterator_e1d530.h"

// A font whose glyphs and tables are packed into one byte array.
class CompactedFont
{
public:
    // Starts reading the outline of a glyph.
    void GetGlyphShape(std::uint32_t a_glyphIndex, GlyphPathIterator* a_glyph) const;

    // The adjustment between two neighbouring characters, zero when the font has none for them.
    float GetKerningAdjustment(std::uint32_t a_lastCode, std::uint32_t a_thisCode) const;

    // The place of a glyph's data: the second half of its entry in the table, which takes eight bytes.
    std::uint32_t getGlyphPos(std::uint32_t a_glyphIndex) const
    {
        return Decoder.ReadUInt32fixlen(GlyphInfoTablePos + a_glyphIndex * 8 + 4);
    }

    std::uint8_t    unk00[0x10];        // 00
    PathDataDecoder Decoder;            // 10
    std::uint32_t   NumGlyphs;          // 18
    std::uint32_t   GlyphInfoTablePos;  // 1C
    std::uint32_t   KerningTableSize;   // 20
    std::uint32_t   KerningTablePos;    // 24
};
static_assert(offsetof(CompactedFont, KerningTableSize) == 0x20, "CompactedFont::KerningTableSize offset");
