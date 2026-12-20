// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6cc990 Actor::DoCombatSpellApply
// Adapted bodies: none
#include "Actor_6cc990.h"

/// Converts a reference to an Actor when its form type matches ActorCharacter.
static inline Actor* AsActor(TESObjectREFR* a_ref)
{
    return (a_ref->formType == 62) ? reinterpret_cast<Actor*>(a_ref) : nullptr;
}

/// Computes disease-resistance roll threshold and returns whether the disease applies.
static inline bool CheckDiseaseApply(std::int32_t a_chance)
{
    constexpr float kRollScale = 100.0f / 4294967296.0f;
    void* rng = Function1ea850();
    const std::uint32_t raw = GetRandomNumber(rng, static_cast<std::uint32_t>(-1));
    return static_cast<float>(raw) * kRollScale < Function422080(a_chance);
}

/// Applies a combat spell or rolled disease effect from this actor to the target reference.
void Actor::DoCombatSpellApply(MagicItem* a_spell, TESObjectREFR* a_target)
{
    const bool isDisease = a_spell->GetSpellType() == 1;
    bool apply = true;
    if (isDisease) {
        Actor* targetActor = nullptr;
        if (a_target) {
            targetActor = AsActor(a_target);
        }
        std::int32_t resist;
        if (targetActor) {
            resist = static_cast<std::int32_t>(targetActor->actorValueOwner.GetActorValue(45));
        } else {
            resist = 100;
        }
        apply = CheckDiseaseApply(resist);
    }

    if (!apply) {
        return;
    }

    MagicCaster* caster = GetMagicCaster(3);
    if (!caster) {
        return;
    }

    if (caster->CastSpellImmediate(a_spell, a_target, false, false) &&
        isDisease &&
        a_target &&
        a_target == reinterpret_cast<TESObjectREFR*>(g_player)) {
        char buf[512];
        const char* prefix = g_diseaseContractedText;
        const char* spellName = a_spell->fullName.GetFullName();
        Function118990(buf, 512, g_diseaseFormat_6cc990, prefix, spellName);
        ShowNotification(buf, nullptr, true);
        Event_6d0eb0 event;
        GetDiseaseEventSource()->SendEvent(&event);
    }
}
