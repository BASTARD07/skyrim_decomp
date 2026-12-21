// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7a40 TESObjectREFR::Function2e7a40
// Adapted bodies: none
#include "TESObjectREFR_2e7a40.h"

void TESObjectREFR::Function2e7a40(std::uint32_t a_flags)
{
    if (a_flags == 4) {
        const bool change = gBGSSaveLoadGame->GetChange(this, 0x400000);
        const bool flagSet = extraList.Function170940(a_flags + 4);

        bool differs;
        if (change) {
            differs = !flagSet;
        } else {
            differs = flagSet;
        }

        if (differs) {
            RemoveChange(0x800000);
        } else {
            AddChange(0x800000);
        }
    }

    extraList.SetFlags170a50(a_flags);
}
