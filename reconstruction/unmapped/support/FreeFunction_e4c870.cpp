// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4c870 Functione4c870
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_e4c870.h"

// Computes the bounding rectangle of the character at a_index in a formatted text view.
bool Functione4c870(DocView_e4c870* a_self, Rect_e4c870* a_rect, std::size_t a_index)
{
    if (a_rect == nullptr || a_index >= a_self->styledText10->GetLength()) {
        return false;
    }

    if ((a_self->flags1C8 & 3u) != 0) {
        a_self->Format();
        a_self->flags1C8 &= ~3u;
    }

    LineIterator_e4c870 lineIt = a_self->lineBuffer48.FindLineByTextPos(a_index);
    bool found = false;
    if (!lineIt.IsFinished()) {
        const Line_e4c870* line = lineIt.lines00->data00[lineIt.index10];
        const std::size_t relPos = a_index - line->GetTextPos();
        GlyphIterator_e4c870 glyphIt = line->Begin();
        std::int32_t x = 0;
        for (std::uint32_t i = 0; !glyphIt.IsFinished(); ++i) {
            const GlyphEntry_e4c870* glyph = glyphIt.cur00;
            if (i == relPos) {
                if (!glyph->IsNewLine()) {
                    a_rect->Clear();
                    found = true;
                    a_rect->x2 = a_rect->x1 + static_cast<float>(glyph->GetAdvance());
                    a_rect->y1 = 40.0f;
                    a_rect->y2 = static_cast<float>(line->GetHeight());
                    a_rect->Offset(static_cast<float>(x) + 40.0f, static_cast<float>(line->offsetY10));
                }
                break;
            }
            x += glyph->GetAdvance();
            glyphIt.Next();
        }
    }
    return found;
}
