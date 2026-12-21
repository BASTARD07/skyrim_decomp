// Source exposure: mixed (the pinned image listing; through NiInterpolator.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; nothing was adapted from
// another body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf85610 NiQuaternionInterpolator::IsEqual
// Adapted bodies: none
#include "NiQuaternionInterpolator_f85610.h"

bool NiQuaternionInterpolator::IsEqual(NiObject* a_object)
{
    if (!NiKeyBasedInterpolator::IsEqual(a_object)) {
        return false;
    }
    auto* other = static_cast<NiQuaternionInterpolator*>(a_object);
    if (value.w != other->value.w) {
        return false;
    }
    if (value.x != other->value.x) {
        return false;
    }
    if (value.y != other->value.y) {
        return false;
    }
    if (value.z != other->value.z) {
        return false;
    }
    if (data) {
        if (!other->data || !data->IsEqual(other->data)) {
            return false;
        }
    } else if (other->data) {
        return false;
    }
    return true;
}
