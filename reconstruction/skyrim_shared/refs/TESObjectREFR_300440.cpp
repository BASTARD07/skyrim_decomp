// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, revising the repository draft for this RVA, except the owner fallback order adapted from the FNV sibling as the Adapted bodies line says; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x300440 TESObjectREFR::GetOwner
// CI hash: 0x300440 ?GetOwner@TESObjectREFR@@QEAAPEAVTESForm@@XZ
// Adapted bodies: the order of the owner fallbacks follows the repository draft for this RVA, which adapted it from the sibling GetOwner at momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:48115 (CC0-1.0); the handle lookup, smart pointer and types are Skyrim's. The other resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:48115 (the owner fallback order, by way of the repository draft; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_300440.h"

// The owner of this reference: its own ownership record; for a reference other than an actor
// without one, the owner of the door it leads to, then, unless the base is furniture, a door or
// an activator, the owner of its encounter zone or of its cell.
TESForm* TESObjectREFR::GetOwner()
{
    TESForm* owner = extraList.GetOwner();
    if (As<Actor>()) {
        return owner;
    }
    if (!owner) {
        if (DoorTeleportData* teleport = extraList.GetTeleportData()) {
            ObjectRefHandle  handle = teleport->linkedDoor;
            RefPointer300440 door(handle);
            if (door) {
                owner = door->extraList.GetOwner();
            }
        }
        if (!owner) {
            TESForm* base = data.objectReference;
            if (!((base && base->formType == kFurniture) || base->formType == kDoor || base->formType == kActivator)) {
                BGSEncounterZone* zone = GetEncounterZone();
                if (zone && zone != g_defaultEncounterZone300440) {
                    owner = zone->data.zoneOwner;
                }
                if (!owner && parentCell) {
                    owner = parentCell->GetOwner();
                }
            }
        }
    }
    return owner;
}
