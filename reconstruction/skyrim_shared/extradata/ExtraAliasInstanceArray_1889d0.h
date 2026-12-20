// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// ExtraAliasInstanceArray, Function1889d0: CRASHLOGGER_PDB(59818@2026.10.24)
// MutexRW, EnterReadLock, LeaveReadLock: CRASHLOGGER_PDB(59818@2026.10.24); the entry call is named in the PDB, the leave call is its pair
// AliasArray, AliasEntry, AliasInstance, aliasID, readGuard: GUESS(low); members and offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"

class MutexRW
{
public:
    void EnterReadLock();
    void LeaveReadLock();

    std::uint32_t currentThreadID;  // 00
    std::int32_t  lockedCount;      // 04
};

class ReadGuard
{
public:
    explicit ReadGuard(MutexRW& a_lock) :
        lock(&a_lock)
    {
        lock->EnterReadLock();
    }

    ~ReadGuard()
    {
        if (lock != nullptr) {
            lock->LeaveReadLock();
        }
    }

    MutexRW* lock;
};

struct AliasInstance
{
    std::uint8_t  unk00[0x18];
    std::uint32_t aliasID;  // 18
};

struct AliasEntry
{
    const void*    key;   // 00
    AliasInstance* inst;  // 08
};

struct AliasArray
{
    AliasEntry**  data;      // 00
    std::uint8_t  pad08[0x08];
    std::uint32_t size;      // 10
    std::uint32_t capacity;  // 14
};

class ExtraAliasInstanceArray : public BSExtraData
{
public:
    std::uint32_t Function1889d0(const void* a_key) const;  // 0x1889d0

    AliasArray aliases;  // 10
    MutexRW    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "aliases offset");
static_assert(offsetof(AliasArray, size) == 0x10, "array size offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "lock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
