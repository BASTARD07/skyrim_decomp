// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, AIProcess, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// Character::Function68ec90, AIProcess::Function6f4820, unkE8, unk110, unk00, unkEC, unk100: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class Actor
{
};

class AIProcess
{
public:
	void Function6f4820(Actor* a_actor, std::int32_t a_arg2, std::int32_t a_arg3, void* a_arg4);
};

class Character : public Actor
{
public:
	void Function68ec90(std::int32_t a_arg1, bool a_arg2);

	std::uint8_t unk00[0xE8];  // 00
	std::uint32_t unkE8;  // E8
	std::uint8_t unkEC[0xC];  // EC
	AIProcess* currentProcess;  // F8
	std::uint8_t unk100[0x10];  // 100
	float unk110;  // 110
};
