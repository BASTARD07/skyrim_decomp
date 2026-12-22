// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2eebe0 TESObjectREFR::Function2eebe0
// CI hash: 0x2eebe0 ?Function2eebe0@TESObjectREFR@@QEAAPEAVTESModel@@XZ
// Adapted bodies: none
#include "TESObjectREFR_2eebe0.h"

// Finds the reference's model: its extra data, the race skeleton for an actor base, the base object, or a lookup by sex.
TESModel* TESObjectREFR::Function2eebe0()
{
    TESModel* model = extraList.GetModel16fbd0();
    if (model) {
        return model;
    }
    TESBoundObject* const base = objectReference;
    if (base) {
        if (base->formType != TESForm::kNPC) {
            model = dynamic_cast<TESModel*>(base);
        } else {
            TESNPC* const npc = static_cast<TESNPC*>(base);
            TESRace* const race = npc->race;
            if (race) {
                model = &race->skeletonModels[npc->IsFemale()];
                if (!model->model.HasValue()) {
                    model = &race->skeletonModels[0];
                }
            } else {
                model = nullptr;
            }
        }
    }
    if (!model) {
        ModelSource2eebe0* const source = ModelSource2eebe0::Find1df590(objectReference);
        if (source) {
            int sex = 0;
            TESForm* const modelBase = GetModelBase300440();
            if (modelBase && modelBase->formType == TESForm::kNPC) {
                sex = static_cast<TESNPC*>(modelBase)->IsFemale();
            }
            return source->GetModel1df8d0(sex);
        }
    }
    return model;
}
