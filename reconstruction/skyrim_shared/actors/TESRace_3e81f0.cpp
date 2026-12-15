// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e81f0 TESRace::RemoveEquipSlot
// CI hash: 0x3e81f0 ?RemoveEquipSlot@TESRace@@QEAAXPEAVBGSEquipSlot@@@Z
// Adapted bodies: none
#include "TESRace_3e81f0.h"

// Removes the equip slot from the race's slot list if it is present.
void TESRace::RemoveEquipSlot(BGSEquipSlot* item)
{
    const std::uint32_t index = equipSlots.Find(item);
    if (index < TESRaceArray3e81f0<BGSEquipSlot*>::kNoIndex) {
        equipSlots.EraseAt(index);
    }
}
