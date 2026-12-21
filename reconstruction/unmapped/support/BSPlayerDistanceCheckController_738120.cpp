// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x738120 BSPlayerDistanceCheckController::Update_1406918F0
// CI hash: 0x738120 ?Update_1406918F0@BSPlayerDistanceCheckController@@QEAAXM@Z
// Adapted bodies: none
#include "BSPlayerDistanceCheckController_738120.h"

// Computes distance from the player to the target NiAVObject and fires callback when crossing either threshold.
void BSPlayerDistanceCheckController::Update_1406918F0(float a_time)
{
    (void)a_time;
    if (callback == nullptr || g_playerCharacter == nullptr) {
        return;
    }

    NiAVObject* avObj = CastToAVObject(target);
    if (avObj == nullptr) {
        return;
    }

    const NiPoint3 delta = g_playerCharacter->playerPos - avObj->worldTranslate;
    const float distance = delta.Length();

    if (lastDistance > g_minValidDistance) {
        for (std::int32_t i = 0; i < 2; ++i) {
            const float threshold = GetDistance(static_cast<std::uint32_t>(i));
            if (lastDistance > threshold && distance < threshold) {
                callback(avObj, i, true);
            } else if (lastDistance <= threshold && distance > threshold) {
                callback(avObj, i, false);
            }
        }
    }

    lastDistance = distance;
}
