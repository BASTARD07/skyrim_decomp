// Source exposure: mixed (community headers, the public Fallout 3 sibling through the included header, the merged caller and the pinned image listing).
// Code origin: the filter of the merged 0x225c60 with the step of the walk.
// SPDX-License-Identifier: CC0-1.0
// 0x225d30 MatchRigidBodyForIndex
// Adapted bodies: none in this file; the filter is that of the merged unmapped/support/FreeFunction_225c60.h, credited there
#include "FreeFunction_225d30.h"

// Notes the index at which the wanted object is met among those that pass the filters.
void MatchRigidBodyForIndex(NiCollisionObject* a_object, RigidBodyIndexSearchData* a_data)
{
    if (!ShouldSkipCollision(a_object, a_data->skipMask)) {
        if (a_object == a_data->wanted) {
            a_data->foundIndex = a_data->currentIndex;
        }
        ++a_data->currentIndex;
    }
}
