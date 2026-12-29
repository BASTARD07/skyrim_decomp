// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; names of momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names taken from merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x399800 BGSQuestInstanceText::GetFullNameFormIDForAlias
// CI hash: 0x399800 ?GetFullNameFormIDForAlias@BGSQuestInstanceText@@SAIPEBVBGSBaseAlias@@PEBVTESQuest@@@Z
// Adapted bodies: none
#include "BGSQuestInstanceText_399800.h"

// Tells which form gives an alias its name: for a reference the form it is based on, and for one based on a person the
// first template in the chain that does not take its base data from another one.
std::uint32_t BGSQuestInstanceText::GetFullNameFormIDForAlias(const BGSBaseAlias* apAlias, const TESQuest* apQuest)
{
    std::uint32_t result = 0;
    if (apAlias && apAlias->GetTypeString().text == g_refAliasName31e0290) {
        ObjectRefHandle handle;
        apQuest->CreateRefHandleByAliasID(handle, apAlias->aliasID);
        const RefPtr17ebe0 ref(handle);
        if (ref) {
            TESForm* form = ref->baseForm;
            if (form->formType == kNpcFormType) {
                TESNPC* npc = static_cast<TESNPC*>(form);
                if (ref->IsLeveled()) {
                    npc = ref->extraList.GetLeveledNPC();
                    if (npc && npc->actorData.GetTemplateUseFlag(TESActorBaseData::kTemplateUseBaseData)) {
                        npc = ref->extraList.Function1696a0();
                    }
                }
                while (npc) {
                    if (!npc->actorData.GetTemplateUseFlag(TESActorBaseData::kTemplateUseBaseData)) {
                        break;
                    }
                    TESForm* next = npc->actorData.GetBaseTemplate();
                    if (!next || next->formType != kNpcFormType) {
                        npc = nullptr;
                        break;
                    }
                    npc = static_cast<TESNPC*>(next);
                }
                if (npc) {
                    result = npc->formID;
                }
            } else {
                result = form->formID;
            }
        }
    } else {
        // NOTE: original reads the alias here even when it is null.
        AliasData_399800* data = apQuest->FindAliasData(apAlias->aliasID);
        if (data) {
            result = data->formID;
        }
    }
    return result;
}
