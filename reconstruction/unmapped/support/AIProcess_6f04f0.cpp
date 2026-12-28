// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f04f0 AIProcess::SetProcessLevelMiddleHigh
// CI hash: 0x6f04f0 ?SetProcessLevelMiddleHigh@AIProcess@@QEAAXXZ
// Adapted bodies: none.
#include "AIProcess_6f04f0.h"

// Moves the process to the middle-high level: coming from below it gets the data it lacks, coming from above it loses the high data.
void AIProcess::SetProcessLevelMiddleHigh()
{
    processLevel = PROCESS_TYPE::kMiddleHigh;
    if (!middleHigh) {
        if (!middleLow) {
            middleLow = new MiddleLowProcessData();
        }
        middleHigh = new MiddleHighProcessData();
        if (!cachedValues) {
            cachedValues = new CachedValues();
        }
    } else if (high) {
        delete high;
        high = nullptr;
    }
}
