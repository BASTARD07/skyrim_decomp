// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ddc80 TESObjectREFR::Function2ddc80
// CI hash: 0x2ddc80 ?Function2ddc80@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_2ddc80.h"

// Clear the three members after the kept one, set the word at 0x98 to 100 and
// reset the object at 0x68 when present; then hand off to the next stage
// unless the save-load manager exists and thread-local flag bit 2 is set.
void TESObjectREFR::Function2ddc80()
{
    auto* saved40 = unknown40;
    unknown48 = nullptr;
    unknown50 = nullptr;
    unknown58 = nullptr;
    unknown40 = saved40;
    unknown98 = 100;
    if (unknown68) {
        unknown68->unknown18 = nullptr;
        unknown68->unknown20 = 0xFF7FFFFF;
    }
    bool flag = ((gFlags_tls_0x670 >> 2) & 1u) != 0;
    if (gBGSSaveLoadGame && flag) {
        return;
    }
    Function2f65b0();
}
