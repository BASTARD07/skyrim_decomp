// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-ins written from the pinned image listing; names as labelled
// Character: STANDIN EXE_RTTI
// BSReadWriteLock, LockForWrite, UnlockForWrite, ExtraDataList, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6ad910, Function157020, Function157020Locked: STANDIN GUESS(low)
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[8];  // 00
};

class ExtraDataList
{
public:
    void Function157020(std::uint32_t a_type);
    void Function157020Locked(std::uint32_t a_type);

    std::uint8_t unk00[0x18];  // 00
    BSReadWriteLock lock;      // 18
};

class Character
{
public:
    void Function6ad910();

    std::uint8_t unk00[0x70];  // 00
    ExtraDataList extraList;   // 70
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock* a_lock) :
        lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~BSWriteLockGuard()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;  // 00
};
