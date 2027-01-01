// Source exposure: mixed (community headers; FNV sibling; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x672b90 Character::AddDeathItems
// Adapted bodies: none known. The origin check reports ContextGuard::ContextGuard as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:11952 (CC0-1.0) and ContextGuard::~ContextGuard as similar to momusdigital/f3_decomp@f5bac1b5 src/bsaudio/bsaudio.cpp:168 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:11952 resembles ContextGuard::ContextGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsaudio/bsaudio.cpp:168 resembles ContextGuard::~ContextGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Character_672b90.h"

// guess: rolls the actor base's death leveled item list and adds the resulting items to this character's container.
void Character::AddDeathItems()
{
    ContextGuard guard(0x68);

    TESLevItem* deathItem = unk40->unk50;
    if (!deathItem)
    {
        return;
    }

    CalcedList calcedList;
    TESActorBase* actorBase = unk40;
    deathItem->unk30.Function1e90f0(actorBase->unk30.GetLevel(), 1, calcedList, 0, true);

    for (std::uint32_t i = 0; i < calcedList.subObj.size; ++i)
    {
        TESBoundObject* item = (calcedList.data[i].form && calcedList.data[i].form->IsBoundObject())
            ? reinterpret_cast<TESBoundObject*>(calcedList.data[i].form)
            : nullptr;
        if (!item)
        {
            continue;
        }

        if (!calcedList.data[i].extra.Function155ef0())
        {
            ExtraDataList* extraList = new ExtraDataList();
            extraList->Function160760(static_cast<std::uint16_t>(calcedList.data[i].count));
            calcedList.data[i].extra.Function156060(extraList, calcedList.data[i].form);
            AddObjectToContainer(item, extraList, calcedList.data[i].count, nullptr);
        }
        else
        {
            AddObjectToContainer(item, nullptr, calcedList.data[i].count, nullptr);
        }
    }

    InventoryChanges* invChanges = unk70.GetInvChanges_672b90();
    if (invChanges)
    {
        invChanges->InitScripts();
    }
}
