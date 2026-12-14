// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6cb8b0: GUESS(low)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// PrepareHitData727a40: STANDIN GUESS(low)
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class ActorProcess
{
public:
	void PrepareHitData727a40();
};

class Character
{
public:
	void Function6cb8b0();

	std::uint8_t unk00[0xF8];  // 00
	ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
