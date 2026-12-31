// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6c4960 Actor::GetRegenRate6c4960
// Adapted bodies: none
// CI hash: 0x6c4960 ?GetRegenRate6c4960@Actor@@QEAAMW4ActorValue@@@Z
#include "Actor_6c4960.h"

// Regeneration for the requested attribute. Bleedout uses a cached amount in
// place of the usual percentage. The rate setting is assumed to be nonzero.
// Health regeneration in combat assumes the actor has a race.
float Actor::GetRegenRate6c4960(ActorValue value)
{
    // Values of the life state, perk and flag bits in the shared actor layout.
    using AV = ActorValue;
    constexpr int kNoPerk = 92;
    constexpr int kHealthPerk = 6;
    constexpr unsigned kEssentialDownState = 7;
    constexpr unsigned kBleedoutState = 8;
    constexpr unsigned kBlockRecoveryBit = 5;
    constexpr unsigned kCombatRegenBit = 19;
    AV rate = AV::kNone;
    float combat = 1.0f;
    float amount = 0.0f;
    float extra = 0.0f;
    AV mult = AV::kNone;
    int perk = kNoPerk;
    switch (value) {
    case AV::kHealth: {
        combat = GetActorValue(AV::kCombatHealthRegenMultiply);
        if (GetEssential(true) && !IsInCombat() && this != g_player31df300) {
            extra = g_essentialRegen.GetFloat();
        }
        const auto state = (actorState1 >> 21) & 15;
        if (state != kEssentialDownState && state != kBleedoutState) {
            rate = AV::kHealRate;
        } else {
            if (combat == 0.0f) {
                combat = g_healthCombat.GetFloat();
            }
            // Reuse a cached bleedout rate, computing it from the class on first use.
            if (!RegenFlag(boolFlags, kBlockRecoveryBit)) {
                amount = Function6cf3e0();
                if (amount == 0.0f) {
                    const auto* base = data.objectReference;
                    amount = Function41dc50(base, GetClass()) / g_bleedoutRateSetting.GetFloat();
                    Function6cf3c0(amount);
                }
            } else {
                extra = 0.0f;
            }
        }
        perk = kHealthPerk;
        mult = AV::kHealRateMult;
        break;
    }
    case AV::kMagicka:
        combat = g_magickaCombat.GetFloat();
        rate = AV::kMagickaRate;
        mult = AV::kMagickaRateMult;
        break;
    case AV::kStamina:
        combat = g_staminaCombat.GetFloat();
        rate = AV::kStaminaRate;
        mult = AV::kStaminaRateMult;
        break;
    }
    if (rate != AV::kNone) {
        const float fraction = 0.01f * GetActorValue(rate);
        if (fraction > 0.0f) {
            amount = GetPermanentActorValue(value) * fraction;
        }
    }
    if (amount > 0.0f) {
        if (IsInCombat() && (value != AV::kHealth || !RegenFlag(race->flags, kCombatRegenBit))) {
            amount *= combat;
        }
        if (perk != kNoPerk) {
            HandleEntryPoint(perk, this, &amount);
        }
        if (mult != AV::kNone) {
            amount *= 0.01f * GetActorValue(mult);
        }
    }
    return extra + amount;
}
