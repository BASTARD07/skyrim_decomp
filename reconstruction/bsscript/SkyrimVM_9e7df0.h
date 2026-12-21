// Source exposure: mixed (pinned image listing; community declarations; 2013 map names; CrashLogger PDB names; sibling symbol-file names; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// The origin check reports AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:26311
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, owningThread, lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId, Sleep: OBSERVED
// BSSpinLockGuard::lock: GUESS(low)
// g_memoryContext_tls_0x768, saved, kScriptMemoryContext: GUESS(low)
// SkyrimVM, SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, ReturnFromLatent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::DispatchFunctors, BSTCommonLLMessageQueue, BSTSmartPointer, SkyrimScript::DelayFunctor, QStackID, WantsRequeue, TryPush, TryPop, AutoMemContext: SYMBOLS(tesv-2013-map)
// ReleasePayload, ScriptVariable, ScriptType, Tag, None, tag, raw, GetValue, CanResumeStack, type, value, refCount, stackID, result, TryAcquire, AcquireQueueLock, ReadPerformanceCounter, g_latentBudgetScale: GUESS(low); unnamed slots
// DelayFunctorPtr, DelayFunctorQueue, SpinCounter, SpinCounter::Pause, SpinCounter::attempts, kYieldLimit: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct ScriptVariable
{
    ScriptVariable() : type(ScriptType::Tag::None), value(0) {}
    ~ScriptVariable() { ReleasePayload(); }
    void ReleasePayload();
    ScriptVariable& operator=(const ScriptVariable& a_source);

private:
    union ScriptType
    {
        enum class Tag : std::uint32_t { None };

        explicit ScriptType(Tag a_tag) : raw(0) { tag = a_tag; }

        std::uintptr_t raw;
        Tag tag;
    };
    ScriptType type;      // 00
    std::uint64_t value;  // 08
};

namespace SkyrimScript
{
class DelayFunctor
{
public:
    virtual ~DelayFunctor();
    virtual ScriptVariable GetValue() const = 0;
    virtual bool CanResumeStack() const = 0;
    virtual bool WantsRequeue() const = 0;

    std::uint32_t QStackID() const { return stackID; }

    long refCount;           // 08
    std::uint32_t stackID;   // 0C
};

}

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : result(nullptr) {}
    ~BSTSmartPointer()
    {
        auto* released = result;
        // The final atomic release owns destruction.
        if (released && _InterlockedExchangeAdd(&released->refCount, -1) == 1) {
            delete released;
        }
    }

    T* operator->() const { return result; }
    explicit operator bool() const { return result != nullptr; }

private:
    T* result;
};

template <class T>
class BSTCommonLLMessageQueue
{
public:
    virtual ~BSTCommonLLMessageQueue();
    virtual void Slot01() = 0;
    virtual bool TryPush(const T& a_result) = 0;
    virtual void Slot03() = 0;
    virtual bool TryPop(T& a_result) noexcept = 0;
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseCount = 0) noexcept;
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

    std::uint32_t owningThread;  // 00
    long lockCount;              // 04
};
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock)
    {
        lock->Lock();
    }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01() = 0;  // 01
        virtual void Slot02() = 0;  // 02
        virtual void Slot03() = 0;  // 03
        virtual void Slot04() = 0;  // 04
        virtual void Slot05() = 0;  // 05
        virtual void Slot06() = 0;  // 06
        virtual void Slot07() = 0;  // 07
        virtual void Slot08() = 0;  // 08
        virtual void Slot09() = 0;  // 09
        virtual void Slot0A() = 0;  // 0A
        virtual void Slot0B() = 0;  // 0B
        virtual void Slot0C() = 0;  // 0C
        virtual void Slot0D() = 0;  // 0D
        virtual void Slot0E() = 0;  // 0E
        virtual void Slot0F() = 0;  // 0F
        virtual void Slot10() = 0;  // 10
        virtual void Slot11() = 0;  // 11
        virtual void Slot12() = 0;  // 12
        virtual void Slot13() = 0;  // 13
        virtual void Slot14() = 0;  // 14
        virtual void Slot15() = 0;  // 15
        virtual void Slot16() = 0;  // 16
        virtual void Slot17() = 0;  // 17
        virtual void Slot18() = 0;  // 18
        virtual void Slot19() = 0;  // 19
        virtual void Slot1A() = 0;  // 1A
        virtual void Slot1B() = 0;  // 1B
        virtual void Slot1C() = 0;  // 1C
        virtual void Slot1D() = 0;  // 1D
        virtual void Slot1E() = 0;  // 1E
        virtual void Slot1F() = 0;  // 1F
        virtual void Slot20() = 0;  // 20
        virtual void Slot21() = 0;  // 21
        virtual void Slot22() = 0;  // 22
        virtual void Slot23() = 0;  // 23
        virtual void Slot24() = 0;  // 24
        virtual void Slot25() = 0;  // 25
        virtual void Slot26() = 0;  // 26
        virtual void Slot27() = 0;  // 27
        virtual void Slot28() = 0;  // 28
        virtual void Slot29() = 0;  // 29
        virtual void Slot2A() = 0;  // 2A
        virtual void ReturnFromLatent(std::uint32_t a_stackID, const ScriptVariable& a_value) = 0;  // 2B
    };
}

class SkyrimVM
{
public:
    using DelayFunctorPtr = BSTSmartPointer<SkyrimScript::DelayFunctor>;
    using DelayFunctorQueue = BSTCommonLLMessageQueue<DelayFunctorPtr>;

    void DispatchFunctors(DelayFunctorQueue*& a_pending, DelayFunctorQueue*& a_deferred,
        BSSpinLock& a_lock, float a_budget);

private:
    std::uint8_t unknown000[0x210];
    BSScript::IVirtualMachine* impl;  // 210
};

std::int64_t ReadPerformanceCounter();
extern const float g_latentBudgetScale;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
