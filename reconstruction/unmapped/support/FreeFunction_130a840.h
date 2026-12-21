// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130a840, Mutex130a840, RefMutex130a840, ScopedMutex130a840, InnerNode130a840, OuterNode130a840, FreeCallback130a840, g_freeGuard130a840, g_freeFn130a840, ReleaseRefMutex130a840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using FreeCallback130a840 = void (*)(void* a_block);

extern std::uint64_t g_freeGuard130a840;
extern FreeCallback130a840 g_freeFn130a840;

struct Mutex130a840
{
    void Lock();
    void Unlock();
};

class RefMutex130a840
{
public:
    virtual ~RefMutex130a840() = default;

    long refCount;       // 08
    std::uint32_t unk0C; // 0C
    Mutex130a840 mutex;  // 10
};
static_assert(offsetof(RefMutex130a840, refCount) == 0x08, "RefMutex130a840::refCount offset");
static_assert(offsetof(RefMutex130a840, mutex) == 0x10, "RefMutex130a840::mutex offset");

struct ScopedMutex130a840
{
    explicit ScopedMutex130a840(RefMutex130a840* a_owner)
        : owner(a_owner)
    {
        if (owner != nullptr) {
            owner->mutex.Lock();
        }
    }

    ~ScopedMutex130a840()
    {
        if (owner != nullptr) {
            owner->mutex.Unlock();
        }
    }

    RefMutex130a840* owner;  // 00
};

struct InnerNode130a840
{
    void* unk00;             // 00
    RefMutex130a840* mutex;  // 08
    void* unk10;             // 10
};
static_assert(offsetof(InnerNode130a840, mutex) == 0x08, "InnerNode130a840::mutex offset");
static_assert(offsetof(InnerNode130a840, unk10) == 0x10, "InnerNode130a840::unk10 offset");

struct OuterNode130a840
{
    std::uint8_t unk00[0x10];  // 00
    InnerNode130a840* inner;   // 10
    RefMutex130a840* mutex;    // 18
    void* unk20;               // 20
};
static_assert(offsetof(OuterNode130a840, inner) == 0x10, "OuterNode130a840::inner offset");
static_assert(offsetof(OuterNode130a840, mutex) == 0x18, "OuterNode130a840::mutex offset");
static_assert(offsetof(OuterNode130a840, unk20) == 0x20, "OuterNode130a840::unk20 offset");

inline void ReleaseRefMutex130a840(RefMutex130a840* a_object)
{
    // Atomically decrement the shared mutex object reference count.
    if (_InterlockedExchangeAdd(&a_object->refCount, -1) - 1 <= 0) {
        if (a_object != nullptr) {
            a_object->~RefMutex130a840();
            if (g_freeGuard130a840 != 0 && g_freeFn130a840 != nullptr) {
                g_freeFn130a840(a_object);
            }
        }
    }
}

void Function130a840(OuterNode130a840* a_self);  // compared: 0x130a840
