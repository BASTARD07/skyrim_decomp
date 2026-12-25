// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x856ce0 Function856ce0
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none
#include "FreeFunction_856ce0.h"

// Checks whether the resolved actor meets the flag, virtual predicate, or computed threshold condition.
bool Function856ce0(Context_856ce0* ctx)
{
    Owner_856ce0* const owner = ctx->owner;
    if (owner->unk2C != 0) {
        BSPointerHandle<Actor_856ce0> handle;
        Actor_856ce0*                 raw;
        if (owner->useRaw != 0) {
            raw = owner->rawActor;
            handle.handle = 0;
        } else {
            handle = owner->actorHandle;
            raw = nullptr;
        }

        const ActorRefGuard_856ce0 guard(ActorRefInput_856ce0{ handle, raw });
        Actor_856ce0* const        actor = guard.ptr;
        bool                       result;
        if ((actor->flagsC8 & 0x1E00000u) == 0xE00000u || actor->VSlot5E()) {
            result = true;
        } else {
            float val = static_cast<float>(ctx->unk6D);
            if (ctx->unk6D != 0 && ctx->unk6D != 4) {
                val += ctx->unk70;
            }
            result = ComputeThreshold_856ce0(val) > ctx->unk00;
        }
        return result;
    }
    return false;
}
