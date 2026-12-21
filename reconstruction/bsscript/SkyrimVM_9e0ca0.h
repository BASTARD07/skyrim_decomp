// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, BSScript::StatsEvent: EXE_RTTI
// SkyrimVM::impl, SkyrimVM::debugInterface, SkyrimVM::logger, SkyrimVM::memoryPagePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl, IVirtualMachine, UpdateTasklets, SetOverstressed, IVMDebugInterface, DumpRunningStacksToLog, suspendedStacksCount, SimpleAllocMemoryPagePolicy, ignoreMemoryLimit, currentVMOverstressTimeLock, currentVMOverstressTime, lastVMStackDumpTime, BSSpinLock, Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMInterfacePrefix, prefixInterfaces, SpinLockGuard, Unlock, owningThread, lockCount, Logger, PostMessage, ReadClockMilliseconds, DumpOverstressedStacks, g_stackDumpTimeoutScale, g_stackDumpTimeoutMilliseconds, GetVMTime, FreezeScripts, IsFrozen, Update, SlotNN: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

enum class BSEventNotifyControl
{
    kContinue,
    kStop
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event*, BSTEventSource<Event>*) = 0;
};

class VMInterfacePrefix
{
public:
    virtual ~VMInterfacePrefix();

    std::uint8_t prefixInterfaces[0x1A0];  // 008
};

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts);

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Full fence publishes the released owner.
                _mm_mfence();
                // Atomic exchange releases the lock word.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // The atomic release updates the shared count.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

namespace BSScript
{
    struct StatsEvent
    {
        std::uint8_t unk00[4];               // 00
        std::uint32_t suspendedStacksCount;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01() = 0;  // 01
        virtual void Slot02() = 0;  // 02
        virtual void Slot03() = 0;  // 03
        virtual void Slot04() = 0;  // 04
        virtual void UpdateTasklets(float a_budget) = 0;  // 05
        virtual void SetOverstressed(bool a_set) = 0;     // 06
    };

    class IVMDebugInterface
    {
    public:
        virtual ~IVMDebugInterface();  // 00
        virtual void DumpRunningStacksToLog() = 0;  // 01
    };

    struct SimpleAllocMemoryPagePolicy
    {
        std::uint8_t unk00[0x14];  // 00
        bool ignoreMemoryLimit;   // 14
        std::uint8_t unk15[0x13];  // 15
    };
}

class Logger
{
public:
    void PostMessage(const char* a_text, std::uint32_t a_severity);
};

extern float g_stackDumpTimeoutScale;
extern float g_stackDumpTimeoutMilliseconds;

std::int64_t ReadClockMilliseconds();

class SkyrimVM :
    public VMInterfacePrefix,
    public BSTEventSink<BSScript::StatsEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BSScript::StatsEvent* a_event,
        BSTEventSource<BSScript::StatsEvent>*) override;
    void DumpOverstressedStacks();
    std::uint32_t GetVMTime();
    void FreezeScripts(bool a_freeze);
    bool IsFrozen();
    void Update(float a_budget);

    std::uint8_t unk1B0[0x60];  // 1B0
    BSScript::IVirtualMachine* impl;  // 210
    std::uint8_t unk218[8];  // 218
    BSScript::IVMDebugInterface* debugInterface;  // 220
    BSScript::SimpleAllocMemoryPagePolicy memoryPagePolicy;  // 228
    std::uint8_t unk250[0x38];  // 250
    Logger logger;  // 288
    std::uint8_t unk289[0x86B7];  // 289
    BSSpinLock currentVMOverstressTimeLock;  // 8940
    std::uint32_t currentVMOverstressTime;  // 8948
    std::uint32_t lastVMStackDumpTime;  // 894C
};
