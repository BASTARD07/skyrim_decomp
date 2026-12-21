// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10932b0 bhkAction::Func42_140DEB640
// Adapted bodies: none
#include "bhkAction_10932b0.h"

// Removes this action from its owning physics world under memory-context tag 0x31.
bool bhkAction::Func42_140DEB640()
{
    ScopedCtx_147420            guard(0x31u);
    bool                        result = false;
    WorldHolder_10932b0* const  holder = GetWorldHolder_Slot27();
    PhysicsWorld_10932b0* const world = (holder != nullptr) ? holder->GetWorld() : nullptr;
    if (world != nullptr) {
        result = world->RemoveAction_104a860(action);
    }
    return result;
}
