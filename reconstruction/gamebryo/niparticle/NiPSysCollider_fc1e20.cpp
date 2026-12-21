// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfc1e20 NiPSysCollider::IsEqual
// Adapted bodies: none
#include "NiPSysCollider_fc1e20.h"

// Compares two NiPSysCollider instances for structural equality.
bool NiPSysCollider::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }

    auto* other = static_cast<NiPSysCollider*>(a_object);
    if (bounce != other->bounce ||
        spawnOnCollide != other->spawnOnCollide ||
        dieOnCollide != other->dieOnCollide) {
        return false;
    }

    if ((spawnModifier && !other->spawnModifier) ||
        (!spawnModifier && other->spawnModifier) ||
        (spawnModifier && !spawnModifier->IsEqual(other->spawnModifier))) {
        return false;
    }

    if ((manager && !other->manager) ||
        (!manager && other->manager)) {
        return false;
    }

    if ((next && !other->next) ||
        (!next && other->next) ||
        (next && !next->IsEqual(other->next))) {
        return false;
    }

    return true;
}
