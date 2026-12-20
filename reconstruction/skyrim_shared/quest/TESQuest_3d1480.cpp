// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d1480 TESQuest::Function3d1480
// Adapted bodies: none
#include "TESQuest_3d1480.h"

void TESQuest::Function3d1480()
{
    if (count != 0) {
        BGSScene** const last = data + count;
        for (BGSScene** it = data; it != last; ++it) {
            BGSScene*& element = *it;
            if (element && (element->flags & 1)) {
                element->Function3a8060(true);
            }
        }
    }
}
