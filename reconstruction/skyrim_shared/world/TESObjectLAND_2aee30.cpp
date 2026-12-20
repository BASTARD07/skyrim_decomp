// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aee30 TESObjectLAND::Function2aee30
// Adapted bodies: none
#include "TESObjectLAND_2aee30.h"

void TESObjectLAND::Function2aee30()
{
    if (!quadrants)
        return;
    for (std::uint32_t i = 0; i < 4; ++i) {
        bool b = (g_landFlags >> 2) & 1;
        if (parentCell)
            b = b || parentCell->Unk_2bf880(i) ||
                (static_cast<std::uint8_t>((flags >> 10) & 1) && parentCell->unk94 - parentCell->unk98 == 0);
        LandQuadrant* q = quadrants[i];
        q->flags = b ? (q->flags | 1) : (q->flags & ~1);
    }
}
