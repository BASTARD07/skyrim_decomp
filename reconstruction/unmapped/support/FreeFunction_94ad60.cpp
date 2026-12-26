// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x94ad60 Function94ad60
// Adapted bodies: none
#include "FreeFunction_94ad60.h"

// Applies an actor-value modification to the player under memory context 0x46 when the event check passes and flag is false.
void Function94ad60(Obj_94ad60* obj, bool skip)
{
    if (!CheckEvent_94ad60(g_eventMgr_94ad60, g_eventSrc_94ad60 + 0x128)) {
        return;
    }

    if (!skip) {
        MemScope_94ad60 scope(0x46);
        g_player_94ad60->avOwner.ModActorValue(obj->actorVal, static_cast<float>(g_valParam_94ad60));
        if (obj->actorVal == 0x1A) {
            g_player_94ad60->avOwner.RestoreActorValue(0, 0x20, g_modScale_94ad60);
        }
        g_player_94ad60->GetSubMgr()->Update(nullptr);
        DispatchEvent_94ad60(g_eventDst_94ad60, g_eventSrc_94ad60 + 0x140, 3, 0);
    }

    obj->target->flag30 = 0;
}
