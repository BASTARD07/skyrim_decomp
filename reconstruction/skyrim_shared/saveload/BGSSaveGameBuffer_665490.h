// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference, BGSSaveGameBuffer::GetActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::Function665490: GUESS(low)
// SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only.
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm;
class TESObjectREFR;
class Actor;

class BGSSaveGameBuffer
{
public:
	virtual TESForm* GetForm();        // 01
	virtual TESObjectREFR* GetReference();  // 02
	virtual Actor* GetActor();         // 03
	void Function665490();              // compared: 0x665490

	void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_flags);

	// Layout placeholder; this unit does not read these members.
	std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
