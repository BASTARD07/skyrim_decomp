// Source exposure: mixed (the pinned image listing, run-time type information and community declarations via TESRegionDataSound_252d40.h and BSScrapArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x252bb0 TESRegionDataSound::TESRegionDataSound
// CI hash: 0x252bb0 ??0TESRegionDataSound@@QEAA@XZ
// Adapted bodies: none.
#include "TESRegionDataSound_252bb0.h"

// The region clears its music again after constructing the sound array.
TESRegionDataSound::TESRegionDataSound()
{
    soundData.music = nullptr;
}
