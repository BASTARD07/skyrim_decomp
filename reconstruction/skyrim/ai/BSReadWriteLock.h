// Source exposure: mixed (the pinned image listing; community declarations; Fallout 4 sibling names).
// Code origin: moved unchanged out of Actor.h, which had reached the size limit of a file: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:435 resembles BSReadLockGuard::~BSReadLockGuard (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:423 resembles BSWriteLockGuard::BSWriteLockGuard (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_4_f4.cpp:452 resembles BSWriteLockGuard::~BSWriteLockGuard (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForRead, BSReadWriteLock::UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock::writerThread, BSReadWriteLock::lockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4global/f4g_1405eb1f0.cpp:133 and src/f4global/f4g_1403fc750.cpp:26
// BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadLockGuard::lock: GUESS(low)
// BSWriteLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWriteLockGuard::lock: GUESS(low)
// a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// A lock that any number of readers or one writer may hold.
class BSReadWriteLock
{
public:
    void LockForRead();     // callee at 0xce3250
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForRead();   // callee at 0xce3510
    void UnlockForWrite();  // callee at 0xce3520

    std::uint32_t writerThread;  // 0
    std::uint32_t lockCount;     // 4
};

// Holds the lock for reading while it lives.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock* lock;  // 0
};

// Holds the lock for writing while it lives.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;  // 0
};
