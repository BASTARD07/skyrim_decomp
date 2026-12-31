// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x464650 BGSProcedureEat::Process
// Adapted bodies: BGSProcedureEat::Process from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_b_f4.cpp:365
// state, actor, target, food, linked, form, quest, data: GUESS(low)
#include "BGSProcedureEat_464650.h"

// Finds out once what the actor shall eat, then lets the meal go on in the way that suits how closely the actor is simulated.
void BGSProcedureEat::Process(BGSProcessContext& a_context) const
{
    BGSProcedureEatExecState& state = static_cast<BGSProcedureEatExecState&>(a_context.rExecState);
    if (!state.pFoodObject && state.eObjectType == PACKAGE_OBJECT_TYPE_NONE) {
        const PackageTarget* const target = GetTargetParam(a_context, kFoodParam);
        if (target) {
            switch (target->GetTargType()) {
            case PACK_TARG_REF:
                if (const ObjectRefPtr food{ target->GetTargReference() }) {
                    state.pFoodObject = food->objectReference;
                }
                break;
            case PACK_TARG_LINKED_REF: {
                Actor* const               actor = a_context.rParams.pActor;
                const TESObjectREFR* const linked = actor->GetLinkedRef(nullptr);
                if (linked) {
                    state.pFoodObject = linked->objectReference;
                }
                break;
            }
            case PACK_TARG_OBJECT: {
                TESForm* const form = target->GetTargObject();
                if (form && form->IsBoundObject()) {
                    state.pFoodObject = static_cast<TESBoundObject*>(form);
                }
                break;
            }
            case PACK_TARG_OBJ_TYPE:
                state.eObjectType = target->GetTargObjectType();
                break;
            case PACK_TARG_REF_ALIAS: {
                TESQuest* const quest = a_context.rParams.pQuest;
                if (quest) {
                    if (const ObjectRefPtr food{ quest->CreateRefHandleByAliasID(target->GetTargAlias()) }) {
                        state.pFoodObject = food->objectReference;
                    }
                }
                break;
            }
            case PACK_TARG_SELF: {
                Actor* const actor = a_context.rParams.pActor;
                state.pFoodObject = actor->Function68be20()->object;
                break;
            }
            }
        }
        if (!state.pFoodObject && state.eObjectType == PACKAGE_OBJECT_TYPE_NONE) {
            a_context.SetNodeFailed();
            return;
        }
    }

    state.bEatAllowed = GetBoolParam(a_context, kAllowParam);
    Actor* const actor = a_context.rParams.pActor;
    switch (actor->Function6af250()) {
    case 0:
    case 1:
        state.ProcessHigh(a_context);
        break;
    case 2:
    case 3:
        a_context.SetNodeSucceeded();
        break;
    }
}
