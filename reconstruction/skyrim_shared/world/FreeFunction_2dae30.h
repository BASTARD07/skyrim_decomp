// Source exposure: mixed (the pinned image listing; the project's earlier draft of 0x2dae30; the included header skyrim_shared/world/TESObjectCELL_2db380.h, labelled there).
// Code origin: adapted from the merged ReferenceEntries::Walk2dba60 (skyrim_shared/world/ReferenceEntries_2dba60.cpp) and from the project's earlier draft of 0x2dae30 (drafts/sse-steam-1-7-104); what differs is read from the pinned image listing; names as labelled.
// Adapted bodies: AddReferencesToFormGroups, the walk from ReferenceEntries::Walk2dba60, the lock around it and the visitor that takes the reference by value from the draft of 0x2dae30 by alphatech-development
// SPDX-License-Identifier: CC0-1.0
// AddReferencesToFormGroups, AddToFormGroups, reference, a_cell, add, it, last: GUESS(low)
// FormGroups296650, Add, a_reference: GUESS(low); as in the merged unmapped/support/FormGroups296650_296650.h
// TESObjectCELL, EnterReferenceListLock, ExitReferenceListLock, references, entries: from skyrim_shared/world/TESObjectCELL_2db380.h, labelled there
// g_loadedReferences31a5730: GUESS(low); declared with FormGroups296650, the class whose Add is called on it. The merged skyrim/ai/ActorProcess_6f5820.h declares the same object as BGSLoadedReferenceCollection, a class without that function
#pragma once

#include "TESObjectCELL_2db380.h"

// Keeps the loaded references in groups by the kind of their base form.
class FormGroups296650
{
public:
    void Add(TESObjectREFR* a_reference);  // callee at 0x296650, declared only
};

extern FormGroups296650* g_loadedReferences31a5730;  // data at 0x31a5730

// Hands one reference to the groups.
struct AddToFormGroups
{
    // Skips an empty reference.
    void operator()(NiPointer<TESObjectREFR> reference) const
    {
        if (reference) {
            g_loadedReferences31a5730->Add(reference.get());
        }
    }
};

void AddReferencesToFormGroups(TESObjectCELL* a_cell);  // compared: 0x2dae30
