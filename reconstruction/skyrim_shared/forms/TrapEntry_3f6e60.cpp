// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations and sibling locations through the included headers).
// Code origin: the function and TrapTargetEntry are original, from the pinned image listing; the entry classes and their constructors are adapted from the merged unmapped/support/TargetEntry_3f6c90.h and skyrim_shared/forms/BGSZoneTargetListener_3f7b30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the TargetEntry, bhkTTNode and handle classes with their constructors, from unmapped/support/TargetEntry_3f6c90.h; TrapTargetEntry::operator new, after ZoneEntry::operator new of skyrim_shared/forms/BGSZoneTargetListener_3f7b30.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3f6e60 TrapEntry::GetOrCreateTarget
// CI hash: 0x3f6e60 ?GetOrCreateTarget@TrapEntry@@QEAAPEAVTargetEntry@@AEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$05@@@@PEAXIAEA_N@Z
#include "TrapEntry_3f6e60.h"

// Finds the entry of a target. When there is none, makes one for the owner and puts it in front of the list.
// NOTE: original joins the flags into the word that the other zone code uses as a count (refCount).
TargetEntry* TrapEntry::GetOrCreateTarget(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner, std::uint32_t a_flags, bool& a_created)
{
    TargetEntry* entry = targets ? targets->Find(a_target) : nullptr;
    a_created = entry == nullptr;
    if (!entry) {
        entry = new TrapTargetEntry(a_target, a_owner);
        entry->refCount |= a_flags;
        entry->next = targets;
        targets = entry;
    }
    return entry;
}
