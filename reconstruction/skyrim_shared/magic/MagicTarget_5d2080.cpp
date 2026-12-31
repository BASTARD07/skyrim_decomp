// Source exposure: mixed (the public New Vegas and Fallout 4 sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: MagicTarget::UpdateTarget, from the cited sibling body (CC0-1.0); the tests, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:431; the null test of the actor stands there at line 438
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:47120 resembles the function (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_f4.cpp:151; the same null test at line 154
// UpdateTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// list, node, next, actor, done, player, modifier: GUESS(low); locals
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d2080 MagicTarget::UpdateTarget
#include "MagicTarget_5d2080.h"

// Moves every effect on the target on by some time and takes off those that are over. When the last effect of a potion ends for the
// player, the picture shows it, unless the player is addicted to it or it cannot cause an addiction.
void MagicTarget::UpdateTarget(float a_secondsElapsed)
{
    BSSimpleList<ActiveEffect*>* const list = GetActiveEffectList();
    BSSimpleList<ActiveEffect*>* node = list;
    if (MagicTargetIsActor()) {
        Actor* const actor = static_cast<Actor*>(this);
        // Both cited sibling bodies test the actor for null here too.
        if (!actor || !actor->currentProcess) {
            return;
        }
    }

    flags |= kUpdating;
    while (node && !node->IsEmpty()) {
        BSSimpleList<ActiveEffect*>* next = node->next;
        ActiveEffect* const activeEffect = node->item;
        if (activeEffect) {
            const bool done = activeEffect->IsRemovalPending();
            if (activeEffect->Function5bb750()) {
                activeEffect->UpdateEffect(a_secondsElapsed);
            }
            if (!done && activeEffect->IsDispelled()) {
                MagicItem* const spell = activeEffect->GetSpell();
                MagicTarget* const target = activeEffect->target;
                activeEffect->SetRemovalPending();
                PlayerCharacter* const player = g_player3230778;
                if (target == player && spell->GetSpellType() == MagicSystem::SpellType::kPotion &&
                    target->IsLastEffect(spell, activeEffect) && !target->IsAddictedTo(spell) &&
                    static_cast<AlchemyItem*>(spell)->data.addictionItem) {
                    TESImageSpaceModifier* const modifier = dynamic_cast<TESImageSpaceModifier*>(
                        BGSDefaultObjectManager::GetSingleton()->GetObject(DEFAULT_OBJECT::kDrugWearsOffImageSpace));
                    if (modifier) {
                        TESImageSpaceModifier::ApplyFromMagic(modifier, 1.0f, nullptr);
                    }
                }
            }
            if (activeEffect->IsRemovalPending()) {
                if (node == list) {
                    next = node;
                }
                Function5d3980(activeEffect, true);
            }
        }
        node = next;
    }
    flags &= ~kUpdating;

    DispelQueuedSpells();
}
