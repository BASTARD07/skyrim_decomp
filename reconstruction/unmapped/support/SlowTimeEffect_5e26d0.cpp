// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e26d0 SlowTimeEffect::Func21_140562E00
// Adapted bodies: none
#include "SlowTimeEffect_5e26d0.h"

// Stops and releases the active slow-time sound handle, triggers the stop sound, and runs base finish cleanup.
void SlowTimeEffect::Func21_140562E00()
{
    soundHandle.Stop();
    soundHandle.Release();
    SoundHandle5e26d0 localHandle;
    AudioMgr5e26d0::GetInstance()->PlayByName(&localHandle, kStopSoundName5e26d0, 0x12U);
    localHandle.Start();
    BaseFinish5dd510();
}
