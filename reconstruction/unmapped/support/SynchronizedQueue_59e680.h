// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; community headers through BSSpinLockGuard_199fa0.h).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged unit 0x19e980 (unmapped/support/SynchronizedQueue_19e980.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedQueue, TextureCreator, TextureCreator::createTask: EXE_RTTI
// ThreadSpecificInterfaceManager, LockFreeQueueInterface, LockFreeQueueNode, AllocateInterface, IncrementCount, DecrementCount, GetCount, ScanForDeletedNodes, SetNextDelete: SYMBOLS(tesv-2013-map) STANDIN; the map calls the queue LockFreeQueue
// Sleep: OBSERVED; the kernel32 import
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// SynchronizedQueue::Pop, LockFreeQueueInterface::Pop, GetInterface, DeleteNode, head, tail, deleteBatchSize, hazardPointers, interfaceManager, count, lock, next, value, queue, headHazard, nextHazard, deletedCount, deletedNodes: GUESS(low)
// SharedPointer59e680, SharedPointer59e680::object, a_object: GUESS(low); the real pointer type is not known, only that every use reads it from memory
// Backoff59e680, kShortWaits, Wait, CompareExchange, replaced, backoff, first, last, found, guard, a_value, a_node, a_index, a_target, a_new, a_expected, T, Interface: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLockGuard_199fa0.h"

namespace TextureCreator
{
    struct createTask;
}

// Gives the processor away between two attempts, and sleeps longer after many of them.
class Backoff59e680
{
public:
    static constexpr std::uint32_t kShortWaits = 10000;

    void Wait()
    {
        if (count < kShortWaits) {
            ++count;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t count = 0;  // 00
};

// A pointer to an object that other threads may take away at any time. Every use reads it again.
template <class T>
class SharedPointer59e680
{
public:
    SharedPointer59e680(T* a_object = nullptr) : object(a_object) {}

    SharedPointer59e680& operator=(T* a_object)
    {
        object = a_object;
        return *this;
    }

    operator T*() const { return object; }
    T* operator->() const { return object; }

private:
    // volatile: the compared functions read each of these pointers from memory again for every single use
    T* volatile object;  // 00
};

// Replaces the pointer when it is still the expected one, and says whether it did.
template <class T>
inline bool CompareExchange(T*& a_target, T* a_new, T* a_expected)
{
    // atomic: another thread may change the pointer at the same time
    const bool replaced = _InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&a_target), a_new, a_expected) == a_expected;
    // full fence: later reads must not run ahead of the exchange
    _mm_mfence();
    return replaced;
}

// Keeps the interface objects of the threads; see ThreadSpecificInterfaceManager in SynchronizedQueue_19e980.h.
template <class Interface>
class ThreadSpecificInterfaceManager;

// A queue that threads share. Each thread announces the nodes it is reading, and a removed node is freed only when no
// thread announces it. Declared again because the merged headers have no Pop and keep the lock as two unknown words.
template <class T>
class SynchronizedQueue
{
public:
    class LockFreeQueueNode
    {
    public:
        // A removed node has given up its value, so the room of the value holds the link of the delete list.
        void SetNextDelete(LockFreeQueueNode* a_node)
        {
            *reinterpret_cast<LockFreeQueueNode**>(&value) = a_node;
        }

        LockFreeQueueNode* next;   // 00
        T                  value;  // 08
    };

    // One thread's access to the queue.
    class LockFreeQueueInterface
    {
    public:
        bool Pop(T& a_value);

        // Empties a removed node and keeps it for the next scan.
        void DeleteNode(LockFreeQueueNode* a_node)
        {
            a_node->value = nullptr;
            a_node->SetNextDelete(deletedNodes);
            deletedNodes = a_node;
            if (++deletedCount == queue->deleteBatchSize) {
                ScanForDeletedNodes();
            }
        }

        void ScanForDeletedNodes();  // compared callee: 0x59ee10

        SynchronizedQueue*  queue;         // 00
        LockFreeQueueNode** headHazard;    // 08
        LockFreeQueueNode** nextHazard;    // 10
        std::uint32_t       deletedCount;  // 18
        LockFreeQueueNode*  deletedNodes;  // 20
    };

    virtual ~SynchronizedQueue();                            // 00
    virtual void* AllocateInterface(std::uint32_t a_index);  // 01
    virtual void IncrementCount();                           // 02
    virtual void DecrementCount();                           // 03
    virtual std::uint32_t GetCount() const;                  // 04

    LockFreeQueueInterface* GetInterface();  // compared callee: 0x59e280
    bool Pop(T& a_value);

    LockFreeQueueNode*  head;              // 08
    LockFreeQueueNode*  tail;              // 10
    std::uint32_t       deleteBatchSize;   // 18
    LockFreeQueueNode** hazardPointers;    // 20
    ThreadSpecificInterfaceManager<LockFreeQueueInterface>* interfaceManager;  // 28
    std::uint32_t       count;             // 30
    BSSpinLock          lock;              // 34, unk34 and unk38 in the merged headers
};

// Takes the first value off, or gives an empty value and says no when there is none.
template <class T>
bool SynchronizedQueue<T>::LockFreeQueueInterface::Pop(T& a_value)
{
    Backoff59e680 backoff;
    SharedPointer59e680<LockFreeQueueNode> first;
    // load fence: the first read of the head must not run early
    _mm_lfence();
    for (;;) {
        first = queue->head;
        *headHazard = first;
        if (first == queue->head) {
            LockFreeQueueNode* const last = queue->tail;
            SharedPointer59e680<LockFreeQueueNode> next = first->next;
            *nextHazard = next;
            if (first == queue->head) {
                if (!next || first == last) {
                    *headHazard = nullptr;
                    a_value = nullptr;
                    return false;
                }
                a_value = first->value;
                first->value = nullptr;
                // store fence: the value must be out before the node is taken off
                _mm_sfence();
                if (CompareExchange<LockFreeQueueNode>(queue->head, next, first)) {
                    break;
                }
            }
        }
        backoff.Wait();
    }
    queue->DecrementCount();
    *headHazard = nullptr;
    *nextHazard = nullptr;
    DeleteNode(first);
    return true;
}

// Takes the first value off for the calling thread; one thread at a time.
template <class T>
bool SynchronizedQueue<T>::Pop(T& a_value)
{
    BSSpinLockGuard guard(lock);
    // The Pop of the interface already clears the value when the queue is empty. That it is cleared again here is inferred
    // from the order of the stores in the compared function, 0x59e4c0.
    const bool found = GetInterface()->Pop(a_value);
    if (!found) {
        a_value = nullptr;
    }
    return found;
}
