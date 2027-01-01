// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: FontCompactor::EndFont and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe7ddc0 Scaleform::GFx::FontCompactor::EndFont
// CI hash: 0xe7ddc0 ?EndFont@FontCompactor@GFx@Scaleform@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_o2.cpp:96
// Adapted bodies: FontCompactor::EndFont, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// EndFont, glyph, pair: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// i: GUESS(low); name chosen here
#include "FontCompactor_e7ddc0.h"

// Ends a font: writes the table of its glyphs, then the count of its kerning pairs and the pairs in sorted order.
void Scaleform::GFx::FontCompactor::EndFont()
{
    for (std::uint32_t i = 0; i < GlyphInfoTable.GetSize(); ++i) {
        const GlyphInfoType& glyph = GlyphInfoTable[i];
        Encoder.WriteUInt16fixlen(glyph.GlyphCode);
        Encoder.WriteSInt16fixlen(glyph.AdvanceX);
        Encoder.WriteUInt32fixlen(glyph.GlobalOffset);
    }

    Alg::QuickSort(KerningTable, KerningPairLess);
    Encoder.WriteUInt30(static_cast<std::uint32_t>(KerningTable.GetSize()));
    for (std::uint32_t i = 0; i < KerningTable.GetSize(); ++i) {
        const KerningPairType& pair = KerningTable[i];
        Encoder.WriteUInt16fixlen(pair.Char1);
        Encoder.WriteUInt16fixlen(pair.Char2);
        Encoder.WriteSInt16fixlen(pair.Adjustment);
    }
}
