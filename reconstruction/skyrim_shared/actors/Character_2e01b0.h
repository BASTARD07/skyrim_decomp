// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, PlayerCharacter, BGSDialogueBranch, TESTopic, Character::GetExclusiveBranch, BGSDialogueBranch::startingTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function2e01b0, TESTopic::Function3ef3c0, DialogueTarget2e01b0::Function53bdd0, DialogueTarget2e01b0::Function5f0250, PlayerCharacter::singleton, g_21a36e8, g_31df408, Manager21a36e8, Manager31df408, unk00: STANDIN GUESS(low)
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

class BGSDialogueBranch
{
public:
	std::uint8_t unk00[0x30];  // 00
	TESTopic* startingTopic;   // 30
};
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "BGSDialogueBranch::startingTopic offset");

// The object behind the global at 0x21a36e8 (guess: a dialogue manager).
class Manager21a36e8
{
public:
	void* Function53bdd0(std::uint32_t a_first, std::uint32_t a_second, Character* a_speaker, PlayerCharacter* a_target, void* a_fifth, void* a_sixth);
};

// The object behind the global at 0x31df408 (guess: a branch lookup).
class Manager31df408
{
public:
	BGSDialogueBranch* Function5f0250(Character* a_ref);
};

class Character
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
	virtual void Unk_12();
	virtual void Unk_13();
	virtual void Unk_14();
	virtual void Unk_15();
	virtual void Unk_16();
	virtual void Unk_17();
	virtual void Unk_18();
	virtual void Unk_19();
	virtual void Unk_1A();
	virtual void Unk_1B();
	virtual void Unk_1C();
	virtual void Unk_1D();
	virtual void Unk_1E();
	virtual void Unk_1F();
	virtual void Unk_20();
	virtual void Unk_21();
	virtual void Unk_22();
	virtual void Unk_23();
	virtual void Unk_24();
	virtual void Unk_25();
	virtual void Unk_26();
	virtual void Unk_27();
	virtual void Unk_28();
	virtual void Unk_29();
	virtual void Unk_2A();
	virtual void Unk_2B();
	virtual void Unk_2C();
	virtual void Unk_2D();
	virtual void Unk_2E();
	virtual void Unk_2F();
	virtual void Unk_30();
	virtual void Unk_31();
	virtual void Unk_32();
	virtual void Unk_33();
	virtual void Unk_34();
	virtual void Unk_35();
	virtual void Unk_36();
	virtual void Unk_37();
	virtual void Unk_38();
	virtual void Unk_39();
	virtual void Unk_3A();
	virtual void Unk_3B();
	virtual void Unk_3C();
	virtual void Unk_3D();
	virtual void Unk_3E();
	virtual void Unk_3F();
	virtual void Unk_40();
	virtual void Unk_41();
	virtual void Unk_42();
	virtual void Unk_43();
	virtual void Unk_44();
	virtual void Unk_45();
	virtual void Unk_46();
	virtual void Unk_47();
	virtual void Unk_48();
	virtual void Unk_49();
	virtual void Unk_4A();
	virtual void Unk_4B();
	virtual void Unk_4C();
	virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D

	void* Function2e01b0();
};

class PlayerCharacter : public Character
{
public:
	static PlayerCharacter* singleton;
};

extern Manager21a36e8* g_21a36e8;
extern Manager31df408* g_31df408;
