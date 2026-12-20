// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28f920 BGSEncounterZone::SetAttachTime
// Adapted bodies: none
#include "BGSEncounterZone_28f920.h"

void BGSEncounterZone::SetAttachTime(std::uint32_t a_time)
{
    gameData.attachTime = a_time;
    if (isCellReset(a_time, gameData.detachTime, data.location ? data.location->unkEC : 0)) {
        gameData.resetTime = a_time;
    }
    AddChange(0x80000000);
}
