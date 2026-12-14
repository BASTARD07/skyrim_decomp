// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESPackage, ExtraDataList, AIProcess, extraList, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// ExtraDataList::GetPackage: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Character::Function67f680, TESPackage::Function49c4d0, unk20, unk00, unk28, unk78: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class TESPackage
{
public:
	bool Function49c4d0();
};

class ExtraDataList
{
public:
	TESPackage* GetPackage();

	std::uint8_t unk00[0x30];  // 00
};

class AIProcess
{
public:
	std::uint8_t unk00[0x20];  // 00
	TESPackage* unk20;  // 20
};

class Character
{
public:
	TESPackage* Function67f680();

	std::uint8_t unk00[0x70];  // 00
	ExtraDataList extraList;  // 70
	std::uint8_t unkA0[0x58];  // A0
	AIProcess* currentProcess;  // F8
};
