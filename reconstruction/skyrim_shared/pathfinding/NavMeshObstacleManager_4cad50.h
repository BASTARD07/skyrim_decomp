// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager, BSReadWriteLock: EXE_RTTI
// BSReadLockGuard, LockForRead, UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_navMeshObstacleLock, entries, count, kNotFound: GUESS(low); the global and the members read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint8_t unk00[0x8];
};

class BSReadLockGuard
{
public:
    BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard() { lock->UnlockForRead(); }

    BSReadWriteLock* lock;
};

extern BSReadWriteLock g_navMeshObstacleLock;

class NavMeshObstacleManager
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    bool Function4cad50(const void* a_obstacle);

    std::uint8_t unk00[0xE8];
    void** entries;  // E8
    std::uint8_t unkF0[0x8];
    std::uint32_t count;  // F8
};
static_assert(offsetof(NavMeshObstacleManager, entries) == 0xE8, "entries offset");
static_assert(offsetof(NavMeshObstacleManager, count) == 0xF8, "count offset");
