// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfba390 NiPSysSphericalCollider::IsEqual
// Adapted bodies: none
#include "NiPSysSphericalCollider_fba390.h"

bool NiPSysSphericalCollider::IsEqual(NiObject* a_object)
{
    if (!NiPSysCollider::IsEqual(a_object)) {
        return false;
    }

    auto* other = static_cast<NiPSysSphericalCollider*>(a_object);
    if (colliderObject) {
        if (!other->colliderObject || !colliderObject->IsEqual(other->colliderObject)) {
            return false;
        }
    } else if (other->colliderObject) {
        return false;
    }

    return radius == other->radius;
}
