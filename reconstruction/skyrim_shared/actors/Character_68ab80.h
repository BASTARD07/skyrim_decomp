// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESNPC, ExtraDataList, InventoryChanges, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// ExtraDataList::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Character::Function68ab80, InventoryChanges::Function235ab0, unk40, unk00, unk48: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class TESNPC;

class InventoryChanges
{
public:
	void* Function235ab0(TESNPC* a_base, float& a_value, std::int32_t a_arg3, std::int32_t a_arg4, bool a_arg5);
};

class ExtraDataList
{
public:
	InventoryChanges* GetInventoryChanges();

	std::uint8_t unk00[0x30];  // 00
};

class Character
{
public:
	void* Function68ab80(std::int32_t a_arg1);

	std::uint8_t unk00[0x40];  // 00
	TESNPC* unk40;  // 40
	std::uint8_t unk48[0x28];  // 48
	ExtraDataList extraList;  // 70
};
