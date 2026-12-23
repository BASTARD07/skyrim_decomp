// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// 0xd96270 GFxEditTextCharacter::OnMouseWheel
// Adapted bodies: none
#include "GFxEditTextCharacter_d96270.h"

// Scrolls a selectable field by the wheel delta, kept inside the scrollable range.
bool GFxEditTextCharacter::OnMouseWheel(std::int32_t delta)
{
    if (IsMouseWheelEnabled() && IsSelectable()) {
        std::int32_t scroll = static_cast<std::int32_t>(document->GetVScrollOffset());
        scroll -= delta;
        if (scroll < 0) {
            scroll = 0;
        }
        if (scroll > static_cast<std::int32_t>(document->GetMaxVScroll())) {
            scroll = static_cast<std::int32_t>(document->GetMaxVScroll());
        }
        document->SetVScrollOffset(static_cast<std::uint32_t>(scroll));
        MarkTextDirty();
        return true;
    }
    return false;
}
