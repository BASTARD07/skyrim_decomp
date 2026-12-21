// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d7b60 ModelReferenceEffect::UpdatePlayerEffectNode
// Adapted bodies: none
#include "ModelReferenceEffect_5d7b60.h"

// Reattaches an active player-targeted model reference effect to the actor's current attach root and notifies its controller.
void ModelReferenceEffect::UpdatePlayerEffectNode()
{
    if ((flags & 1) == 0) {
        return;
    }

    if (!controller) {
        return;
    }

    EffectActor* actor = GetTargetActor();
    if (!actor || actor != gPlayerEffectActor) {
        return;
    }

    void* prevNode = attachNode;
    DetachEffect();
    void* newNode = actor->Get3DNode()->GetAttachRoot();
    attachInput.SetAttachNode(newNode);
    ReattachEffect();
    controller->OnNodeChanged(prevNode, newNode);
}
