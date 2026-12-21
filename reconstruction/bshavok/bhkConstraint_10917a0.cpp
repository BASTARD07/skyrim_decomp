// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10917a0 bhkConstraint::IsEqual (CrashLogger: bhkConstraint::IsEqual_140DE9C70)
// Adapted bodies: none
#include "bhkConstraint_10917a0.h"

bool bhkConstraint::IsEqual(NiObject* a_object)
{
    bool equal = NiObject::IsEqual(a_object);
    if (equal) {
        auto* const other = static_cast<bhkConstraint*>(a_object);
        equal = (GetEntityA() == other->GetEntityA());
        equal &= (GetEntityB() == other->GetEntityB());
    }
    return equal;
}
