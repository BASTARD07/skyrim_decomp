// Source exposure: mixed (CrashLogger PDB names and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSWin32MouseDevice, BSWin32MouseDevice::Reinitialize: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentThreadId, Sleep: OBSERVED
// DeviceSpinLock, DeviceSpinLock::Lock, DeviceSpinLock::Unlock, DeviceSpinLock::owningThread, DeviceSpinLock::lockCount, DeviceSpinLockGuard, DeviceSpinLockGuard::lock, BSWin32MouseDevice::Initialize, BSWin32MouseDevice::Slot02, BSWin32MouseDevice::Release, BSWin32MouseDevice::Slot04 to BSWin32MouseDevice::Slot08, BSWin32MouseDevice::unk08, BSWin32MouseDevice::backgroundMouse, BSWin32MouseDevice::unk71, BSWin32MouseDevice::reinitializing, BSWin32MouseDevice::lock, a_milliseconds, a_pauseAttempts, a_lock, a_backgroundMouse: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class DeviceSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts = 0)
    {
        const std::uint32_t currentThread = GetCurrentThreadId();
        // Ensure prior reads complete before checking the owner thread.
        _mm_lfence();
        if (owningThread == currentThread)
        {
            // Increment recursion count for the current owner thread.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
            return;
        }

        struct
        {
            std::uint32_t count;
        } sleeper = { 0 };
        std::uint32_t attempts = 0;
        // Atomically acquire the spin lock when uncontended.
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
        if (!acquired)
        {
            do
            {
                ++attempts;
                // Hint to the processor while spinning briefly on contention.
                _mm_pause();
                // Retry acquiring the spin lock after pausing.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            } while (!acquired && attempts < a_pauseAttempts);

            while (!acquired)
            {
                if (sleeper.count < 10000)
                {
                    ++sleeper.count;
                    Sleep(0);
                }
                else
                {
                    Sleep(1);
                }
                // Retry acquiring the spin lock after yielding.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            }
            // Ensure lock acquisition completes before publishing owner state.
            _mm_lfence();
        }

        owningThread = currentThread;
        // Publish the updated owner thread id to other threads.
        _mm_sfence();
    }

    void Unlock()
    {
        // Ensure prior reads complete before checking the lock owner.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId())
        {
            if (lockCount == 1)
            {
                owningThread = 0;
                // Order clearing the owner thread before releasing the count.
                _mm_mfence();
                // Release the final hold on the spin lock.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            }
            else
            {
                // Decrement recursion count for a nested lock hold.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(DeviceSpinLock) == 0x08, "DeviceSpinLock size");

class DeviceSpinLockGuard
{
public:
    explicit DeviceSpinLockGuard(DeviceSpinLock& a_lock) : lock(&a_lock)
    {
        lock->Lock();
    }

    ~DeviceSpinLockGuard()
    {
        lock->Unlock();
    }

    DeviceSpinLock* lock;  // 00
};
static_assert(sizeof(DeviceSpinLockGuard) == 0x08, "DeviceSpinLockGuard size");

class BSWin32MouseDevice
{
public:
    virtual ~BSWin32MouseDevice();                        // 00
    virtual void Initialize();                            // 01 (0x08)
    virtual void Slot02();                                // 02
    virtual void Release();                               // 03 (0x18)
    virtual void Slot04();                                // 04
    virtual void Slot05();                                // 05
    virtual void Slot06();                                // 06
    virtual void Slot07();                                // 07
    virtual void Slot08();                                // 08
    // Updates the background-mouse flag and reinitializes the mouse device under its spin lock.
    virtual void Reinitialize(bool a_backgroundMouse);    // 09 (compared: 0xe132e0)

    std::uint8_t   unk08[0x68];      // 08
    bool           backgroundMouse;  // 70
    std::uint8_t   unk71[0x37];      // 71
    bool           reinitializing;   // A8
    DeviceSpinLock lock;             // AC
};
static_assert(offsetof(BSWin32MouseDevice, backgroundMouse) == 0x70, "BSWin32MouseDevice::backgroundMouse offset");
static_assert(offsetof(BSWin32MouseDevice, reinitializing) == 0xA8, "BSWin32MouseDevice::reinitializing offset");
static_assert(offsetof(BSWin32MouseDevice, lock) == 0xAC, "BSWin32MouseDevice::lock offset");
static_assert(sizeof(BSWin32MouseDevice) == 0xB8, "BSWin32MouseDevice size");
