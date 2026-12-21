// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PersistentFormManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Function63f130, SpinLock_63f130, SpinLockGuard_63f130, EnchantmentList_63f130, CreateEnchantmentCallback_63f130, owner, count, lock, weaponEnchantments, managerLock, unknown00, unknown0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();

struct SpinLock_63f130
{
    std::uint32_t owner;  // 00
    long count;           // 04
};
static_assert(sizeof(SpinLock_63f130) == 0x8, "SpinLock_63f130 size");

class SpinLockGuard_63f130
{
public:
    // noexcept: the target's exception data has no ip2state entry covering the guard constructor call
    explicit SpinLockGuard_63f130(SpinLock_63f130& a_lock) noexcept;  // external: 0x199fa0

    ~SpinLockGuard_63f130()  // external: 0x17b5d0
    {
        SpinLock_63f130* value = lock;
        if (value) {
            // Acquire the owner word before checking the current thread id.
            _mm_lfence();
            if (value->owner == GetCurrentThreadId()) {
                if (value->count == 1) {
                    value->owner = 0;
                    // Publish cleared owner before releasing the spin lock.
                    _mm_mfence();
                    // Atomically release the final recursive lock acquisition.
                    _InterlockedCompareExchange(&value->count, 0, 1);
                } else {
                    // Atomically decrement recursive lock count for nested owners.
                    _InterlockedDecrement(&value->count);
                }
            }
        }
    }

    SpinLock_63f130* lock;  // 00
};
static_assert(sizeof(SpinLockGuard_63f130) == 0x8, "SpinLockGuard_63f130 size");

void CreateEnchantmentCallback_63f130();  // external: 0x640050

struct EnchantmentList_63f130
{
    void* CreateOrFind(void* a_effects, void (*a_callback)(), bool a_isWeapon);  // external: 0x640850
};

class PersistentFormManager
{
public:
    void* Function63f130(void* a_effects);  // compared: 0x63f130

    std::uint8_t unknown00[0x8];               // 00
    EnchantmentList_63f130 weaponEnchantments; // 08
    std::uint8_t unknown0C[0xBC];              // 0C
    SpinLock_63f130 managerLock;               // C8
};
static_assert(offsetof(PersistentFormManager, managerLock) == 0xC8, "managerLock offset");
