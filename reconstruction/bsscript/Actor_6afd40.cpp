// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling uses were read; the call of TESObjectREFR_Events::SendEquip was then taken from them. Names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6afd40 Actor::UnequipItem
// Adapted bodies: Actor::UnequipItem, its equip event call only; the header names the helpers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbea80.cpp:881
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dc0ea0.cpp:514
#include "Actor_6afd40.h"

// Announces that the actor takes an item off, with the ids its extra data gives it, then has the equip manager take it off.
void Actor::UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object, std::int32_t a_itemCount, ExtraDataList* a_itemExtra)
{
    std::uint16_t uniqueID = 0;
    std::uint32_t originalRefr = 0;
    if (a_itemExtra) {
        std::uint32_t baseID = 0;
        a_itemExtra->GetUniqueIDs(&uniqueID, &baseID);
        const BSPointerHandleSmartPointer<TESObjectREFR> original(a_itemExtra->GetReferenceHandle());
        if (original) {
            originalRefr = original->formID;
        }
    }

    TESObjectREFR_Events::SendEquip(BSPointerHandleSmartPointer<TESObjectREFR>(CreateRefHandle()), a_object->GetFormID(), uniqueID, originalRefr, false);

    g_equipMgr31a42f8->UnequipObject(this, a_object, a_itemExtra, a_itemCount, nullptr, false, false, false, false, nullptr);
}
