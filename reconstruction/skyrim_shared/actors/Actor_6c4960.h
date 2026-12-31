// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// unk00, RegenFlag, g_healthCombat, g_magickaCombat, g_staminaCombat, g_bleedoutRateSetting, g_essentialRegen: GUESS(low)
// Actor, ActorValue, GetRegenRate6c4960, HandleEntryPoint, Setting: labelled in Actor_6cbee0.h and its includes
// RaceRegen: GUESS(low) STANDIN; the race layout of Actor_67a7e0.h without its conflicting Actor declaration
// TESRace::data, RACE_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); represented together as RaceRegen::flags at 0xE8 + 0x20
// kNoPerk, kHealthPerk, kEssentialDownState, kBleedoutState, kBlockRecoveryBit, kCombatRegenBit: GUESS(low); local names for BGSEntryPoint, ActorState, Actor and RACE_DATA values from CommonLibSSE-NG
// value, rate, combat, amount, extra, mult, perk, state, base, fraction, point, actor, bit, AV: GUESS(low)
#pragma once
#include "skyrim_shared/actors/Actor_6cbee0.h"

// The race member needed to check combat regeneration.
struct RaceRegen
{
    std::uint64_t unk00[0x21];  // 00
    std::uint32_t flags;        // 108
};
static_assert(offsetof(RaceRegen, flags) == 0x108, "race flags offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "actor flags offset");

extern Setting g_healthCombat; // data at 0x20a1358
extern Setting g_magickaCombat; // data at 0x20a1328
extern Setting g_staminaCombat; // data at 0x20a1340
extern Setting g_bleedoutRateSetting; // data at 0x20a13b8
extern Setting g_essentialRegen; // data at 0x20a0ff8
void HandleEntryPoint(std::uint32_t point, Actor* actor, float* value); // callee at 0x38cff0

// Test a flag by its bit index.
inline bool RegenFlag(unsigned flags, unsigned bit) { return ((flags >> bit) & 1) != 0; }
