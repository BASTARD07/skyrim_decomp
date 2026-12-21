// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159eea0 BSCacheDriveSystemUtility::Initialize
// Adapted bodies: none
#include "BSCacheDriveSystemUtility_159eea0.h"

// Transitions the utility into the initialized state when idle or restarting with a_flag == 1.
void BSCacheDriveSystemUtility::Initialize(std::uint8_t a_flag)
{
    if (initialized != 0)
    {
        return;
    }
    if (state != 0 && (state != 2 || a_flag != 1 || unk19 != 0))
    {
        return;
    }
    Slot02();
    unk19 = a_flag;
    state = 1;
    initialized = 1;
    Slot01();
}
