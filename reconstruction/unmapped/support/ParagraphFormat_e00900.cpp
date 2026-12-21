// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xe00900 ParagraphFormat::SetTabStops
#include "ParagraphFormat_e00900.h"

// ParagraphFormat::SetTabStops: GUESS(low); keeps a non-empty array, otherwise releases the old one.
void ParagraphFormat::SetTabStops(TabStopArray* tabs)
{
    if (tabs != nullptr && tabs->count > 0) {
        AttachTabStops(tabs);
        flags1a |= 0x40;
        return;
    }
    g_tabStopAllocator->Release(tabStops8);
    tabStops8 = nullptr;
    flags1a &= static_cast<std::uint16_t>(~0x40);
}
