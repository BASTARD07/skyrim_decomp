// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f0ef0 TESObjectREFR::SetPosition
// CI hash: 0x2f0ef0 ?SetPosition@TESObjectREFR@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2f0ef0.h"

void TESObjectREFR::SetPosition(const NiPoint3& a_position)
{
    // a persistent reference is filed by position in its world space, so take it out while it moves
    TESWorldSpace* world = nullptr;
    if (IsPersistentRef() && IsInPersistentList()) {
        TESWorldSpace* current = GetWorldSpace();
        world = current;
        if (current) {
            current->RemovePersistentReference(this);
        }
    }

    if (data.location != a_position) {
        OnMove();
        data.location.x = a_position.x;
        data.location.y = a_position.y;
        data.location.z = a_position.z;
        if (!loadedData) {
            AddChange(kMoved);
        } else if (!loadedData->HasMoveChange()) {
            if (AddChange(kMoved)) {
                loadedData->flags |= kMoveChangeAdded;
            }
        }
    }

    if (world) {
        world->AddPersistentReference(this);
    }
}
