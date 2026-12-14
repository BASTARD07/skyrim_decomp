// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; owner and member names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard::Revert: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Revert, BGSLoadFormBuffer, g_invalidRefHandle219e55c: STANDIN GUESS(low)
// 0x7ee680 Hazard::Revert
#include "Hazard_7ee680.h"

// Resets the base object, then clears the hazard state the constructor left behind: the owner
// reference, the lifetime counters and the magnitude, both timers and the flag word, releasing the
// attached light and stopping the looping sound.
void Hazard::Revert(BGSLoadFormBuffer* a_buf)
{
    TESObjectREFR::Revert(a_buf);

    ownerActorRefHandle = g_invalidRefHandle219e55c;
    age = 0.0f;
    lifetime = 0.0f;
    TargetTimer = 0.0f;
    Radius = 0.0f;
    magnitude = 0.0f;
    flags = 0;

    light.Reset();
    sound.Stop();
}
