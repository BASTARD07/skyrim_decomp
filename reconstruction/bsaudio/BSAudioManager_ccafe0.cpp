// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xccafe0 BSAudioManager::StopAudioThread
// Adapted bodies: none
#include "BSAudioManager_ccafe0.h"

// Guess: asks the audio thread to end, then waits until it has.
void BSAudioManager::StopAudioThread()
{
    if (audioThread && !audioThread->hasEnded) {
        ComposeMessage(SOUND_MSG::Unk39, 0, 0, nullptr, nullptr, g_zeroPoint331c458);
        WaitForSingleObject(audioThread->handle, kNoTimeLimit);
    }
}
