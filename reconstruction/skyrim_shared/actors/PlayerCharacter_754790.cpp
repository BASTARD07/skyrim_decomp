// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x754790 PlayerCharacter::PlayMagicFailureSound
// Adapted bodies: none
#include "PlayerCharacter_754790.h"

// Plays or starts the magic failure sound handle selected by a_sound.
void PlayerCharacter::PlayMagicFailureSound(std::uint32_t a_sound)
{
    BSSoundHandle& handle = a_sound == 0xB ? sound6B0 : sound6A4;
    if (handle.IsValid()) {
        handle.Stop();
        handle.SetPosition(data.location.x, data.location.y, data.location.z);
        handle.SetObjectToFollow(Get3D2());
        handle.Play();
        return;
    }

    TESForm* sound = MagicSystem::GetMagicFailureSound(a_sound);
    if (sound) {
        BSSoundHandle played;
        BSSoundHandle* result = PlayASound(&played, sound->formID, false, 1, true);
        handle.soundID = result->soundID;
        handle.assumeSuccess = result->assumeSuccess;
        handle.state = result->state;
    }
}
