// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the other sources of the included header).
// Code origin: adapted from f4blk_141050000_5_f2.cpp:137, cited below, and checked against the pinned image listing; f4blk_141050000_5_f4.cpp:777 only names a callee
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f2.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:777
// Adapted bodies: CombatMagicCasterWard::CheckStopCast from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f2.cpp:137 (CC0-1.0); this game asks about the attacker and marks a stopped timer with a zero duration
// CombatMagicCasterWard, CombatMagicCasterWard::GetObjectType, CombatMagicCasterWard::SaveGame, CombatMagicCasterWard::LoadGame, CombatMagicCasterWard::CheckStartCast, CombatMagicCasterWard::cooldownTimer, a_combatController, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, as in RE/C/CombatMagicCasterWard.h
// CombatMagicCasterWard::CheckStopCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); given to this address because its steps are the opposite of the merged start check just before it, not proved
// CombatMagicCasterWard::CheckForThreat: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim/ai/combat/CombatMagicCasterWard_8343c0.h
// CombatMagicCasterWard::CheckForIncomingProjectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from src/f4staging/f4blk_141050000_5_f4.cpp:777
// CombatMagicCasterWard::unk10, CombatMagicCasterWard::unk18, a_flag, a_actor, a_value: GUESS(low)
// Function679a00: GUESS(low); the merged unit skyrim_shared/actors/Actor_679a00.h has it as a member of Actor, which the shared Actor of CombatActorLock.h does not declare; the merged unmapped/support/FreeFunction_330980.h has it as a free function too
// kMagicka: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the value of that name in RE/A/ActorValues.h
// g_minimumPercentage20a2cc8, g_stopDelay20a2c98: GUESS(low); two settings
// CombatMagicCaster, CombatController, CombatActorLock, GetAttackerRef, Actor, AITimer, BGSSaveGameBuffer, BGSLoadGameBuffer: declared in or through CombatActorLock.h
#pragma once

#include "CombatActorLock.h"
#include <cstddef>
#include <cstdint>

extern float g_minimumPercentage20a2cc8;  // rva: 0x20a2cc8
extern float g_stopDelay20a2c98;          // rva: 0x20a2c98

constexpr std::int32_t kMagicka = 25;

float Function679a00(Actor* a_actor, std::int32_t a_value);  // callee at 0x679a00; guess: the share of the value that is left

// Decides when a fighter puts up a ward and lets go of it.
class CombatMagicCasterWard : public CombatMagicCaster
{
public:
    std::uint32_t GetObjectType() override;                                       // 02
    void          SaveGame(BGSSaveGameBuffer* a_buf) override;                    // 03
    void          LoadGame(BGSLoadGameBuffer* a_buf) override;                    // 04
    bool          CheckStartCast(CombatController* a_combatController) override;  // 06
    bool          CheckStopCast(CombatController* a_combatController) override;   // 07

    bool CheckForThreat(CombatController* a_combatController, bool a_flag);  // callee at 0x834660
    bool CheckForIncomingProjectile(CombatController* a_combatController);               // callee at 0x834b30

    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    AITimer       cooldownTimer;  // 20
};
static_assert(sizeof(CombatMagicCasterWard) == 0x28, "CombatMagicCasterWard size");
