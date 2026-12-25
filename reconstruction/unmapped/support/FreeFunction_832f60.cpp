// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x832f60 Function832f60
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none
#include "FreeFunction_832f60.h"

// Computes the effective spell cost for the caster's resolved actor, applying the optional modifier scale.
float Function832f60(Caster_832f60* caster)
{
    const int idx = caster->spell->GetCostIndex(0);
    if (caster->unk30 == nullptr || idx == -1) {
        return 0.0f;
    }

    Owner_832f60* const           owner = caster->owner;
    BSPointerHandle<Actor_832f60> handle;
    Actor_832f60*                 raw;
    if (owner->useRaw != 0) {
        raw = owner->rawActor;
        handle.handle = 0;
    } else {
        handle = owner->actorHandle;
        raw = nullptr;
    }

    const ActorRefGuard_832f60 guard(ActorRefInput_832f60{ handle, raw });
    float                      cost = caster->spell->CalculateCost(guard.ptr);
    if (caster->spell->HasModifier(0)) {
        cost *= caster->modHolder->inner->scale;
    }
    return cost;
}
