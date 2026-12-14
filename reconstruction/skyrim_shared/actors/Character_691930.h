// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// Character::Function691930, Character::Function67ed10, TESObjectREFRUnk168, unkC8, unk168, unk00: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class TESObjectREFRUnk168
{
public:
	std::uint8_t unk00[0xC8];  // 00
	void* unkC8;  // C8
};

class Character
{
public:
	bool Function691930();
	void Function67ed10();

	std::uint8_t unk00[0x168];  // 00
	TESObjectREFRUnk168* unk168;  // 168
};
