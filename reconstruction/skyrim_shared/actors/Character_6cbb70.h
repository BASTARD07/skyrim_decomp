// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6cbb70: GUESS(low)
// BSFixedString, IAnimationGraphManagerHolder, GetGraphVariableBool, data, actorState1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner1544f0, Function1544f0, variableName, graphHolder, unk204, TestBit: STANDIN GUESS(low)
// TestBit is the flag-test helper of docs/matching-cookbook.md (rule 16).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; not opened; nothing adapted)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
	const char* data;
};

struct Owner1544f0
{
	static Owner1544f0* Function1544f0();

	std::uint8_t unk00[0x320];  // 00
	BSFixedString variableName;  // 320
};

// Only the slot called here is named.
class IAnimationGraphManagerHolder
{
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual void Unk_07();
	virtual void Unk_08();
	virtual void Unk_09();
	virtual void Unk_0A();
	virtual void Unk_0B();
	virtual void Unk_0C();
	virtual void Unk_0D();
	virtual void Unk_0E();
	virtual void Unk_0F();
	virtual void Unk_10();
	virtual void Unk_11();
	virtual bool GetGraphVariableBool(const BSFixedString& a_name, bool& a_out) const;  // 12
};

// A flag-word bit test by bit number.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
	return ((a_flags >> a_bit) & 1) != 0;
}

class Character
{
public:
	bool Function6cbb70();

	std::uint8_t unk00[0x38];  // 00
	IAnimationGraphManagerHolder graphHolder;  // 38
	std::uint8_t unk40[0x88];  // 40
	std::uint32_t actorState1;  // C8
	std::uint8_t unkCC[0x138];  // CC
	std::uint32_t unk204;  // 204
};
static_assert(offsetof(Character, graphHolder) == 0x38, "graphHolder offset");
static_assert(offsetof(Character, actorState1) == 0xC8, "actorState1 offset");
static_assert(offsetof(Character, unk204) == 0x204, "unk204 offset");
