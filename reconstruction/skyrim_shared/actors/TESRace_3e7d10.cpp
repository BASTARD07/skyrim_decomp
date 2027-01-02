// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e7d10 TESRace::Function3e7d10
// Adapted bodies: none
#include "TESRace_3e7d10.h"

// The player's own base NPC form.
constexpr std::uint32_t kPlayerBaseFormID = 7;

// The class form type the temporary NPC takes its class from.
constexpr std::uint8_t kClassFormType = 0xA;

// Builds the head's scene node and animation data for the race and fits the character's head parts into it.
bool TESRace::Function3e7d10(NiPointer<BSFaceGenNiNode>& a_head, TESNPC* a_npc, bool a_arg3, bool a_arg4)
{
    if (!HasFaceGenHead()) {
        return false;
    }

    MemoryContextScope scope(0x51);

    BSFaceGenAnimationData* const animation = new BSFaceGenAnimationData();
    a_head = new BSFaceGenNiNode();

    a_head->SetName(BSFixedString(s_BSFaceGenNiNodeSkinned_18beda0));
    a_head->animationData = animation;
    a_head->flags &= static_cast<std::uint16_t>(~0x4);
    a_head->flags &= static_cast<std::uint16_t>(~0x10);

    bool created = false;
    if (!a_npc) {
        created = true;
        a_npc = new TESNPC();
        TESClass* const npcClass = static_cast<TESClass*>(TESDataHandler::singleton->Function1ba840(kClassFormType, 0));
        a_npc->SetClass(npcClass);
        a_npc->race = this;
    }

    BSScrapArray<BGSHeadPart*> headParts;
    if (a_npc->numHeadParts != 0) {
        headParts.ReserveMore(a_npc->numHeadParts);
        BGSHeadPart** parts = a_npc->headParts;
        std::uint32_t count = a_npc->numHeadParts;
        if (a_npc->HasOverlays()) {
            parts = a_npc->GetBaseOverlays();
            count = a_npc->GetNumBaseOverlays();
        }
        for (std::uint32_t i = 0; i < count; ++i) {
            BGSHeadPart* const part = parts[i];
            headParts.Add(part);
        }
    } else {
        a_npc->GenerateFlattenedHeadPartArray(headParts);
    }

    Function432b90(BSFaceGenManager::GetSingleton(), headParts, a_head.get(), a_npc, a_arg4);
    if (a_arg3) {
        Function433050(BSFaceGenManager::GetSingleton(), headParts, a_head.get(), a_npc);
    }
    if (a_npc->formID == kPlayerBaseFormID) {
        a_head->flags |= 0x20;
    }
    if (created) {
        delete a_npc;
    }
    return true;
}
