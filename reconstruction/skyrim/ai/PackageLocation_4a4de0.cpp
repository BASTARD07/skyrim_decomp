// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_o2.cpp:271
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_o2.cpp:347
// 0x4a4de0 PackageLocation::IsRefAtLocationTrigger
// Adapted bodies: PackageLocation::IsRefAtLocationTrigger, PackageLocation::GetRunningPackageLocReference and PackageLocation::GetLocRefHandle (momusdigital/f4_decomp, CC0-1.0)
#include "PackageLocation_4a4de0.h"

// True when the location is an activator that can hold references; then also tells whether the reference is inside it.
bool PackageLocation::IsRefAtLocationTrigger(Actor* a_packageOwner, TESObjectREFR* a_ref, bool& a_refInsideTrigger) const
{
    a_refInsideTrigger = false;
    TESObjectREFR* const trigger = GetRunningPackageLocReference(a_packageOwner);
    if (!trigger || trigger->data.objectReference->formType != FormType::Activator) {
        return false;
    }
    WorldObject* const world = TESObjectREFR::GetWorldObject(trigger);
    if (world) {
        a_refInsideTrigger = Function407cc0(world, a_ref->CreateRefHandle(), trigger->CreateRefHandle());
    }
    return true;
}
