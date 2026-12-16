// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x47c4a0 HandleOwner47c4a0::Function47c4a0
// Adapted bodies: none
#include "HandleOwner47c4a0_47c4a0.h"

// guess: the distance to keep from the current reference of the list. An idle marker always gives
// the minimum; a zero distance or the one special base form is raised to at least the minimum.
float HandleOwner47c4a0::Function47c4a0() const
{
    float distance = unk08;
    ObjectRefHandlePtr refr(unk10->Function7bc520());
    if (refr) {
        TESBoundObject* const base = refr->data.objectReference;
        if (base->formType == FormType::IdleMarker) {
            distance = kMinimumDistance47c4a0;
        } else if (distance == 0.0f || base == g_form31df270) {
            distance = distance > kMinimumDistance47c4a0 ? distance : kMinimumDistance47c4a0;
        }
    }
    return distance;
}
