// Source exposure: mixed (community headers, the public Fallout 3 sibling through the included header, the merged caller and the pinned image listing).
// Code origin: the filter of the merged 0x225c60 with the step of the walk.
// SPDX-License-Identifier: CC0-1.0
// 0x225e20 PickFilteredRigidBodyAtIndex
// Adapted bodies: none in this file; the filter is that of the merged unmapped/support/FreeFunction_225c60.h, credited there
#include "FreeFunction_225e20.h"

// Keeps the object at the wanted index among those that pass the filters.
void PickFilteredRigidBodyAtIndex(NiCollisionObject* a_object, FilteredRigidBodyVisitorData* a_data)
{
    if (!ShouldSkipCollision(a_object, a_data->skipMask)) {
        if (a_data->currentIndex == a_data->targetIndex) {
            a_data->result = a_object;
        }
        ++a_data->currentIndex;
    }
}
