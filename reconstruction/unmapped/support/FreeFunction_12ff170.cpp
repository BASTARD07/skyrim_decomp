// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ff170 Function12ff170
// Adapted bodies: none.
#include "FreeFunction_12ff170.h"

// Toggle the active index while both locks are held.
void Function12ff170(Pair12ff170* pair)
{
    enter12ff170(&pair->first);
    enter12ff170(&pair->second);
    pair->active ^= 1;
    leave12ff170(&pair->second);
    leave12ff170(&pair->first);
}
