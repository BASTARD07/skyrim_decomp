// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfbf140 BSPSysRecycleBoundModifier::IsEqual
// Adapted bodies: none
#include "BSPSysRecycleBoundModifier_fbf140.h"

bool BSPSysRecycleBoundModifier::IsEqual(NiObject* a_object)
{
    bool equal = NiPSysModifier::IsEqual(a_object);
    if (equal) {
        const auto* const other = static_cast<const BSPSysRecycleBoundModifier*>(a_object);
        equal &= (other->boundOffset == boundOffset);
        equal &= (other->boundExtent == boundExtent);
    }
    return equal;
}
