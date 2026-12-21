// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM: EXE_RTTI
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::ProcessScriptReloadQueue, SkyrimVM::ReloadScripts, ReloadEntries, ScriptReloadBatch, ScriptReloadQueue, ReloadListPolicy, ScriptReloadQueue::TakePending, g_reloadListPolicy, g_memoryContext_tls_0x768, kScriptMemoryContext, MemoryContext, UpdateLockGuard, owningThread, lockCount, ReloadEntries::SwapField, ReloadEntries::Count, writeIndex, readIndex: GUESS(low); queue fields
#pragma once

#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread != GetCurrentThreadId()) {
            return;
        }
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

    unsigned long owningThread; // 00
    long lockCount; // 04
};

class UpdateLockGuard
{
public:
    // Owns a lock already acquired by the caller.
    explicit UpdateLockGuard(BSSpinLock* lock) noexcept : lock(lock) {}

    ~UpdateLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock; // 00
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
struct ReloadListPolicy;
extern const ReloadListPolicy g_reloadListPolicy;

struct ReloadEntries
{
    ~ReloadEntries();

    std::uint32_t unk00;  // 00
    std::uint32_t writeIndex; // 04
    std::uint32_t readIndex; // 08
    std::uint32_t capacity; // 0C
    const ReloadListPolicy* policy; // 10
    std::uint8_t unk18[0x8];
    const char** entries; // 20

    void Swap(ReloadEntries& other)
    {
        SwapField(writeIndex, other.writeIndex);
        SwapField(readIndex, other.readIndex);
        SwapField(capacity, other.capacity);
        SwapField(policy, other.policy);
        SwapField(entries, other.entries);
    }

    std::uint32_t Count() const { return writeIndex - readIndex; }

private:
    template<class T>
    static void SwapField(T& destination, T& source)
    {
        const T previous = destination;
        destination = source;
        source = previous;
    }
};

struct ScriptReloadBatch
{
    std::uint8_t unk00[0x8];
    ReloadEntries list; // 08
};

class ScriptReloadQueue
{
public:
    // noexcept: non-throwing operation matching the target signature
    static ScriptReloadQueue* GetSingleton() noexcept;

    static void TakePending(ScriptReloadBatch& pending)
    {
        auto& queue = *GetSingleton();
        auto& queued = queue.batch.list;
        queue.lock.Lock();
        UpdateLockGuard guard(&queue.lock);
        pending.list.Swap(queued);
    }

    std::uint8_t unk00[0x8];
    BSSpinLock lock; // 08
    ScriptReloadBatch batch; // 10
};

class SkyrimVM
{
public:
    void ProcessScriptReloadQueue();
    void ReloadScripts(const ScriptReloadBatch& batch, bool preserveState);
};
