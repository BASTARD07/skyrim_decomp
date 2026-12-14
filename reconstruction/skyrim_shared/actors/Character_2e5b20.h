// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, ExtraDataList, BSReadWriteLock, BSExtraData, extraList, LockForRead, UnlockForRead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function2e5b20, GetExtraDataLocked, TESPackage, unk04, ExtraDataList::lock, ExtraRecord88, ExtraRecord88::Function188810, unk00: STANDIN GUESS(low)
// ExtraDataList::GetPackage: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::GetExtraDataUnsafe: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>


class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class BSExtraData;
class TESPackage;

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(std::uint32_t a_type) const;
    TESPackage*  GetPackage() const;

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};

// The record kept under extra data type 0x88; its class is not identified.
class BSExtraData
{
};

class ExtraRecord88 : public BSExtraData
{
public:
    bool Function188810();
};


class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) :
        held(&a_lock)
    {
        held->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;  // 00
};

// The record of the given type, found under the list's read lock.
inline BSExtraData* GetExtraDataLocked(ExtraDataList& a_list, std::uint32_t a_type)
{
    BSReadLockGuard guard(a_list.lock);
    return a_list.GetExtraDataUnsafe(a_type);
}

class Character
{
public:
    bool Function2e5b20();

    std::uint8_t unk00[0x70];  // 00
    ExtraDataList extraList;   // 70
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "ExtraDataList::lock offset");
static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
