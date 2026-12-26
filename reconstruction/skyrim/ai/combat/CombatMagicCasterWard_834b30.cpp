// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x834b30 CombatMagicCasterWard_834b30::Function834b30
// Adapted bodies: none.
#include "CombatMagicCasterWard_834b30.h"

// Checks whether any tracked target in the combat controller has a non-null result from VFunc478.
bool CombatMagicCasterWard_834b30::Function834b30(CombatController_834b30* a_controller)
{
    bool found = false;
    TargetHolder_834b30* const holder = a_controller->unk08;
    if (holder) {
        TargetArray_834b30* const targets = &holder->targets50;
        for (std::uint32_t i = 0; i < targets->size; ++i) {
            TargetEntry_834b30* const* const data = targets->data;
            const BSPointerHandle<Refr_834b30> handle = data[i]->handle14;
            const RefPtr17ed00_834b30 ref(handle);
            if (ref && ref->VFunc478() != nullptr) {
                found = true;
            }
        }
    }
    return found;
}
