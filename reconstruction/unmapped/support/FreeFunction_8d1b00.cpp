// Source exposure: mixed (the pinned image listing; declarations of skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.h and its included combat headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8d1b00 Function8d1b00
// Adapted bodies: ContextShout_8d1b00::ContextShout_8d1b00 in the header follows CombatBehaviorContextShout::CombatBehaviorContextShout (skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.cpp, MIT).
#include "FreeFunction_8d1b00.h"

// Reserves stack space and constructs a shout behavior context in place using the magic item selected by a_getter.
CombatBehaviorStack::ObjectPtr* Function8d1b00(
    CombatBehaviorStack*            a_stack,
    CombatBehaviorStack::ObjectPtr* a_out,
    const ItemGetter_8d1b00*        a_getter)
{
    Allocate_55f110(a_stack, a_out, sizeof(ContextShout_8d1b00));
    CombatBehaviorContextMagic* const slot =
        reinterpret_cast<CombatBehaviorContextMagic*>(a_stack->buffer + a_out->pos);
    ::new (slot) ContextShout_8d1b00(*a_getter->getItem(g_currentThread_tls_0x6a0->GetContext<void>()));
    return a_out;
}
