// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x326690 BGSMusicSingleTrack::DoPlay
// CI hash: 0x326690 ?DoPlay@BGSMusicSingleTrack@@QEAAXXZ
// Adapted bodies: none
#include "BGSMusicSingleTrack_326690.h"

// Initializes the track sound handle if needed, applies loop settings, and starts playback.
void BGSMusicSingleTrack::DoPlay()
{
    if (!soundHandle.IsValid()) {
        GetTrackAudioManager()->BuildSound(&soundHandle, &trackPath, 0xB2u, 0x40u, nullptr);
        TrackCategoryInterface* category = GetDefaultTrackCategory(0x8Eu);
        soundHandle.SetCategoryFade(category, 1000u);
    }
    if (loopInfo != nullptr && loopInfo->loopEnd > loopInfo->loopBegin && loopInfo->loopEnd > 0.0f) {
        loopCount = loopInfo->loopCount;
    }
    soundHandle.Play();
    trackStatus = 1u;
}
