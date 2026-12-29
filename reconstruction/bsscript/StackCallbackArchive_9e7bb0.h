// Source exposure: mixed (pinned image listing; 2013 map names; sibling symbol-file names; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the callback-list release follows the reference below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CallbackList::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: CallbackList::Unlock's release is similar to BSSpinLock::Unlock in CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// BSContainer::ForEachResult, ForEach, ForEachCounter: SYMBOLS(tesv-2013-map); BSStorage::Write<T>
// VMStorage, Slot01, Slot02, Slot03, Read, Write, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor, destination: GUESS(low)
// StackCallbackArchive, SaveCallbacks, StackCallback, Save, CallbackNode, CallbackList, TryLock, Lock, Unlock, locked, callback, next, head: GUESS(low)
// SaveCallbacksFunctor, storage, success, count, kStop, kContinue: GUESS(low); unknown fields
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSStorage.h"

class StackCallback
{
public:
    virtual ~StackCallback();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual bool Save(BSStorage& a_storage) = 0;
};

struct CallbackNode
{
    StackCallback* callback;
    CallbackNode* next;
};

namespace BSContainer
{
    enum ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class CallbackList
{
public:
    void Lock() const noexcept
    {
        bool acquired;
        do {
            acquired = TryLock();
        } while (!acquired);
        _mm_mfence();  // Order list reads after taking the lock.
    }
    bool TryLock() const noexcept
    {
        return _InterlockedCompareExchange(&locked, 1, 0) == 0;  // Take the free lock atomically.
    }
    void Unlock() const noexcept
    {
        _mm_mfence();  // Publish list reads before releasing.
        _InterlockedCompareExchange(&locked, 0, 1);  // Release the held lock atomically.
    }

    // Calls the functor for each queued callback under the lock until it returns false.
    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        Lock();
        for (auto* node = head; node; node = node->next) {
            if (a_functor(node->callback) == BSContainer::kStop) {
                break;
            }
        }
        Unlock();
    }

    std::uint8_t unknown00[8];
    mutable long locked;  // 08
    std::uint8_t unknown0C[0x0C];
    CallbackNode* head;   // 18
};

// Counts the queued callbacks.
struct ForEachCounter
{
    ForEachCounter() : count(0) {}

    BSContainer::ForEachResult operator()(StackCallback* const&)
    {
        ++count;
        return BSContainer::kContinue;
    }

    std::uint32_t count;
};

// Saves each queued callback while every save so far succeeded; stops at the first failure.
struct SaveCallbacksFunctor
{
    explicit SaveCallbacksFunctor(BSStorage& a_storage) : storage(a_storage), success(true) {}

    BSContainer::ForEachResult operator()(StackCallback* const& a_callback)
    {
        success = success && a_callback->Save(storage);
        return success ? BSContainer::kContinue : BSContainer::kStop;
    }

    BSStorage& storage;
    bool success;
};

class StackCallbackArchive
{
public:
    bool SaveCallbacks(BSStorage& a_storage, CallbackList& a_callbacks);
};
