// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8083d0 CameraState8083d0::GetTimeScale
// CI hash: 0x8083d0 ?GetTimeScale@CameraState8083d0@@QEAAMXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "CameraState8083d0_8083d0.h"

// In the shot mode a missing shot, or one whose own scale is not above zero, uses the default scale.
float CameraState8083d0::GetTimeScale()
{
    float scale = 1.0f;
    if (mode == kShotMode) {
        BSSpinLockGuard guard(lock);
        if (!shot || shot->IsValid()) {
            if (shot) {
                scale = shot->timeScale;
            }
            if (!shot || !(scale > 0.0f)) {
                scale = g_default20a54f8;
            }
        }
    }
    return g_dividend20ccacc / g_divisor20ccac8 * scale;
}
