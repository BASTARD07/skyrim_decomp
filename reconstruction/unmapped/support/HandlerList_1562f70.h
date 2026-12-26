// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandlerList_1562f70, HandlerNode_1562f70, WordLock_1562f70, WordLockGuard_1562f70: GUESS(low) STANDIN
// Append, Lock, Unlock, state, next, value, id, unk00, lock, kNodeMemoryContext, kFree, kTaken, a_last, a_id, a_value: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// A lock of one word that yields while another thread has it.
struct WordLock_1562f70
{
    static constexpr long kFree = 0;
    static constexpr long kTaken = 1;

    void Lock()
    {
        // The word is shared between threads.
        while (_InterlockedCompareExchange(&state, kTaken, kFree) != kFree) {
            Sleep(0);
        }
        _mm_mfence();  // the guarded data is read after the lock is taken
    }

    void Unlock()
    {
        state = kFree;
        _mm_mfence();  // other threads see the free lock before what follows
    }

    // volatile: changed through the interlocked intrinsics
    volatile long state;  // 00
};

// One entry: a number and what belongs to it.
struct HandlerNode_1562f70
{
    HandlerNode_1562f70(std::uint32_t a_id, void* a_value) : next(nullptr), value(a_value), id(a_id) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    HandlerNode_1562f70* next;   // 00
    void*                value;  // 08
    std::uint32_t        id;     // 10
};
static_assert(sizeof(HandlerNode_1562f70) == 0x18, "HandlerNode_1562f70 size");

class HandlerList_1562f70
{
public:
    void Append(HandlerNode_1562f70**& a_last, std::uint32_t a_id, void* a_value);  // compared: 0x1562f70

    std::uint32_t    unk00;  // 00
    WordLock_1562f70 lock;   // 04
};
static_assert(offsetof(HandlerList_1562f70, lock) == 0x4, "HandlerList_1562f70 lock offset");
