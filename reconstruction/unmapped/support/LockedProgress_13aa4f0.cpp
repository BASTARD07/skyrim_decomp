// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Adapted bodies: none.
#include "LockedProgress_13aa4f0.h"

// Returns one when the work is done, and otherwise the stored progress, never above 0.99.
template <int Use>
float LockedProgress_13aa4f0<Use>::GetProgress()
{
    ProgressGuard_13aa4f0 guard(&lock);
    if (IsDone()) {
        return 1.0f;
    }
    return progress > 0.99f ? 0.99f : progress;
}

template float LockedProgress_13aa4f0<1>::GetProgress();
template float LockedProgress_13aa4f0<2>::GetProgress();
