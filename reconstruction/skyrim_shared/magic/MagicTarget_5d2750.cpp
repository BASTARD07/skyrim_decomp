// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: MagicTarget::CheckAddiction, from the cited Fallout 4 body (CC0-1.0); the tests, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_f2.cpp:137
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:1454
// CheckAddiction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// chance, actor, monitor, magnitude, roll, notify, caster, modifier: GUESS(low); locals
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5d2750 MagicTarget::CheckAddiction
#include "MagicTarget_5d2750.h"

// Rolls whether an actor gets addicted to a potion it took. The chance grows with recent use when the potion keeps count of it, and perks
// may change it. Returns whether the player got a new addiction.
bool MagicTarget::CheckAddiction(AlchemyItem* a_potion)
{
    float chance;
    if (!a_potion || !a_potion->GetAddiction(chance) || chance == 0.0f) {
        return false;
    }
    Actor* const actor = GetOwnerActor();
    if (!actor) {
        return false;
    }

    Effect* const monitor = a_potion->GetUsageMonitorEffect();
    if (monitor) {
        const float magnitude = GetUsageMonitorEffectMagnitude(a_potion);
        if (magnitude <= g_fAddictionUsageMonitorThreshold20ab8f8.GetFloat()) {
            return false;
        }
        chance = (magnitude - g_fAddictionUsageMonitorThreshold20ab8f8.GetFloat()) * 0.01f;
    }
    HandleEntryPoint(ENTRY_POINT::kModAddictionChance, actor, &chance);

    const std::int32_t roll = BSRandom::UnsignedInt(0xFFFFFFFF) % 100;
    if (chance * 100.0f <= roll) {
        EvaluateSpellConditions();
        return false;
    }

    const bool notify = actor == g_actor31df300 && !actor->IsAddictedTo(a_potion);
    if (monitor) {
        DispelMatchingActiveEffects(monitor, a_potion);
    }
    MagicCaster* const caster = actor->GetMagicCaster(MagicSystem::CastingSource::kInstant);
    if (caster) {
        caster->CastAddiction(a_potion->data.addictionItem, false);
    }
    SetDisplacementSpell(a_potion, a_potion->data.addictionItem);
    if (notify) {
        TESImageSpaceModifier* const modifier = dynamic_cast<TESImageSpaceModifier*>(LookupByID(kAddictedImageSpaceID));
        ImageSpaceModifierInstanceForm::Trigger(modifier, 1.0f, nullptr);
        return true;
    }
    return false;
}
