// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc99c0 BSSoundHandle::SetPosition
// Adapted bodies: none
#include "BSSoundHandle_cc99c0.h"

bool BSSoundHandle::SetPosition(float x, float y, float z)
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFF) {
        BSAudioManager::GetSingleton()->Functionccc080(id, x, y, z);
        return true;
    }

    return false;
}
