// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Recipe reason: Scaleform text-layout code is built without C++ exception handling.
// 0xe50e80 Functione50e80
// Adapted bodies: none.
#include "FreeFunction_e50e80.h"

// Computes the bounding rectangle of the character at a_charIndex within the formatted text lines.
bool Functione50e80(
    DocView_e50e80* a_self,
    std::size_t     a_charIndex,
    RectF_e50e80*   a_outRect,
    std::uint32_t*  a_outLineIdx,
    std::uint32_t*  a_outGlyphIdx,
    bool            a_ignoreFlag2,
    std::uint32_t*  a_outAlign)
{
    a_self->lineBuffer->ForceReformat();
    const std::uint32_t lineIdx = a_self->lineBuffer->FindLineByTextPos(a_charIndex);
    if (lineIdx != ~0u) {
        Line_e50e80* const line = a_self->lineBuffer->lines[lineIdx];
        if (a_outAlign != nullptr) {
            *a_outAlign = line->GetAlignment();
        }

        const std::size_t    targetOffset = a_charIndex - line->GetTextPos();
        std::int32_t         xOffset = 0;
        GlyphIterator_e50e80 it = line->Begin();
        std::uint32_t        glyphIdx = 0u;

        while (!it.IsFinished() && it.glyph->GetLength() == 0u && !it.glyph->IsFlag8()) {
            xOffset += it.glyph->GetAdvance();
            ++glyphIdx;
            it.Advance();
        }

        std::uint32_t curOffset = 0u;
        if (targetOffset != 0u) {
            do {
                if (it.IsFinished()) {
                    break;
                }
                xOffset += it.glyph->GetAdvance();
                if (!a_ignoreFlag2 || !it.glyph->IsFlag2()) {
                    curOffset += it.glyph->GetLength();
                }
                ++glyphIdx;
                it.Advance();
            } while (curOffset < targetOffset);
        }

        float glyphWidth = 0.0f;
        if (!it.IsFinished()) {
            glyphWidth = static_cast<float>(it.glyph->GetAdvance());
        }

        const float x1 = static_cast<float>(line->offsetX) + static_cast<float>(xOffset);
        a_outRect->left = x1;
        const float y1 = static_cast<float>(line->offsetY);
        a_outRect->right = x1 + glyphWidth;
        a_outRect->top = y1;
        a_outRect->bottom = y1 + static_cast<float>(line->GetHeight());

        if (a_outLineIdx != nullptr) {
            *a_outLineIdx = lineIdx;
        }
        if (a_outGlyphIdx != nullptr) {
            *a_outGlyphIdx = glyphIdx;
        }
        return true;
    }
    return false;
}
