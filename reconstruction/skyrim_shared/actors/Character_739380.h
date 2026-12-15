// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing, except the adapted TryLock helper named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TryLock follows the branches and fences of BSSpinLock::Lock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), without its wait loop
// Character: STANDIN EXE_RTTI
// BipedAnim, BSTSmartPointer, refCount, formFlags, Predestroy, lock, biped: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Predestroy: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function671010, Character::Unk_6C, Character::IsBit14Set, TryLock, BSTSmartPointer::Reset, ptr, unk04, unk08, unk14, unk98: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"

// TryLock below is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e under this licence:
//
// MIT License
//
// Copyright (c) 2018 Ryan-rsm-McKenzie
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.

// Takes the lock without waiting; false when another thread holds it.
inline bool TryLock(BSSpinLock& a_lock)
{
	std::uint32_t threadID = GetCurrentThreadId();
	// the lock state is read after this fence
	_mm_lfence();
	if (a_lock.owningThread == threadID) {
		// the count is shared across threads
		_InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));
	} else {
		// the count is shared across threads
		bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;
		if (!acquired) {
			return false;
		}
		a_lock.owningThread = threadID;
		// the owner is published before the lock is used
		_mm_sfence();
	}
	return true;
}

class BipedAnim
{
public:
	~BipedAnim();

	std::int32_t refCount;  // 0000
	std::uint8_t unk04[0x2774];  // 0004
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

template <class T>
class BSTSmartPointer
{
public:
	void Reset()
	{
		T* old = ptr;
		if (old) {
			ptr = nullptr;
			// the count is shared across threads
			if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {
				delete old;
			}
		}
	}

	T* ptr;  // 00
};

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
	virtual void Predestroy();  // 3B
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
	virtual void Unk_6C(std::uint32_t a_arg1, std::uint32_t a_arg2);  // 6C

	void Function671010();

	bool IsBit14Set() const
	{
		return (formFlags >> 14) & 1;
	}

	std::uint8_t unk08[8];  // 08
	std::uint32_t formFlags;  // 10
	std::uint8_t unk14[0x7C];  // 14
	BSSpinLock lock;  // 90
	std::uint8_t unk98[0x1D0];  // 98
	BSTSmartPointer<BipedAnim> biped;  // 268
};
static_assert(offsetof(Character, formFlags) == 0x10, "Character::formFlags offset");
static_assert(offsetof(Character, lock) == 0x90, "Character::lock offset");
static_assert(offsetof(Character, biped) == 0x268, "Character::biped offset");
