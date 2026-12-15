// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2538a0 TESRegionDataSound::~TESRegionDataSound
// CI hash: 0x2538a0 ??_GTESRegionDataSound@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports BSTArray::~BSTArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427; BSTArray::end as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:493 (MIT); nothing was adapted from them.
#include "TESRegionDataSound_2538a0.h"

// The sound entries are owned here: each is deleted, then the array is emptied.
TESRegionDataSound::~TESRegionDataSound()
{
    for (Sound** it = sounds.begin(); sounds.end() != it; ++it) {
        delete *it;
    }
    sounds.clear();
}
