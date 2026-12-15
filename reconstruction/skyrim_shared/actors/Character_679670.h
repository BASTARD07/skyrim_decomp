// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, PlayerCharacter, Character::Get3D2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function679670, PlayerCharacter::singleton, Holder679670, Holder679670::unk78, Holder679670::Functioneeb7a0, Key679670, Node679670, Node679670::Unk_25, Node679670::Unk_28, Node679670::unk1C, Node679670::unk48, Node679670::unk4C, Node679670::unk50, Manager369a810, Manager369a810::Functioncde810, Manager369a810::Functioncde250, g_369a810, g_369ac98, g_3244368, g_219e5f0, g_20a1060, g_20a1048, unk00, unk08, unk20, unk54: STANDIN GUESS(low)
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

// The lookup key object at 0x3244368 (guess).
struct Key679670
{
};

// The object a node is attached to (guess: the actor's 3D); only the word at 78 is read.
class Node679670;

class Holder679670
{
public:
	Node679670* Functioneeb7a0(const Key679670* a_key);

	std::uint8_t unk00[0x78];  // 00
	std::uint32_t unk78;       // 78
};
static_assert(offsetof(Holder679670, unk78) == 0x78, "Holder679670::unk78 offset");

// A node of 0x58 bytes from the game heap.
class Node679670
{
public:
	static void* operator new(std::size_t a_size) throw()
	{
		if (g_369ac98 != 2) {
			g_369a810.Functioncde810(&g_369ac98);
		}
		return g_369a810.Functioncde250(a_size, 0, false);
	}

	Node679670();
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
	virtual void Unk_25(float a_arg);  // 25
	virtual void Unk_26();
	virtual void Unk_27();
	virtual void Unk_28(Holder679670* a_holder);  // 28

	std::uint8_t unk08[0x14];  // 08
	float unk1C;               // 1C
	std::uint8_t unk20[0x28];  // 20
	std::uint32_t unk48;       // 48
	float unk4C;               // 4C
	float unk50;               // 50
	std::uint8_t unk54[0x4];   // 54
};
static_assert(sizeof(Node679670) == 0x58, "Node679670 size");
static_assert(offsetof(Node679670, unk1C) == 0x1C, "Node679670::unk1C offset");
static_assert(offsetof(Node679670, unk48) == 0x48, "Node679670::unk48 offset");
static_assert(offsetof(Node679670, unk4C) == 0x4C, "Node679670::unk4C offset");
static_assert(offsetof(Node679670, unk50) == 0x50, "Node679670::unk50 offset");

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
	virtual void Unk_4D();
	virtual void Unk_4E();
	virtual void Unk_4F();
	virtual void Unk_50();
	virtual void Unk_51();
	virtual void Unk_52();
	virtual void Unk_53();
	virtual void Unk_54();
	virtual void Unk_55();
	virtual void Unk_56();
	virtual void Unk_57();
	virtual void Unk_58();
	virtual void Unk_59();
	virtual void Unk_5A();
	virtual void Unk_5B();
	virtual void Unk_5C();
	virtual void Unk_5D();
	virtual void Unk_5E();
	virtual void Unk_5F();
	virtual void Unk_60();
	virtual void Unk_61();
	virtual void Unk_62();
	virtual void Unk_63();
	virtual void Unk_64();
	virtual void Unk_65();
	virtual void Unk_66();
	virtual void Unk_67();
	virtual void Unk_68();
	virtual void Unk_69();
	virtual void Unk_6A();
	virtual void Unk_6B();
	virtual void Unk_6C();
	virtual void Unk_6D();
	virtual void Unk_6E();
	virtual void Unk_6F();
	virtual Holder679670* Get3D2() const;  // 70

	void Function679670(float a_arg);
};

class PlayerCharacter : public Character
{
public:
	static PlayerCharacter* singleton;
};

extern Key679670 g_3244368;
extern float g_219e5f0;
extern float g_20a1060;
extern float g_20a1048;
