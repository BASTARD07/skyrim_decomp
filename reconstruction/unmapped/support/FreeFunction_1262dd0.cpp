// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1262dd0 Function1262dd0
// Adapted bodies: none
#include "FreeFunction_1262dd0.h"

// Releases both sub-objects of a_pair in reverse order when a_pair is non-null.
void Function1262dd0(Pair1262dd0* a_pair)
{
    if (a_pair != nullptr) {
        ReleaseItem1262dd0(&a_pair->second);
        ReleaseItem1262dd0(&a_pair->first);
    }
}
