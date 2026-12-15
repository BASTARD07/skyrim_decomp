// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, PlayerCharacter, AIProcess, TESPackage, TESTopic, ExtraDataList, Character::currentProcess, Character::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6735d0, Character::Function67f5b0, AIProcess::Function7220d0, ExtraDataList::Function16db10, TESPackage::Function497680, TESTopic::Function3ef3c0, ProcessEntry6735d0, Holder6735d0, Source6735d0, Target6735d0, Target6735d0::Function3ae570, Manager21a36e8, Manager21a36e8::Function53bdd0, PlayerCharacter::singleton, g_21a36e8, unk00, unk08, unk88: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;
class PlayerCharacter;

class TESTopic
{
public:
	void* Function3ef3c0(bool* a_failed, Character* a_first, PlayerCharacter* a_second, bool a_fifth, void* a_sixth, void* a_seventh);
};

class TESPackage
{
public:
	TESTopic* Function497680();
};

// What the second virtual call of the holder returns; it can start the actor's dialogue.
class Target6735d0
{
public:
	void* Function3ae570(Character* a_speaker, PlayerCharacter* a_target, bool* a_failed);
};

// The intermediate object between the holder and the target.
class Source6735d0
{
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual Target6735d0* Unk_03();  // 03
};

// The object whose virtual call yields the source.
class Holder6735d0
{
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual Source6735d0* Unk_02();  // 02
};

// What the process lookup returns; only the holder at 10 is read.
class ProcessEntry6735d0
{
public:
	std::uint8_t unk00[0x10];  // 00
	Holder6735d0* holder;      // 10
};
static_assert(offsetof(ProcessEntry6735d0, holder) == 0x10, "ProcessEntry6735d0::holder offset");

class AIProcess
{
public:
	ProcessEntry6735d0* Function7220d0();
};

class ExtraDataList
{
public:
	Holder6735d0* Function16db10();

	std::uint8_t unk00[0x18];  // 00
};

// The object behind the global at 0x21a36e8 (guess: a dialogue manager).
class Manager21a36e8
{
public:
	void* Function53bdd0(std::uint32_t a_first, std::uint32_t a_second, Character* a_speaker, PlayerCharacter* a_target, void* a_fifth, void* a_sixth);
};

class Character
{
public:
	virtual void Unk_00();

	void Function6735d0();
	TESPackage* Function67f5b0() const;

	std::uint8_t unk08[0x68];   // 08
	ExtraDataList extraList;    // 70
	std::uint8_t unk88[0x70];   // 88
	AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");

class PlayerCharacter : public Character
{
public:
	static PlayerCharacter* singleton;
};

extern Manager21a36e8* g_21a36e8;
