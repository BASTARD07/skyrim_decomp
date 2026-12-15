// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3aedb0 BGSVoiceType::~BGSVoiceType
// Adapted bodies: none known. The origin check reports BGSVoiceType::~BGSVoiceType as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsvoicetype.cpp:61 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "BGSVoiceType_3aedb0.h"

// The constructor emits the class vftable; the inline destructor (ClearData, then the editor ID
// string and the out-of-line TESForm destructor) gives the scalar deleting destructor at 0x3aedb0.
BGSVoiceType::BGSVoiceType()
{
}
