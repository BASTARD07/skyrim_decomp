// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116ee30 IMenu::AdvanceMovie
// Adapted bodies: none
#include "IMenu_116ee30.h"

void IMenu::AdvanceMovie(float a_interval, std::uint32_t a_currentTime)
{
    if (!uiMovie) {
        return;
    }
    CurrentTimeValue value;
    value.field00 = nullptr;
    value.type = 3;
    value.time = static_cast<double>(a_currentTime);
    uiMovie->VSlot10(kCurrentTimePropertyName, &value, 0);
    uiMovie->Advance(a_interval, 2);
}
