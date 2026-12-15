// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESNPC: STANDIN EXE_RTTI
// ExtraDataList, ExtraFactionChanges, TESActorBaseData, TESFaction, actorData, factions, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function69c810, FactionRankArray, Visitor6b5e60, Function1dc190, Function1dc3e0, Lock73aa20, TESFaction::Function3b4cd0, TESFaction::IsBit6Set, begin, end, capacity, inlineData, heapData, lock, unk40, unk00, unk04, unk5C, GetFactionChanges, unk48: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction
{
public:
	void Function3b4cd0(std::int32_t a_arg);

	bool IsBit6Set() const
	{
		return (flags >> 6) & 1;
	}

	std::uint8_t unk00[0x58];  // 00
	std::uint32_t flags;  // 58
	std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(TESFaction, flags) == 0x58, "TESFaction::flags offset");

class FactionRankArray
{
public:
	std::uint8_t unk00[0x18];  // 00
};

class TESActorBaseData
{
public:
	std::uint8_t unk00[0x40];  // 00
	FactionRankArray factions;  // 40
};

class TESNPC
{
public:
	std::uint8_t unk00[0x30];  // 00
	TESActorBaseData actorData;  // 30
};

class ExtraFactionChanges
{
public:
	std::uint8_t unk00[0x10];  // 00
	FactionRankArray factions;  // 10
};

class ExtraDataList
{
public:
	ExtraFactionChanges* GetFactionChanges();

	std::uint8_t unk00[0x30];  // 00
};

// The size and release bookkeeping that ends a small array.
class Lock73aa20
{
public:
	Lock73aa20();
	~Lock73aa20();

	std::uint32_t size;  // 00
};

// Collects factions into an inline-first array.
class Visitor6b5e60
{
public:
	Visitor6b5e60() :
		capacity(0x80000000)
	{}

	~Visitor6b5e60()
	{
		if (capacity < 0 || heapData) {
			Release();
			lock.size = 0;
		}
	}

	void Function1dc190(FactionRankArray& a_base, FactionRankArray& a_changes);
	void Function1dc3e0(FactionRankArray& a_base);
	void Release();

	TESFaction** begin()
	{
		return lock.size == 0 ? nullptr : (capacity < 0 ? inlineData : heapData);
	}

	TESFaction** end()
	{
		return lock.size == 0 ? nullptr : ((static_cast<std::uint32_t>(capacity) >> 31) ? inlineData : heapData) + lock.size;
	}

	std::int32_t capacity;  // 00
	std::uint32_t unk04;  // 04
	union
	{
		TESFaction* inlineData[128];  // 08
		TESFaction** heapData;  // 08
	};
	Lock73aa20 lock;  // 408
};
static_assert(offsetof(Visitor6b5e60, lock) == 0x408, "Visitor6b5e60::lock offset");

class Character
{
public:
	void Function69c810(std::int32_t a_arg);

	std::uint8_t unk00[0x40];  // 00
	TESNPC* unk40;  // 40
	std::uint8_t unk48[0x28];  // 48
	ExtraDataList extraList;  // 70
};
static_assert(offsetof(Character, unk40) == 0x40, "Character::unk40 offset");
static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
