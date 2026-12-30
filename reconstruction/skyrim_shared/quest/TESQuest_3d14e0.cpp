// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d14e0 TESQuest::Function3d14e0
#include "TESQuest_3d14e0.h"

// SceneCursor, it, end, first: STANDIN GUESS(low)
struct SceneCursor
{
    BGSScene** it;
    BGSScene** end;
};

void TESQuest::Function3d14e0()
{
    if (scenes.size == 0) {
        return;
    }
    BGSScene** const first = scenes.GetData();
    SceneCursor cursor{first, first + scenes.size};
    while (cursor.it != cursor.end) {
        BGSScene* scene = *cursor.it;
        if (scene) {
            scene->Function3a8060(false);
        }
        ++cursor.it;
    }
}
