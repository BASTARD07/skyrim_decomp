// Source exposure: mixed (CrashLogger PDB names; through NiKeyBasedInterpolator.h, community declarations and the pinned instruction listing).
// Code origin: original reconstruction from the pinned instruction listing; no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf63560 NiTransformInterpolator::IsEqual
// Adapted bodies: none
// NiTransformInterpolator::IsEqual: OBSERVED; the comparator bound the target symbol ?IsEqual@NiTransformInterpolator@@UEAA_NPEAVNiObject@@@Z to this declaration
#include "NiTransformInterpolator_f63560.h"

bool NiTransformInterpolator::IsEqual(NiObject* a_object)
{
    if (!IsEqualInterpolatorBase(*this, a_object)) {
        return false;
    }
    const NiTransformInterpolator* other = static_cast<NiTransformInterpolator*>(a_object);
    if (value.translation.x != other->value.translation.x) {
        return false;
    }
    if (value.translation.y != other->value.translation.y) {
        return false;
    }
    if (value.translation.z != other->value.translation.z) {
        return false;
    }
    if (value.rotation.w != other->value.rotation.w) {
        return false;
    }
    if (value.rotation.x != other->value.rotation.x) {
        return false;
    }
    if (value.rotation.y != other->value.rotation.y) {
        return false;
    }
    if (value.rotation.z != other->value.rotation.z) {
        return false;
    }
    if (value.scale != other->value.scale) {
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
