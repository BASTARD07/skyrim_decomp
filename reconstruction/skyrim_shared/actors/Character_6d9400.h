// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// TESForm, EnchantmentItem, ExtraDataList, ActorValueOwner, GetEnchantment, IsWorn, RemoveByType, LockForWrite, UnlockForWrite, GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6d9400, EnchantmentItem::Function5d51c0, TESForm::Function1e2040, ExtraDataList::Function160960, ExtraDataListWriteGuard, lock, unk00, ExtraDataListLock, avOwner, extraLock: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataListLock
{
public:
	void LockForWrite();
	void UnlockForWrite();

	std::uint8_t unk00[8];  // 00
};

class ExtraDataList
{
public:
	bool IsWorn(bool a_arg1, bool a_arg2);
	void Function160960(float a_charge);
	void RemoveByType(std::uint32_t a_type);

	std::uint8_t unk00[0x18];  // 00
	ExtraDataListLock extraLock;  // 18
};
static_assert(offsetof(ExtraDataList, extraLock) == 0x18, "ExtraDataList::extraLock offset");

class EnchantmentItem
{
public:
	std::int32_t Function5d51c0(std::int32_t a_arg);

	std::uint8_t unk00[8];  // 00
};

class TESForm
{
public:
	EnchantmentItem* GetEnchantment(ExtraDataList* a_extraList);
	std::uint16_t Function1e2040(ExtraDataList* a_extraList);

	std::uint8_t unk00[8];  // 00
};

class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();
	virtual float GetActorValue(std::int32_t a_actorValue) const;  // 01
};

// Holds a list's write lock for the guard's lifetime.
class ExtraDataListWriteGuard
{
public:
	explicit ExtraDataListWriteGuard(ExtraDataListLock* a_lock) :
		lock(a_lock)
	{
		lock->LockForWrite();
	}

	~ExtraDataListWriteGuard()
	{
		if (lock) {
			lock->UnlockForWrite();
		}
	}

	ExtraDataListLock* lock;  // 00
};

class Character
{
public:
	bool Function6d9400(TESForm* a_form, ExtraDataList* a_extraList);

	std::uint8_t unk00[0xB8];  // 00
	ActorValueOwner avOwner;  // B8
};
static_assert(offsetof(Character, avOwner) == 0xB8, "Character::avOwner offset");
