// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f3a60 TESObjectREFR::sub_1402993E0
// Adapted bodies: none
#include "TESObjectREFR_2f3a60.h"

void TESObjectREFR::sub_1402993E0()
{
    ExtraStartingPosition* start;
    {
        ExtraDataList& list = extraList;
        BSReadLockGuard guard(list._lock);
        start = static_cast<ExtraStartingPosition*>(list.GetExtraDataUnsafe(kStartingPositionType));
    }
    if (start) {
        SetAngle(start->startPosition.rot);
        SetPosition(start->startPosition.pos);
    }
}
