// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6cb840: GUESS(low)
// ActorProcess, HitData, SetLastHitDamage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class HitData;

class ActorProcess
{
public:
	void SetLastHitDamage(const HitData& a_hit);
};

class Character
{
public:
	void Function6cb840(const HitData& a_hit);

	std::uint8_t unk00[0xF8];  // 00
	ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
