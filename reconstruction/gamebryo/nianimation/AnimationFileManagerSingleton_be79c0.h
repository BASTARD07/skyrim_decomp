// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling decompilations, only as names and places the origin check reports; the pinned image listing).
// Code origin: original, written from the listing, except the lock class, the lock guard and the array accessors, which follow the sources named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the lock guard, from the solved AnimationFileManagerSingleton_be7920.h; the array accessors, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened. BSSpinLock::Unlock, from the same solved header, where it was written from the listing; it resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AnimationFileManagerSingleton::~AnimationFileManagerSingleton, lockA, BSTArray, _data, _capacity, _size, data, size, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_140B09340: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the system import the target calls
// _mm_lfence, _mm_mfence, _InterlockedCompareExchange, _InterlockedDecrement: OBSERVED; compiler intrinsics
// pauseCount: GUESS(low)
// BSAutoLock, held, a_lock, guard: GUESS(low); the guard follows reconstruction/gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h
// Functionbe8c20, a_request, RequestListbe79c0, requests, a_list, a_pos, i, unk00, unk08, unk0C: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFileManagerSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, its bases are left out
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: the compared exception data opens no unwind state around the acquire, so the call cannot throw; a spin lock acquire only spins and yields; declared the same way in the merged SkyrimVM_9d7450 and SkyrimVM_9d8910 units.
    void Lock(std::uint32_t pauseCount = 0) noexcept;

    // Drops one hold when this thread owns the lock.
    void Unlock()
    {
        // read the owner only after the lock was taken
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // the owner reset is visible before the count drops
                _mm_mfence();
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // drop the last hold atomically
            } else {
                _InterlockedDecrement(&_lockCount);  // nested holds remain taken
            }
        }
    }

    std::uint32_t _owningThread;
    long          _lockCount;
};

// The storage and the element count of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
};

// Partial view of the growable array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The first entry.
    T* data() { return static_cast<T*>(_data); }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // The entry at a position.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
};

// guess: a group of animation requests that is handled in one go.
struct RequestListbe79c0
{
    std::uint64_t   unk00;     // 00
    BSTArray<void*> requests;  // 08
};

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    // Takes the lock.
    explicit BSAutoLock(T& a_lock) : held(&a_lock) { held->Lock(); }
    // Releases the lock.
    ~BSAutoLock()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    T* held;  // 00
};

// Partial view of the animation file manager.
class AnimationFileManagerSingleton
{
public:
    virtual ~AnimationFileManagerSingleton();

    // Runs the request step for every entry of the list.
    void sub_140B09340(RequestListbe79c0& a_list);

    void Functionbe8c20(void* a_request);

    std::uint32_t unk08;  // 08
    BSSpinLock    lockA;  // 0C
};
static_assert(offsetof(AnimationFileManagerSingleton, lockA) == 0xC, "AnimationFileManagerSingleton lockA offset");
