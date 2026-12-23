// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:1089
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230b8c0.cpp:1
// 0xe1a890 CompactedFont::GetGlyphShape
// CI hash: 0xe1a890 ?GetGlyphShape@CompactedFont@@QEBAXIPEAVGlyphPathIterator@@@Z
// 0xe1adc0 CompactedFont::GetKerningAdjustment
// CI hash: 0xe1adc0 ?GetKerningAdjustment@CompactedFont@@QEBAMII@Z
// Adapted bodies: both functions follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CompactedFont_e1a890.h"

// Finds the packed data of the glyph and lets the iterator read its start.
void CompactedFont::GetGlyphShape(std::uint32_t a_glyphIndex, GlyphPathIterator* a_glyph) const
{
    a_glyph->StartGlyph(getGlyphPos(a_glyphIndex));
}

// The kerning table is sorted by the two codes. Each record holds the codes and a signed adjustment.
float CompactedFont::GetKerningAdjustment(std::uint32_t a_lastCode, std::uint32_t a_thisCode) const
{
    int high = static_cast<int>(KerningTableSize) - 1;
    int low = 0;
    while (low <= high)
    {
        int middle = (low + high) / 2;
        std::uint32_t pos = KerningTablePos + middle * 6;
        std::uint32_t first = Decoder.ReadUInt16fixlen(pos);
        std::uint32_t second = Decoder.ReadUInt16fixlen(pos + 2);
        if (first == a_lastCode && second == a_thisCode)
        {
            return static_cast<float>(Decoder.ReadSInt16fixlen(pos + 4));
        }

        bool before = (a_lastCode != first) ? (a_lastCode < first) : (a_thisCode < second);
        if (before)
        {
            high = middle - 1;
        }
        else
        {
            low = middle + 1;
        }
    }
    return 0.0f;
}
