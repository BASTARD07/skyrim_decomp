// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; FNV sibling, F3 sibling and F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x405380 NiAVObject::GetRandomPointInCollision405380
// CI hash: 0x405380 ?GetRandomPointInCollision405380@NiAVObject@@SA?AUNiPoint3@@PEAV1@@Z
// Adapted bodies: none in this file; those of the inline helpers are named in the header
#include "NiAVObject_405380.h"

// Picks a random point close to the middle of the object's collision body, in the space of the object. Without a
// collision body the result is the zero point.
NiPoint3 NiAVObject::GetRandomPointInCollision405380(NiAVObject* a_object)
{
    NiPoint3                 result = g_zeroPoint331c458;
    const CollisionObjectPtr collision = a_object->GetCollisionObject();
    if (!collision) {
        return result;
    }
    bhkRigidBody* const body = collision->GetRigidBody();
    if (!body) {
        return result;
    }

    hkAabb bounds;
    body->GetLocalAabb1058c70(bounds);
    const NiPoint3 min = ToNiPoint3(bounds.min);
    const NiPoint3 max = ToNiPoint3(bounds.max);
    // The middle tenth of the box along each axis.
    const NiPoint3 high = min * 0.45f + max * 0.55f;
    const NiPoint3 low = max * 0.45f + min * 0.55f;
    const float    z = Function1d6e40(low.z, high.z);
    const float    y = Function1d6e40(low.y, high.y);
    const float    x = Function1d6e40(low.x, high.x);
    result.x = x;
    result.y = y;
    result.z = z;

    // The body has a placement of its own, or belongs to another object of the subtree.
    if (IsKindOf(body, &NiRTTI_bhkRigidBodyT) || collision->sceneObject != a_object) {
        hkTransform bodyTransform;
        body->bhkRigidBody::GetTransform(bodyTransform);
        const NiTransform bodyToWorld = ToNiTransform(bodyTransform);
        NiTransform       worldToObject;
        a_object->world.Invert(worldToObject);
        result = (worldToObject * bodyToWorld) * result;
    }
    return result;
}
