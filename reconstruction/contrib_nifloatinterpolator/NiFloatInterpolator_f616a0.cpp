// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf616a0 NiFloatInterpolator::Update5
// Adapted bodies: none
// NiInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
#include "NiFloatInterpolator_f616a0.h"

bool NiFloatInterpolator::Update5(float a_time, NiObjectNET*, float& a_value)
{
    // lastTime lives in the NiInterpolator base the CrashLogger layout puts at offset 0x10.
    float& lastTime = _base.lastTime;

    if (a_time == lastTime) {
        a_value = floatValue;
        if (floatValue == g_invalidTime) {
            return false;
        }
        return true;
    }

    NiFloatData* data = floatData;
    if (data) {
        std::uint32_t numKeys = data->numKeys;
        KeyType type = data->type;
        std::uint8_t keySize = data->keySize;
        NiFloatKey* keys = data->keys;
        if (numKeys != 0) {
            floatValue = NiFloatKeyInterpolate(a_time, keys, type, numKeys, &lastIndex, keySize);
        }
    }

    if (floatValue == g_invalidTime) {
        return false;
    }
    a_value = floatValue;
    lastTime = a_time;
    return true;
}
