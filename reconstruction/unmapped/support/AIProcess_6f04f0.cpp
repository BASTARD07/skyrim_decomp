// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x6f04f0 AIProcess::SetProcessLevelMiddleHigh
// CI hash: 0x6f04f0 ?SetProcessLevelMiddleHigh@AIProcess@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
#include "AIProcess_6f04f0.h"

// Set the middle-high level, creating missing state on promotion or dropping high state on demotion.
void AIProcess::SetProcessLevelMiddleHigh()
{
    processLevel = 1;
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
