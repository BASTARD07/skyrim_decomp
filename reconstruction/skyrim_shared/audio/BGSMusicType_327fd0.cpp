// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through TESForm.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x327fd0 BGSMusicType::~BGSMusicType
// Adapted bodies: none
#include "BGSMusicType_327fd0.h"

// the plain destructor: both arrays are released, then the plain members are reset
BGSMusicType::~BGSMusicType()
{
    tracks.Clear();
    trackHistory.Clear();
    fadeTime = 0.0f;
    currentTrackIndex = 0;
    flags = 0;
    priority = 50;
    ducksOtherMusicBy = 0;
}
