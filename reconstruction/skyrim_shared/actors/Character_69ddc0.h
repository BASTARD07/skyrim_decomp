// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, unk137 and process callee: STANDIN GUESS(low)
// PlayerGlobals, gActor31df300, gPlayerGlobals, Function6b2e50 and members: STANDIN GUESS(low)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class Character;

class AIProcess
{
public:
	void Function720f80(Character* a_actor, std::int32_t a_arg2, void* a_arg3, void* a_arg4);

	std::uint8_t unk00[0x137];  // 00
	std::uint8_t unk137;  // 137
};

class Character
{
public:
	void Function69ddc0(void* a_arg1, void* a_arg2);

	std::uint8_t unk00[0xF8];  // 00
	AIProcess* currentProcess;  // F8
};

struct PlayerGlobals
{
	std::uint8_t unk00[0x160];  // 00
	std::uint32_t unk160;  // 160
	std::uint32_t unk164;  // 164
};

extern Character* gActor31df300;  // data at 0x31df300
extern PlayerGlobals* gPlayerGlobals;  // data at 0x219e5c0

void Function6b2e50(Character* a_actor, void* a_arg1, void* a_arg2);
