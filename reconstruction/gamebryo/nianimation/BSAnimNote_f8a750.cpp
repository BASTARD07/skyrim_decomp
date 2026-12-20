// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8a750 BSAnimNote::IsEqual
// Adapted bodies: none
#include "BSAnimNote_f8a750.h"

// Equal when the base object matches and the note type and time match.
bool BSAnimNote::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    auto* other = static_cast<BSAnimNote*>(a_object);
    return type == other->type && time == other->time;
}
