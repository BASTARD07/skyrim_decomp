// Source exposure: mixed (community declarations; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: adapted from the cited siblings; the set, the handles, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bfe20 TESObjectCELL::RemoveReference
// Adapted bodies: TESObjectCELL::RemoveReference (momusdigital/f4_decomp@ac7151ed, CC0-1.0), TESObjectCELL::RemoveReference (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_6_o2.cpp:485
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:17932
// TESObjectCELL::RemoveReference: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2bfe20.h"

// Takes a reference out of the cell and out of everything that the loaded cell keeps about it. A persistent reference also leaves the
// list of its world space; any other one loses its parent cell. For a plane, the planes joined to it are searched for their link back to
// it, with the mistake noted at that search.
void TESObjectCELL::RemoveReference(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return;
    }

    ObjectRefHandle handle = a_ref->GetHandle();
    if (!(formFlags & kPersistentFlag) && !a_ref->GetEncounterZone() && !g_suppressCellCreation_tls_0x5d8) {
        if (GetEncounterZone()) {
            a_ref->SetEncounterZone(GetEncounterZone());
        } else {
            a_ref->SetEncounterZone(gDefaultEncounterZone);
        }
    }

    spinLock.Lock(0);
    references.RemoveElement(a_ref);
    spinLock.Unlock();
    if (cellState == kAttaching || cellState == kAttached) {
        g_loadedReferences31a5730->RemoveReference(a_ref);
    }

    if (loadedData) {
        if (a_ref->IsActivatingChildren()) {
            RemoveActivatingRef(handle);
        }
        RemoveAnimatedRef(handle);
        RemoveEmittanceRef(handle);
        RemoveLoadedEntry2d9010(handle);
        Actor* actor = GetActor(a_ref);
        if (actor && IsSkyCell()) {
            RemoveSkyActor(actor);
        }
        if (a_ref->PlacesDecal() && !a_ref->IsTemporaryFormID()) {
            RemoveDecalRef(handle);
        }
    }

    if (formFlags & kPersistentFlag) {
        a_ref->extraList.SetPersistentCell(nullptr);
        if (!IsInteriorCell() && worldSpace) {
            worldSpace->RemoveFromPersistentRefData(a_ref);
        }
        return;
    }

    a_ref->SetParentCell(nullptr);
    if (a_ref->GetObjectReference() == g_planeMarkerBase31df248) {
        OcclusionPlaneLinkedRefData* links = a_ref->extraList.GetOcclusionPlaneLinkedRefData();
        if (links) {
            for (std::int32_t i = 0; i < OcclusionPlaneLinkedRefData::kLinkCount; ++i) {
                if (links->linked[i].handle) {
                    ObjectRefHandlePtr           linkedRef(links->linked[i]);
                    OcclusionPlaneLinkedRefData* backLinks = linkedRef->extraList.GetOcclusionPlaneLinkedRefData();
                    if (backLinks) {
                        for (std::int32_t j = 0; j < OcclusionPlaneLinkedRefData::kLinkCount; ++j) {
                            // BUG: looks up the links of the removed reference, not the links back that are to be cleared.
                            ObjectRefHandlePtr backRef(links->linked[j]);
                            if (backRef == a_ref) {
                                backLinks->linked[j].handle = 0;
                            }
                        }
                    }
                }
            }
        }
    }

    if (!a_ref->IsTemporary() && !a_ref->IsPersistent() && !g_dataHandler219ded8->IsClearing() && !g_suppressCellCreation_tls_0x5d8) {
        SetAltered(true);
    }
}
