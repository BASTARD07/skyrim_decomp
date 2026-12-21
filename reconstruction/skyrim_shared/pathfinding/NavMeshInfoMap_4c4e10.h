// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NavMeshInfoMap, BSNavmeshInfoMap, BSNavmeshInfo, GetNavMeshInfoFixID: CRASHLOGGER_PDB(59818@2026.10.24); names from the PDB name map, never identity evidence
// BSReadWriteLock, ReadGuard, NavEntry, NavMap, NavMapTail, BSCRC32, GetFile, AddCompileIndex: GUESS(low); layout and prototypes are read from the pinned listing
#pragma once

#include <cstdint>
#include <cstddef>

#include "declarations/TESForm.h"

class BSNavmeshInfo;
class TESFile;

// BSCRC32: GUESS(low); the engine's CRC helper, constructed from a key and read through hashValue.
struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

// BSReadWriteLock: GUESS(low); the read/write lock the guard takes at 0xC0 (MutexRW in the PDB, 8 bytes).
struct BSReadWriteLock
{
    void LockForRead();
    void UnlockForRead();

    std::uint64_t unk00;
};

// ReadGuard: GUESS(low); takes the read lock on construction and releases it on destruction.
struct ReadGuard
{
    explicit ReadGuard(BSReadWriteLock* a_lock)
        : lock(a_lock)
    {
        lock->LockForRead();
    }

    ~ReadGuard()
    {
        if (lock != nullptr) {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock* lock;
};

// NavEntry: GUESS(low); a 24-byte open-hash entry, 32-bit key at 0, value at 8, chain pointer at 0x10.
struct NavEntry
{
    std::uint32_t key;
    std::uint32_t unk04;
    BSNavmeshInfo* value;
    NavEntry* next;
};

// NavMapTail: GUESS(low); bucket count, chain sentinel and bucket array, in the order the listing reads them.
struct NavMapTail
{
    std::uint32_t unknown00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t good;
    NavEntry* sentinel;
    std::uint64_t allocatorState;
    NavEntry* entries;
};

// NavMap: GUESS(low); the bucket lookup the compared body inlines (hash the key, take a bucket,
// follow the chain to the sentinel).
struct NavMap
{
    NavEntry* Find(const std::uint32_t& a_key) const
    {
        BSCRC32 keyHash(a_key);
        const std::uint32_t hash = keyHash.hashValue;
        if (tail.entries != nullptr) {
            NavEntry* current = &tail.entries[hash & (tail.capacity - 1)];
            if (current->next != nullptr) {
                do {
                    if (current->key == a_key) {
                        return current;
                    }
                    current = current->next;
                } while (current != tail.sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t unknown00;
    NavMapTail tail;
};

// NavMeshInfoMap: the TESForm-backed object the lock and the map belong to; only the members this body calls are declared.
class NavMeshInfoMap : public TESForm
{
public:
    TESFile* GetFile(std::int32_t a_idx = -1) const;
    static void AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
};

class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id);

    std::uint64_t unk08_q[11];
    NavMap m_infoMap;         // 60
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    BSReadWriteLock m_lock;   // C0
    std::uint64_t unkC8;  // C8
};

// NavMeshInfoMapObject: GUESS(low); the complete object, TESForm first so that the BSNavmeshInfoMap
// subobject sits at 0x20 and its body's `this - 0x20` reaches the TESForm.
class NavMeshInfoMapObject : public NavMeshInfoMap, public BSNavmeshInfoMap
{
};

static_assert(sizeof(NavMeshInfoMap) == 0x20, "TESForm view size");
static_assert(sizeof(BSNavmeshInfoMap) == 0xD0, "BSNavmeshInfoMap size");
static_assert(sizeof(NavMeshInfoMapObject) == 0xF0, "NavMeshInfoMap size");
static_assert(offsetof(BSNavmeshInfoMap, m_infoMap) == 0x60, "info map offset");
static_assert(offsetof(BSNavmeshInfoMap, m_lock) == 0xC0, "lock offset");
static_assert(offsetof(NavMap, tail) == 0x08, "map tail offset");
static_assert(sizeof(NavEntry) == 0x18, "entry size");
