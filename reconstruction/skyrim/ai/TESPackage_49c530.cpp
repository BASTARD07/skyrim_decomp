// Source exposure: mixed (the pinned image listing; community declarations; the New Vegas, Fallout 4 and Fallout 3 sibling decompilations; CrashLogger PDB names; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49c530 TESPackage::CalculateProcedureType
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2378
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_o2.cpp:225 is the same method there (read after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:17127 is the same method there (read after the match; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESPackage::CalculateProcedureType, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2378 (CC0-1.0)
#include "TESPackage_49c530.h"

// Works out from the kind of the package, its target and its place what the actor has to do. A package that lacks what its kind needs becomes a travel package.
void TESPackage::CalculateProcedureType(TESObjectREFR* a_linkedRef)
{
    switch (GetPackType()) {
    case kPackage:
    case kPackageTemplate:
        procedureType = kProcedurePackage;
        break;
    case kWander:
        procedureType = kProcedureExploreWander;
        break;
    case kTravel:
        procedureType = kProcedureExploreTravel;
        break;
    case kFind:
        if (!packTarg) {
            if (packLoc && packLoc->rad) {
                procedureType = kProcedureExploreWander;
            } else {
                procedureType = kProcedureExploreTravel;
            }
        } else {
            bool canActivate = false;
            if (packTarg->GetTargReference().handle || packTarg->GetTargObject() || packTarg->GetTargObjectType()) {
                switch (packTarg->GetTargType()) {
                case PackageTarget::kNearReference: {
                    const ObjectRefHandlePtr reference(packTarg->GetTargReference());
                    if (reference) {
                        switch (GetObjectReference(reference.get())->GetFormType()) {
                        case kNPCForm:
                            procedureType = kProcedureExploreNPC;
                            return;
                        case kActivatorForm:
                        case kContainerForm:
                        case kDoorForm:
                        case kStaticForm:
                        case kStaticCollectionForm:
                        case kTreeForm:
                        case kFloraForm:
                        case kFurnitureForm:
                            canActivate = true;
                        }
                    }
                } break;
                case PackageTarget::kLinkedReference:
                    if (a_linkedRef) {
                        switch (GetObjectReference(a_linkedRef)->GetFormType()) {
                        case kNPCForm:
                            procedureType = kProcedureExploreNPC;
                            return;
                        case kActivatorForm:
                        case kContainerForm:
                        case kDoorForm:
                        case kStaticForm:
                        case kStaticCollectionForm:
                        case kTreeForm:
                        case kFloraForm:
                        case kFurnitureForm:
                            canActivate = true;
                        }
                    }
                    break;
                case PackageTarget::kObjectID:
                    switch (packTarg->GetTargObject()->GetFormType()) {
                    case kNPCForm:
                        procedureType = kProcedureExploreNPC;
                        return;
                    case kActivatorForm:
                    case kDoorForm:
                    case kStaticForm:
                    case kStaticCollectionForm:
                    case kTreeForm:
                    case kFloraForm:
                    case kFurnitureForm:
                        canActivate = true;
                        break;
                    default:
                        procedureType = kProcedureExploreAcquireGeneric;
                        return;
                    }
                    break;
                case PackageTarget::kObjectType:
                    switch (packTarg->GetTargObjectType()) {
                    case PackageTarget::kActors:
                        procedureType = kProcedureExploreNPC;
                        return;
                    case PackageTarget::kActivators:
                    case PackageTarget::kDoors:
                    case PackageTarget::kFlora:
                    case PackageTarget::kFurniture:
                    case PackageTarget::kObjectType1A:
                    case PackageTarget::kObjectType1B:
                        canActivate = true;
                        break;
                    default:
                        procedureType = kProcedureExploreAcquireGeneric;
                        return;
                    }
                }
                if (canActivate) {
                    procedureType = kProcedureExploreActivate;
                } else {
                    procedureType = kProcedureExploreAcquire;
                }
            }
        }
        break;
    case kEat:
        procedureType = kProcedureEat;
        break;
    case kSleep:
        procedureType = kProcedureSleep;
        break;
    case kFollow:
        if (packTarg) {
            const PackageLocation* const location = GetPackageSecondLocation();
            if (location && (location->GetLocType() == PackageLocation::kNearLinkedReference || location->GetLocReference() ||
                             location->GetLocObject() || location->GetLocObjectType())) {
                procedureType = kProcedureFollowWithEscort;
            } else {
                procedureType = kProcedureFollowWithoutEscort;
            }
        } else {
            procedureType = kProcedureNone;
        }
        break;
    case kDialogue:
    case kInGameDialogue:
        procedureType = kProcedureDialogue;
        break;
    case kEscort: {
        bool isActor = false;
        if (packTarg) {
            switch (packTarg->GetTargType()) {
            case PackageTarget::kNearReference: {
                const ObjectRefHandlePtr reference(packTarg->GetTargReference());
                if (reference && GetObjectReference(reference.get()) && GetObjectReference(reference.get())->GetFormType() == kNPCForm) {
                    isActor = true;
                }
            } break;
            case PackageTarget::kLinkedReference:
                if (a_linkedRef && GetObjectReference(a_linkedRef) && GetObjectReference(a_linkedRef)->GetFormType() == kNPCForm) {
                    isActor = true;
                }
                break;
            case PackageTarget::kObjectID:
                if (packTarg->GetTargObject() && packTarg->GetTargObject()->GetFormType() == kNPCForm) {
                    isActor = true;
                }
                break;
            case PackageTarget::kObjectType:
                if (packTarg->GetTargObjectType() == PackageTarget::kActors) {
                    isActor = true;
                }
            }
            if (isActor) {
                procedureType = kProcedureEscortActor;
            } else {
                procedureType = kProcedureEscortObject;
            }
        } else {
            procedureType = kProcedureNone;
        }
        break;
    }
    case kActivate:
        procedureType = kProcedureActivate;
        break;
    case kAlarm:
        procedureType = kProcedureAlarm;
        break;
    case kTrespass:
        procedureType = kProcedureTrespass;
        break;
    case kGetUpFromChairBed:
        procedureType = kProcedureGetUp;
        break;
    case kDoNothing:
        procedureType = kProcedureDoNothing;
        break;
    case kAccompany:
        procedureType = kProcedureAccompany;
        break;
    case kUseItemAt:
        procedureType = kProcedureUseItemAt;
        break;
    case kUseWeapon:
        procedureType = kProcedureUseWeapon;
        break;
    case kAmbush:
        procedureType = kProcedureAmbush;
        break;
    case kSurface:
        procedureType = kProcedureSurface;
        break;
    case kFlee:
        procedureType = kProcedureFlee;
        break;
    case kFleeNotCombat:
        procedureType = kProcedureFleeNonCombat;
        break;
    case kSpectator:
        procedureType = kProcedureObserveCombat;
        break;
    case kSearchForAttacker:
        procedureType = kProcedureSearch;
        break;
    case kAvoidPlayer:
        procedureType = kProcedureAvoidPlayer;
        break;
    case kSandbox:
        procedureType = kProcedureSandbox;
        break;
    case kPatrol:
        procedureType = kProcedurePatrol;
        break;
    case kReactToDestroyedObject:
        procedureType = kProcedureExplosionReaction;
        break;
    case kReactToGrenadeOrMine:
        procedureType = kProcedureGrenadeMineReaction;
        break;
    case kGuard:
        procedureType = kProcedureGuard;
        break;
    case kStealWarning:
        procedureType = kProcedureStealWarn;
        break;
    case kPickPocketWarning:
        procedureType = kProcedurePickpocketWarn;
        break;
    case kMovementBlocked:
        procedureType = kProcedureMovementBlocked;
        break;
    case kUnk39:
        procedureType = kProcedure47;
        break;
    case kUnk41:
        procedureType = kProcedure21;
        break;
    case kUnk42:
        procedureType = kProcedure22;
        break;
    case kUnk43:
        procedureType = kProcedure32;
        break;
    default:
        procedureType = kProcedureNone;
    }

    if (procedureType == kProcedureNone) {
        // NOTE: the text goes to a warning that the release build does not show.
        char message[260];
        BSsprintf(message, sizeof(message), g_invalidPackageFormat18d5670, GetFormEditorID());
        procedureType = kProcedureExploreTravel;
        SetPackageType(kTravel);
    }
}
