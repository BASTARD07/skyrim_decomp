// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling; the offsets, the steps that only this build has and their order follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cb870 TESObjectCELL::AttachToWorldRefHelper
// Adapted bodies: TESObjectCELL::AttachToWorldRefHelper (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1166
// TESObjectCELL::AttachToWorldRefHelper: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2cb870.h"

// Registers the reference with the systems that look after the attached world: particles, obstacles, water, multibounds, lights and sounds.
// It is then entered with the references that it depends on, as far as those are loaded, and the scripts are told.
void TESObjectCELL::AttachToWorldRefHelper(ObjectRefHandle a_ref)
{
    ObjectRefHandlePtr ref(a_ref);
    if (ref) {
        NiAVObject* object = ref->Get3D2();
        if (object && HasParticleAddonFlag(ref)) {
            AddMasterParticleAddonNodes(object->AsNode());
        }
        g_loadedReferences31a5730->AddReference(ref);
        if (ref->GetObstacle()) {
            g_navMeshObstacles21a05a8->AddObstacleForReference(ref);
        }
        if (ref->GetObjectReference()->formType == FormType::Door) {
            if (GetOpenState(ref) == OPEN_STATE::kOpen) {
                if (!static_cast<TESObjectDOOR*>(ref->GetObjectReference())->IsSliding()) {
                    g_navMeshObstacles21a05a8->AddObstacleForReference(ref);
                }
            } else {
                g_navMeshObstacles21a05a8->OnDoorClose(ref);
            }
        }
        if (ref->IsWater()) {
            ref->AddWaterRefToWaterSystem();
        }
        if (ref->extraList.GetOcclusionShape() && ref->parentCell) {
            ref->parentCell->AttachObjectToMultibounds(ref, true, false);
        }
        ref->AddLight(false);
        if (ref->ShouldPlaySound() && ref->Function2f5210() && (ref->Get3D2() || ref->GetObjectReference()->formType == kSoundForm)) {
            ref->AttachSound(true);
        }

        const ExtraMissingRefIDs* missing = static_cast<ExtraMissingRefIDs*>(ref->extraList.GetByType(ExtraMissingRefIDs::kType));
        if (missing) {
            TESObjectREFR* enableParent = LookupReferenceByID(missing->enableStateParentID);
            if (enableParent) {
                enableParent->extraList.AddEnableStateChild(ref->GetHandle());
            }
            const std::uint32_t count = missing->activateParents.size;
            for (std::uint32_t i = 0; i < count; ++i) {
                TESObjectREFR* activateParent = LookupReferenceByID(missing->activateParents[i].refID);
                if (activateParent) {
                    activateParent->extraList.AddActivateRefChild(ref);
                }
            }
        }

        const ExtraMissingLinkedRefIDs* missingLinks = static_cast<ExtraMissingLinkedRefIDs*>(ref->extraList.GetExtraDataLocked(ExtraMissingLinkedRefIDs::kType));
        if (missingLinks) {
            const std::uint32_t count = missingLinks->linkedRefs.size;
            for (std::uint32_t i = 0; i < count; ++i) {
                TESObjectREFR* linkedRef = LookupReferenceByID(missingLinks->linkedRefs[i].refID);
                if (linkedRef) {
                    // NOTE: original passes no keyword, although the record holds the one of the link.
                    linkedRef->extraList.AddLinkedRefChild(a_ref, nullptr);
                }
            }
        }

        if (g_setting207bab0.data.b && IsInteriorCell() && ref->GetObjectReference()->formType == FormType::Door) {
            DoorTeleportData* teleport = ref->GetTeleportData();
            if (teleport) {
                TESObjectCELL* otherCell = teleport->GetTeleportCell();
                if (otherCell && otherCell->IsInteriorCell()) {
                    g_tes32303b8->Function1a73c0(otherCell);
                }
            }
        }
        SendCellAttachDetach(ref, true);
    }
}
