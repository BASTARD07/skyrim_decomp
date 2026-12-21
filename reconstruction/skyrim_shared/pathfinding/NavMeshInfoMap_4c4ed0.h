// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing
// NavMeshInfoMap, NavMeshInfoMap::Function4c4ed0: GUESS(low)
// BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// NavEntry, NavTable, NavLock, NavLockGuard, HashKeyce2570, key, value, next, capacity, sentinel, entries, unk00, unk10, unk20, held, writerThread, lockWord, table, lock, unk60, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NavEntry
{
    std::uint32_t key;
    void*         value;
    NavEntry*     next;
};
static_assert(sizeof(NavEntry) == 0x18, "NavEntry size");

void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

struct NavTable
{
    std::uint8_t unk00[0xC];
    std::uint32_t capacity;    // 0C
    std::uint8_t unk10[8];
    NavEntry* sentinel;        // 18
    std::uint8_t unk20[8];
    NavEntry* entries;         // 28
};
static_assert(sizeof(NavTable) == 0x30, "NavTable size");
static_assert(offsetof(NavTable, capacity) == 0xC, "NavTable::capacity offset");
static_assert(offsetof(NavTable, sentinel) == 0x18, "NavTable::sentinel offset");
static_assert(offsetof(NavTable, entries) == 0x28, "NavTable::entries offset");

struct NavLock
{
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerThread;
    std::uint32_t lockWord;
};

class NavLockGuard
{
public:
    explicit NavLockGuard(NavLock* lockToHold) : held(lockToHold) { held->LockForRead(); }
    ~NavLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    NavLock* held;
};

class NavMeshInfoMap
{
public:
    std::uint8_t unk00[0x60];
    NavTable     table; // 60
    std::uint8_t unk90[0x30];
    NavLock      lock;  // C0

    void* Function4c4ed0(std::uint32_t key);
};
static_assert(offsetof(NavMeshInfoMap, table) == 0x60, "NavMeshInfoMap::table offset");
static_assert(offsetof(NavMeshInfoMap, lock) == 0xC0, "NavMeshInfoMap::lock offset");
