// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf713e0 NiTransformData::dtor_deleting
// CI hash: 0xf713e0 ??_GNiTransformData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiTransformData_f713e0.h"

// Releases rotation, position, and scale key arrays through the key-type deletion table.
NiTransformData::~NiTransformData()
{
    const std::int32_t type = rotKeyType;
    void* const keys = rotKeys;
    if (keys != nullptr) {
        if (type == 4) {
            CleanUpEulerKeys_f6e4c0(keys);
        }
        const KeyDeleteFn_f713e0 delRot = g_keyDeleteTable_f713e0.rotDelete[rotKeyType];
        delRot(keys);
    }
    if (posKeys != nullptr) {
        const KeyDeleteFn_f713e0 delPos = g_keyDeleteTable_f713e0.posDelete[posKeyType];
        delPos(posKeys);
    }
    if (scaleKeys != nullptr) {
        const KeyDeleteFn_f713e0 delScale = g_keyDeleteTable_f713e0.floatDelete[scaleKeyType];
        delScale(scaleKeys);
    }
}
