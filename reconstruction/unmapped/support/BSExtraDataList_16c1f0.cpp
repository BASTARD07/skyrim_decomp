// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x16c1f0 BSExtraDataList::SetRadius
// Adapted bodies: none.
#include "BSExtraDataList_16c1f0.h"

// Update, create, or remove the radius extra-data entry under the list's write lock.
void BSExtraDataList::SetRadius(float a_radius)
{
    ExtraRadiusAllocGuard allocGuard(0x61u);
    ExtraRadiusWriteGuard writeGuard(&lock18);

    if (a_radius == 0.0f) {
        RemoveByType(0x59u);
        return;
    }

    ExtraRadiusEntry* extra = GetByType(0x59u);
    if (extra != nullptr) {
        extra->radius = a_radius;
    } else {
        extra = new ExtraRadiusEntry(a_radius);
        AddExtra(extra);
    }
}
