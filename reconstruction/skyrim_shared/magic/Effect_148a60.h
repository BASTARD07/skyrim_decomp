// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction; listing and CrashLogger PDB types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, Effect::GetCost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::GetCost: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorValueOwner, Function421dc0: GUESS(low); shapes read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class ActorValueOwner
{
public:
	float Function447180(std::uint32_t a_actorValue);
};

class Effect
{
public:
	float GetCost(Actor* a_caster) const;  // compared: 0x148a60

	std::uint8_t effectItem[0x0C];  // 00
	std::uint32_t pad0C;            // 0C
	std::uint8_t* baseEffect;       // 10
	float cost;                     // 18
	std::uint32_t pad1C;            // 1C
	std::uint8_t conditions[0x8];   // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

// Function421dc0: GUESS(low); callee at 0x421dc0, no public name
float Function421dc0(void* a_av, float a_cost, std::int32_t a_value);
