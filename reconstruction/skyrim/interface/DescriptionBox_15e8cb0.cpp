// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15e8cb0 DescriptionBox::vfunc_4
// Adapted bodies: none
#include "DescriptionBox_15e8cb0.h"

// Hit-tests child widgets in local coordinates, then tests this box's bounding rectangle.
bool DescriptionBox::vfunc_4(const UIPoint2D& a_point, UIHitResult* a_result)
{
    const UIPoint2D localPt = a_point - boundsMin;

    if (childA->vfunc_4(localPt, a_result)) {
        childAHit = true;
        return true;
    }
    childAHit = false;

    if (childB->vfunc_4(localPt, a_result)) {
        childBHit = true;
        return true;
    }
    childBHit = false;

    if (a_point.x <= boundsMax.x && a_point.x >= boundsMin.x &&
        a_point.y <= boundsMax.y && a_point.y >= boundsMin.y) {
        a_result->hitType = 12;
        a_result->hitWidget = this;
        return true;
    }

    return false;
}
