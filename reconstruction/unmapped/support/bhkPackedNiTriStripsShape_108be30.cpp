// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x108be30 bhkPackedNiTriStripsShape::IsEqual_140DE4FC0
// Adapted bodies: none
#include "bhkPackedNiTriStripsShape_108be30.h"

// Checks base equality and then compares the 64-bit key inside each shape's inner object.
bool bhkPackedNiTriStripsShape::IsEqual_140DE4FC0(const bhkPackedNiTriStripsShape* a_other) const
{
    bool equal = Function1082df0(this, a_other);
    if (equal)
    {
        equal = inner->key == a_other->inner->key;
    }
    return equal;
}
