// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, IAnimationGraphManagerHolder, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// Character::Function690df0, IAnimationGraphManagerHolder::Function553eb0, AIProcess::~AIProcess, graphHolder, unk00, unk40: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class IAnimationGraphManagerHolder
{
public:
	void Function553eb0();

	std::uint8_t unk00[8];  // 00
};

class AIProcess
{
public:
	~AIProcess();

	std::uint8_t unk00[0x140];  // 00
};
static_assert(sizeof(AIProcess) == 0x140, "size passed to operator delete");

class Character
{
public:
	void Function690df0();

	std::uint8_t unk00[0x38];  // 00
	IAnimationGraphManagerHolder graphHolder;  // 38
	std::uint8_t unk40[0xB8];  // 40
	AIProcess* currentProcess;  // F8
};
