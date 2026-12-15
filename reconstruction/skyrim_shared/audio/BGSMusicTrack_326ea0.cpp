// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted; the destructor body is adapted from fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11 (author permission), as in BGSMusicTrack_326d50 in this repository, whose declarations this unit follows
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11
// 0x326ea0 BGSMusicTrack::~BGSMusicTrack
// CI hash: 0x326ea0 ??_GBGSMusicTrack@@UEAAPEAXI@Z
// Adapted bodies: BGSMusicTrack::~BGSMusicTrack from fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11 (author permission), as in BGSMusicTrack_326d50.cpp
#include "BGSMusicTrack_326ea0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14). It clears the condition list as the
// header's inline constructor in BGSMusicTrack_326d50.h does.
BGSMusicTrack::BGSMusicTrack()
{
    pConditions = nullptr;
}
