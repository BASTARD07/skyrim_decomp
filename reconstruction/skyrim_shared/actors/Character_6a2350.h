// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, ProcessEntry and callee names: STANDIN GUESS(low)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class Character;

class ProcessEntry
{
public:
	void Function7c3c10(void* a_arg1, std::int32_t a_arg2);
};

class AIProcess
{
public:
	ProcessEntry* Function6ff550(Character* a_actor, void* a_key);
};

class Character
{
public:
	bool Function6a2350(void* a_key, void* a_arg2, std::int32_t a_arg3);

	std::uint8_t unk00[0xF8];  // 00
	AIProcess* currentProcess;  // F8
};
