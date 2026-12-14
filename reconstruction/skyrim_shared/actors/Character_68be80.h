// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, ExtraDataList, InventoryChanges, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// ExtraDataList::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Character::Function68be80, InventoryChanges::Function234560, unk00: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class Character;

class InventoryChanges
{
public:
	void Function234560(void* a_arg1, std::int32_t a_arg2, std::int32_t a_arg3, void* a_arg4, std::int32_t a_arg5, Character* a_owner);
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
	void Function68be80(void* a_arg1, std::int32_t a_arg2, std::int32_t a_arg3, std::int32_t a_arg4, void* a_arg5);

	std::uint8_t unk00[0x70];  // 00
	ExtraDataList extraList;  // 70
};
