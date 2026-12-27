// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1284e80, Mutex1284e80, RefMutex1284e80, ScopedMutex1284e80, Target1284e80, Owner1284e80, FreeCallback1284e80, g_freeGuard1284e80, g_freeFn1284e80, ReleaseRefMutex1284e80, DeleteRefMutex1284e80: GUESS(low)
// refCount, unk0C, mutex, owner, target, a_object, a_owner, a_self: GUESS(low)
// Mutex1284e80::Lock, Mutex1284e80::Unlock: GUESS(low)
// a_block, Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using FreeCallback1284e80 = void (*)(void* a_block);

extern std::uint64_t g_freeGuard1284e80;
extern FreeCallback1284e80 g_freeFn1284e80;

struct Mutex1284e80
{
    void Lock();
    void Unlock();
};

class RefMutex1284e80
{
public:
    virtual ~RefMutex1284e80() = default;

    long refCount;       // 08
    std::uint32_t unk0C; // 0C
    Mutex1284e80 mutex;  // 10
};
static_assert(offsetof(RefMutex1284e80, refCount) == 0x08, "RefMutex1284e80::refCount offset");
static_assert(offsetof(RefMutex1284e80, mutex) == 0x10, "RefMutex1284e80::mutex offset");

struct ScopedMutex1284e80
{
    explicit ScopedMutex1284e80(RefMutex1284e80* a_owner)
        : owner(a_owner)
    {
        if (owner != nullptr) {
            owner->mutex.Lock();
        }
    }

    ~ScopedMutex1284e80()
    {
        if (owner != nullptr) {
            owner->mutex.Unlock();
        }
    }

    RefMutex1284e80* owner;  // 00
};

class Target1284e80
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
};

struct Owner1284e80
{
    Target1284e80* target;   // 00
    RefMutex1284e80* mutex;  // 08
};
static_assert(offsetof(Owner1284e80, mutex) == 0x08, "Owner1284e80::mutex offset");

// Destroys the object and frees its memory with the engine's free function; a null pointer is left alone, as by delete.
inline void DeleteRefMutex1284e80(RefMutex1284e80* a_object)
{
    if (a_object != nullptr) {
        a_object->~RefMutex1284e80();
        if (g_freeGuard1284e80 != 0 && g_freeFn1284e80 != nullptr) {
            g_freeFn1284e80(a_object);
        }
    }
}

inline void ReleaseRefMutex1284e80(RefMutex1284e80* a_object)
{
    // Atomically decrement the shared mutex object reference count.
    if (_InterlockedExchangeAdd(&a_object->refCount, -1) - 1 <= 0) {
        DeleteRefMutex1284e80(a_object);
    }
}

void Function1284e80(Owner1284e80* a_self);  // compared: 0x1284e80
