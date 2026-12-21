// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header. The .cpp identifies PrintIntervals.
// SkyrimVM, impl, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, IObjectHandlePolicy, GetObjectHandlePolicy, BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::LogUpdateRegistrations, Trace, VirtualMachineRef, Acquire, machine, IntervalReport, UpdateLockGuard, owningThread, lockCount, refCount, gameTime, policy: GUESS(low)
// UpdateRegistrationList, PrintIntervals, UpdateRegistration, entries, size, interval, handle, FormatHandle, FixedString, text, FormatInterval, g_hoursFormat, g_secondsFormat: GUESS(low)
#pragma once


#include "SkyrimVMGlobals.h"
#include <cstddef>
#include <cstdint>

#include <intrin.h>

// noexcept: non-throwing operation matching the target signature
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;

    void Unlock()
    {
        _mm_lfence(); // order loads before checking the lock owner
        if (owningThread != GetCurrentThreadId()) {
            return;
        }
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence(); // publish the cleared owner before releasing the lock
            _InterlockedCompareExchange(&lockCount, 0, 1); // atomically release the final acquisition
        } else {
            _InterlockedDecrement(&lockCount); // atomically release one recursive acquisition
        }
    }

    unsigned long owningThread; // 00
    long lockCount; // 04
};

class UpdateLockGuard
{
public:
    explicit UpdateLockGuard(BSSpinLock& mutex) : lock(&mutex)
    {
        lock->Lock();
    }

    ~UpdateLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock; // 00
};

struct FixedString
{
    const char* text{};
    ~FixedString();
};

class IObjectHandlePolicy
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void FormatHandle(std::uint64_t handle, FixedString& text) = 0;
};

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Trace(const char* message, unsigned int severity) = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy() = 0;

    volatile long refCount; // volatile: interlocked reference count at 08
};

class VirtualMachineRef
{
public:
    VirtualMachineRef(const VirtualMachineRef& other) : machine(other.machine)
    {
        Acquire(other.machine);
    }

    IVirtualMachine* operator->() const noexcept { return machine; }

    ~VirtualMachineRef()
    {
        if (machine && _InterlockedDecrement(&machine->refCount) == 0) { // atomically drop ownership
            delete machine;
        }
    }

private:
    static void Acquire(IVirtualMachine* value) noexcept
    {
        if (value) {
            _InterlockedIncrement(&value->refCount); // atomically retain shared ownership
        }
    }

    IVirtualMachine* machine; // 00
};

struct IntervalReport
{
    IntervalReport(const VirtualMachineRef& vm, bool gameTime) :
        vm(vm), gameTime(gameTime), policy(vm->GetObjectHandlePolicy())
    {}

    VirtualMachineRef vm; // 00
    bool gameTime; // 08
    IObjectHandlePolicy* policy; // 10
};

struct UpdateRegistration
{
    std::uint8_t unknown00[0xC];
    std::uint32_t interval;
    std::uint64_t handle;
};

int FormatInterval(char* buffer, std::size_t size, const char* format, ...);

class UpdateRegistrationList
{
public:
    void PrintIntervals(const IntervalReport& visitor) const;

private:
    UpdateRegistration** entries;
    std::uint8_t unknown08[8];
    std::uint32_t size;
};

class SkyrimVM
{
public:
    void LogUpdateRegistrations();

    std::uint8_t unknown000[0x210];
    VirtualMachineRef impl; // 210
    std::uint8_t unknown218[0x50c];
    BSSpinLock queuedOnUpdateEventLock; // 724
    UpdateRegistrationList queuedOnUpdateEvents; // 730
    UpdateRegistrationList queuedOnUpdateGameEvents; // 748
};
