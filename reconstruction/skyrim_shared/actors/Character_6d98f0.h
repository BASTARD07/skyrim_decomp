// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// BipedAnim, BSTSmartPointer, AIProcess, currentProcess, GetBiped2, refCount, HandleEntryPoint, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6d98f0, Character::Function687c00, Character::Function6d6c50, AIProcess::Function7015e0, AIProcess::Function701660, AIProcess::Function7015b0, BipedAnim::Function21aaa0, UnkEntryItem, UnkEntryData, unk00, unk04, unkD0, ptr, unk08: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct UnkEntryItem;
struct UnkEntryData;

class BipedAnim
{
public:
	~BipedAnim();
	void Function21aaa0();

	std::int32_t refCount;  // 0000
	std::uint8_t unk04[0x2774];  // 0004
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

template <class T>
class BSTSmartPointer
{
public:
	BSTSmartPointer(const BSTSmartPointer& a_rhs) :
		ptr(a_rhs.ptr)
	{
		if (ptr) {
			// the count is shared across threads
			_InterlockedIncrement(reinterpret_cast<volatile long*>(&ptr->refCount));
		}
	}

	~BSTSmartPointer()
	{
		T* p = ptr;
		// the count is shared across threads
		if (p && _InterlockedDecrement(reinterpret_cast<volatile long*>(&p->refCount)) == 0) {
			delete p;
		}
	}

	T* ptr;  // 00
};

class AIProcess
{
public:
	UnkEntryItem* Function7015e0();
	UnkEntryData* Function701660();
	void Function7015b0();

	std::uint8_t unk00[8];  // 00
};

class Character;

void HandleEntryPoint(std::uint32_t a_entryPoint, UnkEntryItem* a_item, UnkEntryData* a_data, Character* a_actor, UnkEntryItem** a_result);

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
	virtual void Unk_5C();  // 5C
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
	virtual void Unk_70();  // 70
	virtual void Unk_71();  // 71
	virtual void Unk_72();  // 72
	virtual void Unk_73();  // 73
	virtual void Unk_74();  // 74
	virtual void Unk_75();  // 75
	virtual void Unk_76();  // 76
	virtual void Unk_77();  // 77
	virtual void Unk_78();  // 78
	virtual void Unk_79();  // 79
	virtual void Unk_7A();  // 7A
	virtual void Unk_7B();  // 7B
	virtual void Unk_7C();  // 7C
	virtual void Unk_7D();  // 7D
	virtual void Unk_7E();  // 7E
	virtual BSTSmartPointer<BipedAnim>& GetBiped2();  // 7F

	void Function6d98f0();
	void Function687c00(bool a_arg);
	void Function6d6c50(UnkEntryItem* a_item, UnkEntryItem* a_other, std::int32_t a_arg);

	std::uint8_t unk08[0xC4];  // 08
	std::uint32_t flags;  // CC
	std::uint8_t unkD0[0x28];  // D0
	AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, flags) == 0xCC, "Character::flags offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
