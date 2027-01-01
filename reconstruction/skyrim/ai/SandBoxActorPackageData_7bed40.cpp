// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing after reading the two sibling bodies cited in the header; written new, the order of the tests and cases follows the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bed40 SandBoxActorPackageData::EvaluateReferenceForUse
// data, actorHandle, actor, handle, ref, package, marker, object, markers, furniture: GUESS(low)
#include "SandBoxActorPackageData_7bed40.h"

// Notes what the actor of the scan may do with a reference. The answer is always false, so that the scan goes on.
bool SandBoxActorPackageData::EvaluateReferenceForUse(TESObjectREFR* a_ref, SandBoxScanData* a_scan)
{
    SandBoxActorPackageData* data = a_scan->data;
    ActorHandle              actorHandle = a_scan->actor;
    ActorRefPtr              actor(actorHandle);
    if (!data) {
        return false;
    }
    if (!actor || !actor->data.objectReference) {
        return false;
    }

    ObjectRefHandle handle = a_ref->CreateRefHandle();
    ObjectRefPtr    ref(handle);
    if (!ref || ref->IsDeleted() || ref->IsTemporary() || ref->IsDisabled() || (actor->IsChild() && !actor->CanChildUseObject(ref.get()))) {
        return false;
    }

    TESPackage* package = actor->GetCurrentPackage();
    if (!package) {
        return false;
    }
    if (ref->GetIgnoredBySandbox()) {
        return false;
    }

    switch (ref->data.objectReference->formType) {
    case FormType::IdleMarker:
        if (package->GetAllowIdleMarkers() && ref->IsAnOwner(actor.get(), true, false)) {
            BGSIdleMarker* marker = static_cast<BGSIdleMarker*>(ref->data.objectReference);
            if (marker->idleCollection.HasIdleForActor(actor.get(), ref.get())) {
                data->potentialTargets.push_back(SandBoxEntry(handle, SANDBOX_PROCEDURE::kUseIdleMarker, 1));
            }
        }
        break;
    case FormType::Furniture:
        {
            NiAVObject* object = ref->Get3D2();
            if (!object) {
                return false;
            }
            BSFurnitureMarkerNode* markers = BSFurnitureMarkerNode::FindBSFurnitureMarkerNode(object);
            if (!markers) {
                return false;
            }
            if (!markers->markerCount) {
                return false;
            }
            TESFurniture* furniture = static_cast<TESFurniture*>(ref->data.objectReference);
            if (package->GetAllowSleeping() && furniture->CanSleep() && ref->IsAnOwner(actor.get(), true, false)) {
                data->potentialTargets.push_back(SandBoxEntry(handle, SANDBOX_PROCEDURE::kSleep, 1));
                data->bBed = true;
            } else if (package->GetAllowSitting() && furniture->CanSit() && ref->IsAnOwner(actor.get(), true, false)) {
                data->potentialTargets.push_back(SandBoxEntry(handle, SANDBOX_PROCEDURE::kSit, 1));
                data->bChair = true;
            } else if (package->GetAllowSitting() && !furniture->CanSit() && !furniture->CanSleep() && ref->IsAnOwner(actor.get(), true, false)) {
                data->potentialTargets.push_back(SandBoxEntry(handle, SANDBOX_PROCEDURE::kSit, 1));
                data->bChair = true;
            }
        }
        break;
    case FormType::Ingredient:
    case FormType::AlchemyItem:
        if (package->GetAllowEating() && ref->IsAnOwner(actor.get(), true, false)) {
            data->potentialTargets.push_back(SandBoxEntry(handle, SANDBOX_PROCEDURE::kEat, 1));
            data->bFood = true;
        }
        break;
    }
    return false;
}
