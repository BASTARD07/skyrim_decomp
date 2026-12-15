// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// ActorMagicCaster, MagicItem, EffectSetting, BSSoundHandle, GetMagicCaster, GetAVEffect, selectedSpells: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stop: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6d7770, Character::Unk_70, ActorMagicCaster::Function5c08e0, ActorMagicCaster::Function5c0a40, ActorMagicCaster::Function5cda50, ActorMagicCaster::soundHandle, EffectSetting::unkE8, Unk70Result, UnkData60, unk60, unk08, unk00, unk10, unk68, AttachCastingArt: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSoundHandle
{
public:
	bool Stop();

	std::uint8_t unk00[12];  // 00
};

class EffectSetting
{
public:
	std::uint8_t unk00[0xE8];  // 00
	void* unkE8;  // E8
};
static_assert(offsetof(EffectSetting, unkE8) == 0xE8, "EffectSetting::unkE8 offset");

class MagicItem
{
public:
	EffectSetting* GetAVEffect() const;

	std::uint8_t unk00[0x10];  // 00
};

class ActorMagicCaster
{
public:
	void AttachCastingArt(void* a_castingArt);
	void Function5c08e0();
	void Function5c0a40(bool a_arg);
	void Function5cda50(std::int32_t a_arg);

	std::uint8_t unk00[8];  // 00
	BSSoundHandle* soundHandle;  // 08
	std::uint8_t unk10[0xF0];  // 10
};
static_assert(offsetof(ActorMagicCaster, soundHandle) == 0x08, "ActorMagicCaster::soundHandle offset");

struct Unk70Result;
struct UnkData60;

class Character
{
public:
	virtual ~Character();  // 00
	virtual void Unk_01();  // 01
	virtual void Unk_02();  // 02
	virtual void Unk_03();  // 03
	virtual void Unk_04();  // 04
	virtual void Unk_05();  // 05
	virtual void Unk_06();  // 06
	virtual void Unk_07();  // 07
	virtual void Unk_08();  // 08
	virtual void Unk_09();  // 09
	virtual void Unk_0A();  // 0A
	virtual void Unk_0B();  // 0B
	virtual void Unk_0C();  // 0C
	virtual void Unk_0D();  // 0D
	virtual void Unk_0E();  // 0E
	virtual void Unk_0F();  // 0F
	virtual void Unk_10();  // 10
	virtual void Unk_11();  // 11
	virtual void Unk_12();  // 12
	virtual void Unk_13();  // 13
	virtual void Unk_14();  // 14
	virtual void Unk_15();  // 15
	virtual void Unk_16();  // 16
	virtual void Unk_17();  // 17
	virtual void Unk_18();  // 18
	virtual void Unk_19();  // 19
	virtual void Unk_1A();  // 1A
	virtual void Unk_1B();  // 1B
	virtual void Unk_1C();  // 1C
	virtual void Unk_1D();  // 1D
	virtual void Unk_1E();  // 1E
	virtual void Unk_1F();  // 1F
	virtual void Unk_20();  // 20
	virtual void Unk_21();  // 21
	virtual void Unk_22();  // 22
	virtual void Unk_23();  // 23
	virtual void Unk_24();  // 24
	virtual void Unk_25();  // 25
	virtual void Unk_26();  // 26
	virtual void Unk_27();  // 27
	virtual void Unk_28();  // 28
	virtual void Unk_29();  // 29
	virtual void Unk_2A();  // 2A
	virtual void Unk_2B();  // 2B
	virtual void Unk_2C();  // 2C
	virtual void Unk_2D();  // 2D
	virtual void Unk_2E();  // 2E
	virtual void Unk_2F();  // 2F
	virtual void Unk_30();  // 30
	virtual void Unk_31();  // 31
	virtual void Unk_32();  // 32
	virtual void Unk_33();  // 33
	virtual void Unk_34();  // 34
	virtual void Unk_35();  // 35
	virtual void Unk_36();  // 36
	virtual void Unk_37();  // 37
	virtual void Unk_38();  // 38
	virtual void Unk_39();  // 39
	virtual void Unk_3A();  // 3A
	virtual void Unk_3B();  // 3B
	virtual void Unk_3C();  // 3C
	virtual void Unk_3D();  // 3D
	virtual void Unk_3E();  // 3E
	virtual void Unk_3F();  // 3F
	virtual void Unk_40();  // 40
	virtual void Unk_41();  // 41
	virtual void Unk_42();  // 42
	virtual void Unk_43();  // 43
	virtual void Unk_44();  // 44
	virtual void Unk_45();  // 45
	virtual void Unk_46();  // 46
	virtual void Unk_47();  // 47
	virtual void Unk_48();  // 48
	virtual void Unk_49();  // 49
	virtual void Unk_4A();  // 4A
	virtual void Unk_4B();  // 4B
	virtual void Unk_4C();  // 4C
	virtual void Unk_4D();  // 4D
	virtual void Unk_4E();  // 4E
	virtual void Unk_4F();  // 4F
	virtual void Unk_50();  // 50
	virtual void Unk_51();  // 51
	virtual void Unk_52();  // 52
	virtual void Unk_53();  // 53
	virtual void Unk_54();  // 54
	virtual void Unk_55();  // 55
	virtual void Unk_56();  // 56
	virtual void Unk_57();  // 57
	virtual void Unk_58();  // 58
	virtual void Unk_59();  // 59
	virtual void Unk_5A();  // 5A
	virtual void Unk_5B();  // 5B
	virtual ActorMagicCaster* GetMagicCaster(std::int32_t a_source);  // 5C
	virtual void Unk_5D();  // 5D
	virtual void Unk_5E();  // 5E
	virtual void Unk_5F();  // 5F
	virtual void Unk_60();  // 60
	virtual void Unk_61();  // 61
	virtual void Unk_62();  // 62
	virtual void Unk_63();  // 63
	virtual void Unk_64();  // 64
	virtual void Unk_65();  // 65
	virtual void Unk_66();  // 66
	virtual void Unk_67();  // 67
	virtual void Unk_68();  // 68
	virtual void Unk_69();  // 69
	virtual void Unk_6A();  // 6A
	virtual void Unk_6B();  // 6B
	virtual void Unk_6C();  // 6C
	virtual void Unk_6D();  // 6D
	virtual void Unk_6E();  // 6E
	virtual void Unk_6F();  // 6F
	virtual Unk70Result* Unk_70();  // 70

	void Function6d7770(std::int32_t a_source, bool a_arg2, bool a_arg3);

	std::uint8_t unk08[0x58];  // 08
	UnkData60* unk60;  // 60
	std::uint8_t unk68[0x160];  // 68
	MagicItem* selectedSpells[4];  // 1C8
};
static_assert(offsetof(Character, unk60) == 0x60, "Character::unk60 offset");
static_assert(offsetof(Character, selectedSpells) == 0x1C8, "Character::selectedSpells offset");
