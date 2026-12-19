// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6a1be0 Actor_6a1be0::PlayASound
// Adapted bodies: none
#include "Actor_6a1be0.h"

// Builds and plays a sound for a_formID on this actor, attaching it to 3D unless flag 0x2 is set, and updates voiceTimer.
BSSoundHandle_6a1be0 Actor_6a1be0::PlayASound(std::uint32_t a_formID, bool a_unk03, std::uint32_t a_flags)
{
    (void)a_unk03;
    BSSoundHandle_6a1be0 handle;
    BSAudioManager_6a1be0::GetSingleton()->BuildSoundDataFromDescriptor(&handle, a_formID, a_flags);
    if (Get3D1(false) && (a_flags & 0x2u) == 0) {
        handle.SetPosition(position.x, position.y, position.z);
        handle.SetObjectToFollow(Get3D2());
    }
    handle.Play();
    voiceTimer = static_cast<float>(handle.GetDuration()) * 0.001f;
    return handle;
}
