// CI hash: 0x4f6700 ??1FlyHoverGoals@@QEAA@XZ
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4f6700 FlyHoverGoals::~FlyHoverGoals
// Adapted bodies: none
#include "FlyHoverGoals_4f6700.h"

// Destroys each goal in order, then frees the storage and clears the count.
FlyHoverGoals::~FlyHoverGoals()
{
    FlyHoverGoal* goals = static_cast<FlyHoverGoal*>(data);
    if (goals) {
        std::uint32_t count = size.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            goals[i].~FlyHoverGoal();
        }
        Deallocate();
        size.size = 0;
    }
}
