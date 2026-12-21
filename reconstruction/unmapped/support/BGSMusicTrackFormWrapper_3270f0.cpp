// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3270f0 BGSMusicTrackFormWrapper::BGSMusicTrackFormWrapper
// Adapted bodies: none
#include "BGSMusicTrackFormWrapper_3270f0.h"

// Constructs the music track form wrapper, clears its track fields, and sets formType to 0x74.
BGSMusicTrackFormWrapper::BGSMusicTrackFormWrapper()
    : trackPtr(nullptr)
{
    formType = 0x74;
}
