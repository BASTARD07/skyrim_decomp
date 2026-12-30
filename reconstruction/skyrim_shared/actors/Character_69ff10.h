// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESObjectREFR, handleRefCount: STANDIN GUESS(low)
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// ObjectRefHandle, gNullHandle, CreateRefHandle, value and extra data callee: STANDIN GUESS(low)
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../extradata/ExtraDataList_2ff700.h"

struct ObjectRefHandle;
extern ObjectRefHandle gNullHandle;  // data at 0x219e55c

class TESObjectREFR
{
public:
	std::uint8_t unk00[0x28];  // 00
	std::uint32_t handleRefCount;  // 28
};

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

struct ObjectRefHandle
{
	ObjectRefHandle() = default;

	explicit ObjectRefHandle(TESObjectREFR* a_ref)
	{
		if ((a_ref->handleRefCount & 0x3FF) == 0) {
			*this = gNullHandle;
		} else {
			CreateRefHandle(*this, a_ref);
		}
	}

	std::uint32_t value;  // 00
};

bool Function162c40(ExtraDataList* a_list, const ObjectRefHandle& a_handle);

class Character
{
public:
	bool Function69ff10(TESObjectREFR* a_ref);

	std::uint8_t unk00[0x70];  // 00
	ExtraDataList extraList;  // 70
};
