// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::IsQuestItem: CRASHLOGGER_PDB(59818@2026.10.24)
// AliasReadLock, AliasReadLock::LockRead, AliasReadLock::UnlockRead, AliasReadLockGuard, AliasReadLockGuard::lock: GUESS(low)
// AliasBase, AliasBase::pad00, AliasBase::flags, AliasEntry, AliasEntry::pad00, AliasEntry::alias: GUESS(low)
// ExtraAliasInstanceArray::pad00, ExtraAliasInstanceArray::entries, ExtraAliasInstanceArray::pad18, ExtraAliasInstanceArray::count, ExtraAliasInstanceArray::pad24, ExtraAliasInstanceArray::lock: GUESS(low)
// targetLock, guard, found, it, end, entry, alias: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AliasReadLock
{
public:
    void LockRead();
    void UnlockRead();

    std::uint32_t data[2];
};

class AliasReadLockGuard
{
public:
    explicit AliasReadLockGuard(AliasReadLock& targetLock) : lock(&targetLock)
    {
        lock->LockRead();
    }

    ~AliasReadLockGuard()
    {
        if (lock) {
            lock->UnlockRead();
        }
    }

private:
    AliasReadLock* lock;
};

struct AliasBase
{
    std::uint8_t  pad00[0x1C];
    std::uint32_t flags;
};
static_assert(offsetof(AliasBase, flags) == 0x1C, "flags offset");

struct AliasEntry
{
    std::uint8_t     pad00[0x08];
    const AliasBase* alias;
};
static_assert(offsetof(AliasEntry, alias) == 0x08, "alias offset");

class ExtraAliasInstanceArray
{
public:
    bool IsQuestItem();

    std::uint8_t  pad00[0x10];
    AliasEntry**  entries;
    std::uint8_t  pad18[0x08];
    std::uint32_t count;
    std::uint32_t pad24;
    AliasReadLock lock;
};
static_assert(offsetof(ExtraAliasInstanceArray, entries) == 0x10, "entries offset");
static_assert(offsetof(ExtraAliasInstanceArray, count) == 0x20, "count offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "lock offset");
