// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, Character::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a2580, ProcessEntry, AIProcess::Function6ff550, ProcessEntry::unk20, ProcessEntry::Function7c4030, Entry6a2580, Entry6a2580::Function7c6600, Entry6a2580::unk14, Entry6a2580::unk15, Data6a2580, Data6a2580::unk54, Manager369a810, Manager369a810::Functioncde810, g_369a810, g_369ac98, Functioncde250, unk00, unk08, unk16: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The game heap singleton at 0x369a810 (guess); it is initialised on first use.
class Manager369a810
{
public:
	void Functioncde810(std::uint32_t* a_state);
	void* Functioncde250(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);
};

extern Manager369a810 g_369a810;
extern std::uint32_t g_369ac98;

// The record the process entry holds at 20; 0x48 bytes from the game heap.
class Entry6a2580
{
public:
	static void* operator new(std::size_t a_size) throw()
	{
		if (g_369ac98 != 2) {
			g_369a810.Functioncde810(&g_369ac98);
		}
		return g_369a810.Functioncde250(a_size, 0, false);
	}

	Entry6a2580();
	void Function7c6600(std::uint32_t a_first, std::uint8_t a_second, std::uint8_t a_third, std::uint32_t a_fourth, const std::uint32_t* a_fifth, const std::uint32_t* a_sixth);

	std::uint8_t unk00[0x14];  // 00
	std::uint8_t unk14;        // 14
	std::uint8_t unk15;        // 15
	std::uint8_t unk16[0x32];  // 16
};
static_assert(sizeof(Entry6a2580) == 0x48, "Entry6a2580 size");
static_assert(offsetof(Entry6a2580, unk15) == 0x15, "Entry6a2580::unk15 offset");

class Data6a2580
{
public:
	std::uint8_t unk00[0x54];  // 00
	std::uint32_t unk54;       // 54
};
static_assert(offsetof(Data6a2580, unk54) == 0x54, "Data6a2580::unk54 offset");

class ProcessEntry
{
public:
	void Function7c4030(Entry6a2580* a_entry);

	std::uint8_t unk00[0x20];  // 00
	Entry6a2580* unk20;        // 20
};
static_assert(offsetof(ProcessEntry, unk20) == 0x20, "ProcessEntry::unk20 offset");

class Character;

class AIProcess
{
public:
	ProcessEntry* Function6ff550(Character* a_ref, void* a_arg);
};

class Character
{
public:
	virtual void Unk_00();

	void Function6a2580(Data6a2580* a_arg);

	std::uint8_t unk08[0xF0];   // 08
	AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
