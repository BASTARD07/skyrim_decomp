// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x8f2830 Actor_8f2830::GetAttackChance
// TestBit: GUESS(low)
// Adapted bodies: none
#include "Actor_8f2830.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Scales an attack's base chance using combat-style multipliers based on target state and blocking.
float Actor_8f2830::GetAttackChance(const Actor_8f2830* a_target, const AttackData_8f2830* a_attack) const
{
    float chance = a_attack->attackChance;
    if (a_target->Function86aa30()) {
        CombatStyle_8f2830* style = GetCombatStyle();
        if (TestBit(a_attack->flags, 2)) {
            chance *= style->powerAttackMult;
        } else {
            chance *= style->normalAttackMult;
        }
    } else if (TestBit(a_attack->flags, 2) && a_target->IsBlocking() &&
               a_target->Function867ca0(this, &a_target->position, &position, nullptr, 1.0f, nullptr, false)) {
        chance *= GetCombatStyle()->bashMult;
    }
    return chance;
}
