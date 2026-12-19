// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::GetAttackChance, GetAttackChance: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_8f2830, NiPoint3_8f2830, AttackData_8f2830, CombatStyle_8f2830, Function86aa30, GetCombatStyle, IsBlocking, Function867ca0, x, y, z, attackChance, flags, normalAttackMult, powerAttackMult, bashMult, position, unk00, unk20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3_8f2830
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_8f2830) == 0x0c, "NiPoint3_8f2830 size mismatch");

struct AttackData_8f2830
{
    std::uint8_t unk00[0x1c];  // 00
    float attackChance;        // 1C
    std::uint8_t unk20[0x08];  // 20
    std::uint32_t flags;       // 28
};
static_assert(offsetof(AttackData_8f2830, attackChance) == 0x1c, "attackChance offset mismatch");
static_assert(offsetof(AttackData_8f2830, flags) == 0x28, "flags offset mismatch");

struct CombatStyle_8f2830
{
    std::uint8_t unk00[0x48];  // 00
    float normalAttackMult;    // 48
    float powerAttackMult;     // 4C
    float bashMult;            // 50
};
static_assert(offsetof(CombatStyle_8f2830, normalAttackMult) == 0x48, "normalAttackMult offset mismatch");
static_assert(offsetof(CombatStyle_8f2830, powerAttackMult) == 0x4c, "powerAttackMult offset mismatch");
static_assert(offsetof(CombatStyle_8f2830, bashMult) == 0x50, "bashMult offset mismatch");

class Actor_8f2830
{
public:
    bool Function86aa30() const;
    CombatStyle_8f2830* GetCombatStyle() const;
    bool IsBlocking() const;
    bool Function867ca0(const Actor_8f2830* a_attacker, const NiPoint3_8f2830* a_targetPos,
                        const NiPoint3_8f2830* a_attackerPos, void* a_arg4, float a_arg5,
                        void* a_arg6, bool a_arg7) const;

    float GetAttackChance(const Actor_8f2830* a_target, const AttackData_8f2830* a_attack) const;

    std::uint8_t unk00[0x54];  // 00
    NiPoint3_8f2830 position;  // 54
};
static_assert(offsetof(Actor_8f2830, position) == 0x54, "position offset mismatch");
