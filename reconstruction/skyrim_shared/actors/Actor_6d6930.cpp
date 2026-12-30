// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the float comparison with zero has no unordered-result check, which matches only under the fast floating-point recipe.
// 0x6d6930 Actor::Function6d6930
// CI hash: 0x6d6930 ?Function6d6930@Actor@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// result, spell, busyHands, idle, caster, source, cast, allowed: GUESS(low)
#include "Actor_6d6930.h"

namespace
{
constexpr std::uint32_t kDualCastEntryPoint = 0x4B;

// Whether a perk of the player lets the spell be cast with both hands.
inline bool HasDualCastPerk(MagicItem* a_spell)
{
    float allowed = 0.0f;
    HandleEntryPoint(kDualCastEntryPoint, g_player3230778, a_spell, &allowed);
    return allowed != 0.0f;
}
}

// Casts the spell of the left hand with both hands. That needs idle casters, the same plain spell in both hands and,
// for the player, a perk. Returns whether the cast started.
bool Actor::Function6d6930(TESObjectREFR* a_desiredTarget)
{
    bool             result = false;
    MagicItem* const spell = selectedSpells[0];
    if (spell) {
        std::uint8_t busyHands = 0;
        bool         idle = true;
        for (std::uint32_t i = 0; i < SlotTypes::kTotal && idle; ++i, idle = busyHands == 0) {
            const MagicCaster* const caster = magicCasters[i];
            if (caster) {
                const std::int32_t source = static_cast<std::int32_t>(caster->GetCastingSource());
                if (caster->currentSpell) {
                    busyHands |= 1 << source;
                }
            }
        }
        if (!busyHands && spell == selectedSpells[1] && spell->GetSpellType() == MagicSystem::SpellType::kSpell) {
            if (this != g_actor31df300 || HasDualCastPerk(spell)) {
                SetDualCasting(true);
                MagicItem* const cast = selectedSpells[0];
                result = GetMagicCaster(MagicSystem::CastingSource::kLeftHand)->CastSpell(cast, a_desiredTarget, false);
                SetDualCasting(result);
            }
        }
    }
    return result;
}
