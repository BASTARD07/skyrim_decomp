// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x229570 InventoryEntryData::Function229570
// Adapted bodies: none
#include "InventoryEntryData_229570.h"

float InventoryEntryData::Function229570(ActorValueOwner* a_2, float a_3, bool a_4)
{
    auto* obj = object;
    if (obj->formType == 0x29) {
        return a_2->Function41e980(obj, GetTemper(), a_3, a_4);
    }
    return 0.0f;
}
