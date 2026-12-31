// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4683b0 BGSProcedureFind::Process
// Adapted bodies: BGSProcedureFind::Process from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_1_f4.cpp:456
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:323 (BGSPackageDataBool::QData, through the merged header)
// GetTargetRef, kMinSearchWait, kMaxSearchWait, locals: GUESS(low)
#include "BGSProcedureFind_4683b0.h"

namespace
{
// The seconds until the next search, at least and at most.
constexpr float kMinSearchWait = 3.0f;
constexpr float kMaxSearchWait = 5.0f;

// Names the reference that a target stands for; the null handle when there is none.
inline ObjectRefHandle GetTargetRef(const PackageTarget* a_target, const BGSProcessContext& a_context, Actor* a_actor, PACK_TARG_TYPE a_type)
{
    ObjectRefHandle handle;
    switch (a_type) {
    case PACK_TARG_REF:
        handle = a_target->GetTargReference();
        break;
    case PACK_TARG_LINKED_REF:
        handle = GetHandle(a_actor->GetLinkedRef(nullptr));
        break;
    case PACK_TARG_REF_ALIAS: {
        TESQuest* const quest = a_context.rParams.pQuest;
        if (quest) {
            handle = quest->CreateRefHandleByAliasID(a_target->GetTargAlias());
        }
        break;
    }
    }
    return handle;
}
}

// Looks for the things a package wants, near its place and in what the actor carries, and puts them in a list.
void BGSProcedureFind::Process(BGSProcessContext& a_context) const
{
    BGSProcedureFindExecState& state = static_cast<BGSProcedureFindExecState&>(a_context.rExecState);
    if (GuardGlobal_323042c != 0 && !state.bSearchNow) {
        return;
    }
    Actor* const actor = a_context.rParams.pActor;
    if (!state.pLocation || !state.pLocation->IsValid()) {
        InitExecState(a_context);
    }
    if (state.pLocation && state.pLocation->IsValid()) {
        const BGSPackageDataTargetSelector* const targetData = GetParam<BGSPackageDataTargetSelector>(a_context, kTargetParam);
        BGSPackageDataObjectList* const           list = GetParam<BGSPackageDataObjectList>(a_context, kListParam);
        const BGSPackageDataBool* const           inventoryData = GetParam<BGSPackageDataBool>(a_context, kInventoryParam);
        bool                                      searchInventory = inventoryData ? inventoryData->QData() : true;
        const BGSPackageDataBool* const           randomizeData = GetParam<BGSPackageDataBool>(a_context, kRandomizeParam);
        const bool                                randomize = randomizeData ? randomizeData->QData() : false;
        bool                                      startTimer = false;
        if (state.fSearchTimer > 0.0f) {
            state.fSearchTimer -= g_secondsSinceLastFrame3275608;
        }
        if (targetData && list) {
            list->Clear();
            PackageTarget* const target = targetData->GetTarget();
            const PACK_TARG_TYPE  type = target->GetTargType();
            switch (type) {
            case PACK_TARG_REF:
            case PACK_TARG_LINKED_REF:
            case PACK_TARG_REF_ALIAS: {
                const ObjectRefHandle handle = GetTargetRef(target, a_context, actor, type);
                if (const ObjectRefPtr17ebe0 ref{ handle }) {
                    const FindFilterData filter = { actor, target, list, false };
                    EvaluateReferenceforFind(ref.get(), &filter);
                }
                searchInventory = false;
                break;
            }
            case PACK_TARG_SELF: {
                ObjectListItem item;
                item.hRef = actor->CreateRefHandle();
                item.pObject = nullptr;
                item.uiAcquireType = 0;
                item.fDistance = 0.0f;
                list->SortedInsert(item);
                break;
            }
            case PACK_TARG_OBJECT:
            case PACK_TARG_OBJ_TYPE: {
                bool searchContainers = true;
                // The sibling body (f4blk_1406d0000_1_f4.cpp) tests the target here as well.
                if (type == PACK_TARG_OBJ_TYPE && target) {
                    switch (target->GetTargObjectType()) {
                    case PACKAGE_OBJECT_TYPE_NONE:
                    case PACKAGE_OBJECT_TYPE_ARMOR:
                    case PACKAGE_OBJECT_TYPE_BOOK:
                    case PACKAGE_OBJECT_TYPE_INGREDIENT:
                    case PACKAGE_OBJECT_TYPE_LIGHT:
                    case PACKAGE_OBJECT_TYPE_MISC:
                    case PACKAGE_OBJECT_TYPE_PLANT:
                    case PACKAGE_OBJECT_TYPE_WEAPON:
                    case PACKAGE_OBJECT_TYPE_AMMO:
                    case PACKAGE_OBJECT_TYPE_KEY:
                    case PACKAGE_OBJECT_TYPE_POTION:
                    case PACKAGE_OBJECT_TYPE_FOOD:
                    case PACKAGE_OBJECT_TYPE_UNK16:
                    case PACKAGE_OBJECT_TYPE_UNK17:
                    case PACKAGE_OBJECT_TYPE_UNK19:
                    case PACKAGE_OBJECT_TYPE_UNK20:
                        break;
                    default:
                        searchContainers = false;
                        break;
                    }
                }
                const FindFilterData filter = { actor, target, list, searchContainers };
                startTimer = a_context.rParams.eProcessLevel <= 1;
                if (!state.bSearchNow && (!startTimer || !(state.fSearchTimer <= 0.0f) || !g_operationsMeter31e7768->CheckPermissionForEnumRefs())) {
                    startTimer = false;
                    break;
                }
                g_operationsMeter31e7768->LogEnumRefs();
                const IAIWorldLocation* const location = state.pLocation;
                // The sibling body tests the place a second time and gives up without one.
                if (location) {
                    TESObjectCELL* const cell = location->GetCell();
                    const NiPoint3&      center = location->GetLocation();
                    const float          radius = location->GetRadius();
                    if (cell && cell->IsInterior()) {
                        cell->EnumReferencesCloseToPoint(center, radius, center, radius, &EvaluateReferenceforFind, &filter);
                    } else {
                        TESWorldSpace* const worldSpace = location->GetWorldSpace();
                        if (worldSpace) {
                            worldSpace->EnumReferencesCloseToPoint(center, radius, center, radius, &EvaluateReferenceforFind, &filter);
                        }
                    }
                } else {
                    a_context.SetNodeFailed();
                }
                break;
            }
            }
            if (searchInventory) {
                const FindInventoryData filter = { actor, target, list, true };
                InventoryChanges* const changes = actor->extraList.GetInventoryChanges();
                if (changes) {
                    changes->Visit23e550(&Function469070, &filter, false);
                }
            }
            if (!list->IsEmpty()) {
                if (randomize) {
                    list->Randomize();
                }
                a_context.SetNodeSucceeded();
                if (state.bSearchNow) {
                    a_context.rParams.bFoundTarget = true;
                }
            } else if (startTimer && state.fSearchTimer <= 0.0f) {
                state.fSearchTimer = BSRandom::Float(kMinSearchWait, kMaxSearchWait);
            }
        } else {
            a_context.SetNodeFailed();
        }
    }
    state.bSearchNow = false;
}
