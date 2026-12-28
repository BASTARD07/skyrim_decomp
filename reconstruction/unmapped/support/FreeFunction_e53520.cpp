// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; DocView scroll callees follow thirdparty/scaleform/DocView_e4fd80.h and FreeFunction_e50060.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe53520 Functione53520
// Adapted bodies: none
#include "FreeFunction_e53520.h"

// Scrolls the text document view horizontally and vertically so the specified character position is visible.
bool Functione53520(EditorKit_e53520* a_kit, std::size_t a_pos, bool a_flag, bool a_useRight)
{
    bool rv = false;
    RectF_e53520 charRect{ 0.0f, 0.0f, 0.0f, 0.0f };
    std::uint32_t lineIdx;
    std::uint32_t linePos;
    if (a_kit->QueryCharBounds(a_pos, &charRect, &lineIdx, nullptr, a_flag, &linePos)) {
        DocView_e53520* doc = a_kit->docView;
        float left = charRect.left;
        float right = (!a_useRight) ? (left + 20.0f) : charRect.right;

        if (!(doc->viewRight >= right && doc->viewBottom >= charRect.bottom &&
                left >= doc->viewLeft && charRect.top >= doc->viewTop) &&
            (doc->flags1C4 & 0x30u) == 0u) {
            std::int32_t step = (linePos != 0u) ? 0 : 0x4B0;
            std::int32_t hscroll = doc->hscroll;
            std::int32_t oldHScroll = hscroll;

            if (right > doc->viewRight) {
                hscroll += static_cast<std::int32_t>((left - doc->viewRight) + static_cast<float>(step));
                charRect = { 0.0f, 0.0f, 0.0f, 0.0f };
                if (a_pos != 0 && doc->GetCharBoundaries(&charRect, a_pos - 1)) {
                    std::int32_t maxScroll = static_cast<std::int32_t>(charRect.left - g_margin_e53520);
                    if (maxScroll < hscroll) {
                        hscroll = maxScroll;
                    }
                }
                doc = a_kit->docView;
                hscroll = (hscroll < 0) ? 0 : hscroll;
            } else if (doc->viewLeft > left) {
                hscroll -= static_cast<std::int32_t>(doc->viewLeft - left) + step;
                hscroll = (hscroll < 0) ? 0 : hscroll;
            }

            if ((doc->flags1C6 & 0x8u) == 0u || hscroll < oldHScroll) {
                rv = doc->SetHScrollOffset(static_cast<std::uint32_t>(hscroll));
                doc = a_kit->docView;
            }

            std::uint32_t line = lineIdx;
            if (line < doc->vscroll) {
                return doc->SetVScrollOffset(line) | rv;
            } else if (line > doc->GetBottomVScroll()) {
                return a_kit->docView->SetBottomVScroll(line) | rv;
            }
        }
    }
    return rv;
}
