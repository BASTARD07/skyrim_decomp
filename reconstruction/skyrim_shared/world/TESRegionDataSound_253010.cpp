// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x253010 TESRegionDataSound::ClearSounds
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none known. The origin check reports BSTArray::begin as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "TESRegionDataSound_253010.h"

// Delete every sound record, then release the array's storage.
void TESRegionDataSound::ClearSounds()
{
    for (auto it = sounds.begin(); sounds.end() != it; ++it) {
        delete *it;
    }
    sounds.clear();
}
