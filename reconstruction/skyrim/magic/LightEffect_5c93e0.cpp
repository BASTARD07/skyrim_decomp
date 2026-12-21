// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x5c93e0 LightEffect::Function5c93e0
#include "LightEffect_5c93e0.h"

// Finds the matching light target owner and attaches this effect's light node to its scene node.
void LightEffect::Function5c93e0(void* unusedParam, void* filterContext)
{
    (void)unusedParam;
    if (!target || !target->GetActor() || !lightNode) {
        return;
    }

    LightTargetOwner* owner = nullptr;
    {
        LightTargetVisitor visitor(filterContext);
        VisitTargets(&visitor);
        if (visitor.valid) {
            owner = visitor.found;
        }
    }

    if (owner) {
        if (SceneNode* node = owner->GetSceneNode()) {
            node->AttachLight(lightNode, true);
        }
    }
}
