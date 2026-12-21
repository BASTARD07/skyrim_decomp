// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b4780 TESFaction::sub_1403551C0
// Adapted bodies: none.
#include "TESFaction_3b4780.h"

// Refreshes targetD0 once the calendar interval elapses and updates its virtual flag from Func2F3830.
void TESFaction::sub_1403551C0()
{
    if (!targetD0) {
        return;
    }
    const std::uint32_t now = g_calendar21a05d0->GetHourInt();
    if (lastUpdateD8 != static_cast<std::uint32_t>(-1) && (now - lastUpdateD8) < g_interval209C650) {
        return;
    }
    lastUpdateD8 = now;
    targetD0->Slot8A(!targetD0->Func2F3830());
}
