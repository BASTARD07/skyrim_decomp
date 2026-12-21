// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1348840 Function1348840
// Adapted bodies: none.
#include "FreeFunction_1348840.h"

// Toggle the low flag while holding both guards.
void Function1348840(Pair1348840* pair)
{
    Enter1348840(&pair->first);
    Enter1348840(&pair->second);
    pair->flags ^= 1;
    Leave1348840(&pair->second);
    Leave1348840(&pair->first);
}
