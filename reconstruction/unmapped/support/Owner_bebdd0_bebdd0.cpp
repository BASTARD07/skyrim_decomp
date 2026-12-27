// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: ItemArray_bebdd0::Clear follows BSTArray::Clear of the merged bscore/BSTArray.h and destroys the entries first.
// 0xbebdd0 Owner_bebdd0::~Owner_bebdd0
#include "Owner_bebdd0_bebdd0.h"

// Empties the array and drops the object before the members go.
Owner_bebdd0::~Owner_bebdd0()
{
    items.Clear();
    unk28.Reset();
}
