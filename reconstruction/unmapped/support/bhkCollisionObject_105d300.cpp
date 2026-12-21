// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x105d300 bhkCollisionObject::Func38_140DB7FB0
// Adapted bodies: none
#include "bhkCollisionObject_105d300.h"

// Updates targetNode when sceneNode matches g_targetTypeInfo105d300 with bit 6 set, otherwise delegates to Func38_base.
void bhkCollisionObject::Func38_140DB7FB0(void* a_arg)
{
    SceneNode105d300* const node = sceneNode;
    SceneNode105d300* casted = nullptr;
    if (node != nullptr) {
        const bool match = IsDerivedFrom105d300(node->GetTypeInfo(), &g_targetTypeInfo105d300);
        casted = match ? node : nullptr;
    }
    if (casted != nullptr) {
        if (static_cast<bool>((casted->flags >> 6) & 1u)) {
            if (targetNode != nullptr) {
                RecalculateWorldTransform105d300(targetNode);
            }
            return;
        }
    }
    Func38_base(a_arg);
}
