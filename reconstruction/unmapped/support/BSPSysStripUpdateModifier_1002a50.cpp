// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1002a50 BSPSysStripUpdateModifier::IsEqual
// Adapted bodies: none
#include "BSPSysStripUpdateModifier_1002a50.h"

// Compares base modifier equality and field30 against a_other.
bool BSPSysStripUpdateModifier::IsEqual(const BSPSysStripUpdateModifier* a_other) const
{
    return ModifierBase1002a50::IsEqual(a_other) ? (a_other->field30 == field30) : false;
}
