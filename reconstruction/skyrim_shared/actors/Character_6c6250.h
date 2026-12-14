// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6c6250: GUESS(low)
// AIProcess, CachedValues, cachedValues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueInfo, ActorValueList, actorValues, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function738c10, Function738c70, g_actorValueList, TestBit: STANDIN GUESS(low)
// TestBit is the flag-test helper of docs/matching-cookbook.md (rule 16).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; not opened; nothing adapted)
#pragma once

#include <cstddef>
#include <cstdint>

class CachedValues
{
public:
	void Function738c10(std::int32_t a_actorValue);
	void Function738c70(std::int32_t a_actorValue);
};

class AIProcess
{
public:
	std::uint8_t unk00[0x50];  // 00
	CachedValues* cachedValues;  // 50
};

struct ActorValueInfo
{
	std::uint8_t unk00[0x60];  // 00
	std::uint32_t flags;  // 60
};

struct ActorValueList
{
	void* unk00;  // 00
	ActorValueInfo* actorValues[1];  // 08
};

extern ActorValueList* g_actorValueList;

// A flag-word bit test by bit number.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
	return ((a_flags >> a_bit) & 1) != 0;
}

class Character
{
public:
	void Function6c6250(std::int32_t a_actorValue);

	std::uint8_t unk00[0xF8];  // 00
	AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
