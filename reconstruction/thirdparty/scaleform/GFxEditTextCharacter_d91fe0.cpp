// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; no SDK source was opened, though reading this as a cursor-rectangle query and the name CalcCursorRect follow general familiarity with the library
// SPDX-License-Identifier: CC0-1.0
// 0xd91fe0 GFxEditTextCharacter::GetCursorRect
// Adapted bodies: none
#include "GFxEditTextCharacter_d91fe0.h"

// guess: returns the cursor rectangle at a text position and, when asked for, the view's scroll offsets.
GRect<float> GFxEditTextCharacter::GetCursorRect(std::size_t position, float* horizontalScroll, float* verticalScroll)
{
    if (document->editorKit) {
        GRect<float> rect;
        if (document->editorKit->CalcCursorRect(position, &rect, nullptr, nullptr, false, nullptr)) {
            if (horizontalScroll) {
                *horizontalScroll = static_cast<float>(document->GetHScrollOffset());
            }
            if (verticalScroll) {
                *verticalScroll = static_cast<float>(document->GetVScrollOffset());
            }
            return rect;
        }
    }
    if (horizontalScroll) {
        *horizontalScroll = 0;
    }
    if (verticalScroll) {
        *verticalScroll = 0;
    }
    return GRect<float>();
}
