// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference, BGSSaveGameBuffer::GetActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, size, bufferPosition: GUESS(low); field names from CrashLogger PDB layout
// BGSSaveGameBuffer::SaveVariable, a_value: GUESS(low); as in BGSSaveGameBuffer_17ad80.h
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm;
class TESObjectREFR;
class Actor;

class BGSSaveGameBuffer
{
public:
	virtual TESForm* GetForm();       // 01
	virtual TESObjectREFR* GetReference();  // 02
	virtual Actor* GetActor();        // 03
	void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // compared: 0x639f00
	void SaveVariable(std::uint32_t a_value);  // callee at 0x639cd0
	void Function63a070(std::uint32_t a_size);  // compared: 0x63a070

	void* buffer;                // 08
	std::uint32_t size;          // 10
	std::uint32_t bufferPosition; // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
