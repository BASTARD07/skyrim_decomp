// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x639ff0 BGSSaveFormBuffer::sub_140599EA0
// BGSSaveFormBuffer, BGSSaveGameBuffer, TESForm, TESObjectREFR, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer::sub_140599EA0: CRASHLOGGER_PDB(59818@2026.10.24)
// buffer, unk10, size, unk18: GUESS(low); field names/shapes inferred from measured accesses
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm;
class TESObjectREFR;
class Actor;

class BGSSaveGameBuffer
{
public:
	virtual ~BGSSaveGameBuffer();
	virtual TESForm*       GetForm();
	virtual TESObjectREFR* GetReference();
	virtual Actor*         GetActor();

	std::uint8_t* buffer;  // 08
	std::uint32_t unk10;   // 10
	std::uint32_t size;    // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
	// 0x639ff0
	void sub_140599EA0(const void* a_data, std::uint32_t a_count, std::uint32_t a_offset);

	std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");
