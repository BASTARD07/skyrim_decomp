// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, unk264: STANDIN GUESS(low)
// Unk21a05d0, gUnk21a05d0, UnkBaseData, unk32 and the callee names: STANDIN GUESS(low)
// formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class Character
{
public:
	void Function6a0ee0();

	std::uint8_t unk00[0x14];  // 00
	std::uint32_t formID;  // 14
	std::uint8_t unk18[0x24C];  // 18
	std::uint32_t unk264;  // 264
};

class Unk21a05d0;
extern Unk21a05d0* gUnk21a05d0;  // data at 0x21a05d0

struct UnkBaseData
{
	std::uint8_t unk00[0x32];  // 00
	std::uint8_t unk32;  // 32
};

std::uint32_t Function646040(Unk21a05d0* a_self);
void* Function301f50(Character* a_ref);
UnkBaseData* Function300ab0(Character* a_ref);
void Function29b2b0(std::uint32_t a_formID, std::uint32_t a_value);
