// Source exposure: mixed (the pinned image listing; through NiKeyBasedInterpolator.h, community headers).
// Code origin: original reconstruction from the pinned instruction listing; no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf62580 NiColorInterpolator::IsEqual
// Adapted bodies: none
#include "NiColorInterpolator_f62580.h"

bool NiColorInterpolator::IsEqual(NiObject* a_object)
{
    if (!IsEqualInterpolatorBase(*this, a_object)) {
        return false;
    }
    const NiColorInterpolator* other = static_cast<NiColorInterpolator*>(a_object);
    if (color.red != other->color.red) {
        return false;
    }
    if (color.green != other->color.green) {
        return false;
    }
    if (color.blue != other->color.blue) {
        return false;
    }
    if (color.alpha != other->color.alpha) {
        return false;
    }
    if (data) {
        if (!other->data) {
            return false;
        }
        if (!data->IsEqual(other->data)) {
            return false;
        }
    } else if (other->data) {
        return false;
    }
    return true;
}
