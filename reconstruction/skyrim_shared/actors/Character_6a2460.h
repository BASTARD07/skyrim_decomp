// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, unk137 and callee names: STANDIN GUESS(low)
// ProcessEntry, ProcessItem, unk15: STANDIN GUESS(low)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class Character;

struct ProcessItem
{
	std::uint8_t unk00[0x15];  // 00
	std::uint8_t unk15;  // 15
};

class ProcessEntry
{
public:
	ProcessItem* Function7c3eb0(std::int32_t a_arg1);
};

class AIProcess
{
public:
	ProcessEntry* Function6ff550(Character* a_actor, void* a_key);

	std::uint8_t unk00[0x137];  // 00
	std::uint8_t unk137;  // 137
};

class Character
{
public:
	std::uint8_t Function6a2460(void* a_key, std::int32_t a_arg2);

	std::uint8_t unk00[0xF8];  // 00
	AIProcess* currentProcess;  // F8
};
