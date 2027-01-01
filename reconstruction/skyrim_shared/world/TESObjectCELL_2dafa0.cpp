// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the handle, the containers, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dafa0 TESObjectCELL::AddReferenceSimple
// Adapted bodies: TESObjectCELL::AddReferenceSimple (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:6997
// TESObjectCELL::AddReferenceSimple: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "TESObjectCELL_2dafa0.h"

// Puts a reference that places an object into the cell and takes it out of the cell it was in. The persistent cell of a world space
// only becomes the reference's persistent cell.
void TESObjectCELL::AddReferenceSimple(TESObjectREFR* a_ref)
{
    AutoMemContext  context(kCellMemoryContext);
    ObjectRefHandle handle = GetHandle(a_ref);
    if (a_ref && a_ref->GetObjectReference()) {
        if (IsPersistentCell()) {
            EnterReferenceListLock();
            references.AddElement(a_ref);
            if (references.Count() == 1) {
                firstReference = a_ref;
            }
            if (a_ref->GetObjectReference() == g_multiBoundBase31df240 || a_ref->GetObjectReference() == g_multiBoundBase31df250) {
                objectList.Add(a_ref);
            }
            ExitReferenceListLock();

            ObjectRefHandlePtr ref(handle);
            ref->extraList.SetPersistentCell(this);
            if (!g_suppressCellCreation_tls_0x5d8) {
                SetAltered(true);
            }
        } else {
            if (a_ref->parentCell) {
                a_ref->parentCell->RemoveReference(a_ref);
            }
            EnterReferenceListLock();
            references.AddElement(a_ref);
            if (references.Count() == 1) {
                firstReference = a_ref;
            }
            if (a_ref->GetObjectReference() == g_multiBoundBase31df240 || a_ref->GetObjectReference() == g_multiBoundBase31df250) {
                objectList.Add(a_ref);
            }
            a_ref->SetParentCell(this);
            ExitReferenceListLock();

            if (!a_ref->IsTemporary() && !a_ref->IsPersistent() && !g_suppressCellCreation_tls_0x5d8) {
                SetAltered(true);
            }
            a_ref->AddLight(false);
        }
    }
}
