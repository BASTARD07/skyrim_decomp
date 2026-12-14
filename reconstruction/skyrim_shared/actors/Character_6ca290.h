// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6ca290: GUESS(low)
// GetEquippedRightHand, GetEquippedLeftHand: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetEquippedItemTypeId: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
	static std::uint16_t GetEquippedItemTypeId(TESForm* a_item);
};

class ActorProcess
{
public:
	TESForm* GetEquippedRightHand() const;
	TESForm* GetEquippedLeftHand() const;
};

class Character
{
public:
	std::int32_t Function6ca290();

	std::uint8_t unk00[0xF8];  // 00
	ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
