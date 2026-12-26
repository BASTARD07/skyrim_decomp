// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a spinlock-guarded linear search over a pointer array with a scoped thread-local context value.
// Function188c70, ItemList_188c70, SpinLock_188c70, SpinLockGuard_188c70, MemCtxScope_188c70, g_lock_188c70, g_memCtx_188c70_tls_0x768: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

extern __declspec(thread) std::uint32_t g_memCtx_188c70_tls_0x768;

struct MemCtxScope_188c70 {
    std::uint32_t saved00;

    explicit MemCtxScope_188c70(std::uint32_t a_ctx) : saved00(g_memCtx_188c70_tls_0x768) {
        g_memCtx_188c70_tls_0x768 = a_ctx;
    }

    ~MemCtxScope_188c70() {
        g_memCtx_188c70_tls_0x768 = saved00;
    }
};

struct SpinLock_188c70 {
    std::uint32_t owningThread00;
    long lockCount04;

    void Lock(std::uint32_t a_pauseAttempts = 0) {
        const std::uint32_t currentThread = GetCurrentThreadId();
        _mm_lfence();  // serialize read before checking owner
        if (owningThread00 == currentThread) {
            _InterlockedIncrement(&lockCount04);  // atomic re-entrant lock acquire
        } else {
            struct {
                std::uint32_t uiCounter;
            } sleeper = { 0 };
            std::uint32_t attempts = 0;
            bool acquired = (_InterlockedCompareExchange(&lockCount04, 1, 0) == 0);  // atomic uncontended acquire
            if (!acquired) {
                do {
                    ++attempts;
                    _mm_pause();  // spin-wait hint before retrying
                    acquired = (_InterlockedCompareExchange(&lockCount04, 1, 0) == 0);  // atomic retry after pause
                } while (!acquired && attempts < a_pauseAttempts);
                while (!acquired) {
                    if (sleeper.uiCounter < 10000u) {
                        ++sleeper.uiCounter;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    acquired = (_InterlockedCompareExchange(&lockCount04, 1, 0) == 0);  // atomic retry after sleep
                }
                _mm_lfence();  // serialize acquire before recording owner
            }
            owningThread00 = currentThread;
            _mm_sfence();  // publish owning thread id
        }
    }

    void Unlock() {
        _mm_lfence();  // serialize before reading owner
        if (owningThread00 == GetCurrentThreadId()) {
            if (lockCount04 == 1) {
                owningThread00 = 0;
                _mm_mfence();  // publish cleared owner before releasing lock
                _InterlockedCompareExchange(&lockCount04, 0, 1);  // atomic final unlock
            } else {
                _InterlockedDecrement(&lockCount04);  // atomic nested unlock
            }
        }
    }
};

static_assert(offsetof(SpinLock_188c70, lockCount04) == 0x04, "SpinLock_188c70::lockCount04 offset");

struct SpinLockGuard_188c70 {
    SpinLock_188c70* lock00;

    explicit SpinLockGuard_188c70(SpinLock_188c70& a_lock) : lock00(&a_lock) {
        lock00->Lock();
    }

    ~SpinLockGuard_188c70() {
        lock00->Unlock();
    }
};

struct ItemList_188c70 {
    std::uint8_t unk00[0x10];
    void** items10;
    std::uint64_t capacity18;
    std::uint32_t count20;

    bool Contains(const void* a_target) const {
        std::uint32_t foundIndex = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < count20 && foundIndex == 0xFFFFFFFFu; ++i) {
            if (items10[i] == a_target) {
                foundIndex = i;
            }
        }
        return foundIndex != 0xFFFFFFFFu;
    }
};

static_assert(offsetof(ItemList_188c70, items10) == 0x10, "ItemList_188c70::items10 offset");
static_assert(offsetof(ItemList_188c70, count20) == 0x20, "ItemList_188c70::count20 offset");

extern SpinLock_188c70 g_lock_188c70;

bool Function188c70(const ItemList_188c70* a_list, const void* a_target);
