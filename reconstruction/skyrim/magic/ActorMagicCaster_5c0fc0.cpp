// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c0fc0 ActorMagicCaster::ResetNodes
// Adapted bodies: none
#include "ActorMagicCaster_5c0fc0.h"

void ActorMagicCaster::ResetNodes()
{
    if (actor != playerCharacter) {
        return;
    }
    bool ready;
    if (castingArtData.actor && castingArtData.field10) {
        ready = true;
        Function5c0a40(0);
        CollectLitGeometry_1516f50(castingArtData.field10);
    } else {
        ready = false;
    }
    ClearMagicNode();
    if (!ready) {
        return;
    }
    castingArtData.SetAttachRoot(GetMagicNode());
    taskQueue->Function669050(actor, castingSource, 1, 0);
}
