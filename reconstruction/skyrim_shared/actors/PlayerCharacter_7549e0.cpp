// Source exposure: mixed (pinned image; project reference, handle, CrashLogger and community declarations).
// Code origin: original reconstruction using the project's reference and handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7549e0 PlayerCharacter::Function7549e0
// Adapted bodies: none
#include "PlayerCharacter_7549e0.h"
#include "PlayerCharacter_754bb0.h"

// Re-enables collision on loaded objects and removes stale handles.
void PlayerCharacter::Function7549e0()
{
    if (!pending.Empty()) {
        auto* previous = &pending;
        auto* node = &pending;
        while (node && !node->Empty()) {
            PendingRef ref(node->handle);
            if (ref && !ref->Get3D2()) {
                previous = node;
                node = node->next;
            } else {
                if (ref) {
                    ref->Get3D2()->SetMotionType(1, true, true, true);
                    ref->Get3D2()->SetCollision(true, true, false);
                }
                pending.Remove(node->handle);
                node = previous->next;
            }
        }
    }
}
