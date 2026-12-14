// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESNPC, ExtraDataList, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// Character::Function684450, Unk3b5590, Unk3b5590::Function3b5590, Unk171100, ExtraDataList::Function171100, unk28, unk30, unk230, unk40, unk204, IsUnk204Bit16, GetUnk3b5590, unk00, unk48, unkA0: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

struct Unk3b5590
{
	bool Function3b5590();
};

struct Unk171100
{
	std::uint8_t unk00[0x28];  // 00
	Unk3b5590* unk28;  // 28
	bool unk30;  // 30
};

class ExtraDataList
{
public:
	Unk171100* Function171100();

	std::uint8_t unk00[0x30];  // 00
};

class TESNPC
{
public:
	std::uint8_t unk00[0x230];  // 00
	Unk3b5590* unk230;  // 230
};

class Character
{
public:
	bool Function684450();
	bool IsUnk204Bit16() const { return (unk204 >> 16) & 1; }

	std::uint8_t unk00[0x40];  // 00
	TESNPC* unk40;  // 40
	std::uint8_t unk48[0x28];  // 48
	ExtraDataList extraList;  // 70
	std::uint8_t unkA0[0x164];  // A0
	std::uint32_t unk204;  // 204
};
