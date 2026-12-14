// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, unkE8, unk204: STANDIN GUESS(low)
// PlayerCharacter, gPlayerCharacter and its callees: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class Character
{
public:
	void Function6a01c0(bool a_set, bool a_flag);

	std::uint8_t unk00[0xE8];  // 00
	std::uint32_t unkE8;  // E8
	std::uint8_t unkEC[0x118];  // EC
	std::uint32_t unk204;  // 204
};

class PlayerCharacter : public Character
{
public:
	void Function757eb0();
	void Function757ed0();
};

extern PlayerCharacter* gPlayerCharacter;  // data at 0x3230778
