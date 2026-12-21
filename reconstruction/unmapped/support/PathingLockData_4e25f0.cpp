// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4e25f0 PathingLockData::Func6_14047E840
// Adapted bodies: none
#include "PathingLockData_4e25f0.h"

// Allocates a PathingLockData clone, copies field10 and tableStore from this, and returns it.
PathingLockData* PathingLockData::Func6_14047E840()
{
    PathingLockData* const copy = new PathingLockData();
    copy->field10 = field10;
    copy->tableStore = tableStore;
    return copy;
}
