// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c5890 TESObjectCELL::UnLoadAllTempData
// Adapted bodies: TESObjectCELL::UnLoadAllTempData (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403bdd10.cpp:374
// TESObjectCELL::UnLoadAllTempData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2c5890.h"

// Gives up what a cell holds only while it is loaded: its references, and the ground and navigation meshes that a master file can
// bring back.
void TESObjectCELL::UnLoadAllTempData()
{
    AutoMemContext context(kCellMemoryContext);
    if ((cellFlags & kTempDataLoaded) && !IsSkyCell()) {
        BGSLocation* location = GetLocation();
        if (location) {
            location->Function29a270();
        }
    }

    spinLock.Lock(0);
    // The first flag of the thread is set while the references go and gets its old value back. NOTE: original keeps whether the flag was
    // clear, not whether it was set, as in the cited sibling and the merged skyrim_shared/world/TESObjectCELL_2bd4b0.cpp.
    const bool wasClear = !(gFlags_tls_0x670 & 1);
    gFlags_tls_0x670 |= 1;
    Function2c04e0();
    {
        ReferenceListLock2057e0                lock;
        BSScrapArray<NiPointer<TESObjectREFR>> unloaded;
        DelayedUnloadVisitor                   visitor = { unloaded, this };
        RemoveReferences2d00d0(this, visitor);
        for (std::uint32_t i = 0; i < unloaded.size(); ++i) {
            TESObjectREFR* const ref = unloaded[i];
            ref->Slot95();
            g_saveLoadGame3223e18->Function616430(ref, false);
            if (g_saveLoadGame3223e18->IsSaving() && g_saveLoadGame3223e18->Function616de0(ref, kCreatedChange) &&
                ref->MoveToEditorLocation(this, false)) {
                continue;
            }
            if (ref != g_actor31df300) {
                g_garbageCollector219e5d0->Add(ref, false);
            }
        }
    }
    SetThreadFlag(!wasClear);
    spinLock.Unlock();

    TESObjectLAND* land = GetLand();
    if (land) {
        TESFile* file = GetFileForForm(land, -1);
        if ((!file || file->IsESM()) && !IsInteriorCell() && cellLand) {
            AutoMemContext landContext(kLandMemoryContext);
            delete cellLand;
            cellLand = nullptr;
        }
    }

    NavMeshArray* meshes = navMeshes;
    if (meshes) {
        AutoMemContext meshContext(kNavMeshMemoryContext);
        for (std::uint32_t i = 0; i < meshes->size(); ++i) {
            TESFile* file = GetFileForForm(meshes->GetAt(i).get(), -1);
            if (!file || file->IsESM()) {
                const BSTSmartPointer<NavMesh> mesh(meshes->GetAt(i).get());
                g_saveLoadGame3223e18->Function616430(mesh.get(), false);
                meshes->RemoveAt(i);
                --i;
            }
        }
    }
    cellFlags &= ~kTempDataLoaded;
}
