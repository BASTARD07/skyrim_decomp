// Source exposure: mixed (the pinned image listing; declarations of skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.h and its included combat headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the inline shout context initialization follows skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.cpp of this repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Function8d1b00, ItemGetter_8d1b00, ContextShout_8d1b00, Allocate_55f110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.h"

struct ItemGetter_8d1b00
{
    CombatInventoryItemMagic** (*getItem)(void* a_context);  // 00
};

CombatBehaviorStack::ObjectPtr* Allocate_55f110(
    CombatBehaviorStack*            a_stack,
    CombatBehaviorStack::ObjectPtr* a_out,
    std::uint32_t                   a_size);  // callee at 0x55f110

class ContextShout_8d1b00 : public CombatBehaviorContextMagic
{
public:
    explicit ContextShout_8d1b00(CombatInventoryItemMagic* a_item) :
        CombatBehaviorContextMagic(a_item)
    {
        shout20 = static_cast<TESShout*>(a_item->GetItem());
        if (aimController) {
            const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            const CombatActorLock             attacker(thread->controller->combatController->GetAttacker());
            const float                       releaseTime = fCombatShoutReleaseTime.GetFloat();
            const float                       time = attacker.actor->Function6d9310(shout20->Function387e20()) + releaseTime;
            aimController->unk98 = time;
            aimController->flags |= CombatProjectileAimController::kUnk10;
        }
    }

    TESShout* shout20;  // 20
};
static_assert(offsetof(ContextShout_8d1b00, shout20) == 0x20, "ContextShout_8d1b00::shout20 offset");
static_assert(sizeof(ContextShout_8d1b00) == 0x28, "ContextShout_8d1b00 size");

CombatBehaviorStack::ObjectPtr* Function8d1b00(
    CombatBehaviorStack*            a_stack,
    CombatBehaviorStack::ObjectPtr* a_out,
    const ItemGetter_8d1b00*        a_getter);  // compared: 0x8d1b00
