// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the table walk, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c3dc0 TESObjectCELL::HandleExpiredReferences
// Adapted bodies: TESObjectCELL::HandleExpiredReferences (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_b_f4.cpp:737
// TESObjectCELL::HandleExpiredReferences: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2c3dc0.h"

// Brings the references of a cell up to date after an absence. The answer says whether a reset was due: always for a cell without a
// detach time or one that was never attached, otherwise as its encounter zone says, or as its own time says when it has no zone.
// Nothing happens while a game is saved.
bool TESObjectCELL::HandleExpiredReferences()
{
    if (g_saveLoadGame3223e18->IsSaving()) {
        return false;
    }

    std::uint32_t       currentTime = g_calendar21a05d0->GetHoursPassed();
    bool                zoneReset = false;
    bool                neverAttached = false;
    const std::uint32_t detachTime = extraList.GetDetachTime();
    if (detachTime == 0) {
        spinLock.Lock(0);
        ReferenceResetter2cf9d0 visitor = { currentTime };
        references.ForEach(visitor);
        ExitReferenceListLock();
        return true;
    }

    BGSEncounterZone* zone = GetEncounterZone();
    bool              cellReset;
    if (detachTime == kNeverAttached) {
        neverAttached = true;
        cellReset = true;
        zoneReset = true;
    } else {
        const BGSLocation* location = GetLocation();
        cellReset = CheckShouldReset(currentTime, detachTime, location ? location->cleared : false);
        if (zone) {
            zoneReset = zone->Function28fb20() ? zone->Function28f980(this) : false;
        } else {
            zoneReset = cellReset;
        }
    }

    spinLock.Lock(0);
    ExpiredReferenceVisitor visitor = { neverAttached, currentTime, cellReset, zone, zoneReset };
    references.ForEach(visitor);
    ExitReferenceListLock();
    extraList.SetDetachTime(0);
    RemoveChange(kDetachTimeChanges);
    return zoneReset;
}
