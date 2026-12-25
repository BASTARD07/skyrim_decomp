// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation; bsscript/Script_344620.h and skyrim_shared/world/TESRegionDataLandscape.h labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x344620 (reconstruction/bsscript/Script_344620.cpp, .h).
// 0x3444c0 Owner3444c0::Function3444c0
// CI hash: 0x3444c0 ?Function3444c0@Owner3444c0@@SAXPEAV?$BSSimpleList@PEAURecord3444c0@@@@0PEAV1@@Z
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24); used through HeapObject344620 of bsscript/Script_344620.h
// Adapted bodies: Script::CopyVariableList
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#include "Owner3444c0.h"

// Appends a heap copy of each record in a_from to a_to, stopping at the first bare entry.
void Owner3444c0::Function3444c0(BSSimpleList<Record3444c0*>* a_from, BSSimpleList<Record3444c0*>* a_to, Owner3444c0*)
{
    if (!a_to) {
        return;
    }
    for (auto* entry = &a_from->head; entry; entry = entry->link) {
        if (BSSimpleList<Record3444c0*>::IsBare(entry)) {
            return;
        }
        a_to->Append(new Record3444c0(*entry->value));
    }
}
