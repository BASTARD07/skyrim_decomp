// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community declarations; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_o2.cpp:346
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:1463 (the two tests of the faction pointer in the loop)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dc840 TESActorBaseData::InitComponent
// Adapted bodies: TESActorBaseData::InitComponent from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_o2.cpp:346 (CC0-1.0)
#include "TESActorBaseData_1dc840.h"

// The form id that a member holds until its form is looked up.
inline std::uint32_t StoredID(const TESForm* a_form)
{
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_form));
}

// Looks up the forms that were stored as form ids in the owner's file; drops the factions that do not exist.
void TESActorBaseData::InitComponent(TESForm* a_owner)
{
    AutoMemContext context(kFormContext);
    TESFile* const file = a_owner ? GetFileForForm(a_owner, -1) : nullptr;

    FactionArray::Iterator it = factions.Begin();
    while (it != factions.End()) {
        FACTION_RANK& factionRank = *it;
        if (factionRank.faction) {
            std::uint32_t factionID = StoredID(factionRank.faction);
            AddCompileIndexTo(factionID, file);
            factionRank.faction = dynamic_cast<TESFaction*>(LookupFormByID(factionID));
        }
        if (!factionRank.faction) {
            it = factions.Remove(it);
        } else {
            ++it;
        }
    }

    std::uint32_t id = StoredID(voiceType);
    if (id) {
        AddCompileIndexTo(id, file);
        voiceType = dynamic_cast<BGSVoiceType*>(LookupFormByID(id));
    }
    id = StoredID(deathItem);
    if (id) {
        AddCompileIndexTo(id, file);
        deathItem = dynamic_cast<TESLevItem*>(LookupFormByID(id));
    }
    id = StoredID(baseTemplateForm);
    if (id) {
        AddCompileIndexTo(id, file);
        baseTemplateForm = LookupFormByID(id);
    }
}
