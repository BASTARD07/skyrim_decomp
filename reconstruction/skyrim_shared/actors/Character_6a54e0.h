// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESRace, unkCC, unk108: STANDIN GUESS(low)
// HasFlag15, Function6fe770, Function723580: GUESS(low)
// currentProcess, race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class AIProcess
{
public:
	void Function6fe770();
	void Function723580();
};

class TESRace
{
public:
	std::uint8_t unk00[0x108];  // 00
	std::uint32_t unk108;  // 108
};

inline bool HasFlag15(const TESRace* a_race)
{
	return (a_race->unk108 >> 15) & 1;
}

class Character
{
public:
	void Function6a54e0();

	std::uint8_t unk00[0xCC];  // 00
	std::uint32_t unkCC;  // CC
	std::uint8_t unkD0[0x28];  // D0
	AIProcess* currentProcess;  // F8
	std::uint8_t unk100[0xF8];  // 100
	TESRace* race;  // 1F8
};
